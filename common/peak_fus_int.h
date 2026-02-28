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

  for (long i = 0; i < iterations; ++i) {
    _macc_int32_("a1", src, src);  _macc_int32_("a2", src, src);
    _macc_int32_("a3", src, src);  _macc_int32_("a4", src, src);
    _macc_int32_("a5", src, src);  _macc_int32_("a6", src, src);
    _macc_int32_("a7", src, src);  _macc_int32_("t0", src, src);
    _macc_int32_("t1", src, src);  _macc_int32_("t2", src, src);
    _macc_int32_("t3", src, src);  _macc_int32_("t4", src, src);
    _macc_int32_("t5", src, src);  _macc_int32_("t6", src, src);
    _macc_int32_("a0", src, src);

    _macc_int32_("a1", src, src);  _macc_int32_("a2", src, src);
    _macc_int32_("a3", src, src);  _macc_int32_("a4", src, src);
    _macc_int32_("a5", src, src);  _macc_int32_("a6", src, src);
    _macc_int32_("a7", src, src);  _macc_int32_("t0", src, src);
    _macc_int32_("t1", src, src);  _macc_int32_("t2", src, src);
    _macc_int32_("t3", src, src);  _macc_int32_("t4", src, src);
    _macc_int32_("t5", src, src);  _macc_int32_("t6", src, src);
    _macc_int32_("a0", src, src);
  }
  return 30;
}

// max (INT32)
static long peak_max_int32(long iterations) {
  register uint32_t src = 0x09ABCDEFu;

  for (long i = 0; i < iterations; ++i) {
    _max_int32_("a1", src); _max_int32_("a2", src);
    _max_int32_("a3", src); _max_int32_("a4", src);
    _max_int32_("a5", src); _max_int32_("a6", src);
    _max_int32_("a7", src); _max_int32_("t0", src);
    _max_int32_("t1", src); _max_int32_("t2", src);
    _max_int32_("t3", src); _max_int32_("t4", src);
    _max_int32_("t5", src); _max_int32_("t6", src);
    _max_int32_("a0", src);

    _max_int32_("a1", src); _max_int32_("a2", src);
    _max_int32_("a3", src); _max_int32_("a4", src);
    _max_int32_("a5", src); _max_int32_("a6", src);
    _max_int32_("a7", src); _max_int32_("t0", src);
    _max_int32_("t1", src); _max_int32_("t2", src);
    _max_int32_("t3", src); _max_int32_("t4", src);
    _max_int32_("t5", src); _max_int32_("t6", src);
    _max_int32_("a0", src);
  }
  return 30;
}

// max (INT64)
static long peak_max_int64(long iterations) {
  register uint64_t src = 0x89ABCDEF01234567ULL;

  for (long i = 0; i < iterations; ++i) {
    _max_int64_("a1", src); _max_int64_("a2", src);
    _max_int64_("a3", src); _max_int64_("a4", src);
    _max_int64_("a5", src); _max_int64_("a6", src);
    _max_int64_("a7", src); _max_int64_("t0", src);
    _max_int64_("t1", src); _max_int64_("t2", src);
    _max_int64_("t3", src); _max_int64_("t4", src);
    _max_int64_("t5", src); _max_int64_("t6", src);
    _max_int64_("a0", src);

    _max_int64_("a1", src); _max_int64_("a2", src);
    _max_int64_("a3", src); _max_int64_("a4", src);
    _max_int64_("a5", src); _max_int64_("a6", src);
    _max_int64_("a7", src); _max_int64_("t0", src);
    _max_int64_("t1", src); _max_int64_("t2", src);
    _max_int64_("t3", src); _max_int64_("t4", src);
    _max_int64_("t5", src); _max_int64_("t6", src);
    _max_int64_("a0", src);
  }
  return 28;
}

