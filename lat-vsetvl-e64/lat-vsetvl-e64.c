//**************************************************************************
// ************************** New Instruction ******************************
// Maximum FP64 vsetvl latency benchmark
//--------------------------------------------------------------------------
#include "latency_fus_fp.h"
#include "latency_fus.h"
#include "latency_rvv_fus_fp.h"
#include "latency_avx2_fus_fp.h"
#include "magics.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** LAT VSETVL BENCHMARK TEST ***\n\n");
  printf("Inst = LAT VSETVL E64\n");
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
  n_asms = lat_vsetvl_e64(ITERATIONS); // X86 & RISCV

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "Config (X86) E64-VSETVL";
  #elif defined(__RISCV)
    char op_name[] = "Config (RV) E64-VSETVL";
  #else
    char op_name[] = "E64-VSETVL";
  #endif

  print_counters(&r);
  print_latency_operation(&r,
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
