#ifndef __LAT_FUS_FP_H
#define __LAT_FUS_FP_H

#ifdef __X86
#include "asm_x86_fp.h"
#include <immintrin.h>
#elif defined(__RISCV)
#include "asm_riscv_fp.h"
#include <stddef.h>
#ifdef USE_RVV
#include <riscv_vector.h>
#endif
#endif

#include <stdint.h>

#ifdef __PERF
#define ITERATIONS 100000000
#else
#define ITERATIONS 10000
#endif

// **********************************************************
// ***************** common implementation ******************

// macc (FP32)
static long lat_macc_single(long iterations) {
#ifdef __X86
  register __m128 src = _mm_set_ss(65456.0f);

  for (long i = 0; i < iterations; ++i) {
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src);

    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src); _macc_fp_single_(src, src, src);
    _macc_fp_single_(src, src, src);
  }

#else
  register float src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _macc_fp_single_("fa1", "fa0", src); _macc_fp_single_("fa2", "fa1", src);
    _macc_fp_single_("fa3", "fa2", src); _macc_fp_single_("fa4", "fa3", src);
    _macc_fp_single_("fa5", "fa4", src); _macc_fp_single_("fa6", "fa5", src);
    _macc_fp_single_("fa7", "fa6", src); _macc_fp_single_("ft0", "fa7", src);
    _macc_fp_single_("ft1", "ft0", src); _macc_fp_single_("ft2", "ft1", src);
    _macc_fp_single_("ft3", "ft2", src); _macc_fp_single_("ft4", "ft3", src);
    _macc_fp_single_("ft5", "ft4", src); _macc_fp_single_("ft6", "ft5", src);
    _macc_fp_single_("fa0", "ft6", src);

    _macc_fp_single_("fa1", "fa0", src); _macc_fp_single_("fa2", "fa1", src);
    _macc_fp_single_("fa3", "fa2", src); _macc_fp_single_("fa4", "fa3", src);
    _macc_fp_single_("fa5", "fa4", src); _macc_fp_single_("fa6", "fa5", src);
    _macc_fp_single_("fa7", "fa6", src); _macc_fp_single_("ft0", "fa7", src);
    _macc_fp_single_("ft1", "ft0", src); _macc_fp_single_("ft2", "ft1", src);
    _macc_fp_single_("ft3", "ft2", src); _macc_fp_single_("ft4", "ft3", src);
    _macc_fp_single_("ft5", "ft4", src); _macc_fp_single_("ft6", "ft5", src);
    _macc_fp_single_("fa0", "ft6", src);
  }

#endif

  return 30;
}

// macc (FP64)
static long lat_macc_double(long iterations) {
#ifdef __X86
  register __m128d src = _mm_set_sd(65456.0);

  for (long i = 0; i < iterations; ++i) {
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src);

    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src); _macc_fp_double_(src, src, src);
    _macc_fp_double_(src, src, src);
  }

#else
  register double src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _macc_fp_double_("fa1", "fa0", src); _macc_fp_double_("fa2", "fa1", src);
    _macc_fp_double_("fa3", "fa2", src); _macc_fp_double_("fa4", "fa3", src);
    _macc_fp_double_("fa5", "fa4", src); _macc_fp_double_("fa6", "fa5", src);
    _macc_fp_double_("fa7", "fa6", src); _macc_fp_double_("ft0", "fa7", src);
    _macc_fp_double_("ft1", "ft0", src); _macc_fp_double_("ft2", "ft1", src);
    _macc_fp_double_("ft3", "ft2", src); _macc_fp_double_("ft4", "ft3", src);
    _macc_fp_double_("ft5", "ft4", src); _macc_fp_double_("ft6", "ft5", src);
    _macc_fp_double_("fa0", "ft6", src);

    _macc_fp_double_("fa1", "fa0", src); _macc_fp_double_("fa2", "fa1", src);
    _macc_fp_double_("fa3", "fa2", src); _macc_fp_double_("fa4", "fa3", src);
    _macc_fp_double_("fa5", "fa4", src); _macc_fp_double_("fa6", "fa5", src);
    _macc_fp_double_("fa7", "fa6", src); _macc_fp_double_("ft0", "fa7", src);
    _macc_fp_double_("ft1", "ft0", src); _macc_fp_double_("ft2", "ft1", src);
    _macc_fp_double_("ft3", "ft2", src); _macc_fp_double_("ft4", "ft3", src);
    _macc_fp_double_("ft5", "ft4", src); _macc_fp_double_("ft6", "ft5", src);
    _macc_fp_double_("fa0", "ft6", src);
  }

#endif

  return 30;
}

// add (FP32)
static long lat_add_single(long iterations) {
#ifdef __X86
  register __m128 src = _mm_set_ss(65456.0f);

  for (long i = 0; i < iterations; ++i) {
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src);

    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src); _add_fp_single_(src, src, src);
    _add_fp_single_(src, src, src);
  }

#else
  register float src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _add_fp_single_("fa1", "fa0", src); _add_fp_single_("fa2", "fa1", src);
    _add_fp_single_("fa3", "fa2", src); _add_fp_single_("fa4", "fa3", src);
    _add_fp_single_("fa5", "fa4", src); _add_fp_single_("fa6", "fa5", src);
    _add_fp_single_("fa7", "fa6", src); _add_fp_single_("ft0", "fa7", src);
    _add_fp_single_("ft1", "ft0", src); _add_fp_single_("ft2", "ft1", src);
    _add_fp_single_("ft3", "ft2", src); _add_fp_single_("ft4", "ft3", src);
    _add_fp_single_("ft5", "ft4", src); _add_fp_single_("ft6", "ft5", src);
    _add_fp_single_("fa0", "ft6", src);

    _add_fp_single_("fa1", "fa0", src); _add_fp_single_("fa2", "fa1", src);
    _add_fp_single_("fa3", "fa2", src); _add_fp_single_("fa4", "fa3", src);
    _add_fp_single_("fa5", "fa4", src); _add_fp_single_("fa6", "fa5", src);
    _add_fp_single_("fa7", "fa6", src); _add_fp_single_("ft0", "fa7", src);
    _add_fp_single_("ft1", "ft0", src); _add_fp_single_("ft2", "ft1", src);
    _add_fp_single_("ft3", "ft2", src); _add_fp_single_("ft4", "ft3", src);
    _add_fp_single_("ft5", "ft4", src); _add_fp_single_("ft6", "ft5", src);
    _add_fp_single_("fa0", "ft6", src);
  }

#endif

  return 30;
}

// add (FP64)
static long lat_add_double(long iterations) {
#ifdef __X86
  register __m128d src = _mm_set_sd(65456.0);

  for (long i = 0; i < iterations; ++i) {
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src);

    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src); _add_fp_double_(src, src, src);
    _add_fp_double_(src, src, src);
  }