// macc (INT64)
static long peak_macc_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _macc_int64_("a1", src, src); _macc_int64_("a2", src, src);
    _macc_int64_("a3", src, src); _macc_int64_("a4", src, src);
    _macc_int64_("a5", src, src); _macc_int64_("a6", src, src);
    _macc_int64_("a7", src, src); _macc_int64_("t0", src, src);
    _macc_int64_("t1", src, src); _macc_int64_("t2", src, src);
    _macc_int64_("t3", src, src); _macc_int64_("t4", src, src);
    _macc_int64_("t5", src, src); _macc_int64_("t6", src, src);
    _macc_int64_("a0", src, src);

    _macc_int64_("a1", src, src); _macc_int64_("a2", src, src);
    _macc_int64_("a3", src, src); _macc_int64_("a4", src, src);
    _macc_int64_("a5", src, src); _macc_int64_("a6", src, src);
    _macc_int64_("a7", src, src); _macc_int64_("t0", src, src);
    _macc_int64_("t1", src, src); _macc_int64_("t2", src, src);
    _macc_int64_("t3", src, src); _macc_int64_("t4", src, src);
    _macc_int64_("t5", src, src); _macc_int64_("t6", src, src);
    _macc_int64_("a0", src, src);
  }
  return 30;
}

// mul (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_mul_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  for (long i = 0; i < iterations; ++i) {
    _mul_int32_("a1", src, src); _mul_int32_("a2", src, src);
    _mul_int32_("a3", src, src); _mul_int32_("a4", src, src);
    _mul_int32_("a5", src, src); _mul_int32_("a6", src, src);
    _mul_int32_("a7", src, src); _mul_int32_("t0", src, src);
    _mul_int32_("t1", src, src); _mul_int32_("t2", src, src);
    _mul_int32_("t3", src, src); _mul_int32_("t4", src, src);
    _mul_int32_("t5", src, src); _mul_int32_("t6", src, src);
    _mul_int32_("a0", src, src);

    _mul_int32_("a1", src, src); _mul_int32_("a2", src, src);
    _mul_int32_("a3", src, src); _mul_int32_("a4", src, src);
    _mul_int32_("a5", src, src); _mul_int32_("a6", src, src);
    _mul_int32_("a7", src, src); _mul_int32_("t0", src, src);
    _mul_int32_("t1", src, src); _mul_int32_("t2", src, src);
    _mul_int32_("t3", src, src); _mul_int32_("t4", src, src);
    _mul_int32_("t5", src, src); _mul_int32_("t6", src, src);
    _mul_int32_("a0", src, src);
  }
  return 30;
}

// mul (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_mul_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  for (long i = 0; i < iterations; ++i) {
    _mul_int64_("a1", src, src); _mul_int64_("a2", src, src);
    _mul_int64_("a3", src, src); _mul_int64_("a4", src, src);
    _mul_int64_("a5", src, src); _mul_int64_("a6", src, src);
    _mul_int64_("a7", src, src); _mul_int64_("t0", src, src);
    _mul_int64_("t1", src, src); _mul_int64_("t2", src, src);
    _mul_int64_("t3", src, src); _mul_int64_("t4", src, src);
    _mul_int64_("t5", src, src); _mul_int64_("t6", src, src);
    _mul_int64_("a0", src, src);

    _mul_int64_("a1", src, src); _mul_int64_("a2", src, src);
    _mul_int64_("a3", src, src); _mul_int64_("a4", src, src);
    _mul_int64_("a5", src, src); _mul_int64_("a6", src, src);
    _mul_int64_("a7", src, src); _mul_int64_("t0", src, src);
    _mul_int64_("t1", src, src); _mul_int64_("t2", src, src);
    _mul_int64_("t3", src, src); _mul_int64_("t4", src, src);
    _mul_int64_("t5", src, src); _mul_int64_("t6", src, src);
    _mul_int64_("a0", src, src);
  }
  return 30;
}

