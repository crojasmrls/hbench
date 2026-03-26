//**************************************************************************
// ************************** New Instruction ******************************
// Maximum FP64 vfcvt.f.x.v latency benchmark (vector)
//--------------------------------------------------------------------------
#include "latency_fus_fp.h"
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
  printf("\n   *** LAT VFCVT_FXV BENCHMARK TEST ***\n\n");
  printf("Inst = LAT VFCVT_FXV FP64\n");
#ifdef __X86
  printf("intrinsic = vcvtdq2pd\n");
#elif defined(__RISCV)
  printf("intrinsic = vfcvt.f.x.v\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDFLOATCVTOP\n");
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
  n_asms = lat_avx2_vfcvt_fxv_double(ITERATIONS); // X86
#elif defined(__RISCV)
  vector_elements = 8;
  n_asms = lat_rvv_vfcvt_fxv_double(ITERATIONS); // RISCV
#else
  n_asms = 0;
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "AVX2 FP64-VFCVT_FXV";
  #elif defined(__RISCV)
    char op_name[] = "RVV FP64-VFCVT_FXV";
  #else
    char op_name[] = "FP64-VFCVT_FXV";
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
