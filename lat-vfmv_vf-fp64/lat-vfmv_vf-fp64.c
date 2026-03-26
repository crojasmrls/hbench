//**************************************************************************
// Vector vfmv.v.f latency benchmark (SEW64)
//--------------------------------------------------------------------------
#include "latency_fus_fp.h"
#include "latency_mem.h"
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
  printf("\n   *** LAT VFMV.V.F BENCHMARK TEST ***\n\n");
  printf("Inst = LAT VFMV.V.F SEW64\n");
#ifdef __X86
  printf("intrinsic = n/a\n");
#elif defined(__RISCV)
  printf("intrinsic = vfmv.v.f\n");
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
  vector_elements = 4;
  n_asms = lat_rv_vfmv_vf_fp64(ITERATIONS); // RISCV
#endif

#ifdef __PERF
  r = perf_stop(&h);
  char op_name[] = "RVV VFMV.V.F SEW64";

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
