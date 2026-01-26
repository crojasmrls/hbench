#ifndef __LAT_FUS_INT_H
#define __LAT_FUS_INT_H

#ifdef __X86
#include "asm_x86_int.h"
#elif defined(__RISCV)
#include "asm_riscv_int.h"
#endif

#include <stdint.h>

#ifndef ITERATIONS
#ifdef __PERF
#define ITERATIONS 100000000
#else
#define ITERATIONS 10000
#endif
#endif

// slli (INT32)
static long lat_slli_int32(long iterations) {
  register uint32_t src = 0x00010001u;
  for (long i = 0; i < iterations; ++i) {
    _slli_int32_(src, 1);  _slli_int32_(src, 3);
    _slli_int32_(src, 5);  _slli_int32_(src, 7);
    _slli_int32_(src, 9);  _slli_int32_(src, 2);
    _slli_int32_(src, 3);  _slli_int32_(src, 4);
    _slli_int32_(src, 5);  _slli_int32_(src, 6);
    _slli_int32_(src, 7);  _slli_int32_(src, 8);
    _slli_int32_(src, 9);  _slli_int32_(src, 10);
    _slli_int32_(src, 11);

    _slli_int32_(src, 1);  _slli_int32_(src, 3);
    _slli_int32_(src, 5);  _slli_int32_(src, 7);
    _slli_int32_(src, 9);  _slli_int32_(src, 2);
    _slli_int32_(src, 3);  _slli_int32_(src, 4);
    _slli_int32_(src, 5);  _slli_int32_(src, 6);
    _slli_int32_(src, 7);  _slli_int32_(src, 8);
    _slli_int32_(src, 9);  _slli_int32_(src, 10);
    _slli_int32_(src, 11);
  }
  volatile uint32_t sink = src;
  (void)sink;
  return 30;
}

// slli (INT64)
static long lat_slli_int64(long iterations) {
  register uint64_t src = 0x0000000100000001ULL;
  for (long i = 0; i < iterations; ++i) {
    _slli_int64_(src, 1);  _slli_int64_(src, 4);
    _slli_int64_(src, 8);  _slli_int64_(src, 12);
    _slli_int64_(src, 16); _slli_int64_(src, 2);
    _slli_int64_(src, 3);  _slli_int64_(src, 4);
    _slli_int64_(src, 5);  _slli_int64_(src, 6);
    _slli_int64_(src, 7);  _slli_int64_(src, 8);
    _slli_int64_(src, 9);  _slli_int64_(src, 10);
    _slli_int64_(src, 11);

    _slli_int64_(src, 1);  _slli_int64_(src, 4);
    _slli_int64_(src, 8);  _slli_int64_(src, 12);
    _slli_int64_(src, 16); _slli_int64_(src, 2);
    _slli_int64_(src, 3);  _slli_int64_(src, 4);
    _slli_int64_(src, 5);  _slli_int64_(src, 6);
    _slli_int64_(src, 7);  _slli_int64_(src, 8);
    _slli_int64_(src, 9);  _slli_int64_(src, 10);
    _slli_int64_(src, 11);
  }
  volatile uint64_t sink = src;
  (void)sink;
  return 30;
}

// macc (INT32)
static long lat_macc_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src);

    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src); _macc_int32_(src, src, src);
    _macc_int32_(src, src, src);
  }
  volatile uint32_t sink = src;
  (void)sink;
  return 30;
}

// macc (INT64)
static long lat_macc_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src);

    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src); _macc_int64_(src, src, src);
    _macc_int64_(src, src, src);
  }
  volatile uint64_t sink = src;
  (void)sink;
  return 30;
}

// add (INT32)
static long lat_add_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src);

    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src); _add_int32_(src, src, src);
    _add_int32_(src, src, src);
  }
  volatile uint32_t sink = src;
  (void)sink;
  return 30;
}

// sub (INT32)
static long lat_sub_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src);

    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src); _sub_int32_(src, src, src);
    _sub_int32_(src, src, src);
  }
  volatile uint32_t sink = src;
  (void)sink;
  return 30;
}

// mul (INT32)
static long lat_mul_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src);

    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src); _mul_int32_(src, src, src);
    _mul_int32_(src, src, src);
  }
  volatile uint32_t sink = src;
  (void)sink;
  return 30;
}

// max (INT32)
static long lat_max_int32(long iterations) {
  register uint32_t acc = 0x01234567u;
  register uint32_t src = 0x89ABCDEFu;

  for (long i = 0; i < iterations; ++i) {
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src);

    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src); _max_int32_(acc, src);
    _max_int32_(acc, src);
  }
  volatile uint32_t sink = acc;
  (void)sink;
  return 30;
}

// redosum (INT32)
static long lat_redosum_int32(long iterations) {
  register uint32_t acc = 0x12345678u;
  register uint32_t val = 0x01010101u;

  for (long i = 0; i < iterations; ++i) {
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val);

    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val); _redosum_int32_(acc, val);
    _redosum_int32_(acc, val);
  }
  volatile uint32_t sink = acc;
  (void)sink;
  return 30;
}

// add (INT64)
static long lat_add_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src);

    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src); _add_int64_(src, src, src);
    _add_int64_(src, src, src);
  }
  volatile uint64_t sink = src;
  (void)sink;
  return 30;
}

// sub (INT64)
static long lat_sub_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src);

    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src); _sub_int64_(src, src, src);
    _sub_int64_(src, src, src);
  }
  volatile uint64_t sink = src;
  (void)sink;
  return 30;
}

// redosum (INT64)
static long lat_redosum_int64(long iterations) {
  register uint64_t acc = 0x123456789ABCDEF0ULL;
  register uint64_t val = 0x0101010101010101ULL;

  for (long i = 0; i < iterations; ++i) {
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val);

    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val); _redosum_int64_(acc, val);
    _redosum_int64_(acc, val);
  }
  volatile uint64_t sink = acc;
  (void)sink;
  return 30;
}

