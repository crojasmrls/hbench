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
    _macc_int32_("a1", "a0", src); _macc_int32_("a2", "a0", src);
    _macc_int32_("a3", "a0", src); _macc_int32_("a4", "a0", src);
    _macc_int32_("a5", "a0", src); _macc_int32_("a6", "a0", src);
    _macc_int32_("a7", "a0", src); _macc_int32_("t0", "a0", src);
    _macc_int32_("t1", "a0", src); _macc_int32_("t2", "a0", src);
    _macc_int32_("t3", "a0", src); _macc_int32_("t4", "a0", src);
    _macc_int32_("t5", "a0", src); _macc_int32_("t6", "a0", src);
    _macc_int32_("t0", "a0", src);

    _macc_int32_("a1", "a0", src); _macc_int32_("a2", "a0", src);
    _macc_int32_("a3", "a0", src); _macc_int32_("a4", "a0", src);
    _macc_int32_("a5", "a0", src); _macc_int32_("a6", "a0", src);
    _macc_int32_("a7", "a0", src); _macc_int32_("t0", "a0", src);
    _macc_int32_("t1", "a0", src); _macc_int32_("t2", "a0", src);
    _macc_int32_("t3", "a0", src); _macc_int32_("t4", "a0", src);
    _macc_int32_("t5", "a0", src); _macc_int32_("t6", "a0", src);
    _macc_int32_("t0", "a0", src);
  }
  return 30;
}

// max (INT32)
static long peak_max_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _max_int32_("a1", "a0"); _max_int32_("a2", "a0");
    _max_int32_("a3", "a0"); _max_int32_("a4", "a0");
    _max_int32_("a5", "a0"); _max_int32_("a6", "a0");
    _max_int32_("a7", "a0"); _max_int32_("t0", "a0");
    _max_int32_("t1", "a0"); _max_int32_("t2", "a0");
    _max_int32_("t3", "a0"); _max_int32_("t4", "a0");
    _max_int32_("t5", "a0"); _max_int32_("t6", "a0");
    _max_int32_("t0", "a0");

    _max_int32_("a1", "a0"); _max_int32_("a2", "a0");
    _max_int32_("a3", "a0"); _max_int32_("a4", "a0");
    _max_int32_("a5", "a0"); _max_int32_("a6", "a0");
    _max_int32_("a7", "a0"); _max_int32_("t0", "a0");
    _max_int32_("t1", "a0"); _max_int32_("t2", "a0");
    _max_int32_("t3", "a0"); _max_int32_("t4", "a0");
    _max_int32_("t5", "a0"); _max_int32_("t6", "a0");
    _max_int32_("t0", "a0");
  }
  return 30;
}

// max (INT64)
static long peak_max_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _max_int64_("a1", "a0"); _max_int64_("a2", "a0");
    _max_int64_("a3", "a0"); _max_int64_("a4", "a0");
    _max_int64_("a5", "a0"); _max_int64_("a6", "a0");
    _max_int64_("a7", "a0"); _max_int64_("t0", "a0");
    _max_int64_("t1", "a0"); _max_int64_("t2", "a0");
    _max_int64_("t3", "a0"); _max_int64_("t4", "a0");
    _max_int64_("t5", "a0"); _max_int64_("t6", "a0");
    _max_int64_("t0", "a0");

    _max_int64_("a1", "a0"); _max_int64_("a2", "a0");
    _max_int64_("a3", "a0"); _max_int64_("a4", "a0");
    _max_int64_("a5", "a0"); _max_int64_("a6", "a0");
    _max_int64_("a7", "a0"); _max_int64_("t0", "a0");
    _max_int64_("t1", "a0"); _max_int64_("t2", "a0");
    _max_int64_("t3", "a0"); _max_int64_("t4", "a0");
    _max_int64_("t5", "a0"); _max_int64_("t6", "a0");
    _max_int64_("t0", "a0");
  }
  return 28;
}

