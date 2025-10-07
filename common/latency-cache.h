#ifndef __LAT_CACHE_H
#define __LAT_CACHE_H
#include "dataset_small.h"
#include <stdio.h>
#ifdef __X86
#include "asm_x86.h"
#elif defined(__RISCV)
#include "asm_riscv.h"
#endif //__X86
#ifdef __PERF
#define ITERATIONS 1000000000
#else
#define ITERATIONS 10000
#endif //__PERF

static void init_array(const long n, data_t *C) {
  for (long i = 0; i < n - 1; i++) {
    C[i] = (uint64_t)&C[i + 1];
  }
  C[n - 1] = (uint64_t)C;
}

static long lat_l1_cache(long iterations, const long n, data_t *C) {
  register uint64_t address = C[0];
  for (long J = 0; J < iterations; J++) {
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);

    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
    _ld_8_bytes_(address, address);
  }
  return 30;
}

#endif //__LAT_CACHE_H
