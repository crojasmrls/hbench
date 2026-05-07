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
  for (long i = 0; i < iterations; ++i) {
    _slli_int32_("a1", "a0", 1);  _slli_int32_("a2", "a1", 3);
    _slli_int32_("a3", "a2", 5);  _slli_int32_("a4", "a3", 7);
    _slli_int32_("a5", "a4", 9);  _slli_int32_("a6", "a5", 2);
    _slli_int32_("a7", "a6", 3);  _slli_int32_("t0", "a7", 4);
    _slli_int32_("t1", "t0", 5);  _slli_int32_("t2", "t1", 6);
    _slli_int32_("t3", "t2", 7);  _slli_int32_("t4", "t3", 8);
    _slli_int32_("t5", "t4", 9);  _slli_int32_("t6", "t5", 10);
    _slli_int32_("a0", "t6", 11);

    _slli_int32_("a1", "a0", 1);  _slli_int32_("a2", "a1", 3);
    _slli_int32_("a3", "a2", 5);  _slli_int32_("a4", "a3", 7);
    _slli_int32_("a5", "a4", 9);  _slli_int32_("a6", "a5", 2);
    _slli_int32_("a7", "a6", 3);  _slli_int32_("t0", "a7", 4);
    _slli_int32_("t1", "t0", 5);  _slli_int32_("t2", "t1", 6);
    _slli_int32_("t3", "t2", 7);  _slli_int32_("t4", "t3", 8);
    _slli_int32_("t5", "t4", 9);  _slli_int32_("t6", "t5", 10);
    _slli_int32_("a0", "t6", 11);
  }
  return 30;
}

// slli (INT64)
static long lat_slli_int64(long iterations) {
  for (long i = 0; i < iterations; ++i) {
    _slli_int64_("a1", "a0", 1);  _slli_int64_("a2", "a1", 3);
    _slli_int64_("a3", "a2", 5);  _slli_int64_("a4", "a3", 7);
    _slli_int64_("a5", "a4", 9);  _slli_int64_("a6", "a5", 2);
    _slli_int64_("a7", "a6", 3);  _slli_int64_("t0", "a7", 4);
    _slli_int64_("t1", "t0", 5);  _slli_int64_("t2", "t1", 6);
    _slli_int64_("t3", "t2", 7);  _slli_int64_("t4", "t3", 8);
    _slli_int64_("t5", "t4", 9);  _slli_int64_("t6", "t5", 10);
    _slli_int64_("a0", "t6", 11);

    _slli_int64_("a1", "a0", 1);  _slli_int64_("a2", "a1", 3);
    _slli_int64_("a3", "a2", 5);  _slli_int64_("a4", "a3", 7);
    _slli_int64_("a5", "a4", 9);  _slli_int64_("a6", "a5", 2);
    _slli_int64_("a7", "a6", 3);  _slli_int64_("t0", "a7", 4);
    _slli_int64_("t1", "t0", 5);  _slli_int64_("t2", "t1", 6);
    _slli_int64_("t3", "t2", 7);  _slli_int64_("t4", "t3", 8);
    _slli_int64_("t5", "t4", 9);  _slli_int64_("t6", "t5", 10);
    _slli_int64_("a0", "t6", 11);
  }
  return 30;
}

// macc (INT32)
static long lat_macc_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _macc_int32_("a1", "a0", src); _macc_int32_("a2", "a1", src);
    _macc_int32_("a3", "a2", src); _macc_int32_("a4", "a3", src);
    _macc_int32_("a5", "a4", src); _macc_int32_("a6", "a5", src);
    _macc_int32_("a7", "a6", src); _macc_int32_("t0", "a7", src);
    _macc_int32_("t1", "t0", src); _macc_int32_("t2", "t1", src);
    _macc_int32_("t3", "t2", src); _macc_int32_("t4", "t3", src);
    _macc_int32_("t5", "t4", src); _macc_int32_("t6", "t5", src);
    _macc_int32_("a0", "t6", src);

    _macc_int32_("a1", "a0", src); _macc_int32_("a2", "a1", src);
    _macc_int32_("a3", "a2", src); _macc_int32_("a4", "a3", src);
    _macc_int32_("a5", "a4", src); _macc_int32_("a6", "a5", src);
    _macc_int32_("a7", "a6", src); _macc_int32_("t0", "a7", src);
    _macc_int32_("t1", "t0", src); _macc_int32_("t2", "t1", src);
    _macc_int32_("t3", "t2", src); _macc_int32_("t4", "t3", src);
    _macc_int32_("t5", "t4", src); _macc_int32_("t6", "t5", src);
    _macc_int32_("a0", "t6", src);
  }
  return 30;
}