#else
  register double src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _add_fp_double_("fa1", "fa0", src); _add_fp_double_("fa2", "fa1", src);
    _add_fp_double_("fa3", "fa2", src); _add_fp_double_("fa4", "fa3", src);
    _add_fp_double_("fa5", "fa4", src); _add_fp_double_("fa6", "fa5", src);
    _add_fp_double_("fa7", "fa6", src); _add_fp_double_("ft0", "fa7", src);
    _add_fp_double_("ft1", "ft0", src); _add_fp_double_("ft2", "ft1", src);
    _add_fp_double_("ft3", "ft2", src); _add_fp_double_("ft4", "ft3", src);
    _add_fp_double_("ft5", "ft4", src); _add_fp_double_("ft6", "ft5", src);
    _add_fp_double_("fa0", "ft6", src);

    _add_fp_double_("fa1", "fa0", src); _add_fp_double_("fa2", "fa1", src);
    _add_fp_double_("fa3", "fa2", src); _add_fp_double_("fa4", "fa3", src);
    _add_fp_double_("fa5", "fa4", src); _add_fp_double_("fa6", "fa5", src);
    _add_fp_double_("fa7", "fa6", src); _add_fp_double_("ft0", "fa7", src);
    _add_fp_double_("ft1", "ft0", src); _add_fp_double_("ft2", "ft1", src);
    _add_fp_double_("ft3", "ft2", src); _add_fp_double_("ft4", "ft3", src);
    _add_fp_double_("ft5", "ft4", src); _add_fp_double_("ft6", "ft5", src);
    _add_fp_double_("fa0", "ft6", src);
  }

#endif

  return 30;
}

// sub (FP32)
static long lat_sub_single(long iterations) {
#ifdef __X86
  register __m128 src = _mm_set_ss(65456.0f);

  for (long i = 0; i < iterations; ++i) {
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src);

    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src); _sub_fp_single_(src, src, src);
    _sub_fp_single_(src, src, src);
  }
#else
  register float src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _sub_fp_single_("fa1", "fa0", src); _sub_fp_single_("fa2", "fa1", src);
    _sub_fp_single_("fa3", "fa2", src); _sub_fp_single_("fa4", "fa3", src);
    _sub_fp_single_("fa5", "fa4", src); _sub_fp_single_("fa6", "fa5", src);
    _sub_fp_single_("fa7", "fa6", src); _sub_fp_single_("ft0", "fa7", src);
    _sub_fp_single_("ft1", "ft0", src); _sub_fp_single_("ft2", "ft1", src);
    _sub_fp_single_("ft3", "ft2", src); _sub_fp_single_("ft4", "ft3", src);
    _sub_fp_single_("ft5", "ft4", src); _sub_fp_single_("ft6", "ft5", src);
    _sub_fp_single_("fa0", "ft6", src);

    _sub_fp_single_("fa1", "fa0", src); _sub_fp_single_("fa2", "fa1", src);
    _sub_fp_single_("fa3", "fa2", src); _sub_fp_single_("fa4", "fa3", src);
    _sub_fp_single_("fa5", "fa4", src); _sub_fp_single_("fa6", "fa5", src);
    _sub_fp_single_("fa7", "fa6", src); _sub_fp_single_("ft0", "fa7", src);
    _sub_fp_single_("ft1", "ft0", src); _sub_fp_single_("ft2", "ft1", src);
    _sub_fp_single_("ft3", "ft2", src); _sub_fp_single_("ft4", "ft3", src);
    _sub_fp_single_("ft5", "ft4", src); _sub_fp_single_("ft6", "ft5", src);
    _sub_fp_single_("fa0", "ft6", src);
  }
#endif

  return 30;
}

// sub (FP64)
static long lat_sub_double(long iterations) {
#ifdef __X86
  register __m128d src = _mm_set_sd(65456.0);

  for (long i = 0; i < iterations; ++i) {
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src);

    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src); _sub_fp_double_(src, src, src);
    _sub_fp_double_(src, src, src);
  }
#else
  register double src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _sub_fp_double_("fa1", "fa0", src); _sub_fp_double_("fa2", "fa1", src);
    _sub_fp_double_("fa3", "fa2", src); _sub_fp_double_("fa4", "fa3", src);
    _sub_fp_double_("fa5", "fa4", src); _sub_fp_double_("fa6", "fa5", src);
    _sub_fp_double_("fa7", "fa6", src); _sub_fp_double_("ft0", "fa7", src);
    _sub_fp_double_("ft1", "ft0", src); _sub_fp_double_("ft2", "ft1", src);
    _sub_fp_double_("ft3", "ft2", src); _sub_fp_double_("ft4", "ft3", src);
    _sub_fp_double_("ft5", "ft4", src); _sub_fp_double_("ft6", "ft5", src);
    _sub_fp_double_("fa0", "ft6", src);

    _sub_fp_double_("fa1", "fa0", src); _sub_fp_double_("fa2", "fa1", src);
    _sub_fp_double_("fa3", "fa2", src); _sub_fp_double_("fa4", "fa3", src);
    _sub_fp_double_("fa5", "fa4", src); _sub_fp_double_("fa6", "fa5", src);
    _sub_fp_double_("fa7", "fa6", src); _sub_fp_double_("ft0", "fa7", src);
    _sub_fp_double_("ft1", "ft0", src); _sub_fp_double_("ft2", "ft1", src);
    _sub_fp_double_("ft3", "ft2", src); _sub_fp_double_("ft4", "ft3", src);
    _sub_fp_double_("ft5", "ft4", src); _sub_fp_double_("ft6", "ft5", src);
    _sub_fp_double_("fa0", "ft6", src);
  }
#endif

  return 30;
}

// mul (FP32)
static long lat_mul_single(long iterations) {
  register float src = 65456;

#ifdef __X86
  for (long i = 0; i < iterations; ++i) {
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src);

    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src); _mul_fp_single_(src, src);
    _mul_fp_single_(src, src);
  }
#else
    for (long i = 0; i < iterations; ++i) {
    _mul_fp_single_("fa1", "fa0"); _mul_fp_single_("fa2", "fa1");
    _mul_fp_single_("fa3", "fa2"); _mul_fp_single_("fa4", "fa3");
    _mul_fp_single_("fa5", "fa4"); _mul_fp_single_("fa6", "fa5");
    _mul_fp_single_("fa7", "fa6"); _mul_fp_single_("ft0", "fa7");
    _mul_fp_single_("ft1", "ft0"); _mul_fp_single_("ft2", "ft1");
    _mul_fp_single_("ft3", "ft2"); _mul_fp_single_("ft4", "ft3");
    _mul_fp_single_("ft5", "ft4"); _mul_fp_single_("ft6", "ft5");
    _mul_fp_single_("fa0", "ft6");

    _mul_fp_single_("fa1", "fa0"); _mul_fp_single_("fa2", "fa1");
    _mul_fp_single_("fa3", "fa2"); _mul_fp_single_("fa4", "fa3");
    _mul_fp_single_("fa5", "fa4"); _mul_fp_single_("fa6", "fa5");
    _mul_fp_single_("fa7", "fa6"); _mul_fp_single_("ft0", "fa7");
    _mul_fp_single_("ft1", "ft0"); _mul_fp_single_("ft2", "ft1");
    _mul_fp_single_("ft3", "ft2"); _mul_fp_single_("ft4", "ft3");
    _mul_fp_single_("ft5", "ft4"); _mul_fp_single_("ft6", "ft5");
    _mul_fp_single_("fa0", "ft6");
  }
