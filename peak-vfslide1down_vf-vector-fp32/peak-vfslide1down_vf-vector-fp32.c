//**************************************************************************
// FP32 vfslide1down.vf throughput benchmark (vector)
//--------------------------------------------------------------------------
#include "peak_fus_fp.h"
#include "peak_rvv_fus_fp.h"
#include "peak_avx2_fus_fp.h"
#include "magics.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** PEAK VFSLIDE1DOWN.VF BENCHMARK TEST ***\n\n");
  printf("Inst = PEAK VFSLIDE1DOWN.VF FP32\n");
#ifdef __X86
  printf("intrinsic = n/a\n");
#elif defined(__RISCV)
  printf("intrinsic = vfslide1down.vf\n");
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
#ifdef __X86
  vector_elements = 8;
  n_asms = 0; // No X86 implementation for vfslide1down.vf
#elif defined(__RISCV)
  vector_elements = 8;
  n_asms = peak_rvv_vfslide1down_vf_single(ITERATIONS); // RISCV
#else
  n_asms = 0;
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "X86 FP32-VFSLIDE1DOWN.VF";
  #elif defined(__RISCV)
    char op_name[] = "RVV FP32-VFSLIDE1DOWN.VF";
  #else
    char op_name[] = "FP32-VFSLIDE1DOWN.VF";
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