// macc (INT64)
static long lat_macc_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _macc_int64_("a1", "a0", src); _macc_int64_("a2", "a1", src);
    _macc_int64_("a3", "a2", src); _macc_int64_("a4", "a3", src);
    _macc_int64_("a5", "a4", src); _macc_int64_("a6", "a5", src);
    _macc_int64_("a7", "a6", src); _macc_int64_("t0", "a7", src);
    _macc_int64_("t1", "t0", src); _macc_int64_("t2", "t1", src);
    _macc_int64_("t3", "t2", src); _macc_int64_("t4", "t3", src);
    _macc_int64_("t5", "t4", src); _macc_int64_("t6", "t5", src);
    _macc_int64_("a0", "t6", src);

    _macc_int64_("a1", "a0", src); _macc_int64_("a2", "a1", src);
    _macc_int64_("a3", "a2", src); _macc_int64_("a4", "a3", src);
    _macc_int64_("a5", "a4", src); _macc_int64_("a6", "a5", src);
    _macc_int64_("a7", "a6", src); _macc_int64_("t0", "a7", src);
    _macc_int64_("t1", "t0", src); _macc_int64_("t2", "t1", src);
    _macc_int64_("t3", "t2", src); _macc_int64_("t4", "t3", src);
    _macc_int64_("t5", "t4", src); _macc_int64_("t6", "t5", src);
    _macc_int64_("a0", "t6", src);
  }
  return 30;
}

// add (INT32)
static long lat_add_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _add_int32_("a1", "a0", src); _add_int32_("a2", "a1", src);
    _add_int32_("a3", "a2", src); _add_int32_("a4", "a3", src);
    _add_int32_("a5", "a4", src); _add_int32_("a6", "a5", src);
    _add_int32_("a7", "a6", src); _add_int32_("t0", "a7", src);
    _add_int32_("t1", "t0", src); _add_int32_("t2", "t1", src);
    _add_int32_("t3", "t2", src); _add_int32_("t4", "t3", src);
    _add_int32_("t5", "t4", src); _add_int32_("t6", "t5", src);
    _add_int32_("a0", "t6", src);

    _add_int32_("a1", "a0", src); _add_int32_("a2", "a1", src);
    _add_int32_("a3", "a2", src); _add_int32_("a4", "a3", src);
    _add_int32_("a5", "a4", src); _add_int32_("a6", "a5", src);
    _add_int32_("a7", "a6", src); _add_int32_("t0", "a7", src);
    _add_int32_("t1", "t0", src); _add_int32_("t2", "t1", src);
    _add_int32_("t3", "t2", src); _add_int32_("t4", "t3", src);
    _add_int32_("t5", "t4", src); _add_int32_("t6", "t5", src);
    _add_int32_("a0", "t6", src);
  }
  return 30;
}