#endif
  return 30;
}

// mul (FP64)
static long lat_mul_double(long iterations) {
  register double src = 65456;

#ifdef __X86
  for (long i = 0; i < iterations; ++i) {
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src);

    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src); _mul_fp_double_(src, src);
    _mul_fp_double_(src, src);
  }
#else
  for (long i = 0; i < iterations; ++i) {
    _mul_fp_double_("fa1", "fa0"); _mul_fp_double_("fa2", "fa1");
    _mul_fp_double_("fa3", "fa2"); _mul_fp_double_("fa4", "fa3");
    _mul_fp_double_("fa5", "fa4"); _mul_fp_double_("fa6", "fa5");
    _mul_fp_double_("fa7", "fa6"); _mul_fp_double_("ft0", "fa7");
    _mul_fp_double_("ft1", "ft0"); _mul_fp_double_("ft2", "ft1");
    _mul_fp_double_("ft3", "ft2"); _mul_fp_double_("ft4", "ft3");
    _mul_fp_double_("ft5", "ft4"); _mul_fp_double_("ft6", "ft5");
    _mul_fp_double_("fa0", "ft6");

    _mul_fp_double_("fa1", "fa0"); _mul_fp_double_("fa2", "fa1");
    _mul_fp_double_("fa3", "fa2"); _mul_fp_double_("fa4", "fa3");
    _mul_fp_double_("fa5", "fa4"); _mul_fp_double_("fa6", "fa5");
    _mul_fp_double_("fa7", "fa6"); _mul_fp_double_("ft0", "fa7");
    _mul_fp_double_("ft1", "ft0"); _mul_fp_double_("ft2", "ft1");
    _mul_fp_double_("ft3", "ft2"); _mul_fp_double_("ft4", "ft3");
    _mul_fp_double_("ft5", "ft4"); _mul_fp_double_("ft6", "ft5");
    _mul_fp_double_("fa0", "ft6");
  }
#endif
  return 30;
}

// div (FP32)
static long lat_div_single(long iterations) {
  register float src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _div_fp_single_("fa1", "fa0", src); _div_fp_single_("fa2", "fa1", src);
    _div_fp_single_("fa3", "fa2", src); _div_fp_single_("fa4", "fa3", src);
    _div_fp_single_("fa5", "fa4", src); _div_fp_single_("fa6", "fa5", src);
    _div_fp_single_("fa7", "fa6", src); _div_fp_single_("ft0", "fa7", src);
    _div_fp_single_("ft1", "ft0", src); _div_fp_single_("ft2", "ft1", src);
    _div_fp_single_("ft3", "ft2", src); _div_fp_single_("ft4", "ft3", src);
    _div_fp_single_("ft5", "ft4", src); _div_fp_single_("ft6", "ft5", src);
    _div_fp_single_("fa0", "ft6", src);

    _div_fp_single_("fa1", "fa0", src); _div_fp_single_("fa2", "fa1", src);
    _div_fp_single_("fa3", "fa2", src); _div_fp_single_("fa4", "fa3", src);
    _div_fp_single_("fa5", "fa4", src); _div_fp_single_("fa6", "fa5", src);
    _div_fp_single_("fa7", "fa6", src); _div_fp_single_("ft0", "fa7", src);
    _div_fp_single_("ft1", "ft0", src); _div_fp_single_("ft2", "ft1", src);
    _div_fp_single_("ft3", "ft2", src); _div_fp_single_("ft4", "ft3", src);
    _div_fp_single_("ft5", "ft4", src); _div_fp_single_("ft6", "ft5", src);
    _div_fp_single_("fa0", "ft6", src);
  }
  return 30;
}

// div (FP64)
static long lat_div_double(long iterations) {
  register double src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _div_fp_double_("fa1", "fa0", src); _div_fp_double_("fa2", "fa1", src);
    _div_fp_double_("fa3", "fa2", src); _div_fp_double_("fa4", "fa3", src);
    _div_fp_double_("fa5", "fa4", src); _div_fp_double_("fa6", "fa5", src);
    _div_fp_double_("fa7", "fa6", src); _div_fp_double_("ft0", "fa7", src);
    _div_fp_double_("ft1", "ft0", src); _div_fp_double_("ft2", "ft1", src);
    _div_fp_double_("ft3", "ft2", src); _div_fp_double_("ft4", "ft3", src);
    _div_fp_double_("ft5", "ft4", src); _div_fp_double_("ft6", "ft5", src);
    _div_fp_double_("fa0", "ft6", src);

    _div_fp_double_("fa1", "fa0", src); _div_fp_double_("fa2", "fa1", src);
    _div_fp_double_("fa3", "fa2", src); _div_fp_double_("fa4", "fa3", src);
    _div_fp_double_("fa5", "fa4", src); _div_fp_double_("fa6", "fa5", src);
    _div_fp_double_("fa7", "fa6", src); _div_fp_double_("ft0", "fa7", src);
    _div_fp_double_("ft1", "ft0", src); _div_fp_double_("ft2", "ft1", src);
    _div_fp_double_("ft3", "ft2", src); _div_fp_double_("ft4", "ft3", src);
    _div_fp_double_("ft5", "ft4", src); _div_fp_double_("ft6", "ft5", src);
    _div_fp_double_("fa0", "ft6", src);
  }
  return 30;
}

// max (FP32)
static long lat_max_single(long iterations) {

#ifdef __X86
  register float src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src);

    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src); _max_fp_single_(src, src);
    _max_fp_single_(src, src);
  }

#else

  for (long i = 0; i < iterations; ++i) {
    _max_fp_single_("fa1", "fa0"); _max_fp_single_("fa2", "fa1");
    _max_fp_single_("fa3", "fa2"); _max_fp_single_("fa4", "fa3");
    _max_fp_single_("fa5", "fa4"); _max_fp_single_("fa6", "fa5");
    _max_fp_single_("fa7", "fa6"); _max_fp_single_("ft0", "fa7");
    _max_fp_single_("ft1", "ft0"); _max_fp_single_("ft2", "ft1");
    _max_fp_single_("ft3", "ft2"); _max_fp_single_("ft4", "ft3");
    _max_fp_single_("ft5", "ft4"); _max_fp_single_("ft6", "ft5");
    _max_fp_single_("fa0", "ft6");

    _max_fp_single_("fa1", "fa0"); _max_fp_single_("fa2", "fa1");
    _max_fp_single_("fa3", "fa2"); _max_fp_single_("fa4", "fa3");
    _max_fp_single_("fa5", "fa4"); _max_fp_single_("fa6", "fa5");
    _max_fp_single_("fa7", "fa6"); _max_fp_single_("ft0", "fa7");
    _max_fp_single_("ft1", "ft0"); _max_fp_single_("ft2", "ft1");
    _max_fp_single_("ft3", "ft2"); _max_fp_single_("ft4", "ft3");
    _max_fp_single_("ft5", "ft4"); _max_fp_single_("ft6", "ft5");
    _max_fp_single_("fa0", "ft6");
  }
