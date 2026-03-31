//**************************************************************************
// ************************** New Instruction ******************************
// Maximum FP32 vsetvl throughput benchmark
//--------------------------------------------------------------------------
#include "peak_fus_fp.h"
#include "peak_fus_int.h"
#include "peak_fus.h"
#include "peak_rvv_fus_fp.h"
#include "peak_rvv_fus_int.h"
#include "peak_avx2_fus_fp.h"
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
  printf("\n   *** PEAK VSETVL BENCHMARK TEST ***\n\n");
  printf("Inst = PEAK VSETVL E32\n");
#ifdef __X86
  printf("intrinsic = vzeroupper\n");
#elif defined(__RISCV)
  printf("intrinsic = vsetvli\n");
#else
  printf("intrinsic = n/a\n");
#endif

  printf("type = SIMDCONFIGOP\n");
  printf("implementation = Config\n");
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
  n_asms = peak_vsetvl_e32(ITERATIONS); // X86 & RISCV

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "Config (X86) E32-VSETVL";
  #elif defined(__RISCV)
    char op_name[] = "Config (RV) E32-VSETVL";
  #else
    char op_name[] = "E32-VSETVL";
  #endif

  print_counters(&r);
  print_peak_operations(&r,
                        n_asms * (long)ITERATIONS,
                        op_name,
                        false,
                        vector_elements);
  perf_close(&h);
#elif defined(__GEM5)
  m5_dump_stats(0, 0);
#elif defined(__RISCV)
  _sim_magic_2_();
#endif //__PERF

  return 0;
}