// sub (INT32)
static long lat_sub_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _sub_int32_("a1", "a0", src); _sub_int32_("a2", "a1", src);
    _sub_int32_("a3", "a2", src); _sub_int32_("a4", "a3", src);
    _sub_int32_("a5", "a4", src); _sub_int32_("a6", "a5", src);
    _sub_int32_("a7", "a6", src); _sub_int32_("t0", "a7", src);
    _sub_int32_("t1", "t0", src); _sub_int32_("t2", "t1", src);
    _sub_int32_("t3", "t2", src); _sub_int32_("t4", "t3", src);
    _sub_int32_("t5", "t4", src); _sub_int32_("t6", "t5", src);
    _sub_int32_("a0", "t6", src);

    _sub_int32_("a1", "a0", src); _sub_int32_("a2", "a1", src);
    _sub_int32_("a3", "a2", src); _sub_int32_("a4", "a3", src);
    _sub_int32_("a5", "a4", src); _sub_int32_("a6", "a5", src);
    _sub_int32_("a7", "a6", src); _sub_int32_("t0", "a7", src);
    _sub_int32_("t1", "t0", src); _sub_int32_("t2", "t1", src);
    _sub_int32_("t3", "t2", src); _sub_int32_("t4", "t3", src);
    _sub_int32_("t5", "t4", src); _sub_int32_("t6", "t5", src);
    _sub_int32_("a0", "t6", src);
  }
  return 30;
}

// mul (INT32)
static long lat_mul_int32(long iterations) {
  register uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _mul_int32_("a1", "a0", src); _mul_int32_("a2", "a1", src);
    _mul_int32_("a3", "a2", src); _mul_int32_("a4", "a3", src);
    _mul_int32_("a5", "a4", src); _mul_int32_("a6", "a5", src);
    _mul_int32_("a7", "a6", src); _mul_int32_("t0", "a7", src);
    _mul_int32_("t1", "t0", src); _mul_int32_("t2", "t1", src);
    _mul_int32_("t3", "t2", src); _mul_int32_("t4", "t3", src);
    _mul_int32_("t5", "t4", src); _mul_int32_("t6", "t5", src);
    _mul_int32_("a0", "t6", src);

    _mul_int32_("a1", "a0", src); _mul_int32_("a2", "a1", src);
    _mul_int32_("a3", "a2", src); _mul_int32_("a4", "a3", src);
    _mul_int32_("a5", "a4", src); _mul_int32_("a6", "a5", src);
    _mul_int32_("a7", "a6", src); _mul_int32_("t0", "a7", src);
    _mul_int32_("t1", "t0", src); _mul_int32_("t2", "t1", src);
    _mul_int32_("t3", "t2", src); _mul_int32_("t4", "t3", src);
    _mul_int32_("t5", "t4", src); _mul_int32_("t6", "t5", src);
    _mul_int32_("a0", "t6", src);
  }
  return 30;
}

// max (INT32)
static long lat_max_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _max_int32_("a1", "a0"); _max_int32_("a2", "a1");
    _max_int32_("a3", "a2"); _max_int32_("a4", "a3");
    _max_int32_("a5", "a4"); _max_int32_("a6", "a5");
    _max_int32_("a7", "a6"); _max_int32_("t0", "a7");
    _max_int32_("t1", "t0"); _max_int32_("t2", "t1");
    _max_int32_("t3", "t2"); _max_int32_("t4", "t3");
    _max_int32_("t5", "t4"); _max_int32_("t6", "t5");
    _max_int32_("a0", "t6");

    _max_int32_("a1", "a0"); _max_int32_("a2", "a1");
    _max_int32_("a3", "a2"); _max_int32_("a4", "a3");
    _max_int32_("a5", "a4"); _max_int32_("a6", "a5");
    _max_int32_("a7", "a6"); _max_int32_("t0", "a7");
    _max_int32_("t1", "t0"); _max_int32_("t2", "t1");
    _max_int32_("t3", "t2"); _max_int32_("t4", "t3");
    _max_int32_("t5", "t4"); _max_int32_("t6", "t5");
    _max_int32_("a0", "t6");
  }
  return 30;
}

