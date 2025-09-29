#ifndef __PERF_UTILS_H
#define __PERF_UTILS_H

#define _GNU_SOURCE
#include <linux/perf_event.h>
#include <sys/syscall.h>
#include <sys/ioctl.h>
#include <unistd.h>

//PERF event
static long perf_event_open(struct perf_event_attr *hw_event,
                              pid_t pid, int cpu, int group_fd,
                              unsigned long flags)
{
    return syscall(__NR_perf_event_open, hw_event, pid, cpu, group_fd, flags);
}

static inline int perf_setup()
{
    struct perf_event_attr pe = {0};
    pe.type = PERF_TYPE_HARDWARE;
    pe.size = sizeof(struct perf_event_attr);
    pe.config = PERF_COUNT_HW_CPU_CYCLES;
    pe.disabled = 1;
    pe.exclude_kernel = 1;
    pe.exclude_hv = 1;

    int fd = perf_event_open(&pe, 0, -1, -1, 0);

    if (fd == -1) {
      perror("perf_event_open");
      return 1;
    }
  ////
    return fd;
}

// Start counting
static inline void perf_start(int fd)
{
    ioctl(fd, PERF_EVENT_IOC_RESET, 0);
    ioctl(fd, PERF_EVENT_IOC_ENABLE, 0);
}
// Stop counting and collect results
static inline long long perf_stop(int fd)
{
  ioctl(fd, PERF_EVENT_IOC_DISABLE, 0);
  long long count;
  read(fd, &count, sizeof(long long));
  return count;
}
#endif // __PERF_UTILS_H