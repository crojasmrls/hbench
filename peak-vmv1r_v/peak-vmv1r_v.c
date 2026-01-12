//**************************************************************************
// Vector vmv1r.v throughput benchmark
//--------------------------------------------------------------------------
#include "peak_fus_fp.h"
#include "peak_rvv_fus_fp.h"
#include "peak_avx2_fus_fp.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** PEAK VMV1R.V BENCHMARK TEST ***\n\n");
  printf("Inst = PEAK VMV1R.V\n");
#ifdef __X86
  printf("intrinsic = vmovaps\n");
#elif defined(__RISCV)
  printf("intrinsic = vmv1r.v\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDMISCOP\n");
  printf("implementation = Move\n");
  printf("ITERATIONS = %d\n", ITERATIONS);
  long n_asms = 0;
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
#ifdef __RISCV
  vector_elements = 8;
  n_asms = peak_rvv_vmv1r(ITERATIONS); // RISCV (float)
#elif defined(__X86)
  vector_elements = 8;
  n_asms = peak_avx2_vmv1r(ITERATIONS); // AVX2 (float)
#endif

#ifdef __PERF
  r = perf_stop(&h);
  char op_name[] = "RVV VMV1R.V";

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