// redosum (INT32)
static long lat_redosum_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _redosum_int32_("a1", "a0"); _redosum_int32_("a2", "a1");
    _redosum_int32_("a3", "a2"); _redosum_int32_("a4", "a3");
    _redosum_int32_("a5", "a4"); _redosum_int32_("a6", "a5");
    _redosum_int32_("a7", "a6"); _redosum_int32_("t0", "a7");
    _redosum_int32_("t1", "t0"); _redosum_int32_("t2", "t1");
    _redosum_int32_("t3", "t2"); _redosum_int32_("t4", "t3");
    _redosum_int32_("t5", "t4"); _redosum_int32_("t6", "t5");
    _redosum_int32_("a0", "t6");

    _redosum_int32_("a1", "a0"); _redosum_int32_("a2", "a1");
    _redosum_int32_("a3", "a2"); _redosum_int32_("a4", "a3");
    _redosum_int32_("a5", "a4"); _redosum_int32_("a6", "a5");
    _redosum_int32_("a7", "a6"); _redosum_int32_("t0", "a7");
    _redosum_int32_("t1", "t0"); _redosum_int32_("t2", "t1");
    _redosum_int32_("t3", "t2"); _redosum_int32_("t4", "t3");
    _redosum_int32_("t5", "t4"); _redosum_int32_("t6", "t5");
    _redosum_int32_("a0", "t6");
  }
  return 30;
}

// add (INT64)
static long lat_add_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _add_int64_("a1", "a0", src); _add_int64_("a2", "a1", src);
    _add_int64_("a3", "a2", src); _add_int64_("a4", "a3", src);
    _add_int64_("a5", "a4", src); _add_int64_("a6", "a5", src);
    _add_int64_("a7", "a6", src); _add_int64_("t0", "a7", src);
    _add_int64_("t1", "t0", src); _add_int64_("t2", "t1", src);
    _add_int64_("t3", "t2", src); _add_int64_("t4", "t3", src);
    _add_int64_("t5", "t4", src); _add_int64_("t6", "t5", src);
    _add_int64_("a0", "t6", src);

    _add_int64_("a1", "a0", src); _add_int64_("a2", "a1", src);
    _add_int64_("a3", "a2", src); _add_int64_("a4", "a3", src);
    _add_int64_("a5", "a4", src); _add_int64_("a6", "a5", src);
    _add_int64_("a7", "a6", src); _add_int64_("t0", "a7", src);
    _add_int64_("t1", "t0", src); _add_int64_("t2", "t1", src);
    _add_int64_("t3", "t2", src); _add_int64_("t4", "t3", src);
    _add_int64_("t5", "t4", src); _add_int64_("t6", "t5", src);
    _add_int64_("a0", "t6", src);
  }
  return 30;
}

// sub (INT64)
static long lat_sub_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _sub_int64_("a1", "a0", src); _sub_int64_("a2", "a1", src);
    _sub_int64_("a3", "a2", src); _sub_int64_("a4", "a3", src);
    _sub_int64_("a5", "a4", src); _sub_int64_("a6", "a5", src);
    _sub_int64_("a7", "a6", src); _sub_int64_("t0", "a7", src);
    _sub_int64_("t1", "t0", src); _sub_int64_("t2", "t1", src);
    _sub_int64_("t3", "t2", src); _sub_int64_("t4", "t3", src);
    _sub_int64_("t5", "t4", src); _sub_int64_("t6", "t5", src);
    _sub_int64_("a0", "t6", src);

    _sub_int64_("a1", "a0", src); _sub_int64_("a2", "a1", src);
    _sub_int64_("a3", "a2", src); _sub_int64_("a4", "a3", src);
    _sub_int64_("a5", "a4", src); _sub_int64_("a6", "a5", src);
    _sub_int64_("a7", "a6", src); _sub_int64_("t0", "a7", src);
    _sub_int64_("t1", "t0", src); _sub_int64_("t2", "t1", src);
    _sub_int64_("t3", "t2", src); _sub_int64_("t4", "t3", src);
    _sub_int64_("t5", "t4", src); _sub_int64_("t6", "t5", src);
    _sub_int64_("a0", "t6", src);
  }
  return 30;
}

