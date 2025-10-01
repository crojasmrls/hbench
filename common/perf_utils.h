#ifndef __PERF_UTILS_H
#define __PERF_UTILS_H

#define _GNU_SOURCE
#include <errno.h>
#include <linux/perf_event.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <sys/syscall.h>
#include <unistd.h>

// Data container for measured results
typedef struct {
  long long cycles;
  long long instructions;
  long long time_ns;
} perf_result_t;

// Handles for perf events
typedef struct {
  int fd_cycles;
  int fd_insts;
  int fd_time;
} perf_handles_t;

// Internal wrapper for syscall
static long perf_event_open(struct perf_event_attr *hw_event, pid_t pid,
                            int cpu, int group_fd, unsigned long flags) {
  return syscall(__NR_perf_event_open, hw_event, pid, cpu, group_fd, flags);
}

// Initialize perf counters
static inline perf_handles_t perf_setup() {
  // cycles (group leader)
  perf_handles_t h;
  struct perf_event_attr pe;
  memset(&pe, 0, sizeof(struct perf_event_attr));
  pe.type = PERF_TYPE_HARDWARE;
  pe.size = sizeof(struct perf_event_attr);
  pe.config = PERF_COUNT_HW_CPU_CYCLES;
  pe.disabled = 1;
  pe.exclude_kernel = 1;
  pe.exclude_hv = 1;

  h.fd_cycles = perf_event_open(&pe, 0, -1, -1, 0);

  if (h.fd_cycles == -1) {
    fprintf(stderr, "Error opening cycles: %s\n", strerror(errno));
    exit(EXIT_FAILURE);
  }
  // ---- instructions (in same group as cycles) ----
  memset(&pe, 0, sizeof(struct perf_event_attr));
  pe.type = PERF_TYPE_HARDWARE;
  pe.size = sizeof(struct perf_event_attr);
  pe.config = PERF_COUNT_HW_INSTRUCTIONS;
  pe.exclude_kernel = 1;
  pe.exclude_hv = 1;

  h.fd_insts = perf_event_open(&pe, 0, -1, h.fd_cycles, 0);
  if (h.fd_insts == -1) {
    fprintf(stderr, "Error opening instructions: %s\n", strerror(errno));
    exit(EXIT_FAILURE);
  }
  // ---- task-clock (time in ns) ----
  memset(&pe, 0, sizeof(struct perf_event_attr));
  pe.type = PERF_TYPE_SOFTWARE;
  pe.size = sizeof(struct perf_event_attr);
  pe.config = PERF_COUNT_SW_TASK_CLOCK;
  pe.exclude_kernel = 1;
  pe.exclude_hv = 1;

  h.fd_time = perf_event_open(&pe, 0, -1, h.fd_cycles, 0);
  if (h.fd_time == -1) {
    fprintf(stderr, "Error opening task-clock: %s\n", strerror(errno));
    exit(EXIT_FAILURE);
  }

  ////
  return h;
}

// Start counting
static inline void perf_start(perf_handles_t *h) {
  ioctl(h->fd_cycles, PERF_EVENT_IOC_RESET, PERF_IOC_FLAG_GROUP);
  ioctl(h->fd_cycles, PERF_EVENT_IOC_ENABLE, PERF_IOC_FLAG_GROUP);
}
// Stop counting and collect results
static inline perf_result_t perf_stop(perf_handles_t *h) {
  ioctl(h->fd_cycles, PERF_EVENT_IOC_DISABLE, PERF_IOC_FLAG_GROUP);
  long long cycles = 0, instructions = 0, time_ns = 0;
  ssize_t r;
  r = read(h->fd_cycles, &cycles, sizeof(cycles));
  if (r != sizeof(cycles)) {
    perror("read cycles");
    exit(EXIT_FAILURE);
  }

  r = read(h->fd_insts, &instructions, sizeof(instructions));
  if (r != sizeof(instructions)) {
    perror("read instructions");
    exit(EXIT_FAILURE);
  }

  r = read(h->fd_time, &time_ns, sizeof(time_ns));
  if (r != sizeof(time_ns)) {
    perror("read time");
    exit(EXIT_FAILURE);
  }

  perf_result_t res = {
      .cycles = cycles, .instructions = instructions, .time_ns = time_ns};
  return res;
}