// macc (INT64)
static long peak_macc_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _macc_int64_("a1", "a0", src); _macc_int64_("a2", "a0", src);
    _macc_int64_("a3", "a0", src); _macc_int64_("a4", "a0", src);
    _macc_int64_("a5", "a0", src); _macc_int64_("a6", "a0", src);
    _macc_int64_("a7", "a0", src); _macc_int64_("t0", "a0", src);
    _macc_int64_("t1", "a0", src); _macc_int64_("t2", "a0", src);
    _macc_int64_("t3", "a0", src); _macc_int64_("t4", "a0", src);
    _macc_int64_("t5", "a0", src); _macc_int64_("t6", "a0", src);
    _macc_int64_("t0", "a0", src);

    _macc_int64_("a1", "a0", src); _macc_int64_("a2", "a0", src);
    _macc_int64_("a3", "a0", src); _macc_int64_("a4", "a0", src);
    _macc_int64_("a5", "a0", src); _macc_int64_("a6", "a0", src);
    _macc_int64_("a7", "a0", src); _macc_int64_("t0", "a0", src);
    _macc_int64_("t1", "a0", src); _macc_int64_("t2", "a0", src);
    _macc_int64_("t3", "a0", src); _macc_int64_("t4", "a0", src);
    _macc_int64_("t5", "a0", src); _macc_int64_("t6", "a0", src);
    _macc_int64_("t0", "a0", src);
  }
  return 30;
}

// mul (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_mul_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  for (long i = 0; i < iterations; ++i) {
    _mul_int32_("a1", "a0", src); _mul_int32_("a2", "a0", src);
    _mul_int32_("a3", "a0", src); _mul_int32_("a4", "a0", src);
    _mul_int32_("a5", "a0", src); _mul_int32_("a6", "a0", src);
    _mul_int32_("a7", "a0", src); _mul_int32_("t0", "a0", src);
    _mul_int32_("t1", "a0", src); _mul_int32_("t2", "a0", src);
    _mul_int32_("t3", "a0", src); _mul_int32_("t4", "a0", src);
    _mul_int32_("t5", "a0", src); _mul_int32_("t6", "a0", src);
    _mul_int32_("t0", "a0", src);

    _mul_int32_("a1", "a0", src); _mul_int32_("a2", "a0", src);
    _mul_int32_("a3", "a0", src); _mul_int32_("a4", "a0", src);
    _mul_int32_("a5", "a0", src); _mul_int32_("a6", "a0", src);
    _mul_int32_("a7", "a0", src); _mul_int32_("t0", "a0", src);
    _mul_int32_("t1", "a0", src); _mul_int32_("t2", "a0", src);
    _mul_int32_("t3", "a0", src); _mul_int32_("t4", "a0", src);
    _mul_int32_("t5", "a0", src); _mul_int32_("t6", "a0", src);
    _mul_int32_("t0", "a0", src);
  }
  return 30;
}

// mul (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_mul_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  for (long i = 0; i < iterations; ++i) {
    _mul_int64_("a1", "a0", src); _mul_int64_("a2", "a0", src);
    _mul_int64_("a3", "a0", src); _mul_int64_("a4", "a0", src);
    _mul_int64_("a5", "a0", src); _mul_int64_("a6", "a0", src);
    _mul_int64_("a7", "a0", src); _mul_int64_("t0", "a0", src);
    _mul_int64_("t1", "a0", src); _mul_int64_("t2", "a0", src);
    _mul_int64_("t3", "a0", src); _mul_int64_("t4", "a0", src);
    _mul_int64_("t5", "a0", src); _mul_int64_("t6", "a0", src);
    _mul_int64_("t0", "a0", src);

    _mul_int64_("a1", "a0", src); _mul_int64_("a2", "a0", src);
    _mul_int64_("a3", "a0", src); _mul_int64_("a4", "a0", src);
    _mul_int64_("a5", "a0", src); _mul_int64_("a6", "a0", src);
    _mul_int64_("a7", "a0", src); _mul_int64_("t0", "a0", src);
    _mul_int64_("t1", "a0", src); _mul_int64_("t2", "a0", src);
    _mul_int64_("t3", "a0", src); _mul_int64_("t4", "a0", src);
    _mul_int64_("t5", "a0", src); _mul_int64_("t6", "a0", src);
    _mul_int64_("t0", "a0", src);
  }
  return 30;
}