#endif

  return 30;
}

// max (FP64)
static long lat_max_double(long iterations) {
#ifdef __X86
  register double src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src);

    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src); _max_fp_double_(src, src);
    _max_fp_double_(src, src);
  }
#else

  for (long i = 0; i < iterations; ++i) {
    _max_fp_double_("fa1", "fa0"); _max_fp_double_("fa2", "fa1");
    _max_fp_double_("fa3", "fa2"); _max_fp_double_("fa4", "fa3");
    _max_fp_double_("fa5", "fa4"); _max_fp_double_("fa6", "fa5");
    _max_fp_double_("fa7", "fa6"); _max_fp_double_("ft0", "fa7");
    _max_fp_double_("ft1", "ft0"); _max_fp_double_("ft2", "ft1");
    _max_fp_double_("ft3", "ft2"); _max_fp_double_("ft4", "ft3");
    _max_fp_double_("ft5", "ft4"); _max_fp_double_("ft6", "ft5");
    _max_fp_double_("fa0", "ft6");

    _max_fp_double_("fa1", "fa0"); _max_fp_double_("fa2", "fa1");
    _max_fp_double_("fa3", "fa2"); _max_fp_double_("fa4", "fa3");
    _max_fp_double_("fa5", "fa4"); _max_fp_double_("fa6", "fa5");
    _max_fp_double_("fa7", "fa6"); _max_fp_double_("ft0", "fa7");
    _max_fp_double_("ft1", "ft0"); _max_fp_double_("ft2", "ft1");
    _max_fp_double_("ft3", "ft2"); _max_fp_double_("ft4", "ft3");
    _max_fp_double_("ft5", "ft4"); _max_fp_double_("ft6", "ft5");
    _max_fp_double_("fa0", "ft6");
  }
#endif

  return 30;
}

// fmin (FP32)
static long lat_fmin_single(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _min_fp_single_("fa1", "fa0"); _min_fp_single_("fa2", "fa1");
    _min_fp_single_("fa3", "fa2"); _min_fp_single_("fa4", "fa3");
    _min_fp_single_("fa5", "fa4"); _min_fp_single_("fa6", "fa5");
    _min_fp_single_("fa7", "fa6"); _min_fp_single_("ft0", "fa7");
    _min_fp_single_("ft1", "ft0"); _min_fp_single_("ft2", "ft1");
    _min_fp_single_("ft3", "ft2"); _min_fp_single_("ft4", "ft3");
    _min_fp_single_("ft5", "ft4"); _min_fp_single_("ft6", "ft5");
    _min_fp_single_("fa0", "ft6");

    _min_fp_single_("fa1", "fa0"); _min_fp_single_("fa2", "fa1");
    _min_fp_single_("fa3", "fa2"); _min_fp_single_("fa4", "fa3");
    _min_fp_single_("fa5", "fa4"); _min_fp_single_("fa6", "fa5");
    _min_fp_single_("fa7", "fa6"); _min_fp_single_("ft0", "fa7");
    _min_fp_single_("ft1", "ft0"); _min_fp_single_("ft2", "ft1");
    _min_fp_single_("ft3", "ft2"); _min_fp_single_("ft4", "ft3");
    _min_fp_single_("ft5", "ft4"); _min_fp_single_("ft6", "ft5");
    _min_fp_single_("fa0", "ft6");
  }
  return 30;
}

// fmin (FP64)
static long lat_fmin_double(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _min_fp_double_("fa1", "fa0"); _min_fp_double_("fa2", "fa1");
    _min_fp_double_("fa3", "fa2"); _min_fp_double_("fa4", "fa3");
    _min_fp_double_("fa5", "fa4"); _min_fp_double_("fa6", "fa5");
    _min_fp_double_("fa7", "fa6"); _min_fp_double_("ft0", "fa7");
    _min_fp_double_("ft1", "ft0"); _min_fp_double_("ft2", "ft1");
    _min_fp_double_("ft3", "ft2"); _min_fp_double_("ft4", "ft3");
    _min_fp_double_("ft5", "ft4"); _min_fp_double_("ft6", "ft5");
    _min_fp_double_("fa0", "ft6");

    _min_fp_double_("fa1", "fa0"); _min_fp_double_("fa2", "fa1");
    _min_fp_double_("fa3", "fa2"); _min_fp_double_("fa4", "fa3");
    _min_fp_double_("fa5", "fa4"); _min_fp_double_("fa6", "fa5");
    _min_fp_double_("fa7", "fa6"); _min_fp_double_("ft0", "fa7");
    _min_fp_double_("ft1", "ft0"); _min_fp_double_("ft2", "ft1");
    _min_fp_double_("ft3", "ft2"); _min_fp_double_("ft4", "ft3");
    _min_fp_double_("ft5", "ft4"); _min_fp_double_("ft6", "ft5");
    _min_fp_double_("fa0", "ft6");
  }
  return 30;
}

// flt (FP32)
static long lat_flt_single(long iterations) {
  register float src = 65456.0f;

  for (long i = 0; i < iterations; ++i) {
    _flt_fp_single_("a1", "fa0", src); _flt_fp_single_("a1", "fa1", src);
    _flt_fp_single_("a1", "fa2", src); _flt_fp_single_("a1", "fa3", src);
    _flt_fp_single_("a1", "fa4", src); _flt_fp_single_("a1", "fa5", src);
    _flt_fp_single_("a1", "fa6", src); _flt_fp_single_("a1", "fa7", src);
    _flt_fp_single_("a1", "ft0", src); _flt_fp_single_("a1", "ft1", src);
    _flt_fp_single_("a1", "ft2", src); _flt_fp_single_("a1", "ft3", src);
    _flt_fp_single_("a1", "ft4", src); _flt_fp_single_("a1", "ft5", src);
    _flt_fp_single_("a1", "ft6", src);

    _flt_fp_single_("a1", "fa0", src); _flt_fp_single_("a1", "fa1", src);
    _flt_fp_single_("a1", "fa2", src); _flt_fp_single_("a1", "fa3", src);
    _flt_fp_single_("a1", "fa4", src); _flt_fp_single_("a1", "fa5", src);
    _flt_fp_single_("a1", "fa6", src); _flt_fp_single_("a1", "fa7", src);
    _flt_fp_single_("a1", "ft0", src); _flt_fp_single_("a1", "ft1", src);
    _flt_fp_single_("a1", "ft2", src); _flt_fp_single_("a1", "ft3", src);
    _flt_fp_single_("a1", "ft4", src); _flt_fp_single_("a1", "ft5", src);
    _flt_fp_single_("a1", "ft6", src);
  }
  return 30;
}

