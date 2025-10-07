//**************************************************************************
// Maximun multiply accumulate throughput benchmark
//--------------------------------------------------------------------------
#include "latency-cache.h"
#include <stdio.h>

// PERF
#ifdef __PERF
#include "perf_utils.h"
#elif defined(__GEM5)
#include "gem5/m5ops.h"
#endif //__PERF

int main() {
  printf("\n   *** LATENCIES CACHES WITH IRREGULAR PATTERN TEST ***\n\n");
  printf("ITERATIONS = %d\n", ITERATIONS);
  long n_asms;
  long vector_elements = 1;
  int a = init_linked_list(ARRAY_SIZE, results_data);
  if (a) {
    return a;
  }
  printf("Nodes created\n!!");
  init_indices(ARRAY_SIZE, ptr);
  printf("Inidices initiatd\n!!");
  assign_address(ARRAY_SIZE, ptr, results_data);
  printf("linked list ready\n!!");
#ifdef __PERF
  perf_result_t r;
  perf_handles_t h = perf_setup();
  perf_start(&h);
#elif defined(__GEM5)
  m5_reset_stats(0, 0);
#elif defined(__RISCV)
  _sim_magic_1_();
#endif //__PERF
  n_asms = lat_l1_cache(ITERATIONS, ARRAY_SIZE, results_data);
#ifdef __PERF
  r = perf_stop(&h);
  char op_name[] = "IRREGULAR-LOAD";
  print_latency_operation(&r, n_asms * (long)ITERATIONS, op_name, false,
                          vector_elements);
  perf_close(&h);
#elif defined __GEM5
  m5_dump_stats(0, 0);
#elif defined(__RISCV)
  _sim_magic_2_();
#endif //__PERF
  return 0;
}