// redosum (INT32)
static long peak_redosum_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  for (long i = 0; i < iterations; ++i) {
    _redosum_int32_("a1", src); _redosum_int32_("a2", src);
    _redosum_int32_("a3", src); _redosum_int32_("a4", src);
    _redosum_int32_("a5", src); _redosum_int32_("a6", src);
    _redosum_int32_("a7", src); _redosum_int32_("t0", src);
    _redosum_int32_("t1", src); _redosum_int32_("t2", src);
    _redosum_int32_("t3", src); _redosum_int32_("t4", src);
    _redosum_int32_("t5", src); _redosum_int32_("t6", src);
    _redosum_int32_("a0", src);

    _redosum_int32_("a1", src); _redosum_int32_("a2", src);
    _redosum_int32_("a3", src); _redosum_int32_("a4", src);
    _redosum_int32_("a5", src); _redosum_int32_("a6", src);
    _redosum_int32_("a7", src); _redosum_int32_("t0", src);
    _redosum_int32_("t1", src); _redosum_int32_("t2", src);
    _redosum_int32_("t3", src); _redosum_int32_("t4", src);
    _redosum_int32_("t5", src); _redosum_int32_("t6", src);
    _redosum_int32_("a0", src);
  }
  return 30;
}

// redosum (INT64)
static long peak_redosum_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  for (long i = 0; i < iterations; ++i) {
    _redosum_int64_("a1", src); _redosum_int64_("a2", src);
    _redosum_int64_("a3", src); _redosum_int64_("a4", src);
    _redosum_int64_("a5", src); _redosum_int64_("a6", src);
    _redosum_int64_("a7", src); _redosum_int64_("t0", src);
    _redosum_int64_("t1", src); _redosum_int64_("t2", src);
    _redosum_int64_("t3", src); _redosum_int64_("t4", src);
    _redosum_int64_("t5", src); _redosum_int64_("t6", src);
    _redosum_int64_("a0", src);

    _redosum_int64_("a1", src); _redosum_int64_("a2", src);
    _redosum_int64_("a3", src); _redosum_int64_("a4", src);
    _redosum_int64_("a5", src); _redosum_int64_("a6", src);
    _redosum_int64_("a7", src); _redosum_int64_("t0", src);
    _redosum_int64_("t1", src); _redosum_int64_("t2", src);
    _redosum_int64_("t3", src); _redosum_int64_("t4", src);
    _redosum_int64_("t5", src); _redosum_int64_("t6", src);
    _redosum_int64_("a0", src);
  }
  return 30;
}

// add (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_add_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  for (long i = 0; i < iterations; ++i) {
    _add_int32_("a1", src, src); _add_int32_("a2", src, src);
    _add_int32_("a3", src, src); _add_int32_("a4", src, src);
    _add_int32_("a5", src, src); _add_int32_("a6", src, src);
    _add_int32_("a7", src, src); _add_int32_("t0", src, src);
    _add_int32_("t1", src, src); _add_int32_("t2", src, src);
    _add_int32_("t3", src, src); _add_int32_("t4", src, src);
    _add_int32_("t5", src, src); _add_int32_("t6", src, src);
    _add_int32_("a0", src, src);

    _add_int32_("a1", src, src); _add_int32_("a2", src, src);
    _add_int32_("a3", src, src); _add_int32_("a4", src, src);
    _add_int32_("a5", src, src); _add_int32_("a6", src, src);
    _add_int32_("a7", src, src); _add_int32_("t0", src, src);
    _add_int32_("t1", src, src); _add_int32_("t2", src, src);
    _add_int32_("t3", src, src); _add_int32_("t4", src, src);
    _add_int32_("t5", src, src); _add_int32_("t6", src, src);
    _add_int32_("a0", src, src);
  }
  return 30;
}

