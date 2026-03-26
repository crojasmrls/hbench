//**************************************************************************
// ************************** New Instruction ******************************
// Maximum INT64 VSLL.VI latency benchmark (vector)
//--------------------------------------------------------------------------
#include "latency_fus_int.h"
#include "latency_rvv_fus_int.h"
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
  printf("\n   *** LAT VSLL.VI BENCHMARK TEST ***\n\n");
  printf("Inst = LAT VSLL.VI INT64\n");
#ifdef __X86
  printf("intrinsic = vpsllq\n");
#elif defined(__RISCV)
  printf("intrinsic = vsll.vi\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDSHIFTOP\n");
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
  n_asms = lat_avx2_slli_int64(ITERATIONS); // X86
#elif defined(__RISCV)
  vector_elements = 8;
  n_asms = lat_rvv_slli_int64(ITERATIONS); // RISCV
#else
  n_asms = 0;
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "AVX2 INT64-VSLL.VI";
  #elif defined(__RISCV)
    char op_name[] = "RVV INT64-VSLL.VI";
  #else
    char op_name[] = "INT64-VSLL.VI";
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
