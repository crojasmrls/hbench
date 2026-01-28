#ifndef __PEAK_FUS_INT_H
#define __PEAK_FUS_INT_H

#ifdef __X86
#include "asm_x86_int.h"
#elif defined(__RISCV)
#include "asm_riscv_int.h"
#endif

#include <stdint.h>

#ifndef ITERATIONS
#ifdef __PERF
#define ITERATIONS 1000000000
#else
#define ITERATIONS 10000
#endif
#endif

// **********************************************************
// ***************** common implementation ******************

// macc (INT32)
static long peak_macc_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  register uint32_t dest1  = 0x654321u;
  register uint32_t dest2  = 0x456123u;
  register uint32_t dest3  = 0x123456u;
  register uint32_t dest4  = 0x852963u;
  register uint32_t dest5  = 0x478512u;
  register uint32_t dest6  = 0x196834u;
  register uint32_t dest7  = 0x798641u;
  register uint32_t dest8  = 0x4156u;
  register uint32_t dest9  = 0x1223u;
  register uint32_t dest10 = 0x789u;
  register uint32_t dest11 = 0x457u;
  register uint32_t dest12 = 0x7893u;
  register uint32_t dest13 = 0x55651u;
  register uint32_t dest14 = 0x784893u;
  register uint32_t dest15 = 0x789365u;

  for (long i = 0; i < iterations; ++i) {
    _macc_int32_(dest1,  src, src);  _macc_int32_(dest2,  src, src);
    _macc_int32_(dest3,  src, src);  _macc_int32_(dest4,  src, src);
    _macc_int32_(dest5,  src, src);  _macc_int32_(dest6,  src, src);
    _macc_int32_(dest7,  src, src);  _macc_int32_(dest8,  src, src);
    _macc_int32_(dest9,  src, src);  _macc_int32_(dest10, src, src);
    _macc_int32_(dest11, src, src);  _macc_int32_(dest12, src, src);
    _macc_int32_(dest13, src, src);  _macc_int32_(dest14, src, src);
    _macc_int32_(dest15, src, src);

    _macc_int32_(dest1,  src, src);  _macc_int32_(dest2,  src, src);
    _macc_int32_(dest3,  src, src);  _macc_int32_(dest4,  src, src);
    _macc_int32_(dest5,  src, src);  _macc_int32_(dest6,  src, src);
    _macc_int32_(dest7,  src, src);  _macc_int32_(dest8,  src, src);
    _macc_int32_(dest9,  src, src);  _macc_int32_(dest10, src, src);
    _macc_int32_(dest11, src, src);  _macc_int32_(dest12, src, src);
    _macc_int32_(dest13, src, src);  _macc_int32_(dest14, src, src);
    _macc_int32_(dest15, src, src);
  }

  volatile uint32_t sink = 0;
  sink += dest1;
  sink += dest2;
  sink += dest3;
  sink += dest4;
  sink += dest5;
  sink += dest6;
  sink += dest7;
  sink += dest8;
  sink += dest9;
  sink += dest10;
  sink += dest11;
  sink += dest12;
  sink += dest13;
  sink += dest14;
  sink += dest15;
  (void)sink;
  return 30;
}

// max (INT32)
static long peak_max_int32(long iterations) {
  register uint32_t src = 0x89ABCDEFu;

  register uint32_t dest1  = 0x22222222u;
  register uint32_t dest2  = 0x33333333u;
  register uint32_t dest3  = 0x44444444u;
  register uint32_t dest4  = 0x55555555u;
  register uint32_t dest5  = 0x66666666u;
  register uint32_t dest6  = 0x77777777u;
  register uint32_t dest7  = 0x01234567u;
  register uint32_t dest8  = 0x89ABCDEFu;
  register uint32_t dest9  = 0x0F0F0F0Fu;
  register uint32_t dest10 = 0xF0F0F0F0u;
  register uint32_t dest11 = 0xCAFEBABEu;
  register uint32_t dest12 = 0x13579BDFu;
  register uint32_t dest13 = 0xAAAAAAAAu;
  register uint32_t dest14 = 0x55555555u;

  for (long i = 0; i < iterations; ++i) {
    _max_int32_(dest1,  src); _max_int32_(dest2,  src);
    _max_int32_(dest3,  src); _max_int32_(dest4,  src);
    _max_int32_(dest5,  src); _max_int32_(dest6,  src);
    _max_int32_(dest7,  src); _max_int32_(dest8,  src);
    _max_int32_(dest9,  src); _max_int32_(dest10, src);
    _max_int32_(dest11, src); _max_int32_(dest12, src);
    _max_int32_(dest13, src); _max_int32_(dest14, src);

    _max_int32_(dest1,  src); _max_int32_(dest2,  src);
    _max_int32_(dest3,  src); _max_int32_(dest4,  src);
    _max_int32_(dest5,  src); _max_int32_(dest6,  src);
    _max_int32_(dest7,  src); _max_int32_(dest8,  src);
    _max_int32_(dest9,  src); _max_int32_(dest10, src);
    _max_int32_(dest11, src); _max_int32_(dest12, src);
    _max_int32_(dest13, src); _max_int32_(dest14, src);
  }

  return 28;
}