// mul (INT64)
static long lat_mul_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src);

    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src); _mul_int64_(src, src, src);
    _mul_int64_(src, src, src);
  }
  volatile uint64_t sink = src;
  (void)sink;
  return 30;
}

// max (INT64)
static long lat_max_int64(long iterations) {
  register uint64_t acc = 0x0123456789ABCDEFULL;
  register uint64_t src = 0xFEDCBA9876543210ULL;

  for (long i = 0; i < iterations; ++i) {
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src);

    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src); _max_int64_(acc, src);
    _max_int64_(acc, src);
  }
  volatile uint64_t sink = acc;
  (void)sink;
  return 30;
}

// and (INT32)
static long lat_and_int32(long iterations) {
  register uint32_t src = 0x0F0F0F0Fu;
  register uint32_t value = 0xFFFFFFFFu;

  for (long i = 0; i < iterations; ++i) {
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src);

    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src); _and_int32_(value, src);
    _and_int32_(value, src);
  }
  return 30;
}

// and (INT64)
static long lat_and_int64(long iterations) {
  register uint64_t src = 0x0F0F0F0F0F0F0F0FULL;
  register uint64_t value = 0xFFFFFFFFFFFFFFFFULL;

  for (long i = 0; i < iterations; ++i) {
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src);

    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src); _and_int64_(value, src);
    _and_int64_(value, src);
  }
  return 30;
}

// vsll (INT32)
static long lat_vsll_int32(long iterations) {
  register uint32_t dest = 0x00010001u;
  register uint32_t shift1 = 1;
  register uint32_t shift2 = 2;
  register uint32_t shift3 = 3;
  register uint32_t shift4 = 4;
  register uint32_t shift5 = 5;

  for (long i = 0; i < iterations; ++i) {
    _vsll_int32_(dest, shift1); _vsll_int32_(dest, shift2);
    _vsll_int32_(dest, shift3); _vsll_int32_(dest, shift4);
    _vsll_int32_(dest, shift5); _vsll_int32_(dest, shift2);
    _vsll_int32_(dest, shift3); _vsll_int32_(dest, shift4);
    _vsll_int32_(dest, shift5); _vsll_int32_(dest, shift1);
    _vsll_int32_(dest, shift3); _vsll_int32_(dest, shift4);
    _vsll_int32_(dest, shift5); _vsll_int32_(dest, shift1);
    _vsll_int32_(dest, shift2);

    _vsll_int32_(dest, shift4); _vsll_int32_(dest, shift5);
    _vsll_int32_(dest, shift1); _vsll_int32_(dest, shift2);
    _vsll_int32_(dest, shift3); _vsll_int32_(dest, shift5);
    _vsll_int32_(dest, shift1); _vsll_int32_(dest, shift2);
    _vsll_int32_(dest, shift3); _vsll_int32_(dest, shift4);
    _vsll_int32_(dest, shift1); _vsll_int32_(dest, shift2);
    _vsll_int32_(dest, shift3); _vsll_int32_(dest, shift4);
    _vsll_int32_(dest, shift5);
  }
  return 30;
}

// vsll (INT64)
static long lat_vsll_int64(long iterations) {
  register uint64_t dest = 0x0000000100000001ULL;
  register uint64_t shift1 = 1;
  register uint64_t shift2 = 5;
  register uint64_t shift3 = 9;
  register uint64_t shift4 = 13;
  register uint64_t shift5 = 17;

  for (long i = 0; i < iterations; ++i) {
    _vsll_int64_(dest, shift1); _vsll_int64_(dest, shift2);
    _vsll_int64_(dest, shift3); _vsll_int64_(dest, shift4);
    _vsll_int64_(dest, shift5); _vsll_int64_(dest, shift2);
    _vsll_int64_(dest, shift3); _vsll_int64_(dest, shift4);
    _vsll_int64_(dest, shift5); _vsll_int64_(dest, shift1);
    _vsll_int64_(dest, shift3); _vsll_int64_(dest, shift4);
    _vsll_int64_(dest, shift5); _vsll_int64_(dest, shift1);
    _vsll_int64_(dest, shift2);

    _vsll_int64_(dest, shift4); _vsll_int64_(dest, shift5);
    _vsll_int64_(dest, shift1); _vsll_int64_(dest, shift2);
    _vsll_int64_(dest, shift3); _vsll_int64_(dest, shift5);
    _vsll_int64_(dest, shift1); _vsll_int64_(dest, shift2);
    _vsll_int64_(dest, shift3); _vsll_int64_(dest, shift4);
    _vsll_int64_(dest, shift1); _vsll_int64_(dest, shift2);
    _vsll_int64_(dest, shift3); _vsll_int64_(dest, shift4);
    _vsll_int64_(dest, shift5);
  }
  return 30;
}

// div (INT32)
static long lat_div_int32(long iterations) {
  register int32_t src = 3;
  register int32_t dest = 987654321;

  for (long i = 0; i < iterations; ++i) {
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src);

    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src); _div_int32_(dest, dest, src);
    _div_int32_(dest, dest, src);
  }
  volatile int32_t sink = dest;
  (void)sink;
  return 30;
}

// div (INT64)
static long lat_div_int64(long iterations) {
  register int64_t src = 7;
  register int64_t dest = 0x123456789ABCDEFLL;

  for (long i = 0; i < iterations; ++i) {
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src);

    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src); _div_int64_(dest, dest, src);
    _div_int64_(dest, dest, src);
  }
  volatile int64_t sink = dest;
  (void)sink;
  return 30;
}

#endif // __LAT_FUS_INT_H