// flt (FP64)
static long lat_flt_double(long iterations) {
  register double src = 65456.0;

  for (long i = 0; i < iterations; ++i) {
    _flt_fp_double_("a1", "fa0", src); _flt_fp_double_("a1", "fa1", src);
    _flt_fp_double_("a1", "fa2", src); _flt_fp_double_("a1", "fa3", src);
    _flt_fp_double_("a1", "fa4", src); _flt_fp_double_("a1", "fa5", src);
    _flt_fp_double_("a1", "fa6", src); _flt_fp_double_("a1", "fa7", src);
    _flt_fp_double_("a1", "ft0", src); _flt_fp_double_("a1", "ft1", src);
    _flt_fp_double_("a1", "ft2", src); _flt_fp_double_("a1", "ft3", src);
    _flt_fp_double_("a1", "ft4", src); _flt_fp_double_("a1", "ft5", src);
    _flt_fp_double_("a1", "ft6", src);

    _flt_fp_double_("a1", "fa0", src); _flt_fp_double_("a1", "fa1", src);
    _flt_fp_double_("a1", "fa2", src); _flt_fp_double_("a1", "fa3", src);
    _flt_fp_double_("a1", "fa4", src); _flt_fp_double_("a1", "fa5", src);
    _flt_fp_double_("a1", "fa6", src); _flt_fp_double_("a1", "fa7", src);
    _flt_fp_double_("a1", "ft0", src); _flt_fp_double_("a1", "ft1", src);
    _flt_fp_double_("a1", "ft2", src); _flt_fp_double_("a1", "ft3", src);
    _flt_fp_double_("a1", "ft4", src); _flt_fp_double_("a1", "ft5", src);
    _flt_fp_double_("a1", "ft6", src);
  }
  return 30;
}

// flw (FP32)
static long lat_flw_single(long iterations) {
  static const float data[64] = {
      0.0f,  1.0f,  2.0f,  3.0f,  4.0f,  5.0f,  6.0f,  7.0f,
      8.0f,  9.0f,  10.0f, 11.0f, 12.0f, 13.0f, 14.0f, 15.0f,
      16.0f, 17.0f, 18.0f, 19.0f, 20.0f, 21.0f, 22.0f, 23.0f,
      24.0f, 25.0f, 26.0f, 27.0f, 28.0f, 29.0f, 30.0f, 31.0f,
      32.0f, 33.0f, 34.0f, 35.0f, 36.0f, 37.0f, 38.0f, 39.0f,
      40.0f, 41.0f, 42.0f, 43.0f, 44.0f, 45.0f, 46.0f, 47.0f,
      48.0f, 49.0f, 50.0f, 51.0f, 52.0f, 53.0f, 54.0f, 55.0f,
      56.0f, 57.0f, 58.0f, 59.0f, 60.0f, 61.0f, 62.0f, 63.0f};

  for (long i = 0; i < iterations; ++i) {
    _flw_fp_single_("fa1", &data[0]);  _flw_fp_single_("fa1", &data[1]);
    _flw_fp_single_("fa1", &data[2]);  _flw_fp_single_("fa1", &data[3]);
    _flw_fp_single_("fa1", &data[4]);  _flw_fp_single_("fa1", &data[5]);
    _flw_fp_single_("fa1", &data[6]);  _flw_fp_single_("fa1", &data[7]);
    _flw_fp_single_("fa1", &data[8]);  _flw_fp_single_("fa1", &data[9]);
    _flw_fp_single_("fa1", &data[10]); _flw_fp_single_("fa1", &data[11]);
    _flw_fp_single_("fa1", &data[12]); _flw_fp_single_("fa1", &data[13]);
    _flw_fp_single_("fa1", &data[14]);

    _flw_fp_single_("fa1", &data[0]);  _flw_fp_single_("fa1", &data[1]);
    _flw_fp_single_("fa1", &data[2]);  _flw_fp_single_("fa1", &data[3]);
    _flw_fp_single_("fa1", &data[4]);  _flw_fp_single_("fa1", &data[5]);
    _flw_fp_single_("fa1", &data[6]);  _flw_fp_single_("fa1", &data[7]);
    _flw_fp_single_("fa1", &data[8]);  _flw_fp_single_("fa1", &data[9]);
    _flw_fp_single_("fa1", &data[10]); _flw_fp_single_("fa1", &data[11]);
    _flw_fp_single_("fa1", &data[12]); _flw_fp_single_("fa1", &data[13]);
    _flw_fp_single_("fa1", &data[14]);
  }
  return 30;
}

// flw (FP64)
static long lat_flw_double(long iterations) {
  static const double data[64] = {
      0.0,  1.0,  2.0,  3.0,  4.0,  5.0,  6.0,  7.0,
      8.0,  9.0,  10.0, 11.0, 12.0, 13.0, 14.0, 15.0,
      16.0, 17.0, 18.0, 19.0, 20.0, 21.0, 22.0, 23.0,
      24.0, 25.0, 26.0, 27.0, 28.0, 29.0, 30.0, 31.0,
      32.0, 33.0, 34.0, 35.0, 36.0, 37.0, 38.0, 39.0,
      40.0, 41.0, 42.0, 43.0, 44.0, 45.0, 46.0, 47.0,
      48.0, 49.0, 50.0, 51.0, 52.0, 53.0, 54.0, 55.0,
      56.0, 57.0, 58.0, 59.0, 60.0, 61.0, 62.0, 63.0};

  for (long i = 0; i < iterations; ++i) {
    _flw_fp_double_("fa1", &data[0]);  _flw_fp_double_("fa1", &data[1]);
    _flw_fp_double_("fa1", &data[2]);  _flw_fp_double_("fa1", &data[3]);
    _flw_fp_double_("fa1", &data[4]);  _flw_fp_double_("fa1", &data[5]);
    _flw_fp_double_("fa1", &data[6]);  _flw_fp_double_("fa1", &data[7]);
    _flw_fp_double_("fa1", &data[8]);  _flw_fp_double_("fa1", &data[9]);
    _flw_fp_double_("fa1", &data[10]); _flw_fp_double_("fa1", &data[11]);
    _flw_fp_double_("fa1", &data[12]); _flw_fp_double_("fa1", &data[13]);
    _flw_fp_double_("fa1", &data[14]);

    _flw_fp_double_("fa1", &data[0]);  _flw_fp_double_("fa1", &data[1]);
    _flw_fp_double_("fa1", &data[2]);  _flw_fp_double_("fa1", &data[3]);
    _flw_fp_double_("fa1", &data[4]);  _flw_fp_double_("fa1", &data[5]);
    _flw_fp_double_("fa1", &data[6]);  _flw_fp_double_("fa1", &data[7]);
    _flw_fp_double_("fa1", &data[8]);  _flw_fp_double_("fa1", &data[9]);
    _flw_fp_double_("fa1", &data[10]); _flw_fp_double_("fa1", &data[11]);
    _flw_fp_double_("fa1", &data[12]); _flw_fp_double_("fa1", &data[13]);
    _flw_fp_double_("fa1", &data[14]);
  }
  return 30;
}