// max (INT64)
static long peak_max_int64(long iterations) {
  register uint64_t src = 0x89ABCDEF01234567ULL;

  register uint64_t dest1  = 0x2222222222222222ULL;
  register uint64_t dest2  = 0x3333333333333333ULL;
  register uint64_t dest3  = 0x4444444444444444ULL;
  register uint64_t dest4  = 0x5555555555555555ULL;
  register uint64_t dest5  = 0x6666666666666666ULL;
  register uint64_t dest6  = 0x7777777777777777ULL;
  register uint64_t dest7  = 0x0123456789ABCDEFULL;
  register uint64_t dest8  = 0x0FEDCBA987654321ULL;
  register uint64_t dest9  = 0x0F0F0F0F0F0F0F0FULL;
  register uint64_t dest10 = 0xF0F0F0F0F0F0F0F0ULL;
  register uint64_t dest11 = 0xCAFEBABECAFEBABEULL;
  register uint64_t dest12 = 0x13579BDF2468ACE0ULL;
  register uint64_t dest13 = 0xAAAAAAAAAAAAAAAAULL;
  register uint64_t dest14 = 0x5555555555555555ULL;

  for (long i = 0; i < iterations; ++i) {
    _max_int64_(dest1,  src); _max_int64_(dest2,  src);
    _max_int64_(dest3,  src); _max_int64_(dest4,  src);
    _max_int64_(dest5,  src); _max_int64_(dest6,  src);
    _max_int64_(dest7,  src); _max_int64_(dest8,  src);
    _max_int64_(dest9,  src); _max_int64_(dest10, src);
    _max_int64_(dest11, src); _max_int64_(dest12, src);
    _max_int64_(dest13, src); _max_int64_(dest14, src);

    _max_int64_(dest1,  src); _max_int64_(dest2,  src);
    _max_int64_(dest3,  src); _max_int64_(dest4,  src);
    _max_int64_(dest5,  src); _max_int64_(dest6,  src);
    _max_int64_(dest7,  src); _max_int64_(dest8,  src);
    _max_int64_(dest9,  src); _max_int64_(dest10, src);
    _max_int64_(dest11, src); _max_int64_(dest12, src);
    _max_int64_(dest13, src); _max_int64_(dest14, src);
  }

  return 28;
}

// macc (INT64)
static long peak_macc_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  register uint64_t dest1  = 0x654321ULL;
  register uint64_t dest2  = 0x456123ULL;
  register uint64_t dest3  = 0x123456ULL;
  register uint64_t dest4  = 0x852963ULL;
  register uint64_t dest5  = 0x478512ULL;
  register uint64_t dest6  = 0x196834ULL;
  register uint64_t dest7  = 0x798641ULL;
  register uint64_t dest8  = 0x4156ULL;
  register uint64_t dest9  = 0x1223ULL;
  register uint64_t dest10 = 0x789ULL;
  register uint64_t dest11 = 0x457ULL;
  register uint64_t dest12 = 0x7893ULL;
  register uint64_t dest13 = 0x55651ULL;
  register uint64_t dest14 = 0x784893ULL;
  register uint64_t dest15 = 0x789365ULL;

  for (long i = 0; i < iterations; ++i) {
    _macc_int64_(dest1, src, src);  _macc_int64_(dest2, src, src);
    _macc_int64_(dest3, src, src);  _macc_int64_(dest4, src, src);
    _macc_int64_(dest5, src, src);  _macc_int64_(dest6, src, src);
    _macc_int64_(dest7, src, src);  _macc_int64_(dest8, src, src);
    _macc_int64_(dest9, src, src);  _macc_int64_(dest10, src, src);
    _macc_int64_(dest11, src, src); _macc_int64_(dest12, src, src);
    _macc_int64_(dest13, src, src); _macc_int64_(dest14, src, src);
    _macc_int64_(dest15, src, src);

    _macc_int64_(dest1, src, src);  _macc_int64_(dest2, src, src);
    _macc_int64_(dest3, src, src);  _macc_int64_(dest4, src, src);
    _macc_int64_(dest5, src, src);  _macc_int64_(dest6, src, src);
    _macc_int64_(dest7, src, src);  _macc_int64_(dest8, src, src);
    _macc_int64_(dest9, src, src);  _macc_int64_(dest10, src, src);
    _macc_int64_(dest11, src, src); _macc_int64_(dest12, src, src);
    _macc_int64_(dest13, src, src); _macc_int64_(dest14, src, src);
    _macc_int64_(dest15, src, src);
  }

  volatile uint64_t sink = 0;
  sink += dest1;
  sink += dest2;
  sink += dest3;
  sink += dest4;
  sink += dest5;
  sink += dest6;
  sink += dest7;
  sink += dest8;
  sink += dest9;
  sink += dest10;
  sink += dest11;
  sink += dest12;
  sink += dest13;
  sink += dest14;
  sink += dest15;
  (void)sink;
  return 30;
}

// mul (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_mul_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  register uint32_t dest1  = 0x22222222u;
  register uint32_t dest2  = 0x33333333u;
  register uint32_t dest3  = 0x44444444u;
  register uint32_t dest4  = 0x55555555u;
  register uint32_t dest5  = 0x66666666u;
  register uint32_t dest6  = 0x77777777u;
  register uint32_t dest7  = 0x01234567u;
  register uint32_t dest8  = 0x89ABCDEFu;
  register uint32_t dest9  = 0x0F0F0F0Fu;
  register uint32_t dest10 = 0xF0F0F0F0u;
  register uint32_t dest11 = 0xCAFEBABEu;
  register uint32_t dest12 = 0x13579BDFu;
  register uint32_t dest13 = 0xAAAAAAAAu;
  register uint32_t dest14 = 0x55555555u;

  for (long i = 0; i < iterations; ++i) {
    _mul_int32_(dest1,  src, src); _mul_int32_(dest2,  src, src);
    _mul_int32_(dest3,  src, src); _mul_int32_(dest4,  src, src);
    _mul_int32_(dest5,  src, src); _mul_int32_(dest6,  src, src);
    _mul_int32_(dest7,  src, src); _mul_int32_(dest8,  src, src);
    _mul_int32_(dest9,  src, src); _mul_int32_(dest10, src, src);
    _mul_int32_(dest11, src, src); _mul_int32_(dest12, src, src);
    _mul_int32_(dest13, src, src); _mul_int32_(dest14, src, src);

    _mul_int32_(dest1,  src, src); _mul_int32_(dest2,  src, src);
    _mul_int32_(dest3,  src, src); _mul_int32_(dest4,  src, src);
    _mul_int32_(dest5,  src, src); _mul_int32_(dest6,  src, src);
    _mul_int32_(dest7,  src, src); _mul_int32_(dest8,  src, src);
    _mul_int32_(dest9,  src, src); _mul_int32_(dest10, src, src);
    _mul_int32_(dest11, src, src); _mul_int32_(dest12, src, src);
    _mul_int32_(dest13, src, src); _mul_int32_(dest14, src, src);
  }

  return 28;
}

