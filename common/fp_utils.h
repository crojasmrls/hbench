#ifndef __UTILFP_H
#define __UTILFP_H

static void FailMessageDouble(size_t element, double result, double expected)
{
  printf("Test fail in elemen: %ld\n", element);
  printf("Test value: %f\n", result);
  printf("Verify value: %f\n", expected);
}

static int VerifyDouble(size_t n, const volatile double* test, const double* verify)
{
  // Unrolled for faster verification
  for (size_t i = 0; i < n/2*2; i+=2)
  {
    double t0 = test[i], t1 = test[i+1];
    double v0 = verify[i], v1 = verify[i+1];
    if (t0 != v0){
      FailMessageDouble(i+1, t0, v0);
      return i+1;
    }
    if (t1 != v1){
      FailMessageDouble(i+2, t1, v1);
      return i+2;
    }
  }
  if (n % 2 != 0 && test[n-1] != verify[n-1]){
    FailMessageDouble(n, test[n-1], verify[n-1]);
    return n;
  }
  return 0;
}

static void PrintArrayDouble(const size_t n,  const double *X, const size_t n_elememts)
{
  for (size_t i = n-n_elememts; i < n; i++) {
    printf("|");
    printf("%ld\t: %f\t", i, X[i]);
    printf("|\n");
  }
}
//PERF event
#define _GNU_SOURCE
static long
perf_event_open(struct perf_event_attr *hw_event, pid_t pid,
                int cpu, int group_fd, unsigned long flags)
{
    return syscall(__NR_perf_event_open, hw_event, pid, cpu, group_fd, flags);
}

#endif //__UTILFP_H