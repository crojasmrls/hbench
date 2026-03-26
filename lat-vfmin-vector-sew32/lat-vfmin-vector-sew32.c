//**************************************************************************
// ************************** New Instruction ******************************
// Maximum FP32 vfmin.v.f latency benchmark (vector)
//--------------------------------------------------------------------------
#include "latency_fus_fp.h"
#include "latency_fus_int.h"
#include "latency_rvv_fus_fp.h"
#include "latency_rvv_fus_int.h"
#include "latency_avx2_fus_fp.h"
#include "latency_avx2_fus_int.h"
#include "magics.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** LAT VFMIN BENCHMARK TEST ***\n\n");
  printf("Inst = LAT VFMIN SEW32\n");
#ifdef __X86
  printf("intrinsic = minps (broadcast)\n");
#elif defined(__RISCV)
  printf("intrinsic = vfmin.vf\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDFLOATCMPOP\n");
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
  n_asms = lat_avx2_vfmin_vf_single(ITERATIONS); // X86
#elif defined(__RISCV)
  vector_elements = 8;
  n_asms = lat_rvv_vfmin_vf_single(ITERATIONS); // RISCV
#else
  n_asms = 0;
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "AVX2 SEW32-VFMIN";
  #elif defined(__RISCV)
    char op_name[] = "RVV SEW32-VFMIN";
  #else
    char op_name[] = "SEW32-VFMIN";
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
