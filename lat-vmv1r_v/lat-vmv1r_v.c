//**************************************************************************
// Vector vmv1r.v latency benchmark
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
  printf("\n   *** LAT VMV1R.V BENCHMARK TEST ***\n\n");
  printf("Inst = LAT VMV1R.V\n");
#ifdef __X86
  printf("intrinsic = vmovaps\n");
#elif defined(__RISCV)
  printf("intrinsic = vmv1r.v\n");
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
  vector_elements = 8;
  n_asms = lat_rv_vmv1r(ITERATIONS);  // RISCV
#elif defined(__X86)
  vector_elements = 8;
  n_asms = lat_x86_vmv1r(ITERATIONS); // X86
#endif

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "X86 VREG_WHOLE-VMV1R.V";
  #elif defined(__RISCV)
    char op_name[] = "RV VREG_WHOLE-VMV1R.V";
  #else
    char op_name[] = "VREG_WHOLE-VMV1R.V";
  #endif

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
