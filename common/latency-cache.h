#ifndef __LAT_CACHE_H
#define __LAT_CACHE_H
#include "cache_lat_dataset.h"
#ifdef __X86
#include "asm_x86_fp.h"
#include "asm_x86_int.h"
#elif defined(__RISCV)
#include "asm_riscv_fp.h"
#include "asm_riscv_int.h"
#endif //__X86
#ifdef __PERF
#define ITERATIONS 10000000
#else
#define ITERATIONS 10000
#endif //__PERF
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

static void init_array(const long n, data_t *C) {
  for (long i = 0; i < n - 1; i++) {
    C[i] = (data_t)&C[i + 1];
  }
  C[n - 1] = (data_t)C;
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

static long lat_cache(long iterations, data_t *C) {
  register data_t address = C[0];
  for (long i = 0; i < iterations; ++i) {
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

static long peak_loads_fp64(long iterations, data_t *C) {

  register double dest1 = 654;
  register double dest2 = 456;
  register double dest3 = 123;
  register double dest4 = 852;
  register double dest5 = 478;
  register double dest6 = 196;
  register double dest7 = 798;
  register double dest8 = 4156;
  register double dest9 = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;

  register data_t address1 = C[0];
  register data_t address2 = C[1];
  register data_t address3 = C[2];
  register data_t address4 = C[3];
  register data_t address5 = C[4];
  register data_t address6 = C[5];
  register data_t address7 = C[6];

  register data_t address8 = C[7];
  register data_t address9 = C[8];
  register data_t address10 = C[9];
  register data_t address11 = C[10];
  register data_t address12 = C[11];
  register data_t address13 = C[12];
  register data_t address14 = C[13];
  register data_t address15 = C[14];

  for (long i = 0; i < iterations; ++i) {
    _ld_fp_double_(dest1, address1);
    _ld_fp_double_(dest2, address2);
    _ld_fp_double_(dest3, address3);
    _ld_fp_double_(dest4, address4);
    _ld_fp_double_(dest5, address5);
    _ld_fp_double_(dest6, address6);
    _ld_fp_double_(dest7, address7);
    _ld_fp_double_(dest8, address8);
    _ld_fp_double_(dest9, address9);
    _ld_fp_double_(dest10, address10);
    _ld_fp_double_(dest11, address11);
    _ld_fp_double_(dest12, address12);
    _ld_fp_double_(dest13, address13);
    _ld_fp_double_(dest14, address14);
    _ld_fp_double_(dest15, address15);

    _ld_fp_double_(dest1, address1);
    _ld_fp_double_(dest2, address2);
    _ld_fp_double_(dest3, address3);
    _ld_fp_double_(dest4, address4);
    _ld_fp_double_(dest5, address5);
    _ld_fp_double_(dest6, address6);
    _ld_fp_double_(dest7, address7);
    _ld_fp_double_(dest8, address8);
    _ld_fp_double_(dest9, address9);
    _ld_fp_double_(dest10, address10);
    _ld_fp_double_(dest11, address11);
    _ld_fp_double_(dest12, address12);
    _ld_fp_double_(dest13, address13);
    _ld_fp_double_(dest14, address14);
    _ld_fp_double_(dest15, address15);
  }
  return 30;
}

static long peak_loads_int64(long iterations, data_t *C) {

  register long dest1 = 654;
  register long dest2 = 456;
  register long dest3 = 123;
  register long dest4 = 852;
  register long dest5 = 478;
  register long dest6 = 196;
  register long dest7 = 798;

  register data_t address1 = C[0];
  register data_t address2 = C[1];
  register data_t address3 = C[2];
  register data_t address4 = C[3];
  register data_t address5 = C[4];
  register data_t address6 = C[5];
  register data_t address7 = C[6];

  for (long i = 0; i < iterations; ++i) {
    _ld_8_bytes_(dest1, address1);
    _ld_8_bytes_(dest2, address2);
    _ld_8_bytes_(dest3, address3);
    _ld_8_bytes_(dest4, address4);
    _ld_8_bytes_(dest5, address5);
    _ld_8_bytes_(dest6, address6);
    _ld_8_bytes_(dest7, address7);

    _ld_8_bytes_(dest1, address1);
    _ld_8_bytes_(dest2, address2);
    _ld_8_bytes_(dest3, address3);
    _ld_8_bytes_(dest4, address4);
    _ld_8_bytes_(dest5, address5);
    _ld_8_bytes_(dest6, address6);
    _ld_8_bytes_(dest7, address7);

    _ld_8_bytes_(dest1, address1);
    _ld_8_bytes_(dest2, address2);
    _ld_8_bytes_(dest3, address3);
    _ld_8_bytes_(dest4, address4);
    _ld_8_bytes_(dest5, address5);
    _ld_8_bytes_(dest6, address6);
    _ld_8_bytes_(dest7, address7);

    _ld_8_bytes_(dest1, address1);
    _ld_8_bytes_(dest2, address2);
    _ld_8_bytes_(dest3, address3);
    _ld_8_bytes_(dest4, address4);
    _ld_8_bytes_(dest5, address5);
    _ld_8_bytes_(dest6, address6);
    _ld_8_bytes_(dest7, address7);
  }
  return 28;
}

static long peak_loads_mixed(long iterations, data_t *C) {

  register long dest1 = 654;
  register long dest2 = 456;
  register long dest3 = 123;
  register long dest4 = 852;
  register long dest5 = 478;

  register double dest6 = 654;
  register double dest7 = 456;
  register double dest8 = 123;
  register double dest9 = 852;
  register double dest10 = 478;

  register data_t address1 = C[0];
  register data_t address2 = C[1];
  register data_t address3 = C[2];
  register data_t address4 = C[3];
  register data_t address5 = C[4];
  register data_t address6 = C[5];
  register data_t address7 = C[6];
  register data_t address8 = C[7];
  register data_t address9 = C[8];
  register data_t address10 = C[9];

  for (long i = 0; i < iterations; ++i) {
    _ld_8_bytes_(dest1, address1);
    _ld_fp_double_(dest6, address6);
    _ld_8_bytes_(dest2, address2);
    _ld_fp_double_(dest7, address7);
    _ld_8_bytes_(dest3, address3);
    _ld_fp_double_(dest8, address8);
    _ld_8_bytes_(dest4, address4);
    _ld_fp_double_(dest9, address9);
    _ld_8_bytes_(dest5, address5);
    _ld_fp_double_(dest10, address10);

    _ld_8_bytes_(dest1, address1);
    _ld_fp_double_(dest6, address6);
    _ld_8_bytes_(dest2, address2);
    _ld_fp_double_(dest7, address7);
    _ld_8_bytes_(dest3, address3);
    _ld_fp_double_(dest8, address8);
    _ld_8_bytes_(dest4, address4);
    _ld_fp_double_(dest9, address9);
    _ld_8_bytes_(dest5, address5);
    _ld_fp_double_(dest10, address10);

    _ld_8_bytes_(dest1, address1);
    _ld_fp_double_(dest6, address6);
    _ld_8_bytes_(dest2, address2);
    _ld_fp_double_(dest7, address7);
    _ld_8_bytes_(dest3, address3);
    _ld_fp_double_(dest8, address8);
    _ld_8_bytes_(dest4, address4);
    _ld_fp_double_(dest9, address9);
    _ld_8_bytes_(dest5, address5);
    _ld_fp_double_(dest10, address10);
  }
  return 30;
}

#endif //__LAT_CACHE_H
