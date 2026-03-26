//**************************************************************************
// Vector move scalar-from-vector throughput benchmark (FP64)
//--------------------------------------------------------------------------
#include "peak_fus_fp.h"
#include "peak_mem.h"
#include "peak_rvv_fus_fp.h"
#include "magics.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** PEAK VFMV.F.S BENCHMARK TEST ***\n\n");
  printf("Inst = PEAK VFMV.F.S FP64\n");
#ifdef __X86
  printf("intrinsic = vmovsd\n");
#elif defined(__RISCV)
  printf("intrinsic = vfmv.f.s\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDMISCOP\n");
  printf("implementation = Move\n");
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
  n_asms = peak_x86_vfmv_fs_double(ITERATIONS); // X86
#elif defined(__RISCV)
  n_asms = peak_rv_vfmv_fs_double(ITERATIONS);  // RISCV
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "X86 FP64-VFMV.F.S";
  #elif defined(__RISCV)
    char op_name[] = "RV FP64-VFMV.F.S";
  #else
    char op_name[] = "FP64-VFMV.F.S";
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