// redosum (INT64)
static long lat_redosum_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _redosum_int64_("a1", "a0"); _redosum_int64_("a2", "a1");
    _redosum_int64_("a3", "a2"); _redosum_int64_("a4", "a3");
    _redosum_int64_("a5", "a4"); _redosum_int64_("a6", "a5");
    _redosum_int64_("a7", "a6"); _redosum_int64_("t0", "a7");
    _redosum_int64_("t1", "t0"); _redosum_int64_("t2", "t1");
    _redosum_int64_("t3", "t2"); _redosum_int64_("t4", "t3");
    _redosum_int64_("t5", "t4"); _redosum_int64_("t6", "t5");
    _redosum_int64_("a0", "t6");

    _redosum_int64_("a1", "a0"); _redosum_int64_("a2", "a1");
    _redosum_int64_("a3", "a2"); _redosum_int64_("a4", "a3");
    _redosum_int64_("a5", "a4"); _redosum_int64_("a6", "a5");
    _redosum_int64_("a7", "a6"); _redosum_int64_("t0", "a7");
    _redosum_int64_("t1", "t0"); _redosum_int64_("t2", "t1");
    _redosum_int64_("t3", "t2"); _redosum_int64_("t4", "t3");
    _redosum_int64_("t5", "t4"); _redosum_int64_("t6", "t5");
    _redosum_int64_("a0", "t6");
  }
  return 30;
}

// mul (INT64)
static long lat_mul_int64(long iterations) {
  register uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _mul_int64_("a1", "a0", src); _mul_int64_("a2", "a1", src);
    _mul_int64_("a3", "a2", src); _mul_int64_("a4", "a3", src);
    _mul_int64_("a5", "a4", src); _mul_int64_("a6", "a5", src);
    _mul_int64_("a7", "a6", src); _mul_int64_("t0", "a7", src);
    _mul_int64_("t1", "t0", src); _mul_int64_("t2", "t1", src);
    _mul_int64_("t3", "t2", src); _mul_int64_("t4", "t3", src);
    _mul_int64_("t5", "t4", src); _mul_int64_("t6", "t5", src);
    _mul_int64_("a0", "t6", src);

    _mul_int64_("a1", "a0", src); _mul_int64_("a2", "a1", src);
    _mul_int64_("a3", "a2", src); _mul_int64_("a4", "a3", src);
    _mul_int64_("a5", "a4", src); _mul_int64_("a6", "a5", src);
    _mul_int64_("a7", "a6", src); _mul_int64_("t0", "a7", src);
    _mul_int64_("t1", "t0", src); _mul_int64_("t2", "t1", src);
    _mul_int64_("t3", "t2", src); _mul_int64_("t4", "t3", src);
    _mul_int64_("t5", "t4", src); _mul_int64_("t6", "t5", src);
    _mul_int64_("a0", "t6", src);
  }
  return 30;
}

// max (INT64)
static long lat_max_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _max_int64_("a1", "a0"); _max_int64_("a2", "a1");
    _max_int64_("a3", "a2"); _max_int64_("a4", "a3");
    _max_int64_("a5", "a4"); _max_int64_("a6", "a5");
    _max_int64_("a7", "a6"); _max_int64_("t0", "a7");
    _max_int64_("t1", "t0"); _max_int64_("t2", "t1");
    _max_int64_("t3", "t2"); _max_int64_("t4", "t3");
    _max_int64_("t5", "t4"); _max_int64_("t6", "t5");
    _max_int64_("a0", "t6");

    _max_int64_("a1", "a0"); _max_int64_("a2", "a1");
    _max_int64_("a3", "a2"); _max_int64_("a4", "a3");
    _max_int64_("a5", "a4"); _max_int64_("a6", "a5");
    _max_int64_("a7", "a6"); _max_int64_("t0", "a7");
    _max_int64_("t1", "t0"); _max_int64_("t2", "t1");
    _max_int64_("t3", "t2"); _max_int64_("t4", "t3");
    _max_int64_("t5", "t4"); _max_int64_("t6", "t5");
    _max_int64_("a0", "t6");
  }
  return 30;
}