// redosum (INT32)
static long peak_redosum_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _redosum_int32_("a1", "a0"); _redosum_int32_("a2", "a0");
    _redosum_int32_("a3", "a0"); _redosum_int32_("a4", "a0");
    _redosum_int32_("a5", "a0"); _redosum_int32_("a6", "a0");
    _redosum_int32_("a7", "a0"); _redosum_int32_("t0", "a0");
    _redosum_int32_("t1", "a0"); _redosum_int32_("t2", "a0");
    _redosum_int32_("t3", "a0"); _redosum_int32_("t4", "a0");
    _redosum_int32_("t5", "a0"); _redosum_int32_("t6", "a0");
    _redosum_int32_("t0", "a0");

    _redosum_int32_("a1", "a0"); _redosum_int32_("a2", "a0");
    _redosum_int32_("a3", "a0"); _redosum_int32_("a4", "a0");
    _redosum_int32_("a5", "a0"); _redosum_int32_("a6", "a0");
    _redosum_int32_("a7", "a0"); _redosum_int32_("t0", "a0");
    _redosum_int32_("t1", "a0"); _redosum_int32_("t2", "a0");
    _redosum_int32_("t3", "a0"); _redosum_int32_("t4", "a0");
    _redosum_int32_("t5", "a0"); _redosum_int32_("t6", "a0");
    _redosum_int32_("t0", "a0");
  }
  return 30;
}

// redosum (INT64)
static long peak_redosum_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _redosum_int64_("a1", "a0"); _redosum_int64_("a2", "a0");
    _redosum_int64_("a3", "a0"); _redosum_int64_("a4", "a0");
    _redosum_int64_("a5", "a0"); _redosum_int64_("a6", "a0");
    _redosum_int64_("a7", "a0"); _redosum_int64_("t0", "a0");
    _redosum_int64_("t1", "a0"); _redosum_int64_("t2", "a0");
    _redosum_int64_("t3", "a0"); _redosum_int64_("t4", "a0");
    _redosum_int64_("t5", "a0"); _redosum_int64_("t6", "a0");
    _redosum_int64_("t0", "a0");

    _redosum_int64_("a1", "a0"); _redosum_int64_("a2", "a0");
    _redosum_int64_("a3", "a0"); _redosum_int64_("a4", "a0");
    _redosum_int64_("a5", "a0"); _redosum_int64_("a6", "a0");
    _redosum_int64_("a7", "a0"); _redosum_int64_("t0", "a0");
    _redosum_int64_("t1", "a0"); _redosum_int64_("t2", "a0");
    _redosum_int64_("t3", "a0"); _redosum_int64_("t4", "a0");
    _redosum_int64_("t5", "a0"); _redosum_int64_("t6", "a0");
    _redosum_int64_("t0", "a0");
  }
  return 30;
}

// add (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_add_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  for (long i = 0; i < iterations; ++i) {
    _add_int32_("a1", "a0", src); _add_int32_("a2", "a0", src);
    _add_int32_("a3", "a0", src); _add_int32_("a4", "a0", src);
    _add_int32_("a5", "a0", src); _add_int32_("a6", "a0", src);
    _add_int32_("a7", "a0", src); _add_int32_("t0", "a0", src);
    _add_int32_("t1", "a0", src); _add_int32_("t2", "a0", src);
    _add_int32_("t3", "a0", src); _add_int32_("t4", "a0", src);
    _add_int32_("t5", "a0", src); _add_int32_("t6", "a0", src);
    _add_int32_("t0", "a0", src);

    _add_int32_("a1", "a0", src); _add_int32_("a2", "a0", src);
    _add_int32_("a3", "a0", src); _add_int32_("a4", "a0", src);
    _add_int32_("a5", "a0", src); _add_int32_("a6", "a0", src);
    _add_int32_("a7", "a0", src); _add_int32_("t0", "a0", src);
    _add_int32_("t1", "a0", src); _add_int32_("t2", "a0", src);
    _add_int32_("t3", "a0", src); _add_int32_("t4", "a0", src);
    _add_int32_("t5", "a0", src); _add_int32_("t6", "a0", src);
    _add_int32_("t0", "a0", src);
  }
  return 30;
}