// sub (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_sub_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  for (long i = 0; i < iterations; ++i) {
    _sub_int32_("a1", src, src); _sub_int32_("a2", src, src);
    _sub_int32_("a3", src, src); _sub_int32_("a4", src, src);
    _sub_int32_("a5", src, src); _sub_int32_("a6", src, src);
    _sub_int32_("a7", src, src); _sub_int32_("t0", src, src);
    _sub_int32_("t1", src, src); _sub_int32_("t2", src, src);
    _sub_int32_("t3", src, src); _sub_int32_("t4", src, src);
    _sub_int32_("t5", src, src); _sub_int32_("t6", src, src);
    _sub_int32_("a0", src, src);

    _sub_int32_("a1", src, src); _sub_int32_("a2", src, src);
    _sub_int32_("a3", src, src); _sub_int32_("a4", src, src);
    _sub_int32_("a5", src, src); _sub_int32_("a6", src, src);
    _sub_int32_("a7", src, src); _sub_int32_("t0", src, src);
    _sub_int32_("t1", src, src); _sub_int32_("t2", src, src);
    _sub_int32_("t3", src, src); _sub_int32_("t4", src, src);
    _sub_int32_("t5", src, src); _sub_int32_("t6", src, src);
    _sub_int32_("a0", src, src);
  }
  return 30;
}

// add (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_add_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  for (long i = 0; i < iterations; ++i) {
    _add_int64_("a1", src, src); _add_int64_("a2", src, src);
    _add_int64_("a3", src, src); _add_int64_("a4", src, src);
    _add_int64_("a5", src, src); _add_int64_("a6", src, src);
    _add_int64_("a7", src, src); _add_int64_("t0", src, src);
    _add_int64_("t1", src, src); _add_int64_("t2", src, src);
    _add_int64_("t3", src, src); _add_int64_("t4", src, src);
    _add_int64_("t5", src, src); _add_int64_("t6", src, src);
    _add_int64_("a0", src, src);

    _add_int64_("a1", src, src); _add_int64_("a2", src, src);
    _add_int64_("a3", src, src); _add_int64_("a4", src, src);
    _add_int64_("a5", src, src); _add_int64_("a6", src, src);
    _add_int64_("a7", src, src); _add_int64_("t0", src, src);
    _add_int64_("t1", src, src); _add_int64_("t2", src, src);
    _add_int64_("t3", src, src); _add_int64_("t4", src, src);
    _add_int64_("t5", src, src); _add_int64_("t6", src, src);
    _add_int64_("a0", src, src);
  }
  return 30;
}

// sub (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_sub_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  for (long i = 0; i < iterations; ++i) {
    _sub_int64_("a1", src, src); _sub_int64_("a2", src, src);
    _sub_int64_("a3", src, src); _sub_int64_("a4", src, src);
    _sub_int64_("a5", src, src); _sub_int64_("a6", src, src);
    _sub_int64_("a7", src, src); _sub_int64_("t0", src, src);
    _sub_int64_("t1", src, src); _sub_int64_("t2", src, src);
    _sub_int64_("t3", src, src); _sub_int64_("t4", src, src);
    _sub_int64_("t5", src, src); _sub_int64_("t6", src, src);
    _sub_int64_("a0", src, src);

    _sub_int64_("a1", src, src); _sub_int64_("a2", src, src);
    _sub_int64_("a3", src, src); _sub_int64_("a4", src, src);
    _sub_int64_("a5", src, src); _sub_int64_("a6", src, src);
    _sub_int64_("a7", src, src); _sub_int64_("t0", src, src);
    _sub_int64_("t1", src, src); _sub_int64_("t2", src, src);
    _sub_int64_("t3", src, src); _sub_int64_("t4", src, src);
    _sub_int64_("t5", src, src); _sub_int64_("t6", src, src);
    _sub_int64_("a0", src, src);

  }
  return 30;
}

