//**************************************************************************
// ************************** New Instruction ******************************
// VSLIDEDOWN.VI throughput benchmark (vector, SEW32)
//--------------------------------------------------------------------------
#include "peak_fus_int.h"
#include "peak_rvv_fus.h"
#include "peak_avx2_fus_int.h"
#include "magics.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** PEAK VSLIDEDOWN.VI BENCHMARK TEST ***\n\n");
  printf("Inst = PEAK VSLIDEDOWN.VI SEW32\n");
#ifdef __RISCV
  printf("intrinsic = vslidedown.vi\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDMISCOP\n");
  printf("implementation = Vector\n");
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
#ifdef __RISCV
  vector_elements = 8;
  n_asms = peak_rvv_vslidedown_vi_sew32(ITERATIONS);
#else
  n_asms = 0;
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __RISCV
    char op_name[] = "RVV VSLIDEDOWN.VI SEW32";
  #else
    char op_name[] = "VSLIDEDOWN.VI SEW32";
  #endif

  print_counters(&r);
  print_peak_operations(&r,
                        n_asms * (long)ITERATIONS,
                        op_name,
                        true,
                        vector_elements);
  perf_close(&h);
#elif defined(__GEM5)
  m5_dump_stats(0, 0);
#elif defined(__RISCV)
  _sim_magic_2_();
#endif //__PERF

  return 0;
}