// sub (INT32)
/* Intel only has 14 scalar integer registers*/
static long peak_sub_int32(long iterations) {
  register uint32_t src = 0x11111111u;

  for (long i = 0; i < iterations; ++i) {
    _sub_int32_("a1", "a0", src); _sub_int32_("a2", "a0", src);
    _sub_int32_("a3", "a0", src); _sub_int32_("a4", "a0", src);
    _sub_int32_("a5", "a0", src); _sub_int32_("a6", "a0", src);
    _sub_int32_("a7", "a0", src); _sub_int32_("t0", "a0", src);
    _sub_int32_("t1", "a0", src); _sub_int32_("t2", "a0", src);
    _sub_int32_("t3", "a0", src); _sub_int32_("t4", "a0", src);
    _sub_int32_("t5", "a0", src); _sub_int32_("t6", "a0", src);
    _sub_int32_("t0", "a0", src);

    _sub_int32_("a1", "a0", src); _sub_int32_("a2", "a0", src);
    _sub_int32_("a3", "a0", src); _sub_int32_("a4", "a0", src);
    _sub_int32_("a5", "a0", src); _sub_int32_("a6", "a0", src);
    _sub_int32_("a7", "a0", src); _sub_int32_("t0", "a0", src);
    _sub_int32_("t1", "a0", src); _sub_int32_("t2", "a0", src);
    _sub_int32_("t3", "a0", src); _sub_int32_("t4", "a0", src);
    _sub_int32_("t5", "a0", src); _sub_int32_("t6", "a0", src);
    _sub_int32_("t0", "a0", src);
  }
  return 30;
}

// add (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_add_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  for (long i = 0; i < iterations; ++i) {
    _add_int64_("a1", "a0", src); _add_int64_("a2", "a0", src);
    _add_int64_("a3", "a0", src); _add_int64_("a4", "a0", src);
    _add_int64_("a5", "a0", src); _add_int64_("a6", "a0", src);
    _add_int64_("a7", "a0", src); _add_int64_("t0", "a0", src);
    _add_int64_("t1", "a0", src); _add_int64_("t2", "a0", src);
    _add_int64_("t3", "a0", src); _add_int64_("t4", "a0", src);
    _add_int64_("t5", "a0", src); _add_int64_("t6", "a0", src);
    _add_int64_("t0", "a0", src);

    _add_int64_("a1", "a0", src); _add_int64_("a2", "a0", src);
    _add_int64_("a3", "a0", src); _add_int64_("a4", "a0", src);
    _add_int64_("a5", "a0", src); _add_int64_("a6", "a0", src);
    _add_int64_("a7", "a0", src); _add_int64_("t0", "a0", src);
    _add_int64_("t1", "a0", src); _add_int64_("t2", "a0", src);
    _add_int64_("t3", "a0", src); _add_int64_("t4", "a0", src);
    _add_int64_("t5", "a0", src); _add_int64_("t6", "a0", src);
    _add_int64_("t0", "a0", src);
  }
  return 30;
}

// sub (INT64)
/*Intel only has 14 scalar integer registers*/
static long peak_sub_int64(long iterations) {
  register uint64_t src = 0x1111111111111111ULL;

  for (long i = 0; i < iterations; ++i) {
    _sub_int64_("a1", "a0", src); _sub_int64_("a2", "a0", src);
    _sub_int64_("a3", "a0", src); _sub_int64_("a4", "a0", src);
    _sub_int64_("a5", "a0", src); _sub_int64_("a6", "a0", src);
    _sub_int64_("a7", "a0", src); _sub_int64_("t0", "a0", src);
    _sub_int64_("t1", "a0", src); _sub_int64_("t2", "a0", src);
    _sub_int64_("t3", "a0", src); _sub_int64_("t4", "a0", src);
    _sub_int64_("t5", "a0", src); _sub_int64_("t6", "a0", src);
    _sub_int64_("t0", "a0", src);

    _sub_int64_("a1", "a0", src); _sub_int64_("a2", "a0", src);
    _sub_int64_("a3", "a0", src); _sub_int64_("a4", "a0", src);
    _sub_int64_("a5", "a0", src); _sub_int64_("a6", "a0", src);
    _sub_int64_("a7", "a0", src); _sub_int64_("t0", "a0", src);
    _sub_int64_("t1", "a0", src); _sub_int64_("t2", "a0", src);
    _sub_int64_("t3", "a0", src); _sub_int64_("t4", "a0", src);
    _sub_int64_("t5", "a0", src); _sub_int64_("t6", "a0", src);
    _sub_int64_("t0", "a0", src);
  }
  return 30;
}