// mul (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_mul_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  register uint64_t dest1  = 0x2222222222222222ULL;
  register uint64_t dest2  = 0x3333333333333333ULL;
  register uint64_t dest3  = 0x4444444444444444ULL;
  register uint64_t dest4  = 0x5555555555555555ULL;
  register uint64_t dest5  = 0x6666666666666666ULL;
  register uint64_t dest6  = 0x7777777777777777ULL;
  register uint64_t dest7  = 0x0123456789ABCDEFULL;
  register uint64_t dest8  = 0x0FEDCBA987654321ULL;
  register uint64_t dest9  = 0x0F0F0F0F0F0F0F0FULL;
  register uint64_t dest10 = 0xF0F0F0F0F0F0F0F0ULL;
  register uint64_t dest11 = 0xCAFEBABECAFEBABEULL;
  register uint64_t dest12 = 0x13579BDF2468ACE0ULL;
  register uint64_t dest13 = 0xAAAAAAAAAAAAAAAAULL;
  register uint64_t dest14 = 0x5555555555555555ULL;

  for (long i = 0; i < iterations; ++i) {
    _mul_int64_(dest1,  src, src); _mul_int64_(dest2,  src, src);
    _mul_int64_(dest3,  src, src); _mul_int64_(dest4,  src, src);
    _mul_int64_(dest5,  src, src); _mul_int64_(dest6,  src, src);
    _mul_int64_(dest7,  src, src); _mul_int64_(dest8,  src, src);
    _mul_int64_(dest9,  src, src); _mul_int64_(dest10, src, src);
    _mul_int64_(dest11, src, src); _mul_int64_(dest12, src, src);
    _mul_int64_(dest13, src, src); _mul_int64_(dest14, src, src);

    _mul_int64_(dest1,  src, src); _mul_int64_(dest2,  src, src);
    _mul_int64_(dest3,  src, src); _mul_int64_(dest4,  src, src);
    _mul_int64_(dest5,  src, src); _mul_int64_(dest6,  src, src);
    _mul_int64_(dest7,  src, src); _mul_int64_(dest8,  src, src);
    _mul_int64_(dest9,  src, src); _mul_int64_(dest10, src, src);
    _mul_int64_(dest11, src, src); _mul_int64_(dest12, src, src);
    _mul_int64_(dest13, src, src); _mul_int64_(dest14, src, src);
  }

  return 28;
}

// redosum (INT32)
static long peak_redosum_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  register uint32_t dest1  = 0x22222222u;
  register uint32_t dest2  = 0x33333333u;
  register uint32_t dest3  = 0x44444444u;
  register uint32_t dest4  = 0x55555555u;
  register uint32_t dest5  = 0x66666666u;
  register uint32_t dest6  = 0x77777777u;
  register uint32_t dest7  = 0x01234567u;
  register uint32_t dest8  = 0x89ABCDEFu;
  register uint32_t dest9  = 0x0F0F0F0Fu;
  register uint32_t dest10 = 0xF0F0F0F0u;
  register uint32_t dest11 = 0xCAFEBABEu;
  register uint32_t dest12 = 0x13579BDFu;
  register uint32_t dest13 = 0xAAAAAAAAu;
  register uint32_t dest14 = 0x55555555u;

  for (long i = 0; i < iterations; ++i) {
    _redosum_int32_(dest1,  src); _redosum_int32_(dest2,  src);
    _redosum_int32_(dest3,  src); _redosum_int32_(dest4,  src);
    _redosum_int32_(dest5,  src); _redosum_int32_(dest6,  src);
    _redosum_int32_(dest7,  src); _redosum_int32_(dest8,  src);
    _redosum_int32_(dest9,  src); _redosum_int32_(dest10, src);
    _redosum_int32_(dest11, src); _redosum_int32_(dest12, src);
    _redosum_int32_(dest13, src); _redosum_int32_(dest14, src);

    _redosum_int32_(dest1,  src); _redosum_int32_(dest2,  src);
    _redosum_int32_(dest3,  src); _redosum_int32_(dest4,  src);
    _redosum_int32_(dest5,  src); _redosum_int32_(dest6,  src);
    _redosum_int32_(dest7,  src); _redosum_int32_(dest8,  src);
    _redosum_int32_(dest9,  src); _redosum_int32_(dest10, src);
    _redosum_int32_(dest11, src); _redosum_int32_(dest12, src);
    _redosum_int32_(dest13, src); _redosum_int32_(dest14, src);
  }

  return 28;
}