// Cleanup
static inline void perf_close(perf_handles_t *h) {
  close(h->fd_cycles);
  close(h->fd_insts);
  close(h->fd_time);
}

static void print_counters(perf_result_t *r) {
  double ipc = r->cycles ? (double)r->instructions / (double)r->cycles : 0.0;
  double avg_freq = r->time_ns ? (double)r->cycles / (double)r->time_ns : 0.0;
  printf("\n   *** Perf metrics ***\n\n");
  printf("Instructions: %lld\n", r->instructions);
  printf("Cycles:       %lld\n", r->cycles);
  printf("IPC:          %.2f\n", ipc);
  printf("Time:         %.2f ms\n", r->time_ns / 1e6);
  printf("Avg. Freq:    %.2f GHz\n", avg_freq);
}

static void print_peak_operations(perf_result_t *r, long n_operations,
                                  const char *operation, bool FP,
                                  long vector_elements) {
  long peak_ops_per_cycle =
      lround(r->cycles ? (double)n_operations / (double)r->cycles : 0.0);
  double avg_freq = r->time_ns ? (double)r->cycles / (double)r->time_ns : 0.0;
  double peak_gops =
      (double)peak_ops_per_cycle * avg_freq * (double)vector_elements;
  printf("\n   *** Peak operations metrics ***\n\n");
  printf("Executed %ss:              %ld\n", operation, n_operations);
  printf("Peak %ss per cycle:        %ld\n", operation, peak_ops_per_cycle);
  printf("Elements per %s operation: %ld\n", operation, vector_elements);
  if (FP) {
    printf("Peak %s GFLOPS:            %.2f\n", operation, peak_gops);
  } else {
    printf("Peak %s GOPS:              %.2f\n", operation, peak_gops);
  }
}

static void print_avg_efficiency(perf_result_t *r, long n_operations,
                                 long peak_ops_per_cycle, const char *operation,
                                 bool FP, long vector_elements) {
  double avg_freq = r->time_ns ? (double)r->cycles / (double)r->time_ns : 0.0;
  double peak_gops =
      (double)peak_ops_per_cycle * avg_freq * (double)vector_elements;
  double avg_ops_per_cycle =
      r->cycles ? (double)n_operations / (double)r->cycles : 0.0;
  double avg_gops =
      r->time_ns ? (double)n_operations / (double)r->time_ns : 0.0;
  double ops_per_cycle_efficiency =
      avg_gops ? (avg_ops_per_cycle * 100) / (double)peak_ops_per_cycle : 0.0;
  double gops_efficiency = peak_gops ? (avg_gops * 100) / peak_gops : 0.0;

  printf("\n   *** Efficiency metrics ***\n\n");
  printf("Executed %ss:              %ld\n", operation, n_operations);
  printf("Avg. %ss per cycle:        %.2f\n", operation, avg_ops_per_cycle);
  printf("Elements per %s operation: %ld\n", operation, vector_elements);
  if (FP) {
    printf("Avg. %s GFLOPS:            %.2f\n", operation, avg_gops);
    printf("%s GFLOPS efficiency:      %.2f%\n", operation, gops_efficiency);
  } else {
    printf("Avg. %s GOPS:              %.2f\n", operation, avg_gops);
    printf("%s GOPS efficiency:        %.2f%\n", operation, gops_efficiency);
  }
  printf("%s Per cycle efficiency:   %.2f%\n", operation,
         ops_per_cycle_efficiency);
}

#endif // __PERF_UTILS_H