// and (INT32)
static long peak_and_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _and_int32_("a1", "a0");  _and_int32_("a2", "a0");
    _and_int32_("a3", "a0");  _and_int32_("a4", "a0");
    _and_int32_("a5", "a0");  _and_int32_("a6", "a0");
    _and_int32_("a7", "a0");  _and_int32_("t0", "a0");
    _and_int32_("t1", "a0");  _and_int32_("t2", "a0");
    _and_int32_("t3", "a0");  _and_int32_("t4", "a0");
    _and_int32_("t5", "a0");  _and_int32_("t6", "a0");
    _and_int32_("t0", "a0");

    _and_int32_("a1", "a0");  _and_int32_("a2", "a0");
    _and_int32_("a3", "a0");  _and_int32_("a4", "a0");
    _and_int32_("a5", "a0");  _and_int32_("a6", "a0");
    _and_int32_("a7", "a0");  _and_int32_("t0", "a0");
    _and_int32_("t1", "a0");  _and_int32_("t2", "a0");
    _and_int32_("t3", "a0");  _and_int32_("t4", "a0");
    _and_int32_("t5", "a0");  _and_int32_("t6", "a0");
    _and_int32_("t0", "a0");
  }
  return 30;
}

// and (INT64)
static long peak_and_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _and_int64_("a1", "a0");  _and_int64_("a2", "a0");
    _and_int64_("a3", "a0");  _and_int64_("a4", "a0");
    _and_int64_("a5", "a0");  _and_int64_("a6", "a0");
    _and_int64_("a7", "a0");  _and_int64_("t0", "a0");
    _and_int64_("t1", "a0");  _and_int64_("t2", "a0");
    _and_int64_("t3", "a0");  _and_int64_("t4", "a0");
    _and_int64_("t5", "a0");  _and_int64_("t6", "a0");
    _and_int64_("t0", "a0");
 
    _and_int64_("a1", "a0");  _and_int64_("a2", "a0");
    _and_int64_("a3", "a0");  _and_int64_("a4", "a0");
    _and_int64_("a5", "a0");  _and_int64_("a6", "a0");
    _and_int64_("a7", "a0");  _and_int64_("t0", "a0");
    _and_int64_("t1", "a0");  _and_int64_("t2", "a0");
    _and_int64_("t3", "a0");  _and_int64_("t4", "a0");
    _and_int64_("t5", "a0");  _and_int64_("t6", "a0");
    _and_int64_("t0", "a0");
  }
  return 30;
}

// slli (INT32)
static long peak_slli_int32(long iterations) {
  for (long i = 0; i < iterations; ++i) {
    _slli_int32_("a1", "a0", 1);  _slli_int32_("a2", "a0", 3);
    _slli_int32_("a3", "a0", 5);  _slli_int32_("a4", "a0", 7);
    _slli_int32_("a5", "a0", 9);  _slli_int32_("a6", "a0", 2);
    _slli_int32_("a7", "a0", 3);  _slli_int32_("t0", "a0", 4);
    _slli_int32_("t1", "a0", 5);  _slli_int32_("t2", "a0", 6);
    _slli_int32_("t3", "a0", 7);  _slli_int32_("t4", "a0", 8);
    _slli_int32_("t5", "a0", 9);  _slli_int32_("t6", "a0", 10);
    _slli_int32_("t0", "a0", 11);
    
    _slli_int32_("a1", "a0", 1);  _slli_int32_("a2", "a0", 3);
    _slli_int32_("a3", "a0", 5);  _slli_int32_("a4", "a0", 7);
    _slli_int32_("a5", "a0", 9);  _slli_int32_("a6", "a0", 2);
    _slli_int32_("a7", "a0", 3);  _slli_int32_("t0", "a0", 4);
    _slli_int32_("t1", "a0", 5);  _slli_int32_("t2", "a0", 6);
    _slli_int32_("t3", "a0", 7);  _slli_int32_("t4", "a0", 8);
    _slli_int32_("t5", "a0", 9);  _slli_int32_("t6", "a0", 10);
    _slli_int32_("t0", "a0", 11);
  }
  return 30;
}