// fsw (FP32)
static long lat_fsw_single(long iterations) {
  static float buf[64] = {0.0f};
  register float src = 123.0f;

  for (long i = 0; i < iterations; ++i) {
    _fsw_fp_single_(&buf[0],  src);  _fsw_fp_single_(&buf[1], src);
    _fsw_fp_single_(&buf[2],  src);  _fsw_fp_single_(&buf[3], src);
    _fsw_fp_single_(&buf[4],  src);  _fsw_fp_single_(&buf[5], src);
    _fsw_fp_single_(&buf[6],  src);  _fsw_fp_single_(&buf[7], src);
    _fsw_fp_single_(&buf[8],  src);  _fsw_fp_single_(&buf[9], src);
    _fsw_fp_single_(&buf[10], src);  _fsw_fp_single_(&buf[11], src);
    _fsw_fp_single_(&buf[12], src);  _fsw_fp_single_(&buf[13], src);
    _fsw_fp_single_(&buf[14], src);

    _fsw_fp_single_(&buf[15], src);  _fsw_fp_single_(&buf[16], src);
    _fsw_fp_single_(&buf[17], src);  _fsw_fp_single_(&buf[18], src);
    _fsw_fp_single_(&buf[19], src);  _fsw_fp_single_(&buf[20], src);
    _fsw_fp_single_(&buf[21], src);  _fsw_fp_single_(&buf[22], src);
    _fsw_fp_single_(&buf[23], src);  _fsw_fp_single_(&buf[24], src);
    _fsw_fp_single_(&buf[25], src);  _fsw_fp_single_(&buf[26], src);
    _fsw_fp_single_(&buf[27], src);  _fsw_fp_single_(&buf[28], src);
    _fsw_fp_single_(&buf[29], src);
  }

  volatile float sink = buf[0] + buf[5] + buf[10] + buf[15];
  (void)sink;
  return 30;
}

// fsw (FP64)
static long lat_fsw_double(long iterations) {
  static double buf[64] = {0.0};
  register double src = 456.0;

  for (long i = 0; i < iterations; ++i) {
    _fsw_fp_double_(&buf[0],  src);  _fsw_fp_double_(&buf[1], src);
    _fsw_fp_double_(&buf[2],  src);  _fsw_fp_double_(&buf[3], src);
    _fsw_fp_double_(&buf[4],  src);  _fsw_fp_double_(&buf[5], src);
    _fsw_fp_double_(&buf[6],  src);  _fsw_fp_double_(&buf[7], src);
    _fsw_fp_double_(&buf[8],  src);  _fsw_fp_double_(&buf[9], src);
    _fsw_fp_double_(&buf[10], src);  _fsw_fp_double_(&buf[11], src);
    _fsw_fp_double_(&buf[12], src);  _fsw_fp_double_(&buf[13], src);
    _fsw_fp_double_(&buf[14], src);

    _fsw_fp_double_(&buf[15], src);  _fsw_fp_double_(&buf[16], src);
    _fsw_fp_double_(&buf[17], src);  _fsw_fp_double_(&buf[18], src);
    _fsw_fp_double_(&buf[19], src);  _fsw_fp_double_(&buf[20], src);
    _fsw_fp_double_(&buf[21], src);  _fsw_fp_double_(&buf[22], src);
    _fsw_fp_double_(&buf[23], src);  _fsw_fp_double_(&buf[24], src);
    _fsw_fp_double_(&buf[25], src);  _fsw_fp_double_(&buf[26], src);
    _fsw_fp_double_(&buf[27], src);  _fsw_fp_double_(&buf[28], src);
    _fsw_fp_double_(&buf[29], src);
  }

  volatile double sink = buf[0] + buf[5] + buf[10] + buf[15];
  (void)sink;
  return 30;
}

// vfcvt_f_x_v (FP32)
static long lat_vfcvt_single(long iterations) {
#ifdef __X86
  register float dest = 0.0f;
  register int src = 65456;

  for (long i = 0; i < iterations; ++i) {
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src);

    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src); _vfcvt_fp_single_(dest, src);
    _vfcvt_fp_single_(dest, src);
  }
#else

  for (long i = 0; i < iterations; ++i) {
    _vfcvt_fp_single_("fa1", "fa0"); _vfcvt_fp_single_("fa2", "fa1");
    _vfcvt_fp_single_("fa3", "fa2"); _vfcvt_fp_single_("fa4", "fa3");
    _vfcvt_fp_single_("fa5", "fa4"); _vfcvt_fp_single_("fa6", "fa5");
    _vfcvt_fp_single_("fa7", "fa6"); _vfcvt_fp_single_("ft0", "fa7");
    _vfcvt_fp_single_("ft1", "ft0"); _vfcvt_fp_single_("ft2", "ft1");
    _vfcvt_fp_single_("ft3", "ft2"); _vfcvt_fp_single_("ft4", "ft3");
    _vfcvt_fp_single_("ft5", "ft4"); _vfcvt_fp_single_("ft6", "ft5");
    _vfcvt_fp_single_("fa0", "ft6");

    _vfcvt_fp_single_("fa1", "fa0"); _vfcvt_fp_single_("fa2", "fa1");
    _vfcvt_fp_single_("fa3", "fa2"); _vfcvt_fp_single_("fa4", "fa3");
    _vfcvt_fp_single_("fa5", "fa4"); _vfcvt_fp_single_("fa6", "fa5");
    _vfcvt_fp_single_("fa7", "fa6"); _vfcvt_fp_single_("ft0", "fa7");
    _vfcvt_fp_single_("ft1", "ft0"); _vfcvt_fp_single_("ft2", "ft1");
    _vfcvt_fp_single_("ft3", "ft2"); _vfcvt_fp_single_("ft4", "ft3");
    _vfcvt_fp_single_("ft5", "ft4"); _vfcvt_fp_single_("ft6", "ft5");
    _vfcvt_fp_single_("fa0", "ft6");
  }
#endif

  return 30;
}

// vfcvt_f_x_v (FP64)
static long lat_vfcvt_double(long iterations) {
#ifdef __X86
  register double dest = 0.0;
  register long long src = 654567LL;

  for (long i = 0; i < iterations; ++i) {
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src);

    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src); _vfcvt_fp_double_(dest, src);
    _vfcvt_fp_double_(dest, src);
  }