// redosum (INT64)
static long peak_redosum_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  register uint64_t dest1  = 0x2222222222222222ULL;
  register uint64_t dest2  = 0x3333333333333333ULL;
  register uint64_t dest3  = 0x4444444444444444ULL;
  register uint64_t dest4  = 0x5555555555555555ULL;
  register uint64_t dest5  = 0x6666666666666666ULL;
  register uint64_t dest6  = 0x7777777777777777ULL;
  register uint64_t dest7  = 0x0123456789ABCDEFULL;
  register uint64_t dest8  = 0x0FEDCBA987654321ULL;
  register uint64_t dest9  = 0x0F0F0F0F0F0F0F0FULL;
  register uint64_t dest10 = 0xF0F0F0F0F0F0F0F0ULL;
  register uint64_t dest11 = 0xCAFEBABECAFEBABEULL;
  register uint64_t dest12 = 0x13579BDF2468ACE0ULL;
  register uint64_t dest13 = 0xAAAAAAAAAAAAAAAAULL;
  register uint64_t dest14 = 0x5555555555555555ULL;

  for (long i = 0; i < iterations; ++i) {
    _redosum_int64_(dest1,  src); _redosum_int64_(dest2,  src);
    _redosum_int64_(dest3,  src); _redosum_int64_(dest4,  src);
    _redosum_int64_(dest5,  src); _redosum_int64_(dest6,  src);
    _redosum_int64_(dest7,  src); _redosum_int64_(dest8,  src);
    _redosum_int64_(dest9,  src); _redosum_int64_(dest10, src);
    _redosum_int64_(dest11, src); _redosum_int64_(dest12, src);
    _redosum_int64_(dest13, src); _redosum_int64_(dest14, src);

    _redosum_int64_(dest1,  src); _redosum_int64_(dest2,  src);
    _redosum_int64_(dest3,  src); _redosum_int64_(dest4,  src);
    _redosum_int64_(dest5,  src); _redosum_int64_(dest6,  src);
    _redosum_int64_(dest7,  src); _redosum_int64_(dest8,  src);
    _redosum_int64_(dest9,  src); _redosum_int64_(dest10, src);
    _redosum_int64_(dest11, src); _redosum_int64_(dest12, src);
    _redosum_int64_(dest13, src); _redosum_int64_(dest14, src);
  }

  return 28;
}

// add (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_add_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  register uint32_t dest1  = 0x22222222u;
  register uint32_t dest2  = 0x33333333u;
  register uint32_t dest3  = 0x44444444u;
  register uint32_t dest4  = 0x55555555u;
  register uint32_t dest5  = 0x66666666u;
  register uint32_t dest6  = 0x77777777u;
  register uint32_t dest7  = 0x01234567u;
  register uint32_t dest8  = 0x89ABCDEFu;
  register uint32_t dest9  = 0x0F0F0F0Fu;
  register uint32_t dest10 = 0xF0F0F0F0u;
  register uint32_t dest11 = 0xCAFEBABEu;
  register uint32_t dest12 = 0x13579BDFu;
  register uint32_t dest13 = 0xAAAAAAAAu;
  register uint32_t dest14 = 0x55555555u;

  for (long i = 0; i < iterations; ++i) {
    _add_int32_(dest1,  src, src); _add_int32_(dest2,  src, src);
    _add_int32_(dest3,  src, src); _add_int32_(dest4,  src, src);
    _add_int32_(dest5,  src, src); _add_int32_(dest6,  src, src);
    _add_int32_(dest7,  src, src); _add_int32_(dest8,  src, src);
    _add_int32_(dest9,  src, src); _add_int32_(dest10, src, src);
    _add_int32_(dest11, src, src); _add_int32_(dest12, src, src);
    _add_int32_(dest13, src, src); _add_int32_(dest14, src, src);

    _add_int32_(dest1,  src, src); _add_int32_(dest2,  src, src);
    _add_int32_(dest3,  src, src); _add_int32_(dest4,  src, src);
    _add_int32_(dest5,  src, src); _add_int32_(dest6,  src, src);
    _add_int32_(dest7,  src, src); _add_int32_(dest8,  src, src);
    _add_int32_(dest9,  src, src); _add_int32_(dest10, src, src);
    _add_int32_(dest11, src, src); _add_int32_(dest12, src, src);
    _add_int32_(dest13, src, src); _add_int32_(dest14, src, src);

  }
  return 28;
}

// sub (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_sub_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  register uint32_t dest1  = 0x22222222u;
  register uint32_t dest2  = 0x33333333u;
  register uint32_t dest3  = 0x44444444u;
  register uint32_t dest4  = 0x55555555u;
  register uint32_t dest5  = 0x66666666u;
  register uint32_t dest6  = 0x77777777u;
  register uint32_t dest7  = 0x01234567u;
  register uint32_t dest8  = 0x89ABCDEFu;
  register uint32_t dest9  = 0x0F0F0F0Fu;
  register uint32_t dest10 = 0xF0F0F0F0u;
  register uint32_t dest11 = 0xCAFEBABEu;
  register uint32_t dest12 = 0x13579BDFu;
  register uint32_t dest13 = 0xAAAAAAAAu;
  register uint32_t dest14 = 0x55555555u;

  for (long i = 0; i < iterations; ++i) {
    _sub_int32_(dest1,  dest1,  src); _sub_int32_(dest2,  dest2, src);
    _sub_int32_(dest3,  dest3,  src); _sub_int32_(dest4,  dest4, src);
    _sub_int32_(dest5,  dest5,  src); _sub_int32_(dest6,  dest6, src);
    _sub_int32_(dest7,  dest7,  src); _sub_int32_(dest8,  dest8, src);
    _sub_int32_(dest9,  dest9,  src); _sub_int32_(dest10, dest10, src);
    _sub_int32_(dest11, dest11, src); _sub_int32_(dest12, dest12, src);
    _sub_int32_(dest13, dest13, src); _sub_int32_(dest14, dest14, src);

    _sub_int32_(dest1,  dest1,  src); _sub_int32_(dest2,  dest2, src);
    _sub_int32_(dest3,  dest3,  src); _sub_int32_(dest4,  dest4, src);
    _sub_int32_(dest5,  dest5,  src); _sub_int32_(dest6,  dest6, src);
    _sub_int32_(dest7,  dest7,  src); _sub_int32_(dest8,  dest8, src);
    _sub_int32_(dest9,  dest9,  src); _sub_int32_(dest10, dest10, src);
    _sub_int32_(dest11, dest11, src); _sub_int32_(dest12, dest12, src);
    _sub_int32_(dest13, dest13, src); _sub_int32_(dest14, dest14, src);

  }
  return 28;
}