// slli (INT64)
static long peak_slli_int64(long iterations) {
  for (long i = 0; i < iterations; ++i) {
    _slli_int64_("a1", "a0", 1);  _slli_int64_("a2", "a0", 3);
    _slli_int64_("a3", "a0", 5);  _slli_int64_("a4", "a0", 7);
    _slli_int64_("a5", "a0", 9);  _slli_int64_("a6", "a0", 2);
    _slli_int64_("a7", "a0", 3);  _slli_int64_("t0", "a0", 4);
    _slli_int64_("t1", "a0", 5);  _slli_int64_("t2", "a0", 6);
    _slli_int64_("t3", "a0", 7);  _slli_int64_("t4", "a0", 8);
    _slli_int64_("t5", "a0", 9);  _slli_int64_("t6", "a0", 10);
    _slli_int64_("t0", "a0", 11);

    _slli_int64_("a1", "a0", 1);  _slli_int64_("a2", "a0", 3);
    _slli_int64_("a3", "a0", 5);  _slli_int64_("a4", "a0", 7);
    _slli_int64_("a5", "a0", 9);  _slli_int64_("a6", "a0", 2);
    _slli_int64_("a7", "a0", 3);  _slli_int64_("t0", "a0", 4);
    _slli_int64_("t1", "a0", 5);  _slli_int64_("t2", "a0", 6);
    _slli_int64_("t3", "a0", 7);  _slli_int64_("t4", "a0", 8);
    _slli_int64_("t5", "a0", 9);  _slli_int64_("t6", "a0", 10);
    _slli_int64_("t0", "a0", 11);
  }
  return 30;
}

// vsll (INT32)
static long peak_vsll_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _vsll_int32_("a1", "a0");  _vsll_int32_("a2", "a0");
    _vsll_int32_("a3", "a0");  _vsll_int32_("a4", "a0");
    _vsll_int32_("a5", "a0");  _vsll_int32_("a6", "a0");
    _vsll_int32_("a7", "a0");  _vsll_int32_("t0", "a0");
    _vsll_int32_("t1", "a0");  _vsll_int32_("t2", "a0");
    _vsll_int32_("t3", "a0");  _vsll_int32_("t4", "a0");
    _vsll_int32_("t5", "a0");  _vsll_int32_("t6", "a0");
    _vsll_int32_("t0", "a0");

    _vsll_int32_("a1", "a0");  _vsll_int32_("a2", "a0");
    _vsll_int32_("a3", "a0");  _vsll_int32_("a4", "a0");
    _vsll_int32_("a5", "a0");  _vsll_int32_("a6", "a0");
    _vsll_int32_("a7", "a0");  _vsll_int32_("t0", "a0");
    _vsll_int32_("t1", "a0");  _vsll_int32_("t2", "a0");
    _vsll_int32_("t3", "a0");  _vsll_int32_("t4", "a0");
    _vsll_int32_("t5", "a0");  _vsll_int32_("t6", "a0");
    _vsll_int32_("t0", "a0");
  }
  return 30;
}

