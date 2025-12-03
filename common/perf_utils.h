#ifndef __PERF_UTILS_H
#define __PERF_UTILS_H

#define _GNU_SOURCE
#include <errno.h>
#include <linux/perf_event.h>
#include <math.h>
#include <stdbool.h>
#include <stdint.h>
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
  long long llc_access;
  long long llc_miss;
  long long l1d_access;
  long long l1d_miss;
} perf_result_t;

// Handles for perf events
typedef struct {
  int fd_cycles;
  int fd_insts;
  int fd_time;
  int fd_llc_access;
  int fd_llc_miss;
  int fd_l1d_access;
  int fd_l1d_miss;
} perf_handles_t;

// Internal wrapper for syscall
static long perf_event_open(struct perf_event_attr *hw_event, pid_t pid,
                            int cpu, int group_fd, unsigned long flags) {
  return syscall(__NR_perf_event_open, hw_event, pid, cpu, group_fd, flags);
}

static int open_perf_event(uint32_t type, uint64_t config, int group_fd,
                           bool disabled, const char *name) {
  struct perf_event_attr pe;
  memset(&pe, 0, sizeof(pe));
  pe.type = type;
  pe.size = sizeof(struct perf_event_attr);
  pe.config = config;
  pe.disabled = disabled;
  pe.exclude_kernel = 1;
  pe.exclude_hv = 1;

  int fd = (int)perf_event_open(&pe, 0, -1, group_fd, 0);
  if (fd == -1) {
    fprintf(stderr, "Error opening %s: %s\n", name, strerror(errno));
    exit(EXIT_FAILURE);
  }
  return fd;
}

// Initialize perf counters
static inline perf_handles_t perf_setup() {
  perf_handles_t h;

  // group leader: cycles
  h.fd_cycles = open_perf_event(PERF_TYPE_HARDWARE, PERF_COUNT_HW_CPU_CYCLES,
                                -1, true, "cycles");

  // instructions (same group as cycles)
  h.fd_insts = open_perf_event(PERF_TYPE_HARDWARE, PERF_COUNT_HW_INSTRUCTIONS,
                               h.fd_cycles, false, "instructions");

  // task-clock (same group)
  h.fd_time = open_perf_event(PERF_TYPE_SOFTWARE, PERF_COUNT_SW_TASK_CLOCK,
                              h.fd_cycles, false, "task-clock");

  // llc-accesses (same group)
  h.fd_llc_access =
      open_perf_event(PERF_TYPE_HARDWARE, PERF_COUNT_HW_CACHE_REFERENCES,
                      h.fd_cycles, false, "LLC accesses");

  // l1d misses (same group)
  h.fd_llc_miss =
      open_perf_event(PERF_TYPE_HARDWARE, PERF_COUNT_HW_CACHE_MISSES,
                      h.fd_cycles, false, "LLC misses");

  // l1d-accesses (same group)
  h.fd_l1d_access = open_perf_event(
      PERF_TYPE_HW_CACHE,
      PERF_COUNT_HW_CACHE_L1D | (PERF_COUNT_HW_CACHE_OP_READ << 8) |
          (PERF_COUNT_HW_CACHE_RESULT_ACCESS << 16),
      h.fd_cycles, false, "L1D accesses");

  // llc misses (same group)
  h.fd_l1d_miss = open_perf_event(PERF_TYPE_HW_CACHE,
                                  PERF_COUNT_HW_CACHE_L1D |
                                      (PERF_COUNT_HW_CACHE_OP_READ << 8) |
                                      (PERF_COUNT_HW_CACHE_RESULT_MISS << 16),
                                  h.fd_cycles, false, "L1D misses");

  return h;
}

// Start counting
static inline void perf_start(perf_handles_t *h) {
  ioctl(h->fd_cycles, PERF_EVENT_IOC_RESET, PERF_IOC_FLAG_GROUP);
  ioctl(h->fd_cycles, PERF_EVENT_IOC_ENABLE, PERF_IOC_FLAG_GROUP);
}
// Stop counting and collect results
static long long read_counter(int fd, const char *name) {
  long long val = 0;
  ssize_t r = read(fd, &val, sizeof(val));
  if (r != sizeof(val)) {
    fprintf(stderr, "Error reading %s: %s\n", name, strerror(errno));
    exit(EXIT_FAILURE);
  }
  return val;
}