// and (INT32)
static long peak_and_int32(long iterations) {
  register uint32_t src = 0x0F0F0F0Fu;

  register uint32_t dest1  = 0x7FFFFFFFu;
  register uint32_t dest2  = 0x2AAAAAAAu;
  register uint32_t dest3  = 0x55555555u;
  register uint32_t dest4  = 0x12345678u;
  register uint32_t dest5  = 0x07654321u;
  register uint32_t dest6  = 0x0F0F0F0Fu;
  register uint32_t dest7  = 0x70F0F0F0u;
  register uint32_t dest8  = 0x4CCCCCCCu;
  register uint32_t dest9  = 0x33333333u;
  register uint32_t dest10 = 0x2AAAAAAAu;
  register uint32_t dest11 = 0x13579BDFu;
  register uint32_t dest12 = 0x7EDCBA98u;
  register uint32_t dest13 = 0x4AFEBABEu;
  register uint32_t dest14 = 0x0u;
  register uint32_t dest15 = 0x7FFFFFFFu;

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
  register uint32_t dest1  = 0x7FFFFFFFu;
  register uint32_t dest2  = 0x2AAAAAAAu;
  register uint32_t dest3  = 0x55555555u;
  register uint32_t dest4  = 0x12345678u;
  register uint32_t dest5  = 0x07654321u;
  register uint32_t dest6  = 0x0F0F0F0Fu;
  register uint32_t dest7  = 0x70F0F0F0u;
  register uint32_t dest8  = 0x4CCCCCCCu;
  register uint32_t dest9  = 0x33333333u;
  register uint32_t dest10 = 0x2AAAAAAAu;
  register uint32_t dest11 = 0x13579BDFu;
  register uint32_t dest12 = 0x7EDCBA98u;
  register uint32_t dest13 = 0x4AFEBABEu;
  register uint32_t dest14 = 0x0u;
  register uint32_t dest15 = 0x7FFFFFFFu;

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

  for (long i = 0; i < iterations; ++i) {
    _div_int32_("a1", src, src); _div_int32_("a2", src, src);
    _div_int32_("a3", src, src); _div_int32_("a4", src, src);
    _div_int32_("a5", src, src); _div_int32_("a6", src, src);
    _div_int32_("a7", src, src); _div_int32_("t0", src, src);
    _div_int32_("t1", src, src); _div_int32_("t2", src, src);
    _div_int32_("t3", src, src); _div_int32_("t4", src, src);
    _div_int32_("t5", src, src); _div_int32_("t6", src, src);
    _div_int32_("a0", src, src);

    _div_int32_("a1", src, src); _div_int32_("a2", src, src);
    _div_int32_("a3", src, src); _div_int32_("a4", src, src);
    _div_int32_("a5", src, src); _div_int32_("a6", src, src);
    _div_int32_("a7", src, src); _div_int32_("t0", src, src);
    _div_int32_("t1", src, src); _div_int32_("t2", src, src);
    _div_int32_("t3", src, src); _div_int32_("t4", src, src);
    _div_int32_("t5", src, src); _div_int32_("t6", src, src);
    _div_int32_("a0", src, src);
  }
  return 30;
}

// div (INT64)
static long peak_div_int64(long iterations) {
  register int64_t src = 5;

  for (long i = 0; i < iterations; ++i) {
    _div_int64_("a1", src, src); _div_int64_("a2", src, src);
    _div_int64_("a3", src, src); _div_int64_("a4", src, src);
    _div_int64_("a5", src, src); _div_int64_("a6", src, src);
    _div_int64_("a7", src, src); _div_int64_("t0", src, src);
    _div_int64_("t1", src, src); _div_int64_("t2", src, src);
    _div_int64_("t3", src, src); _div_int64_("t4", src, src);
    _div_int64_("t5", src, src); _div_int64_("t6", src, src);
    _div_int64_("a0", src, src);

    _div_int64_("a1", src, src); _div_int64_("a2", src, src);
    _div_int64_("a3", src, src); _div_int64_("a4", src, src);
    _div_int64_("a5", src, src); _div_int64_("a6", src, src);
    _div_int64_("a7", src, src); _div_int64_("t0", src, src);
    _div_int64_("t1", src, src); _div_int64_("t2", src, src);
    _div_int64_("t3", src, src); _div_int64_("t4", src, src);
    _div_int64_("t5", src, src); _div_int64_("t6", src, src);
    _div_int64_("a0", src, src);
  }
  return 30;
}

#endif // __PEAK_FUS_INT_H
