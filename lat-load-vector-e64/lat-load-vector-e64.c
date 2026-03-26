//**************************************************************************
// ************************** New Instruction ******************************
// Maximum FP64 load latency benchmark (vector)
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
  printf("Inst = LAT LOAD E64\n");
#ifdef __X86
  printf("intrinsic = vmovupd\n");
#elif defined(__RISCV)
  printf("intrinsic = vle64.v\n");
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDUNITSTRIDELOADOP\n");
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
  vector_elements = 4;
#elif defined(__RISCV)
  vector_elements = 4;
#endif
  n_asms = lat_load_vector_e64(ITERATIONS, results_data);

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "Vector (X86) LOAD-E64";
  #elif defined(__RISCV)
    char op_name[] = "Vector (RV) LOAD-E64";
  #else
    char op_name[] = "LOAD-E64";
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
