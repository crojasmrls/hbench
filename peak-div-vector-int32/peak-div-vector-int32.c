//**************************************************************************
// ************************** New Instruction ******************************
// Integer divide INT32 peak throughput benchmark (vector)
//--------------------------------------------------------------------------
#include "peak_fus_int.h"
#include "peak_rvv_fus_int.h"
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
  printf("\n   *** PEAK DIV VECTOR BENCHMARK TEST ***\n\n");
  printf("Inst = PEAK DIV INT32\n");
#ifdef __X86
  printf("intrinsic = n/a (no AVX2 integer divide)\n");
#elif defined(__RISCV)
  printf("intrinsic = vdiv.vx\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDDIVOP\n");
  printf("implementation = Vector\n");
  printf("ITERATIONS = %d\n", ITERATIONS);
  long n_asms = 0;
  long vector_elements = 0;

#ifdef __PERF
  perf_result_t r;
  perf_handles_t h = perf_setup();
  perf_start(&h);
#elif defined(__GEM5)
  m5_reset_stats(0, 0);
#elif defined(__RISCV)
  _sim_magic_1_();
#endif //__PERF

#if defined(__RISCV) && defined(USE_RVV)
  vector_elements = 8;
  n_asms = peak_rvv_div_vector_int32(ITERATIONS);
#endif

#ifdef __PERF
  r = perf_stop(&h);
  char op_name[] =
#if defined(__RISCV) && defined(USE_RVV)
    "Vector (RVV) INT32-DIV";
#elif defined(__X86)
    "Vector (X86) INT32-DIV (unsupported)";
#else
    "INT32-DIV";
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