// and (INT32)
static long lat_and_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _and_int32_("a1", "a0"); _and_int32_("a2", "a1");
    _and_int32_("a3", "a2"); _and_int32_("a4", "a3");
    _and_int32_("a5", "a4"); _and_int32_("a6", "a5");
    _and_int32_("a7", "a6"); _and_int32_("t0", "a7");
    _and_int32_("t1", "t0"); _and_int32_("t2", "t1");
    _and_int32_("t3", "t2"); _and_int32_("t4", "t3");
    _and_int32_("t5", "t4"); _and_int32_("t6", "t5");
    _and_int32_("a0", "t6");

    _and_int32_("a1", "a0"); _and_int32_("a2", "a1");
    _and_int32_("a3", "a2"); _and_int32_("a4", "a3");
    _and_int32_("a5", "a4"); _and_int32_("a6", "a5");
    _and_int32_("a7", "a6"); _and_int32_("t0", "a7");
    _and_int32_("t1", "t0"); _and_int32_("t2", "t1");
    _and_int32_("t3", "t2"); _and_int32_("t4", "t3");
    _and_int32_("t5", "t4"); _and_int32_("t6", "t5");
    _and_int32_("a0", "t6");
  }
  return 30;
}

// and (INT64)
static long lat_and_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _and_int64_("a1", "a0"); _and_int64_("a2", "a1");
    _and_int64_("a3", "a2"); _and_int64_("a4", "a3");
    _and_int64_("a5", "a4"); _and_int64_("a6", "a5");
    _and_int64_("a7", "a6"); _and_int64_("t0", "a7");
    _and_int64_("t1", "t0"); _and_int64_("t2", "t1");
    _and_int64_("t3", "t2"); _and_int64_("t4", "t3");
    _and_int64_("t5", "t4"); _and_int64_("t6", "t5");
    _and_int64_("a0", "t6");

    _and_int64_("a1", "a0"); _and_int64_("a2", "a1");
    _and_int64_("a3", "a2"); _and_int64_("a4", "a3");
    _and_int64_("a5", "a4"); _and_int64_("a6", "a5");
    _and_int64_("a7", "a6"); _and_int64_("t0", "a7");
    _and_int64_("t1", "t0"); _and_int64_("t2", "t1");
    _and_int64_("t3", "t2"); _and_int64_("t4", "t3");
    _and_int64_("t5", "t4"); _and_int64_("t6", "t5");
    _and_int64_("a0", "t6");
  }
  return 30;
}

// vsll (INT32)
static long lat_vsll_int32(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _vsll_int32_("a1", "a0"); _vsll_int32_("a2", "a1");
    _vsll_int32_("a3", "a2"); _vsll_int32_("a4", "a3");
    _vsll_int32_("a5", "a4"); _vsll_int32_("a6", "a5");
    _vsll_int32_("a7", "a6"); _vsll_int32_("t0", "a7");
    _vsll_int32_("t1", "t0"); _vsll_int32_("t2", "t1");
    _vsll_int32_("t3", "t2"); _vsll_int32_("t4", "t3");
    _vsll_int32_("t5", "t4"); _vsll_int32_("t6", "t5");
    _vsll_int32_("a0", "t6");

    _vsll_int32_("a1", "a0"); _vsll_int32_("a2", "a1");
    _vsll_int32_("a3", "a2"); _vsll_int32_("a4", "a3");
    _vsll_int32_("a5", "a4"); _vsll_int32_("a6", "a5");
    _vsll_int32_("a7", "a6"); _vsll_int32_("t0", "a7");
    _vsll_int32_("t1", "t0"); _vsll_int32_("t2", "t1");
    _vsll_int32_("t3", "t2"); _vsll_int32_("t4", "t3");
    _vsll_int32_("t5", "t4"); _vsll_int32_("t6", "t5");
    _vsll_int32_("a0", "t6");
  }
  return 30;
}

