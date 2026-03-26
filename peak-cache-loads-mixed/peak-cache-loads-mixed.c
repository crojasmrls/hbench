//**************************************************************************
// Maximun multiply accumulate throughput benchmark
//--------------------------------------------------------------------------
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
  printf("\n   *** PEAK LOAD MIXED OPERATIONS PER CYCLE TEST ***\n\n");
  printf("Inst = PEAK LOAD INT64/FP64\n");
#ifdef __X86
  printf("intrinsic = movq\n");
#elif defined(__RISCV)
  printf("intrinsic = ld\n");//vmv.s.x vmv_v_v
#else
  printf("intrinsic = n/a\n");
#endif
  printf("type = SIMDMISCOP\n");
  printf("implementation = Scalar\n");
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
  n_asms = peak_loads_mixed(ITERATIONS, results_data); // X86 & RISCV

#ifdef __PERF
  r = perf_stop(&h);
  #ifdef __X86
    char op_name[] = "Scalar (X86) INT64/PF64-LOAD";
  #elif defined(__RISCV)
    char op_name[] = "Scalar (RV) INT64/FP64-LOAD";
  #else
    char op_name[] = "INT64/FP64-LOAD";
  #endif

  print_counters(&r);
  print_peak_operations(&r,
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
