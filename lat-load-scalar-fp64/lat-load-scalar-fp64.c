//**************************************************************************
// ************************** New Instruction ******************************
// Maximum FP64 load latency benchmark
//--------------------------------------------------------------------------
#include "latency_mem.h"
#include "latency_fus.h"
#include "magics.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** LAT LOAD BENCHMARK TEST ***\n\n");
  printf("Inst = LAT LOAD FP64\n");
#ifdef __X86
  printf("intrinsic = vmovsd\n");
#elif defined(__RISCV)
  printf("intrinsic = fld\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = FLOATMEMREAD\n");
  printf("implementation = Scalar\n");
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
  n_asms = lat_load_fp_double(ITERATIONS); // X86 & RISCV

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "Scalar (X86) FP64-LOAD";
  #elif defined(__RISCV)
    char op_name[] = "Scalar (RV) FP64-LOAD";
  #else
    char op_name[] = "FP64-LOAD";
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
