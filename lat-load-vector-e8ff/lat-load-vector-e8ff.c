//**************************************************************************
// ************************** New Instruction ******************************
// Maximum E8FF load latency benchmark (vector)
//--------------------------------------------------------------------------
#include "latency_mem.h"
#include "latency_fus.h"
#include "latency-cache.h"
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
  printf("Inst = LAT LOAD E8FF\n");
#ifdef __X86
  printf("intrinsic = n/a\n");
#elif defined(__RISCV)
  printf("intrinsic = vle8ff.v\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDUNITSTRIDEFAULTONLYFIRSTLOADOP\n");
  printf("implementation = Vector\n");
  printf("ITERATIONS = %d\n", ITERATIONS);
  long n_asms;
  long vector_elements = 1;
  int a = init_linked_list(ARRAY_SIZE, results_data);
  if (a) {
    return a;
  }
  init_indices(ARRAY_SIZE, ptr);
  assign_address(ARRAY_SIZE, ptr, results_data);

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
#elif defined(__RISCV)
  vector_elements = 8;
#endif
  n_asms = lat_load_vector_e8ff(ITERATIONS, results_data);

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "Vector (X86) LOAD-E8FF";
  #elif defined(__RISCV)
    char op_name[] = "Vector (RV) LOAD-E8FF";
  #else
    char op_name[] = "LOAD-E8FF";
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