// add (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_add_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  register uint64_t dest1  = 0x2222222222222222ULL;
  register uint64_t dest2  = 0x3333333333333333ULL;
  register uint64_t dest3  = 0x4444444444444444ULL;
  register uint64_t dest4  = 0x5555555555555555ULL;
  register uint64_t dest5  = 0x6666666666666666ULL;
  register uint64_t dest6  = 0x7777777777777777ULL;
  register uint64_t dest7  = 0x0123456789ABCDEFULL;
  register uint64_t dest8  = 0x0FEDCBA987654321ULL;
  register uint64_t dest9  = 0x0F0F0F0F0F0F0F0FULL;
  register uint64_t dest10 = 0xF0F0F0F0F0F0F0F0ULL;
  register uint64_t dest11 = 0xCAFEBABECAFEBABEULL;
  register uint64_t dest12 = 0x13579BDF2468ACE0ULL;
  register uint64_t dest13 = 0xAAAAAAAAAAAAAAAAULL;
  register uint64_t dest14 = 0x5555555555555555ULL;

  for (long i = 0; i < iterations; ++i) {
    _add_int64_(dest1,  src, src); _add_int64_(dest2,  src, src);
    _add_int64_(dest3,  src, src); _add_int64_(dest4,  src, src);
    _add_int64_(dest5,  src, src); _add_int64_(dest6,  src, src);
    _add_int64_(dest7,  src, src); _add_int64_(dest8,  src, src);
    _add_int64_(dest9,  src, src); _add_int64_(dest10, src, src);
    _add_int64_(dest11, src, src); _add_int64_(dest12, src, src);
    _add_int64_(dest13, src, src); _add_int64_(dest14, src, src);

    _add_int64_(dest1,  src, src); _add_int64_(dest2,  src, src);
    _add_int64_(dest3,  src, src); _add_int64_(dest4,  src, src);
    _add_int64_(dest5,  src, src); _add_int64_(dest6,  src, src);
    _add_int64_(dest7,  src, src); _add_int64_(dest8,  src, src);
    _add_int64_(dest9,  src, src); _add_int64_(dest10, src, src);
    _add_int64_(dest11, src, src); _add_int64_(dest12, src, src);
    _add_int64_(dest13, src, src); _add_int64_(dest14, src, src);

  }
  return 28;
}

// sub (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_sub_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  register uint64_t dest1  = 0x2222222222222222ULL;
  register uint64_t dest2  = 0x3333333333333333ULL;
  register uint64_t dest3  = 0x4444444444444444ULL;
  register uint64_t dest4  = 0x5555555555555555ULL;
  register uint64_t dest5  = 0x6666666666666666ULL;
  register uint64_t dest6  = 0x7777777777777777ULL;
  register uint64_t dest7  = 0x0123456789ABCDEFULL;
  register uint64_t dest8  = 0x0FEDCBA987654321ULL;
  register uint64_t dest9  = 0x0F0F0F0F0F0F0F0FULL;
  register uint64_t dest10 = 0xF0F0F0F0F0F0F0F0ULL;
  register uint64_t dest11 = 0xCAFEBABECAFEBABEULL;
  register uint64_t dest12 = 0x13579BDF2468ACE0ULL;
  register uint64_t dest13 = 0xAAAAAAAAAAAAAAAAULL;
  register uint64_t dest14 = 0x5555555555555555ULL;

  for (long i = 0; i < iterations; ++i) {
    _sub_int64_(dest1,  src, src); _sub_int64_(dest2,  src, src);
    _sub_int64_(dest3,  src, src); _sub_int64_(dest4,  src, src);
    _sub_int64_(dest5,  src, src); _sub_int64_(dest6,  src, src);
    _sub_int64_(dest7,  src, src); _sub_int64_(dest8,  src, src);
    _sub_int64_(dest9,  src, src); _sub_int64_(dest10, src, src);
    _sub_int64_(dest11, src, src); _sub_int64_(dest12, src, src);
    _sub_int64_(dest13, src, src); _sub_int64_(dest14, src, src);

    _sub_int64_(dest1,  src, src); _sub_int64_(dest2,  src, src);
    _sub_int64_(dest3,  src, src); _sub_int64_(dest4,  src, src);
    _sub_int64_(dest5,  src, src); _sub_int64_(dest6,  src, src);
    _sub_int64_(dest7,  src, src); _sub_int64_(dest8,  src, src);
    _sub_int64_(dest9,  src, src); _sub_int64_(dest10, src, src);
    _sub_int64_(dest11, src, src); _sub_int64_(dest12, src, src);
    _sub_int64_(dest13, src, src); _sub_int64_(dest14, src, src);

  }
  return 28;
}

// and (INT32)
static long peak_and_int32(long iterations) {
  register uint32_t src = 0x0F0F0F0Fu;

  register uint32_t dest1  = 0xFFFFFFFFu;
  register uint32_t dest2  = 0xAAAAAAAau;
  register uint32_t dest3  = 0x55555555u;
  register uint32_t dest4  = 0x12345678u;
  register uint32_t dest5  = 0x87654321u;
  register uint32_t dest6  = 0x0F0F0F0Fu;
  register uint32_t dest7  = 0xF0F0F0F0u;
  register uint32_t dest8  = 0xCCCCCCCCu;
  register uint32_t dest9  = 0x33333333u;
  register uint32_t dest10 = 0xAAAAAAAAu;
  register uint32_t dest11 = 0x13579BDFu;
  register uint32_t dest12 = 0xFEDCBA98u;
  register uint32_t dest13 = 0xCAFEBABEu;
  register uint32_t dest14 = 0x0u;
  register uint32_t dest15 = 0xFFFFFFFFu;

  for (long i = 0; i < iterations; ++i) {
    _and_int32_(dest1,  src);  _and_int32_(dest2,  src);
    _and_int32_(dest3,  src);  _and_int32_(dest4,  src);
    _and_int32_(dest5,  src);  _and_int32_(dest6,  src);
    _and_int32_(dest7,  src);  _and_int32_(dest8,  src);
    _and_int32_(dest9,  src);  _and_int32_(dest10, src);
    _and_int32_(dest11, src);  _and_int32_(dest12, src);
    _and_int32_(dest13, src);  _and_int32_(dest14, src);
    _and_int32_(dest15, src);

    _and_int32_(dest1,  src);  _and_int32_(dest2,  src);
    _and_int32_(dest3,  src);  _and_int32_(dest4,  src);
    _and_int32_(dest5,  src);  _and_int32_(dest6,  src);
    _and_int32_(dest7,  src);  _and_int32_(dest8,  src);
    _and_int32_(dest9,  src);  _and_int32_(dest10, src);
    _and_int32_(dest11, src);  _and_int32_(dest12, src);
    _and_int32_(dest13, src);  _and_int32_(dest14, src);
    _and_int32_(dest15, src);
  }
  return 30;
}