// vsll (INT64)
static long peak_vsll_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _vsll_int64_("a1", "a0");  _vsll_int64_("a2", "a0");
    _vsll_int64_("a3", "a0");  _vsll_int64_("a4", "a0");
    _vsll_int64_("a5", "a0");  _vsll_int64_("a6", "a0");
    _vsll_int64_("a7", "a0");  _vsll_int64_("t0", "a0");
    _vsll_int64_("t1", "a0");  _vsll_int64_("t2", "a0");
    _vsll_int64_("t3", "a0");  _vsll_int64_("t4", "a0");
    _vsll_int64_("t5", "a0");  _vsll_int64_("t6", "a0");
    _vsll_int64_("t0", "a0");

    _vsll_int64_("a1", "a0");  _vsll_int64_("a2", "a0");
    _vsll_int64_("a3", "a0");  _vsll_int64_("a4", "a0");
    _vsll_int64_("a5", "a0");  _vsll_int64_("a6", "a0");
    _vsll_int64_("a7", "a0");  _vsll_int64_("t0", "a0");
    _vsll_int64_("t1", "a0");  _vsll_int64_("t2", "a0");
    _vsll_int64_("t3", "a0");  _vsll_int64_("t4", "a0");
    _vsll_int64_("t5", "a0");  _vsll_int64_("t6", "a0");
    _vsll_int64_("t0", "a0");
  }
  return 30;
}

// div (INT32)
static long peak_div_int32(long iterations) {
  register int32_t src = 3;

  for (long i = 0; i < iterations; ++i) {
    _div_int32_("a1", "a0", src); _div_int32_("a2", "a0", src);
    _div_int32_("a3", "a0", src); _div_int32_("a4", "a0", src);
    _div_int32_("a5", "a0", src); _div_int32_("a6", "a0", src);
    _div_int32_("a7", "a0", src); _div_int32_("t0", "a0", src);
    _div_int32_("t1", "a0", src); _div_int32_("t2", "a0", src);
    _div_int32_("t3", "a0", src); _div_int32_("t4", "a0", src);
    _div_int32_("t5", "a0", src); _div_int32_("t6", "a0", src);
    _div_int32_("t0", "a0", src);

    _div_int32_("a1", "a0", src); _div_int32_("a2", "a0", src);
    _div_int32_("a3", "a0", src); _div_int32_("a4", "a0", src);
    _div_int32_("a5", "a0", src); _div_int32_("a6", "a0", src);
    _div_int32_("a7", "a0", src); _div_int32_("t0", "a0", src);
    _div_int32_("t1", "a0", src); _div_int32_("t2", "a0", src);
    _div_int32_("t3", "a0", src); _div_int32_("t4", "a0", src);
    _div_int32_("t5", "a0", src); _div_int32_("t6", "a0", src);
    _div_int32_("t0", "a0", src);
  }
  return 30;
}

// div (INT64)
static long peak_div_int64(long iterations) {
  register int64_t src = 5;

  for (long i = 0; i < iterations; ++i) {
    _div_int64_("a1", "a0", src); _div_int64_("a2", "a0", src);
    _div_int64_("a3", "a0", src); _div_int64_("a4", "a0", src);
    _div_int64_("a5", "a0", src); _div_int64_("a6", "a0", src);
    _div_int64_("a7", "a0", src); _div_int64_("t0", "a0", src);
    _div_int64_("t1", "a0", src); _div_int64_("t2", "a0", src);
    _div_int64_("t3", "a0", src); _div_int64_("t4", "a0", src);
    _div_int64_("t5", "a0", src); _div_int64_("t6", "a0", src);
    _div_int64_("t0", "a0", src);

    _div_int64_("a1", "a0", src); _div_int64_("a2", "a0", src);
    _div_int64_("a3", "a0", src); _div_int64_("a4", "a0", src);
    _div_int64_("a5", "a0", src); _div_int64_("a6", "a0", src);
    _div_int64_("a7", "a0", src); _div_int64_("t0", "a0", src);
    _div_int64_("t1", "a0", src); _div_int64_("t2", "a0", src);
    _div_int64_("t3", "a0", src); _div_int64_("t4", "a0", src);
    _div_int64_("t5", "a0", src); _div_int64_("t6", "a0", src);
    _div_int64_("t0", "a0", src);
  }
  return 30;
}

#endif // __PEAK_FUS_INT_H
