//**************************************************************************
// Maximum FP32 addition throughput benchmark
//--------------------------------------------------------------------------
#include "peak-fus.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** PEAK ADD BENCHMARK TEST ***\n\n");
  printf("ITERATIONS = %d\n", ITERATIONS);
  long n_asms;
  long vector_elements = 1;

#ifdef __PERF
  perf_result_t r;
  perf_handles_t h = perf_setup();
  perf_start(&h);
#elif defined(__GEM5)
  m5_reset_stats(0, 0);
#elif defined(__RISCV)
  _sim_magic_1_();
#endif //__PERF
  n_asms = peak_add_single(ITERATIONS);

#ifdef __PERF
  r = perf_stop(&h);
  char op_name[] = "FP32-ADD";  // <-- add instruction
  print_counters(&r);
  print_peak_operations(&r,
                        n_asms * (long)ITERATIONS,
                        op_name,
                        true,
                        vector_elements);
  perf_close(&h);
#elif defined __GEM5
  m5_dump_stats(0, 0);
#elif defined(__RISCV)
  _sim_magic_2_();
#endif //__PERF

  return 0;
}

