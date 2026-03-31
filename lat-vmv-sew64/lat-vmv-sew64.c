//**************************************************************************
// Vector vmv latency benchmark (SEW64)
//--------------------------------------------------------------------------
#include "latency_fus_fp.h"
#include "latency_mem.h"
#include "latency_avx2_fus_fp.h"
#include "latency_mem.h"
#include "magics.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** LAT VMV BENCHMARK TEST ***\n\n");
  printf("Inst = LAT VMV SEW64\n");
#ifdef __X86
  printf("intrinsic = vmovapd\n");
#elif defined(__RISCV)
  printf("intrinsic = vmv.v.v\n");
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
  vector_elements = 4;
  n_asms = lat_x86_vmv_double(ITERATIONS); // X86
#elif defined(__RISCV)
  vector_elements = 4;
  n_asms = lat_rv_vmv_sew64(ITERATIONS); // RISCV
#else
  n_asms = 0;
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "AVX2 SEW64-VMV";
  #elif defined(__RISCV)
    char op_name[] = "RVV SEW64-VMV";
  #else
    char op_name[] = "SEW64-VMV";
  #endif

  print_counters(&r);
  print_latency_operation(&r,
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