#else

  for (long i = 0; i < iterations; ++i) {
    _vfcvt_fp_double_("fa1", "fa0"); _vfcvt_fp_double_("fa2", "fa1");
    _vfcvt_fp_double_("fa3", "fa2"); _vfcvt_fp_double_("fa4", "fa3");
    _vfcvt_fp_double_("fa5", "fa4"); _vfcvt_fp_double_("fa6", "fa5");
    _vfcvt_fp_double_("fa7", "fa6"); _vfcvt_fp_double_("ft0", "fa7");
    _vfcvt_fp_double_("ft1", "ft0"); _vfcvt_fp_double_("ft2", "ft1");
    _vfcvt_fp_double_("ft3", "ft2"); _vfcvt_fp_double_("ft4", "ft3");
    _vfcvt_fp_double_("ft5", "ft4"); _vfcvt_fp_double_("ft6", "ft5");
    _vfcvt_fp_double_("fa0", "ft6");

    _vfcvt_fp_double_("fa1", "fa0"); _vfcvt_fp_double_("fa2", "fa1");
    _vfcvt_fp_double_("fa3", "fa2"); _vfcvt_fp_double_("fa4", "fa3");
    _vfcvt_fp_double_("fa5", "fa4"); _vfcvt_fp_double_("fa6", "fa5");
    _vfcvt_fp_double_("fa7", "fa6"); _vfcvt_fp_double_("ft0", "fa7");
    _vfcvt_fp_double_("ft1", "ft0"); _vfcvt_fp_double_("ft2", "ft1");
    _vfcvt_fp_double_("ft3", "ft2"); _vfcvt_fp_double_("ft4", "ft3");
    _vfcvt_fp_double_("ft5", "ft4"); _vfcvt_fp_double_("ft6", "ft5");
    _vfcvt_fp_double_("fa0", "ft6");
  }
#endif

  return 30;
}

// redosum (FP32)
static long lat_redosum_single(long iterations) {
#ifdef __X86
  register __m128 acc = _mm_set_ss(65456.0f);
  register __m128 src = _mm_set_ss(123.0f);

  for (long i = 0; i < iterations; ++i) {
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src);

    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src); _redosum_fp_single_(acc, src);
    _redosum_fp_single_(acc, src);
  }
#else

  for (long i = 0; i < iterations; ++i) {
    _redosum_fp_single_("fa1", "fa0"); _redosum_fp_single_("fa2", "fa1");
    _redosum_fp_single_("fa3", "fa2"); _redosum_fp_single_("fa4", "fa3");
    _redosum_fp_single_("fa5", "fa4"); _redosum_fp_single_("fa6", "fa5");
    _redosum_fp_single_("fa7", "fa6"); _redosum_fp_single_("ft0", "fa7");
    _redosum_fp_single_("ft1", "ft0"); _redosum_fp_single_("ft2", "ft1");
    _redosum_fp_single_("ft3", "ft2"); _redosum_fp_single_("ft4", "ft3");
    _redosum_fp_single_("ft5", "ft4"); _redosum_fp_single_("ft6", "ft5");
    _redosum_fp_single_("fa0", "ft6");

    _redosum_fp_single_("fa1", "fa0"); _redosum_fp_single_("fa2", "fa1");
    _redosum_fp_single_("fa3", "fa2"); _redosum_fp_single_("fa4", "fa3");
    _redosum_fp_single_("fa5", "fa4"); _redosum_fp_single_("fa6", "fa5");
    _redosum_fp_single_("fa7", "fa6"); _redosum_fp_single_("ft0", "fa7");
    _redosum_fp_single_("ft1", "ft0"); _redosum_fp_single_("ft2", "ft1");
    _redosum_fp_single_("ft3", "ft2"); _redosum_fp_single_("ft4", "ft3");
    _redosum_fp_single_("ft5", "ft4"); _redosum_fp_single_("ft6", "ft5");
    _redosum_fp_single_("fa0", "ft6");
  }
#endif
  return 30;
}

// redosum (FP64)
static long lat_redosum_double(long iterations) {
#ifdef __X86
  register __m128d acc = _mm_set_sd(65456.0);
  register __m128d src = _mm_set_sd(123.0);

  for (long i = 0; i < iterations; ++i) {
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src);

    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src); _redosum_fp_double_(acc, src);
    _redosum_fp_double_(acc, src);
  }
#else

  for (long i = 0; i < iterations; ++i) {
    _redosum_fp_double_("fa1", "fa0"); _redosum_fp_double_("fa2", "fa1");
    _redosum_fp_double_("fa3", "fa2"); _redosum_fp_double_("fa4", "fa3");
    _redosum_fp_double_("fa5", "fa4"); _redosum_fp_double_("fa6", "fa5");
    _redosum_fp_double_("fa7", "fa6"); _redosum_fp_double_("ft0", "fa7");
    _redosum_fp_double_("ft1", "ft0"); _redosum_fp_double_("ft2", "ft1");
    _redosum_fp_double_("ft3", "ft2"); _redosum_fp_double_("ft4", "ft3");
    _redosum_fp_double_("ft5", "ft4"); _redosum_fp_double_("ft6", "ft5");
    _redosum_fp_double_("fa0", "ft6");

    _redosum_fp_double_("fa1", "fa0"); _redosum_fp_double_("fa2", "fa1");
    _redosum_fp_double_("fa3", "fa2"); _redosum_fp_double_("fa4", "fa3");
    _redosum_fp_double_("fa5", "fa4"); _redosum_fp_double_("fa6", "fa5");
    _redosum_fp_double_("fa7", "fa6"); _redosum_fp_double_("ft0", "fa7");
    _redosum_fp_double_("ft1", "ft0"); _redosum_fp_double_("ft2", "ft1");
    _redosum_fp_double_("ft3", "ft2"); _redosum_fp_double_("ft4", "ft3");
    _redosum_fp_double_("ft5", "ft4"); _redosum_fp_double_("ft6", "ft5");
    _redosum_fp_double_("fa0", "ft6");
  }
#endif
  return 30;
}