// and (INT64)
static long peak_and_int64(long iterations) {
  register uint64_t src = 0x0F0F0F0F0F0F0F0FULL;

  register uint64_t dest1  = 0xFFFFFFFFFFFFFFFFULL;
  register uint64_t dest2  = 0xAAAAAAAAAAAAAAAAULL;
  register uint64_t dest3  = 0x5555555555555555ULL;
  register uint64_t dest4  = 0x123456789ABCDEF0ULL;
  register uint64_t dest5  = 0x0FEDCBA987654321ULL;
  register uint64_t dest6  = 0x00FF00FF00FF00FFULL;
  register uint64_t dest7  = 0xFF00FF00FF00FF00ULL;
  register uint64_t dest8  = 0xCCCCCCCCCCCCCCCCULL;
  register uint64_t dest9  = 0x3333333333333333ULL;
  register uint64_t dest10 = 0xDEADBEEFDEADBEEFULL;
  register uint64_t dest11 = 0x13579BDF2468ACE0ULL;
  register uint64_t dest12 = 0x0123456789ABCDEFULL;
  register uint64_t dest13 = 0xFEDCBA9876543210ULL;
  register uint64_t dest14 = 0xCAFEBABECAFEBABEULL;
  register uint64_t dest15 = 0x0ULL;

  for (long i = 0; i < iterations; ++i) {
    _and_int64_(dest1,  src);  _and_int64_(dest2,  src);
    _and_int64_(dest3,  src);  _and_int64_(dest4,  src);
    _and_int64_(dest5,  src);  _and_int64_(dest6,  src);
    _and_int64_(dest7,  src);  _and_int64_(dest8,  src);
    _and_int64_(dest9,  src);  _and_int64_(dest10, src);
    _and_int64_(dest11, src);  _and_int64_(dest12, src);
    _and_int64_(dest13, src);  _and_int64_(dest14, src);
    _and_int64_(dest15, src);
 
    _and_int64_(dest1,  src);  _and_int64_(dest2,  src);
    _and_int64_(dest3,  src);  _and_int64_(dest4,  src);
    _and_int64_(dest5,  src);  _and_int64_(dest6,  src);
    _and_int64_(dest7,  src);  _and_int64_(dest8,  src);
    _and_int64_(dest9,  src);  _and_int64_(dest10, src);
    _and_int64_(dest11, src);  _and_int64_(dest12, src);
    _and_int64_(dest13, src);  _and_int64_(dest14, src);
    _and_int64_(dest15, src);
  }
  return 30;
}

