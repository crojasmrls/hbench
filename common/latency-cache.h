#ifndef __LAT_CACHE_H
#define __LAT_CACHE_H
#include "dataset_small.h"
#ifdef __X86
#include "asm_x86.h"
#elif defined(__RISCV)
#include "asm_riscv.h"
#endif //__X86
#ifdef __PERF
#define ITERATIONS 100000000
#else
#define ITERATIONS 10000
#endif //__PERF
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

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

static int init_linked_list(const long n, data_t *C) {
  for (long i = 0; i < n; i++) {
    data_t *new_address = malloc(sizeof(data_t));
    if (new_address == NULL) {
      perror("malloc failed");
      return EXIT_FAILURE;
    }
    C[i] = (data_t)new_address;
  }
  return 0;
}

static void init_indices(const long n, data_t *indices) {
  for (long i = 0; i < n - 1; i++) {
    indices[i] = (data_t)(i + 1);
  }
  // Shuffle indices (Fisher–Yates algorithm)
  for (long i = n - 2; i > 0; i--) {
    data_t j = (data_t)(rand() % (i + 1));
    data_t tmp = indices[i];
    indices[i] = indices[j];
    indices[j] = tmp;
  }
}

static void assign_address(const long n, data_t *indices, data_t *C) {
  data_t *address = (data_t *)C[0];
  for (long i = 0; i < n - 1; i++) {
    *address = C[indices[i]];
    address = (data_t *)C[indices[i]];
  }
  *address = C[0];
}

#endif //__LAT_CACHE_H