// vfsgnjn (FP32)
static long lat_vfsgnjn_single(long iterations) {
  register float src = 65456.0f;

  for (long i = 0; i < iterations; ++i) {
    _fsgnjn_fp_single_("fa1", "fa0", src); _fsgnjn_fp_single_("fa2", "fa1", src);
    _fsgnjn_fp_single_("fa3", "fa2", src); _fsgnjn_fp_single_("fa4", "fa3", src);
    _fsgnjn_fp_single_("fa5", "fa4", src); _fsgnjn_fp_single_("fa6", "fa5", src);
    _fsgnjn_fp_single_("fa7", "fa6", src); _fsgnjn_fp_single_("ft0", "fa7", src);
    _fsgnjn_fp_single_("ft1", "ft0", src); _fsgnjn_fp_single_("ft2", "ft1", src);
    _fsgnjn_fp_single_("ft3", "ft2", src); _fsgnjn_fp_single_("ft4", "ft3", src);
    _fsgnjn_fp_single_("ft5", "ft4", src); _fsgnjn_fp_single_("ft6", "ft5", src);
    _fsgnjn_fp_single_("fa0", "ft6", src);

    _fsgnjn_fp_single_("fa1", "fa0", src); _fsgnjn_fp_single_("fa2", "fa1", src);
    _fsgnjn_fp_single_("fa3", "fa2", src); _fsgnjn_fp_single_("fa4", "fa3", src);
    _fsgnjn_fp_single_("fa5", "fa4", src); _fsgnjn_fp_single_("fa6", "fa5", src);
    _fsgnjn_fp_single_("fa7", "fa6", src); _fsgnjn_fp_single_("ft0", "fa7", src);
    _fsgnjn_fp_single_("ft1", "ft0", src); _fsgnjn_fp_single_("ft2", "ft1", src);
    _fsgnjn_fp_single_("ft3", "ft2", src); _fsgnjn_fp_single_("ft4", "ft3", src);
    _fsgnjn_fp_single_("ft5", "ft4", src); _fsgnjn_fp_single_("ft6", "ft5", src);
    _fsgnjn_fp_single_("fa0", "ft6", src);
  }
  return 30;
}

// vfsgnjn (FP64)
static long lat_vfsgnjn_double(long iterations) {
  register double src = 65456.0;

  for (long i = 0; i < iterations; ++i) {
    _fsgnjn_fp_double_("fa1", "fa0", src); _fsgnjn_fp_double_("fa2", "fa1", src);
    _fsgnjn_fp_double_("fa3", "fa2", src); _fsgnjn_fp_double_("fa4", "fa3", src);
    _fsgnjn_fp_double_("fa5", "fa4", src); _fsgnjn_fp_double_("fa6", "fa5", src);
    _fsgnjn_fp_double_("fa7", "fa6", src); _fsgnjn_fp_double_("ft0", "fa7", src);
    _fsgnjn_fp_double_("ft1", "ft0", src); _fsgnjn_fp_double_("ft2", "ft1", src);
    _fsgnjn_fp_double_("ft3", "ft2", src); _fsgnjn_fp_double_("ft4", "ft3", src);
    _fsgnjn_fp_double_("ft5", "ft4", src); _fsgnjn_fp_double_("ft6", "ft5", src);
    _fsgnjn_fp_double_("fa0", "ft6", src);

    _fsgnjn_fp_double_("fa1", "fa0", src); _fsgnjn_fp_double_("fa2", "fa1", src);
    _fsgnjn_fp_double_("fa3", "fa2", src); _fsgnjn_fp_double_("fa4", "fa3", src);
    _fsgnjn_fp_double_("fa5", "fa4", src); _fsgnjn_fp_double_("fa6", "fa5", src);
    _fsgnjn_fp_double_("fa7", "fa6", src); _fsgnjn_fp_double_("ft0", "fa7", src);
    _fsgnjn_fp_double_("ft1", "ft0", src); _fsgnjn_fp_double_("ft2", "ft1", src);
    _fsgnjn_fp_double_("ft3", "ft2", src); _fsgnjn_fp_double_("ft4", "ft3", src);
    _fsgnjn_fp_double_("ft5", "ft4", src); _fsgnjn_fp_double_("ft6", "ft5", src);
    _fsgnjn_fp_double_("fa0", "ft6", src);
  }
  return 30;
}

// vfsqrt_v (FP32)
static long lat_vfsqrt_single(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _sqrt_fp_single_("fa1", "fa0"); _sqrt_fp_single_("fa2", "fa1");
    _sqrt_fp_single_("fa3", "fa2"); _sqrt_fp_single_("fa4", "fa3");
    _sqrt_fp_single_("fa5", "fa4"); _sqrt_fp_single_("fa6", "fa5");
    _sqrt_fp_single_("fa7", "fa6"); _sqrt_fp_single_("ft0", "fa7");
    _sqrt_fp_single_("ft1", "ft0"); _sqrt_fp_single_("ft2", "ft1");
    _sqrt_fp_single_("ft3", "ft2"); _sqrt_fp_single_("ft4", "ft3");
    _sqrt_fp_single_("ft5", "ft4"); _sqrt_fp_single_("ft6", "ft5");
    _sqrt_fp_single_("fa0", "ft6");

    _sqrt_fp_single_("fa1", "fa0"); _sqrt_fp_single_("fa2", "fa1");
    _sqrt_fp_single_("fa3", "fa2"); _sqrt_fp_single_("fa4", "fa3");
    _sqrt_fp_single_("fa5", "fa4"); _sqrt_fp_single_("fa6", "fa5");
    _sqrt_fp_single_("fa7", "fa6"); _sqrt_fp_single_("ft0", "fa7");
    _sqrt_fp_single_("ft1", "ft0"); _sqrt_fp_single_("ft2", "ft1");
    _sqrt_fp_single_("ft3", "ft2"); _sqrt_fp_single_("ft4", "ft3");
    _sqrt_fp_single_("ft5", "ft4"); _sqrt_fp_single_("ft6", "ft5");
    _sqrt_fp_single_("fa0", "ft6");
  }
  return 30;
}

// vfsqrt_v (FP64)
static long lat_vfsqrt_double(long iterations) {

  for (long i = 0; i < iterations; ++i) {
    _sqrt_fp_double_("fa1", "fa0"); _sqrt_fp_double_("fa2", "fa1");
    _sqrt_fp_double_("fa3", "fa2"); _sqrt_fp_double_("fa4", "fa3");
    _sqrt_fp_double_("fa5", "fa4"); _sqrt_fp_double_("fa6", "fa5");
    _sqrt_fp_double_("fa7", "fa6"); _sqrt_fp_double_("ft0", "fa7");
    _sqrt_fp_double_("ft1", "ft0"); _sqrt_fp_double_("ft2", "ft1");
    _sqrt_fp_double_("ft3", "ft2"); _sqrt_fp_double_("ft4", "ft3");
    _sqrt_fp_double_("ft5", "ft4"); _sqrt_fp_double_("ft6", "ft5");
    _sqrt_fp_double_("fa0", "ft6");

    _sqrt_fp_double_("fa1", "fa0"); _sqrt_fp_double_("fa2", "fa1");
    _sqrt_fp_double_("fa3", "fa2"); _sqrt_fp_double_("fa4", "fa3");
    _sqrt_fp_double_("fa5", "fa4"); _sqrt_fp_double_("fa6", "fa5");
    _sqrt_fp_double_("fa7", "fa6"); _sqrt_fp_double_("ft0", "fa7");
    _sqrt_fp_double_("ft1", "ft0"); _sqrt_fp_double_("ft2", "ft1");
    _sqrt_fp_double_("ft3", "ft2"); _sqrt_fp_double_("ft4", "ft3");
    _sqrt_fp_double_("ft5", "ft4"); _sqrt_fp_double_("ft6", "ft5");
    _sqrt_fp_double_("fa0", "ft6");
  }
  return 30;
}

#endif // __LAT_FUS_FP_H