// slli (INT32)
static long peak_slli_int32(long iterations) {
  uint32_t dest1 = 1, dest2 = 2, dest3 = 3, dest4 = 4, dest5 = 5;
  uint32_t dest6 = 6, dest7 = 7, dest8 = 8, dest9 = 9, dest10 = 10;
  uint32_t dest11 = 11, dest12 = 12, dest13 = 13, dest14 = 14, dest15 = 15;
  for (long i = 0; i < iterations; ++i) {
    _slli_int32_(dest1,  1);   _slli_int32_(dest2,  2);
    _slli_int32_(dest3,  3);   _slli_int32_(dest4,  4);
    _slli_int32_(dest5,  5);   _slli_int32_(dest6,  6);
    _slli_int32_(dest7,  7);   _slli_int32_(dest8,  8);
    _slli_int32_(dest9,  9);   _slli_int32_(dest10, 10);
    _slli_int32_(dest11, 11);  _slli_int32_(dest12, 12);
    _slli_int32_(dest13, 13);  _slli_int32_(dest14, 14);
    _slli_int32_(dest15, 15);

    _slli_int32_(dest1,  1);   _slli_int32_(dest2,  2);
    _slli_int32_(dest3,  3);   _slli_int32_(dest4,  4);
    _slli_int32_(dest5,  5);   _slli_int32_(dest6,  6);
    _slli_int32_(dest7,  7);   _slli_int32_(dest8,  8);
    _slli_int32_(dest9,  9);   _slli_int32_(dest10, 10);
    _slli_int32_(dest11, 11);  _slli_int32_(dest12, 12);
    _slli_int32_(dest13, 13);  _slli_int32_(dest14, 14);
    _slli_int32_(dest15, 15);
  }
  volatile uint32_t sink = 0;
  sink += dest1 + dest2 + dest3 + dest4 + dest5;
  sink += dest6 + dest7 + dest8 + dest9 + dest10;
  sink += dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// slli (INT64)
static long peak_slli_int64(long iterations) {
  uint64_t dest1 = 1, dest2 = 2, dest3 = 3, dest4 = 4, dest5 = 5;
  uint64_t dest6 = 6, dest7 = 7, dest8 = 8, dest9 = 9, dest10 = 10;
  uint64_t dest11 = 11, dest12 = 12, dest13 = 13, dest14 = 14, dest15 = 15;
  for (long i = 0; i < iterations; ++i) {
    _slli_int64_(dest1,  1);   _slli_int64_(dest2,  2);
    _slli_int64_(dest3,  3);   _slli_int64_(dest4,  4);
    _slli_int64_(dest5,  5);   _slli_int64_(dest6,  6);
    _slli_int64_(dest7,  7);   _slli_int64_(dest8,  8);
    _slli_int64_(dest9,  9);   _slli_int64_(dest10, 10);
    _slli_int64_(dest11, 11);  _slli_int64_(dest12, 12);
    _slli_int64_(dest13, 13);  _slli_int64_(dest14, 14);
    _slli_int64_(dest15, 15);

    _slli_int64_(dest1,  1);   _slli_int64_(dest2,  2);
    _slli_int64_(dest3,  3);   _slli_int64_(dest4,  4);
    _slli_int64_(dest5,  5);   _slli_int64_(dest6,  6);
    _slli_int64_(dest7,  7);   _slli_int64_(dest8,  8);
    _slli_int64_(dest9,  9);   _slli_int64_(dest10, 10);
    _slli_int64_(dest11, 11);  _slli_int64_(dest12, 12);
    _slli_int64_(dest13, 13);  _slli_int64_(dest14, 14);
    _slli_int64_(dest15, 15);
  }
  volatile uint64_t sink = 0;
  sink += dest1 + dest2 + dest3 + dest4 + dest5;
  sink += dest6 + dest7 + dest8 + dest9 + dest10;
  sink += dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// vsll (INT32)
static long peak_vsll_int32(long iterations) {
  register uint32_t dest1  = 0xFFFFFFFFu;
  register uint32_t dest2  = 0xAAAAAAAau;
  register uint32_t dest3  = 0x55555555u;
  register uint32_t dest4  = 0x12345678u;
  register uint32_t dest5  = 0x87654321u;
  register uint32_t dest6  = 0x0F0F0F0Fu;
  register uint32_t dest7  = 0xF0F0F0F0u;
  register uint32_t dest8  = 0xCCCCCCCCu;
  register uint32_t dest9  = 0x33333333u;
  register uint32_t dest10 = 0xAAAAAAAAu;
  register uint32_t dest11 = 0x13579BDFu;
  register uint32_t dest12 = 0xFEDCBA98u;
  register uint32_t dest13 = 0xCAFEBABEu;
  register uint32_t dest14 = 0x0u;
  register uint32_t dest15 = 0xFFFFFFFFu;

  for (long i = 0; i < iterations; ++i) {
    _vsll_int32_(dest1,  1);   _vsll_int32_(dest2,  2);
    _vsll_int32_(dest3,  3);   _vsll_int32_(dest4,  4);
    _vsll_int32_(dest5,  5);   _vsll_int32_(dest6,  6);
    _vsll_int32_(dest7,  7);   _vsll_int32_(dest8,  8);
    _vsll_int32_(dest9,  9);   _vsll_int32_(dest10, 10);
    _vsll_int32_(dest11, 11);  _vsll_int32_(dest12, 12);
    _vsll_int32_(dest13, 13);  _vsll_int32_(dest14, 14);
    _vsll_int32_(dest15, 15);

    _vsll_int32_(dest1,  1);   _vsll_int32_(dest2,  2);
    _vsll_int32_(dest3,  3);   _vsll_int32_(dest4,  4);
    _vsll_int32_(dest5,  5);   _vsll_int32_(dest6,  6);
    _vsll_int32_(dest7,  7);   _vsll_int32_(dest8,  8);
    _vsll_int32_(dest9,  9);   _vsll_int32_(dest10, 10);
    _vsll_int32_(dest11, 11);  _vsll_int32_(dest12, 12);
    _vsll_int32_(dest13, 13);  _vsll_int32_(dest14, 14);
    _vsll_int32_(dest15, 15);
  }
  volatile uint32_t sink = 0;
  sink += dest1 + dest2 + dest3 + dest4 + dest5;
  sink += dest6 + dest7 + dest8 + dest9 + dest10;
  sink += dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// vsll (INT64)
static long peak_vsll_int64(long iterations) {
  register uint64_t dest1  = 0xFFFFFFFFFFFFFFFFULL;
  register uint64_t dest2  = 0xAAAAAAAAAAAAAAAAULL;
  register uint64_t dest3  = 0x5555555555555555ULL;
  register uint64_t dest4  = 0x123456789ABCDEF0ULL;
  register uint64_t dest5  = 0x0FEDCBA987654321ULL;
  register uint64_t dest6  = 0x00FF00FF00FF00FFULL;
  register uint64_t dest7  = 0xFF00FF00FF00FF00ULL;
  register uint64_t dest8  = 0xCCCCCCCCCCCCCCCCULL;
  register uint64_t dest9  = 0x3333333333333333ULL;
  register uint64_t dest10 = 0xDEADBEEFDEADBEEFULL;
  register uint64_t dest11 = 0x13579BDF2468ACE0ULL;
  register uint64_t dest12 = 0x0123456789ABCDEFULL;
  register uint64_t dest13 = 0xFEDCBA9876543210ULL;
  register uint64_t dest14 = 0xCAFEBABECAFEBABEULL;
  register uint64_t dest15 = 0x0ULL;

  for (long i = 0; i < iterations; ++i) {
    _vsll_int64_(dest1,  1);   _vsll_int64_(dest2,  2);
    _vsll_int64_(dest3,  3);   _vsll_int64_(dest4,  4);
    _vsll_int64_(dest5,  5);   _vsll_int64_(dest6,  6);
    _vsll_int64_(dest7,  7);   _vsll_int64_(dest8,  8);
    _vsll_int64_(dest9,  9);   _vsll_int64_(dest10, 10);
    _vsll_int64_(dest11, 11);  _vsll_int64_(dest12, 12);
    _vsll_int64_(dest13, 13);  _vsll_int64_(dest14, 14);
    _vsll_int64_(dest15, 15);

    _vsll_int64_(dest1,  1);   _vsll_int64_(dest2,  2);
    _vsll_int64_(dest3,  3);   _vsll_int64_(dest4,  4);
    _vsll_int64_(dest5,  5);   _vsll_int64_(dest6,  6);
    _vsll_int64_(dest7,  7);   _vsll_int64_(dest8,  8);
    _vsll_int64_(dest9,  9);   _vsll_int64_(dest10, 10);
    _vsll_int64_(dest11, 11);  _vsll_int64_(dest12, 12);
    _vsll_int64_(dest13, 13);  _vsll_int64_(dest14, 14);
    _vsll_int64_(dest15, 15);
  }
  volatile uint64_t sink = 0;
  sink += dest1 + dest2 + dest3 + dest4 + dest5;
  sink += dest6 + dest7 + dest8 + dest9 + dest10;
  sink += dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// div (INT32)
static long peak_div_int32(long iterations) {
  register int32_t src = 3;

register int32_t dest1  = 0x7FFFFFFF;
register int32_t dest2  = 0x70000000;
register int32_t dest3  = 0x55555555;
register int32_t dest4  = 0x33333333;
register int32_t dest5  = 0x12345678;
register int32_t dest6  = 0x23456789;
register int32_t dest7  = 0x0F0F0F0F;
register int32_t dest8  = 0x1F1F1F1F;
register int32_t dest9  = 0x3B9ACA00;
register int32_t dest10 = 0x075BCD15;
register int32_t dest11 = 0x08000000;
register int32_t dest12 = 0x00ABCDEF;
register int32_t dest13 = 0x2AAAAAAA;
register int32_t dest14 = 0x40000000;
register int32_t dest15 = 0x00000001;


  for (long i = 0; i < iterations; ++i) {
    _div_int32_(dest1,  dest1,  src); _div_int32_(dest2,  dest2,  src);
    _div_int32_(dest3,  dest3,  src); _div_int32_(dest4,  dest4,  src);
    _div_int32_(dest5,  dest5,  src); _div_int32_(dest6,  dest6,  src);
    _div_int32_(dest7,  dest7,  src); _div_int32_(dest8,  dest8,  src);
    _div_int32_(dest9,  dest9,  src); _div_int32_(dest10, dest10, src);
    _div_int32_(dest11, dest11, src); _div_int32_(dest12, dest12, src);
    _div_int32_(dest13, dest13, src); _div_int32_(dest14, dest14, src);
    _div_int32_(dest15, dest15, src);

    _div_int32_(dest1,  dest1,  src); _div_int32_(dest2,  dest2,  src);
    _div_int32_(dest3,  dest3,  src); _div_int32_(dest4,  dest4,  src);
    _div_int32_(dest5,  dest5,  src); _div_int32_(dest6,  dest6,  src);
    _div_int32_(dest7,  dest7,  src); _div_int32_(dest8,  dest8,  src);
    _div_int32_(dest9,  dest9,  src); _div_int32_(dest10, dest10, src);
    _div_int32_(dest11, dest11, src); _div_int32_(dest12, dest12, src);
    _div_int32_(dest13, dest13, src); _div_int32_(dest14, dest14, src);
    _div_int32_(dest15, dest15, src);
  }

  volatile int32_t sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 +
                          dest7 + dest8 + dest9 + dest10 + dest11 + dest12 +
                          dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// div (INT64)
static long peak_div_int64(long iterations) {
  register int64_t src = 5;

register int64_t dest1  = 0x7FFFFFFFFFFFFFFFLL;
register int64_t dest2  = 0x7000000000000000LL;
register int64_t dest3  = 0x5555555555555555LL;
register int64_t dest4  = 0x3333333333333333LL;
register int64_t dest5  = 0x123456789ABCDEF0LL;
register int64_t dest6  = 0x23456789ABCDEF01LL;
register int64_t dest7  = 0x00FF00FF00FF00FFLL;
register int64_t dest8  = 0x0F0F0F0F0F0F0F0FLL;
register int64_t dest9  = 0x3B9ACA0000000000LL;
register int64_t dest10 = 0x075BCD1500000000LL;
register int64_t dest11 = 0x0800000000000000LL;
register int64_t dest12 = 0x00000000ABCDEF01LL;
register int64_t dest13 = 0x2AAAAAAAAAAAAAAALL;
register int64_t dest14 = 0x4000000000000000LL;
register int64_t dest15 = 0x0000000000000001LL;


  for (long i = 0; i < iterations; ++i) {
    _div_int64_(dest1,  dest1,  src); _div_int64_(dest2,  dest2,  src);
    _div_int64_(dest3,  dest3,  src); _div_int64_(dest4,  dest4,  src);
    _div_int64_(dest5,  dest5,  src); _div_int64_(dest6,  dest6,  src);
    _div_int64_(dest7,  dest7,  src); _div_int64_(dest8,  dest8,  src);
    _div_int64_(dest9,  dest9,  src); _div_int64_(dest10, dest10, src);
    _div_int64_(dest11, dest11, src); _div_int64_(dest12, dest12, src);
    _div_int64_(dest13, dest13, src); _div_int64_(dest14, dest14, src);
    _div_int64_(dest15, dest15, src);

    _div_int64_(dest1,  dest1,  src); _div_int64_(dest2,  dest2,  src);
    _div_int64_(dest3,  dest3,  src); _div_int64_(dest4,  dest4,  src);
    _div_int64_(dest5,  dest5,  src); _div_int64_(dest6,  dest6,  src);
    _div_int64_(dest7,  dest7,  src); _div_int64_(dest8,  dest8,  src);
    _div_int64_(dest9,  dest9,  src); _div_int64_(dest10, dest10, src);
    _div_int64_(dest11, dest11, src); _div_int64_(dest12, dest12, src);
    _div_int64_(dest13, dest13, src); _div_int64_(dest14, dest14, src);
    _div_int64_(dest15, dest15, src);
  }

  volatile int64_t sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 +
                          dest7 + dest8 + dest9 + dest10 + dest11 + dest12 +
                          dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

#endif // __PEAK_FUS_INT_H