// vsll (INT64)
static long lat_vsll_int64(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _vsll_int64_("a1", "a0"); _vsll_int64_("a2", "a1");
    _vsll_int64_("a3", "a2"); _vsll_int64_("a4", "a3");
    _vsll_int64_("a5", "a4"); _vsll_int64_("a6", "a5");
    _vsll_int64_("a7", "a6"); _vsll_int64_("t0", "a7");
    _vsll_int64_("t1", "t0"); _vsll_int64_("t2", "t1");
    _vsll_int64_("t3", "t2"); _vsll_int64_("t4", "t3");
    _vsll_int64_("t5", "t4"); _vsll_int64_("t6", "t5");
    _vsll_int64_("a0", "t6");

    _vsll_int64_("a1", "a0"); _vsll_int64_("a2", "a1");
    _vsll_int64_("a3", "a2"); _vsll_int64_("a4", "a3");
    _vsll_int64_("a5", "a4"); _vsll_int64_("a6", "a5");
    _vsll_int64_("a7", "a6"); _vsll_int64_("t0", "a7");
    _vsll_int64_("t1", "t0"); _vsll_int64_("t2", "t1");
    _vsll_int64_("t3", "t2"); _vsll_int64_("t4", "t3");
    _vsll_int64_("t5", "t4"); _vsll_int64_("t6", "t5");
    _vsll_int64_("a0", "t6");
  }
  return 30;
}

// div (INT32)
static long lat_div_int32(long iterations) {
  register int32_t src = 3;

  for (long i = 0; i < iterations; ++i) {
    _div_int32_("a1", "a0", src); _div_int32_("a2", "a1", src);
    _div_int32_("a3", "a2", src); _div_int32_("a4", "a3", src);
    _div_int32_("a5", "a4", src); _div_int32_("a6", "a5", src);
    _div_int32_("a7", "a6", src); _div_int32_("t0", "a7", src);
    _div_int32_("t1", "t0", src); _div_int32_("t2", "t1", src);
    _div_int32_("t3", "t2", src); _div_int32_("t4", "t3", src);
    _div_int32_("t5", "t4", src); _div_int32_("t6", "t5", src);
    _div_int32_("a0", "t6", src);

    _div_int32_("a1", "a0", src); _div_int32_("a2", "a1", src);
    _div_int32_("a3", "a2", src); _div_int32_("a4", "a3", src);
    _div_int32_("a5", "a4", src); _div_int32_("a6", "a5", src);
    _div_int32_("a7", "a6", src); _div_int32_("t0", "a7", src);
    _div_int32_("t1", "t0", src); _div_int32_("t2", "t1", src);
    _div_int32_("t3", "t2", src); _div_int32_("t4", "t3", src);
    _div_int32_("t5", "t4", src); _div_int32_("t6", "t5", src);
    _div_int32_("a0", "t6", src);
  }
  return 30;
}

// div (INT64)
static long lat_div_int64(long iterations) {
  register int64_t src = 7;

  for (long i = 0; i < iterations; ++i) {
    _div_int64_("a1", "a0", src); _div_int64_("a2", "a1", src);
    _div_int64_("a3", "a2", src); _div_int64_("a4", "a3", src);
    _div_int64_("a5", "a4", src); _div_int64_("a6", "a5", src);
    _div_int64_("a7", "a6", src); _div_int64_("t0", "a7", src);
    _div_int64_("t1", "t0", src); _div_int64_("t2", "t1", src);
    _div_int64_("t3", "t2", src); _div_int64_("t4", "t3", src);
    _div_int64_("t5", "t4", src); _div_int64_("t6", "t5", src);
    _div_int64_("a0", "t6", src);

    _div_int64_("a1", "a0", src); _div_int64_("a2", "a1", src);
    _div_int64_("a3", "a2", src); _div_int64_("a4", "a3", src);
    _div_int64_("a5", "a4", src); _div_int64_("a6", "a5", src);
    _div_int64_("a7", "a6", src); _div_int64_("t0", "a7", src);
    _div_int64_("t1", "t0", src); _div_int64_("t2", "t1", src);
    _div_int64_("t3", "t2", src); _div_int64_("t4", "t3", src);
    _div_int64_("t5", "t4", src); _div_int64_("t6", "t5", src);
    _div_int64_("a0", "t6", src);
  }
  return 30;
}

#endif // __LAT_FUS_INT_H