static inline perf_result_t perf_stop(perf_handles_t *h) {
  ioctl(h->fd_cycles, PERF_EVENT_IOC_DISABLE, PERF_IOC_FLAG_GROUP);

  perf_result_t res = {
      .cycles = read_counter(h->fd_cycles, "cycles"),
      .instructions = read_counter(h->fd_insts, "instructions"),
      .time_ns = read_counter(h->fd_time, "task-clock"),
      .llc_access = read_counter(h->fd_llc_access, "LLC accesses"),
      .llc_miss = read_counter(h->fd_llc_miss, "LLC misses"),
      .l1d_access = read_counter(h->fd_l1d_access, "L1D accesses"),
      .l1d_miss = read_counter(h->fd_l1d_miss, "L1D misses")};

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
  double llc_hit_rate =
      (r->llc_access > 0) ? 1.0 - ((double)r->llc_miss / (double)r->llc_access)
                          : 0.0;
  double l1d_hit_rate =
      (r->l1d_access > 0) ? 1.0 - ((double)r->l1d_miss / (double)r->l1d_access)
                          : 0.0;
  printf("\n   *** Perf metrics ***\n\n");
  printf("Instructions: %lld\n", r->instructions);
  printf("Cycles:       %lld\n", r->cycles);
  printf("IPC:          %.2f\n", ipc);
  printf("LLC accesses: %lld\n", r->llc_access);
  printf("LLC misses:   %lld\n", r->llc_miss);
  printf("LLC hit rate: %.2f%%\n", llc_hit_rate * 100.0);
  printf("L1D accesses: %lld\n", r->l1d_access);
  printf("L1D misses:   %lld\n", r->l1d_miss);
  printf("L1D hit rate: %.2f%%\n", l1d_hit_rate * 100.0);
  printf("Time:         %.2f ms\n", (double)r->time_ns / 1e6);
  printf("Avg. Freq:    %.2f GHz\n", avg_freq);
}

static void print_latency_operation(perf_result_t *r, long n_operations,
                                    const char *operation, bool FP,
                                    long vector_elements) {
  double avg_freq = r->time_ns ? (double)r->cycles / (double)r->time_ns : 0.0;
  double avg_latency =
      n_operations ? (double)r->cycles / (double)n_operations : 0.0;
  long latency = lround(avg_latency);
  printf("\n   *** Peak %s operations metrics ***\n\n", operation);
  printf("Executed %ss:                       %ld\n", operation, n_operations);
  printf("%s excution rounded latency:        %ld cyles\n", operation, latency);
  printf("%s excution avg. latency:           %.2f cyles\n", operation,
         avg_latency);
}

static void print_peak_operations(perf_result_t *r, long n_operations,
                                  const char *operation, bool FP,
                                  long vector_elements) {
  double avg_freq = r->time_ns ? (double)r->cycles / (double)r->time_ns : 0.0;
  double avg_ops_per_cycle =
      r->cycles ? (double)n_operations / (double)r->cycles : 0.0;
  long peak_ops_per_cycle = lround(avg_ops_per_cycle);
  double peak_gops =
      (double)peak_ops_per_cycle * avg_freq * (double)vector_elements;
  printf("\n   *** Peak %s operations metrics ***\n\n", operation);
  printf("Executed %ss:               %ld\n", operation, n_operations);
  printf("Rounded peak %ss per cycle: %ld\n", operation, peak_ops_per_cycle);
  printf("Avg. peak %ss per cycle:    %.2f\n", operation, avg_ops_per_cycle);
  printf("Elements per %s operation:  %ld\n", operation, vector_elements);
  if (FP) {
    printf("Peak %s GFLOPS:            %.2f\n", operation, peak_gops);
  } else {
    printf("Peak %s GOPS:              %.2f\n", operation, peak_gops);
  }
}

static void print_avg_efficiency(perf_result_t *r, size_t n_operations,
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

  printf("\n   *** Efficiency %s operations metrics ***\n\n", operation);
  printf("Executed %ss:              %ld\n", operation, n_operations);
  printf("Avg. %ss per cycle:        %.2f\n", operation, avg_ops_per_cycle);
  printf("Elements per %s operation: %ld\n", operation, vector_elements);
  if (FP) {
    printf("Avg. %s GFLOPS:            %.2f\n", operation, avg_gops);
    printf("%s GFLOPS efficiency:      %.2f%%\n", operation, gops_efficiency);
  } else {
    printf("Avg. %s GOPS:              %.2f\n", operation, avg_gops);
    printf("%s GOPS efficiency:        %.2f%%\n", operation, gops_efficiency);
  }
  printf("%s Per cycle efficiency:   %.2f%%\n", operation,
         ops_per_cycle_efficiency);
}

#endif // __PERF_UTILS_H