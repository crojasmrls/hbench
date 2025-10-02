//**************************************************************************
// Maximun multiply accumulate throughput benchmark
//--------------------------------------------------------------------------
#include "peak-fus.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

#define ITERATIONS 10000

int main() {
  printf("\n   *** PEAK MACC BENCHMARK TEST ***\n\n");
  printf("ITERATIONS = %d\n", ITERATIONS);
  long n_asms;
#ifdef __PERF
  perf_result_t r;
  perf_handles_t h = perf_setup();
  perf_start(&h);
#elif defined(__GEM5)
  m5_reset_stats(0, 0);
#endif //__PERF
#ifdef __X86
  n_asms = peak_avx2_macc_double(ITERATIONS);
#elif defined(__RISCV)
  n_asms = 0;
#endif
#ifdef __PERF
  r = perf_stop(&h);
  har avx2_fp64_macc_operation[] = "AVX2 FP64-MACC";
  print_peak_operations(&r, n_asms * (long)ITERATIONS, fp32_macc_operation,
                        true, 1);
  perf_close(&h);
#elif defined __GEM5
  m5_dump_stats(0, 0);
#endif //__PERF
  return 0;
}
