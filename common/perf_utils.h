#ifndef __PERF_UTILS_H
#define __PERF_UTILS_H

#define _GNU_SOURCE
#include <linux/perf_event.h>
#include <sys/syscall.h>
#include <sys/ioctl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>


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
static long perf_event_open(struct perf_event_attr *hw_event,
                              pid_t pid, int cpu, int group_fd,
                              unsigned long flags)
{
    return syscall(__NR_perf_event_open, hw_event, pid, cpu, group_fd, flags);
}

// Initialize perf counters
static inline perf_handles_t perf_setup()
{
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
static inline void perf_start(perf_handles_t *h)
{
    ioctl(h->fd_cycles, PERF_EVENT_IOC_RESET, PERF_IOC_FLAG_GROUP);
    ioctl(h->fd_cycles, PERF_EVENT_IOC_ENABLE, PERF_IOC_FLAG_GROUP);
}
// Stop counting and collect results
static inline perf_result_t perf_stop(perf_handles_t *h)
{
  ioctl(h->fd_cycles, PERF_EVENT_IOC_DISABLE, PERF_IOC_FLAG_GROUP);
  long long values[3];
 if (read(h->fd_cycles, values, sizeof(values)) == -1) {
      perror("read");
      exit(EXIT_FAILURE);
  }
  perf_result_t r = {0};
  r.cycles = values[0];
  r.instructions = values[1];
  r.time_ns = values[2];
  return r;
}
#endif // __PERF_UTILS_H