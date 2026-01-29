#ifndef __PEAK_FUS_FP_H
#define __PEAK_FUS_FP_H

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
#include "peak_mem.h"

#include <stdint.h>

#ifdef __PERF
#define ITERATIONS 1000000000
#else
#define ITERATIONS 10000
#endif

#include <stdint.h>

#ifdef __PERF
#define ITERATIONS 1000000000
#else
#define ITERATIONS 10000
#endif //__PERF

// **********************************************************
// ***************** common implementation ******************

// macc (FP32)
static long peak_macc_single(long iterations) {
#ifdef __X86
  register __m128 src = _mm_set_ss(65456.0f);

  register __m128 dest1  = _mm_set_ss(   654.0f);
  register __m128 dest2  = _mm_set_ss(   456.0f);
  register __m128 dest3  = _mm_set_ss(   123.0f);
  register __m128 dest4  = _mm_set_ss(   852.0f);
  register __m128 dest5  = _mm_set_ss(   478.0f);
  register __m128 dest6  = _mm_set_ss(   196.0f);
  register __m128 dest7  = _mm_set_ss(   798.0f);
  register __m128 dest8  = _mm_set_ss(  4156.0f);
  register __m128 dest9  = _mm_set_ss(  1223.0f);
  register __m128 dest10 = _mm_set_ss(   789.0f);
  register __m128 dest11 = _mm_set_ss(   457.0f);
  register __m128 dest12 = _mm_set_ss(  7893.0f);
  register __m128 dest13 = _mm_set_ss( 55651.0f);
  register __m128 dest14 = _mm_set_ss(784893.0f);
  register __m128 dest15 = _mm_set_ss(789365.0f);
#else
  register float src = 65456;

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _macc_fp_single_(dest1,  src, src); _macc_fp_single_(dest2,  src, src);
    _macc_fp_single_(dest3,  src, src); _macc_fp_single_(dest4,  src, src);
    _macc_fp_single_(dest5,  src, src); _macc_fp_single_(dest6,  src, src);
    _macc_fp_single_(dest7,  src, src); _macc_fp_single_(dest8,  src, src);
    _macc_fp_single_(dest9,  src, src); _macc_fp_single_(dest10, src, src);
    _macc_fp_single_(dest11, src, src); _macc_fp_single_(dest12, src, src);
    _macc_fp_single_(dest13, src, src); _macc_fp_single_(dest14, src, src);
    _macc_fp_single_(dest15, src, src);

    _macc_fp_single_(dest1,  src, src); _macc_fp_single_(dest2,  src, src);
    _macc_fp_single_(dest3,  src, src); _macc_fp_single_(dest4,  src, src);
    _macc_fp_single_(dest5,  src, src); _macc_fp_single_(dest6,  src, src);
    _macc_fp_single_(dest7,  src, src); _macc_fp_single_(dest8,  src, src);
    _macc_fp_single_(dest9,  src, src); _macc_fp_single_(dest10, src, src);
    _macc_fp_single_(dest11, src, src); _macc_fp_single_(dest12, src, src);
    _macc_fp_single_(dest13, src, src); _macc_fp_single_(dest14, src, src);
    _macc_fp_single_(dest15, src, src);
  }

#ifdef __X86
  volatile float sink = 0.0f;
  sink += _mm_cvtss_f32(dest1);
  sink += _mm_cvtss_f32(dest2);
  sink += _mm_cvtss_f32(dest3);
  sink += _mm_cvtss_f32(dest4);
  sink += _mm_cvtss_f32(dest5);
  sink += _mm_cvtss_f32(dest6);
  sink += _mm_cvtss_f32(dest7);
  sink += _mm_cvtss_f32(dest8);
  sink += _mm_cvtss_f32(dest9);
  sink += _mm_cvtss_f32(dest10);
  sink += _mm_cvtss_f32(dest11);
  sink += _mm_cvtss_f32(dest12);
  sink += _mm_cvtss_f32(dest13);
  sink += _mm_cvtss_f32(dest14);
  sink += _mm_cvtss_f32(dest15);
  (void)sink;
#else
  volatile float sink = 0.0f;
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
#endif
  return 30;
}

// macc (FP64)
static long peak_macc_double(long iterations) {
#ifdef __X86
  register __m128d src = _mm_set_sd(65456.0);

  register __m128d dest1  = _mm_set_sd(   654.0);
  register __m128d dest2  = _mm_set_sd(   456.0);
  register __m128d dest3  = _mm_set_sd(   123.0);
  register __m128d dest4  = _mm_set_sd(   852.0);
  register __m128d dest5  = _mm_set_sd(   478.0);
  register __m128d dest6  = _mm_set_sd(   196.0);
  register __m128d dest7  = _mm_set_sd(   798.0);
  register __m128d dest8  = _mm_set_sd(  4156.0);
  register __m128d dest9  = _mm_set_sd(  1223.0);
  register __m128d dest10 = _mm_set_sd(   789.0);
  register __m128d dest11 = _mm_set_sd(   457.0);
  register __m128d dest12 = _mm_set_sd(  7893.0);
  register __m128d dest13 = _mm_set_sd( 55651.0);
  register __m128d dest14 = _mm_set_sd(784893.0);
  register __m128d dest15 = _mm_set_sd(789365.0);
#else
  register double src = 65456;

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _macc_fp_double_(dest1,  src, src); _macc_fp_double_(dest2,  src, src);
    _macc_fp_double_(dest3,  src, src); _macc_fp_double_(dest4,  src, src);
    _macc_fp_double_(dest5,  src, src); _macc_fp_double_(dest6,  src, src);
    _macc_fp_double_(dest7,  src, src); _macc_fp_double_(dest8,  src, src);
    _macc_fp_double_(dest9,  src, src); _macc_fp_double_(dest10, src, src);
    _macc_fp_double_(dest11, src, src); _macc_fp_double_(dest12, src, src);
    _macc_fp_double_(dest13, src, src); _macc_fp_double_(dest14, src, src);
    _macc_fp_double_(dest15, src, src);

    _macc_fp_double_(dest1,  src, src); _macc_fp_double_(dest2,  src, src);
    _macc_fp_double_(dest3,  src, src); _macc_fp_double_(dest4,  src, src);
    _macc_fp_double_(dest5,  src, src); _macc_fp_double_(dest6,  src, src);
    _macc_fp_double_(dest7,  src, src); _macc_fp_double_(dest8,  src, src);
    _macc_fp_double_(dest9,  src, src); _macc_fp_double_(dest10, src, src);
    _macc_fp_double_(dest11, src, src); _macc_fp_double_(dest12, src, src);
    _macc_fp_double_(dest13, src, src); _macc_fp_double_(dest14, src, src);
    _macc_fp_double_(dest15, src, src);
  }

#ifdef __X86
  volatile double sink = 0.0;
  sink += _mm_cvtsd_f64(dest1);
  sink += _mm_cvtsd_f64(dest2);
  sink += _mm_cvtsd_f64(dest3);
  sink += _mm_cvtsd_f64(dest4);
  sink += _mm_cvtsd_f64(dest5);
  sink += _mm_cvtsd_f64(dest6);
  sink += _mm_cvtsd_f64(dest7);
  sink += _mm_cvtsd_f64(dest8);
  sink += _mm_cvtsd_f64(dest9);
  sink += _mm_cvtsd_f64(dest10);
  sink += _mm_cvtsd_f64(dest11);
  sink += _mm_cvtsd_f64(dest12);
  sink += _mm_cvtsd_f64(dest13);
  sink += _mm_cvtsd_f64(dest14);
  sink += _mm_cvtsd_f64(dest15);
  (void)sink;
#else
  volatile double sink = 0.0;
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
#endif
  return 30;
}

// add (FP32)
static long peak_add_single(long iterations) {
#ifdef __X86
  register __m128 src = _mm_set_ss(65456.0f);

  register __m128 dest1  = _mm_set_ss(   654.0f);
  register __m128 dest2  = _mm_set_ss(   456.0f);
  register __m128 dest3  = _mm_set_ss(   123.0f);
  register __m128 dest4  = _mm_set_ss(   852.0f);
  register __m128 dest5  = _mm_set_ss(   478.0f);
  register __m128 dest6  = _mm_set_ss(   196.0f);
  register __m128 dest7  = _mm_set_ss(   798.0f);
  register __m128 dest8  = _mm_set_ss(  4156.0f);
  register __m128 dest9  = _mm_set_ss(  1223.0f);
  register __m128 dest10 = _mm_set_ss(   789.0f);
  register __m128 dest11 = _mm_set_ss(   457.0f);
  register __m128 dest12 = _mm_set_ss(  7893.0f);
  register __m128 dest13 = _mm_set_ss( 55651.0f);
  register __m128 dest14 = _mm_set_ss(784893.0f);
  register __m128 dest15 = _mm_set_ss(789365.0f);
#else
  register float src = 65456;

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _add_fp_single_(dest1,  dest1,  src);  _add_fp_single_(dest2,  dest2,  src);
    _add_fp_single_(dest3,  dest3,  src);  _add_fp_single_(dest4,  dest4,  src);
    _add_fp_single_(dest5,  dest5,  src);  _add_fp_single_(dest6,  dest6,  src);
    _add_fp_single_(dest7,  dest7,  src);  _add_fp_single_(dest8,  dest8,  src);
    _add_fp_single_(dest9,  dest9,  src);  _add_fp_single_(dest10, dest10, src);
    _add_fp_single_(dest11, dest11, src);  _add_fp_single_(dest12, dest12, src);
    _add_fp_single_(dest13, dest13, src);  _add_fp_single_(dest14, dest14, src);
    _add_fp_single_(dest15, dest15, src);

    _add_fp_single_(dest1,  dest1,  src);  _add_fp_single_(dest2,  dest2,  src);
    _add_fp_single_(dest3,  dest3,  src);  _add_fp_single_(dest4,  dest4,  src);
    _add_fp_single_(dest5,  dest5,  src);  _add_fp_single_(dest6,  dest6,  src);
    _add_fp_single_(dest7,  dest7,  src);  _add_fp_single_(dest8,  dest8,  src);
    _add_fp_single_(dest9,  dest9,  src);  _add_fp_single_(dest10, dest10, src);
    _add_fp_single_(dest11, dest11, src);  _add_fp_single_(dest12, dest12, src);
    _add_fp_single_(dest13, dest13, src);  _add_fp_single_(dest14, dest14, src);
    _add_fp_single_(dest15, dest15, src);
  }
#ifdef __X86
  volatile float sink = 0.0f;
  sink += _mm_cvtss_f32(dest1);
  sink += _mm_cvtss_f32(dest2);
  sink += _mm_cvtss_f32(dest3);
  sink += _mm_cvtss_f32(dest4);
  sink += _mm_cvtss_f32(dest5);
  sink += _mm_cvtss_f32(dest6);
  sink += _mm_cvtss_f32(dest7);
  sink += _mm_cvtss_f32(dest8);
  sink += _mm_cvtss_f32(dest9);
  sink += _mm_cvtss_f32(dest10);
  sink += _mm_cvtss_f32(dest11);
  sink += _mm_cvtss_f32(dest12);
  sink += _mm_cvtss_f32(dest13);
  sink += _mm_cvtss_f32(dest14);
  sink += _mm_cvtss_f32(dest15);
#else
  volatile float sink = 0.0f;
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
#endif
  (void)sink;
  return 30;
}

// add (FP64)
static long peak_add_double(long iterations) {
#ifdef __X86
  register __m128d src = _mm_set_sd(65456.0);

  register __m128d dest1  = _mm_set_sd(   654.0);
  register __m128d dest2  = _mm_set_sd(   456.0);
  register __m128d dest3  = _mm_set_sd(   123.0);
  register __m128d dest4  = _mm_set_sd(   852.0);
  register __m128d dest5  = _mm_set_sd(   478.0);
  register __m128d dest6  = _mm_set_sd(   196.0);
  register __m128d dest7  = _mm_set_sd(   798.0);
  register __m128d dest8  = _mm_set_sd(  4156.0);
  register __m128d dest9  = _mm_set_sd(  1223.0);
  register __m128d dest10 = _mm_set_sd(   789.0);
  register __m128d dest11 = _mm_set_sd(   457.0);
  register __m128d dest12 = _mm_set_sd(  7893.0);
  register __m128d dest13 = _mm_set_sd( 55651.0);
  register __m128d dest14 = _mm_set_sd(784893.0);
  register __m128d dest15 = _mm_set_sd(789365.0);
#else
  register double src = 65456;

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _add_fp_double_(dest1,  dest1,  src);  _add_fp_double_(dest2,  dest2,  src);
    _add_fp_double_(dest3,  dest3,  src);  _add_fp_double_(dest4,  dest4,  src);
    _add_fp_double_(dest5,  dest5,  src);  _add_fp_double_(dest6,  dest6,  src);
    _add_fp_double_(dest7,  dest7,  src);  _add_fp_double_(dest8,  dest8,  src);
    _add_fp_double_(dest9,  dest9,  src);  _add_fp_double_(dest10, dest10, src);
    _add_fp_double_(dest11, dest11, src);  _add_fp_double_(dest12, dest12, src);
    _add_fp_double_(dest13, dest13, src);  _add_fp_double_(dest14, dest14, src);
    _add_fp_double_(dest15, dest15, src);

    _add_fp_double_(dest1,  dest1,  src);  _add_fp_double_(dest2,  dest2,  src);
    _add_fp_double_(dest3,  dest3,  src);  _add_fp_double_(dest4,  dest4,  src);
    _add_fp_double_(dest5,  dest5,  src);  _add_fp_double_(dest6,  dest6,  src);
    _add_fp_double_(dest7,  dest7,  src);  _add_fp_double_(dest8,  dest8,  src);
    _add_fp_double_(dest9,  dest9,  src);  _add_fp_double_(dest10, dest10, src);
    _add_fp_double_(dest11, dest11, src);  _add_fp_double_(dest12, dest12, src);
    _add_fp_double_(dest13, dest13, src);  _add_fp_double_(dest14, dest14, src);
    _add_fp_double_(dest15, dest15, src);
  }
#ifdef __X86
  volatile double sink = 0.0;
  sink += _mm_cvtsd_f64(dest1);
  sink += _mm_cvtsd_f64(dest2);
  sink += _mm_cvtsd_f64(dest3);
  sink += _mm_cvtsd_f64(dest4);
  sink += _mm_cvtsd_f64(dest5);
  sink += _mm_cvtsd_f64(dest6);
  sink += _mm_cvtsd_f64(dest7);
  sink += _mm_cvtsd_f64(dest8);
  sink += _mm_cvtsd_f64(dest9);
  sink += _mm_cvtsd_f64(dest10);
  sink += _mm_cvtsd_f64(dest11);
  sink += _mm_cvtsd_f64(dest12);
  sink += _mm_cvtsd_f64(dest13);
  sink += _mm_cvtsd_f64(dest14);
  sink += _mm_cvtsd_f64(dest15);
#else
  volatile double sink = 0.0;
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
#endif
  (void)sink;
  return 30;
}

// sub (FP32)
static long peak_sub_single(long iterations) {
#ifdef __X86
  register __m128 src = _mm_set_ss(65456.0f);

  register __m128 dest1  = _mm_set_ss(   654.0f);
  register __m128 dest2  = _mm_set_ss(   456.0f);
  register __m128 dest3  = _mm_set_ss(   123.0f);
  register __m128 dest4  = _mm_set_ss(   852.0f);
  register __m128 dest5  = _mm_set_ss(   478.0f);
  register __m128 dest6  = _mm_set_ss(   196.0f);
  register __m128 dest7  = _mm_set_ss(   798.0f);
  register __m128 dest8  = _mm_set_ss(  4156.0f);
  register __m128 dest9  = _mm_set_ss(  1223.0f);
  register __m128 dest10 = _mm_set_ss(   789.0f);
  register __m128 dest11 = _mm_set_ss(   457.0f);
  register __m128 dest12 = _mm_set_ss(  7893.0f);
  register __m128 dest13 = _mm_set_ss( 55651.0f);
  register __m128 dest14 = _mm_set_ss(784893.0f);
  register __m128 dest15 = _mm_set_ss(789365.0f);
#else
  register float src = 65456;

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _sub_fp_single_(dest1,  dest1,  src);  _sub_fp_single_(dest2,  dest2,  src);
    _sub_fp_single_(dest3,  dest3,  src);  _sub_fp_single_(dest4,  dest4,  src);
    _sub_fp_single_(dest5,  dest5,  src);  _sub_fp_single_(dest6,  dest6,  src);
    _sub_fp_single_(dest7,  dest7,  src);  _sub_fp_single_(dest8,  dest8,  src);
    _sub_fp_single_(dest9,  dest9,  src);  _sub_fp_single_(dest10, dest10, src);
    _sub_fp_single_(dest11, dest11, src);  _sub_fp_single_(dest12, dest12, src);
    _sub_fp_single_(dest13, dest13, src);  _sub_fp_single_(dest14, dest14, src);
    _sub_fp_single_(dest15, dest15, src);

    _sub_fp_single_(dest1,  dest1,  src);  _sub_fp_single_(dest2,  dest2,  src);
    _sub_fp_single_(dest3,  dest3,  src);  _sub_fp_single_(dest4,  dest4,  src);
    _sub_fp_single_(dest5,  dest5,  src);  _sub_fp_single_(dest6,  dest6,  src);
    _sub_fp_single_(dest7,  dest7,  src);  _sub_fp_single_(dest8,  dest8,  src);
    _sub_fp_single_(dest9,  dest9,  src);  _sub_fp_single_(dest10, dest10, src);
    _sub_fp_single_(dest11, dest11, src);  _sub_fp_single_(dest12, dest12, src);
    _sub_fp_single_(dest13, dest13, src);  _sub_fp_single_(dest14, dest14, src);
    _sub_fp_single_(dest15, dest15, src);
  }
#ifdef __X86
  volatile float sink = 0.0f;
  sink += _mm_cvtss_f32(dest1);
  sink += _mm_cvtss_f32(dest2);
  sink += _mm_cvtss_f32(dest3);
  sink += _mm_cvtss_f32(dest4);
  sink += _mm_cvtss_f32(dest5);
  sink += _mm_cvtss_f32(dest6);
  sink += _mm_cvtss_f32(dest7);
  sink += _mm_cvtss_f32(dest8);
  sink += _mm_cvtss_f32(dest9);
  sink += _mm_cvtss_f32(dest10);
  sink += _mm_cvtss_f32(dest11);
  sink += _mm_cvtss_f32(dest12);
  sink += _mm_cvtss_f32(dest13);
  sink += _mm_cvtss_f32(dest14);
  sink += _mm_cvtss_f32(dest15);
#else
  volatile float sink = 0.0f;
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
#endif
  (void)sink;
  return 30;
}

// sub (FP64)
static long peak_sub_double(long iterations) {
#ifdef __X86
  register __m128d src = _mm_set_sd(65456.0);

  register __m128d dest1  = _mm_set_sd(   654.0);
  register __m128d dest2  = _mm_set_sd(   456.0);
  register __m128d dest3  = _mm_set_sd(   123.0);
  register __m128d dest4  = _mm_set_sd(   852.0);
  register __m128d dest5  = _mm_set_sd(   478.0);
  register __m128d dest6  = _mm_set_sd(   196.0);
  register __m128d dest7  = _mm_set_sd(   798.0);
  register __m128d dest8  = _mm_set_sd(  4156.0);
  register __m128d dest9  = _mm_set_sd(  1223.0);
  register __m128d dest10 = _mm_set_sd(   789.0);
  register __m128d dest11 = _mm_set_sd(   457.0);
  register __m128d dest12 = _mm_set_sd(  7893.0);
  register __m128d dest13 = _mm_set_sd( 55651.0);
  register __m128d dest14 = _mm_set_sd(784893.0);
  register __m128d dest15 = _mm_set_sd(789365.0);
#else
  register double src = 65456;

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _sub_fp_double_(dest1,  dest1,  src);  _sub_fp_double_(dest2,  dest2,  src);
    _sub_fp_double_(dest3,  dest3,  src);  _sub_fp_double_(dest4,  dest4,  src);
    _sub_fp_double_(dest5,  dest5,  src);  _sub_fp_double_(dest6,  dest6,  src);
    _sub_fp_double_(dest7,  dest7,  src);  _sub_fp_double_(dest8,  dest8,  src);
    _sub_fp_double_(dest9,  dest9,  src);  _sub_fp_double_(dest10, dest10, src);
    _sub_fp_double_(dest11, dest11, src);  _sub_fp_double_(dest12, dest12, src);
    _sub_fp_double_(dest13, dest13, src);  _sub_fp_double_(dest14, dest14, src);
    _sub_fp_double_(dest15, dest15, src);

    _sub_fp_double_(dest1,  dest1,  src);  _sub_fp_double_(dest2,  dest2,  src);
    _sub_fp_double_(dest3,  dest3,  src);  _sub_fp_double_(dest4,  dest4,  src);
    _sub_fp_double_(dest5,  dest5,  src);  _sub_fp_double_(dest6,  dest6,  src);
    _sub_fp_double_(dest7,  dest7,  src);  _sub_fp_double_(dest8,  dest8,  src);
    _sub_fp_double_(dest9,  dest9,  src);  _sub_fp_double_(dest10, dest10, src);
    _sub_fp_double_(dest11, dest11, src);  _sub_fp_double_(dest12, dest12, src);
    _sub_fp_double_(dest13, dest13, src);  _sub_fp_double_(dest14, dest14, src);
    _sub_fp_double_(dest15, dest15, src);
  }
#ifdef __X86
  volatile double sink = 0.0;
  sink += _mm_cvtsd_f64(dest1);
  sink += _mm_cvtsd_f64(dest2);
  sink += _mm_cvtsd_f64(dest3);
  sink += _mm_cvtsd_f64(dest4);
  sink += _mm_cvtsd_f64(dest5);
  sink += _mm_cvtsd_f64(dest6);
  sink += _mm_cvtsd_f64(dest7);
  sink += _mm_cvtsd_f64(dest8);
  sink += _mm_cvtsd_f64(dest9);
  sink += _mm_cvtsd_f64(dest10);
  sink += _mm_cvtsd_f64(dest11);
  sink += _mm_cvtsd_f64(dest12);
  sink += _mm_cvtsd_f64(dest13);
  sink += _mm_cvtsd_f64(dest14);
  sink += _mm_cvtsd_f64(dest15);
#else
  volatile double sink = 0.0;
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
#endif
  (void)sink;
  return 30;
}

// mul (FP32)
static long peak_mul_single(long iterations) {
  register float src = 65456;

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _mul_fp_single_(dest1,  src); _mul_fp_single_(dest2,  src);
    _mul_fp_single_(dest3,  src); _mul_fp_single_(dest4,  src);
    _mul_fp_single_(dest5,  src); _mul_fp_single_(dest6,  src);
    _mul_fp_single_(dest7,  src); _mul_fp_single_(dest8,  src);
    _mul_fp_single_(dest9,  src); _mul_fp_single_(dest10, src);
    _mul_fp_single_(dest11, src); _mul_fp_single_(dest12, src);
    _mul_fp_single_(dest13, src); _mul_fp_single_(dest14, src);
    _mul_fp_single_(dest15, src);

    _mul_fp_single_(dest1,  src); _mul_fp_single_(dest2,  src);
    _mul_fp_single_(dest3,  src); _mul_fp_single_(dest4,  src);
    _mul_fp_single_(dest5,  src); _mul_fp_single_(dest6,  src);
    _mul_fp_single_(dest7,  src); _mul_fp_single_(dest8,  src);
    _mul_fp_single_(dest9,  src); _mul_fp_single_(dest10, src);
    _mul_fp_single_(dest11, src); _mul_fp_single_(dest12, src);
    _mul_fp_single_(dest13, src); _mul_fp_single_(dest14, src);
    _mul_fp_single_(dest15, src);
  }
  return 30;
}

// mul (FP64)
static long peak_mul_double(long iterations) {
  register double src = 65456;

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _mul_fp_double_(dest1,  src); _mul_fp_double_(dest2,  src);
    _mul_fp_double_(dest3,  src); _mul_fp_double_(dest4,  src);
    _mul_fp_double_(dest5,  src); _mul_fp_double_(dest6,  src);
    _mul_fp_double_(dest7,  src); _mul_fp_double_(dest8,  src);
    _mul_fp_double_(dest9,  src); _mul_fp_double_(dest10, src);
    _mul_fp_double_(dest11, src); _mul_fp_double_(dest12, src);
    _mul_fp_double_(dest13, src); _mul_fp_double_(dest14, src);
    _mul_fp_double_(dest15, src);

    _mul_fp_double_(dest1,  src); _mul_fp_double_(dest2,  src);
    _mul_fp_double_(dest3,  src); _mul_fp_double_(dest4,  src);
    _mul_fp_double_(dest5,  src); _mul_fp_double_(dest6,  src);
    _mul_fp_double_(dest7,  src); _mul_fp_double_(dest8,  src);
    _mul_fp_double_(dest9,  src); _mul_fp_double_(dest10, src);
    _mul_fp_double_(dest11, src); _mul_fp_double_(dest12, src);
    _mul_fp_double_(dest13, src); _mul_fp_double_(dest14, src);
    _mul_fp_double_(dest15, src);
  }
  return 30;
}

// redosum (FP32)
static long peak_redosum_single(long iterations) {
#ifdef __X86
  register __m128 src = _mm_set_ss(65456.0f);

  register __m128 dest1  = _mm_set_ss(   654.0f);
  register __m128 dest2  = _mm_set_ss(   456.0f);
  register __m128 dest3  = _mm_set_ss(   123.0f);
  register __m128 dest4  = _mm_set_ss(   852.0f);
  register __m128 dest5  = _mm_set_ss(   478.0f);
  register __m128 dest6  = _mm_set_ss(   196.0f);
  register __m128 dest7  = _mm_set_ss(   798.0f);
  register __m128 dest8  = _mm_set_ss(  4156.0f);
  register __m128 dest9  = _mm_set_ss(  1223.0f);
  register __m128 dest10 = _mm_set_ss(   789.0f);
  register __m128 dest11 = _mm_set_ss(   457.0f);
  register __m128 dest12 = _mm_set_ss(  7893.0f);
  register __m128 dest13 = _mm_set_ss( 55651.0f);
  register __m128 dest14 = _mm_set_ss(784893.0f);
  register __m128 dest15 = _mm_set_ss(789365.0f);
#else
  register float src = 65456;

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _redosum_fp_single_(dest1,  src);  _redosum_fp_single_(dest2,  src);
    _redosum_fp_single_(dest3,  src);  _redosum_fp_single_(dest4,  src);
    _redosum_fp_single_(dest5,  src);  _redosum_fp_single_(dest6,  src);
    _redosum_fp_single_(dest7,  src);  _redosum_fp_single_(dest8,  src);
    _redosum_fp_single_(dest9,  src);  _redosum_fp_single_(dest10, src);
    _redosum_fp_single_(dest11, src);  _redosum_fp_single_(dest12, src);
    _redosum_fp_single_(dest13, src);  _redosum_fp_single_(dest14, src);
    _redosum_fp_single_(dest15, src);

    _redosum_fp_single_(dest1,  src);  _redosum_fp_single_(dest2,  src);
    _redosum_fp_single_(dest3,  src);  _redosum_fp_single_(dest4,  src);
    _redosum_fp_single_(dest5,  src);  _redosum_fp_single_(dest6,  src);
    _redosum_fp_single_(dest7,  src);  _redosum_fp_single_(dest8,  src);
    _redosum_fp_single_(dest9,  src);  _redosum_fp_single_(dest10, src);
    _redosum_fp_single_(dest11, src);  _redosum_fp_single_(dest12, src);
    _redosum_fp_single_(dest13, src);  _redosum_fp_single_(dest14, src);
    _redosum_fp_single_(dest15, src);
  }
#ifdef __X86
  volatile float sink = 0.0f;
  sink += _mm_cvtss_f32(dest1);
  sink += _mm_cvtss_f32(dest2);
  sink += _mm_cvtss_f32(dest3);
  sink += _mm_cvtss_f32(dest4);
  sink += _mm_cvtss_f32(dest5);
  sink += _mm_cvtss_f32(dest6);
  sink += _mm_cvtss_f32(dest7);
  sink += _mm_cvtss_f32(dest8);
  sink += _mm_cvtss_f32(dest9);
  sink += _mm_cvtss_f32(dest10);
  sink += _mm_cvtss_f32(dest11);
  sink += _mm_cvtss_f32(dest12);
  sink += _mm_cvtss_f32(dest13);
  sink += _mm_cvtss_f32(dest14);
  sink += _mm_cvtss_f32(dest15);
#else
  volatile float sink = 0.0f;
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
#endif
  (void)sink;
  return 30;
}

// redosum (FP64)
static long peak_redosum_double(long iterations) {
#ifdef __X86
  register __m128d src = _mm_set_sd(65456.0);

  register __m128d dest1  = _mm_set_sd(   654.0);
  register __m128d dest2  = _mm_set_sd(   456.0);
  register __m128d dest3  = _mm_set_sd(   123.0);
  register __m128d dest4  = _mm_set_sd(   852.0);
  register __m128d dest5  = _mm_set_sd(   478.0);
  register __m128d dest6  = _mm_set_sd(   196.0);
  register __m128d dest7  = _mm_set_sd(   798.0);
  register __m128d dest8  = _mm_set_sd(  4156.0);
  register __m128d dest9  = _mm_set_sd(  1223.0);
  register __m128d dest10 = _mm_set_sd(   789.0);
  register __m128d dest11 = _mm_set_sd(   457.0);
  register __m128d dest12 = _mm_set_sd(  7893.0);
  register __m128d dest13 = _mm_set_sd( 55651.0);
  register __m128d dest14 = _mm_set_sd(784893.0);
  register __m128d dest15 = _mm_set_sd(789365.0);
#else
  register double src = 65456;

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;
#endif

  for (long i = 0; i < iterations; ++i) {
    _redosum_fp_double_(dest1,  src);  _redosum_fp_double_(dest2,  src);
    _redosum_fp_double_(dest3,  src);  _redosum_fp_double_(dest4,  src);
    _redosum_fp_double_(dest5,  src);  _redosum_fp_double_(dest6,  src);
    _redosum_fp_double_(dest7,  src);  _redosum_fp_double_(dest8,  src);
    _redosum_fp_double_(dest9,  src);  _redosum_fp_double_(dest10, src);
    _redosum_fp_double_(dest11, src);  _redosum_fp_double_(dest12, src);
    _redosum_fp_double_(dest13, src);  _redosum_fp_double_(dest14, src);
    _redosum_fp_double_(dest15, src);

    _redosum_fp_double_(dest1,  src);  _redosum_fp_double_(dest2,  src);
    _redosum_fp_double_(dest3,  src);  _redosum_fp_double_(dest4,  src);
    _redosum_fp_double_(dest5,  src);  _redosum_fp_double_(dest6,  src);
    _redosum_fp_double_(dest7,  src);  _redosum_fp_double_(dest8,  src);
    _redosum_fp_double_(dest9,  src);  _redosum_fp_double_(dest10, src);
    _redosum_fp_double_(dest11, src);  _redosum_fp_double_(dest12, src);
    _redosum_fp_double_(dest13, src);  _redosum_fp_double_(dest14, src);
    _redosum_fp_double_(dest15, src);
  }
#ifdef __X86
  volatile double sink = 0.0;
  sink += _mm_cvtsd_f64(dest1);
  sink += _mm_cvtsd_f64(dest2);
  sink += _mm_cvtsd_f64(dest3);
  sink += _mm_cvtsd_f64(dest4);
  sink += _mm_cvtsd_f64(dest5);
  sink += _mm_cvtsd_f64(dest6);
  sink += _mm_cvtsd_f64(dest7);
  sink += _mm_cvtsd_f64(dest8);
  sink += _mm_cvtsd_f64(dest9);
  sink += _mm_cvtsd_f64(dest10);
  sink += _mm_cvtsd_f64(dest11);
  sink += _mm_cvtsd_f64(dest12);
  sink += _mm_cvtsd_f64(dest13);
  sink += _mm_cvtsd_f64(dest14);
  sink += _mm_cvtsd_f64(dest15);
#else
  volatile double sink = 0.0;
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
#endif
  (void)sink;
  return 30;
}

// div (FP32)
static long peak_div_single(long iterations) {
  register float src = 65456;

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _div_fp_single_(dest1,  dest1,  src); _div_fp_single_(dest2,  dest2,  src);
    _div_fp_single_(dest3,  dest3,  src); _div_fp_single_(dest4,  dest4,  src);
    _div_fp_single_(dest5,  dest5,  src); _div_fp_single_(dest6,  dest6,  src);
    _div_fp_single_(dest7,  dest7,  src); _div_fp_single_(dest8,  dest8,  src);
    _div_fp_single_(dest9,  dest9,  src); _div_fp_single_(dest10, dest10, src);
    _div_fp_single_(dest11, dest11, src); _div_fp_single_(dest12, dest12, src);
    _div_fp_single_(dest13, dest13, src); _div_fp_single_(dest14, dest14, src);
    _div_fp_single_(dest15, dest15, src);

    _div_fp_single_(dest1,  dest1,  src); _div_fp_single_(dest2,  dest2,  src);
    _div_fp_single_(dest3,  dest3,  src); _div_fp_single_(dest4,  dest4,  src);
    _div_fp_single_(dest5,  dest5,  src); _div_fp_single_(dest6,  dest6,  src);
    _div_fp_single_(dest7,  dest7,  src); _div_fp_single_(dest8,  dest8,  src);
    _div_fp_single_(dest9,  dest9,  src); _div_fp_single_(dest10, dest10, src);
    _div_fp_single_(dest11, dest11, src); _div_fp_single_(dest12, dest12, src);
    _div_fp_single_(dest13, dest13, src); _div_fp_single_(dest14, dest14, src);
    _div_fp_single_(dest15, dest15, src);
  }
  return 30;
}

// div (FP64)
static long peak_div_double(long iterations) {
  register double src = 65456;

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _div_fp_double_(dest1,  dest1,  src); _div_fp_double_(dest2,  dest2,  src);
    _div_fp_double_(dest3,  dest3,  src); _div_fp_double_(dest4,  dest4,  src);
    _div_fp_double_(dest5,  dest5,  src); _div_fp_double_(dest6,  dest6,  src);
    _div_fp_double_(dest7,  dest7,  src); _div_fp_double_(dest8,  dest8,  src);
    _div_fp_double_(dest9,  dest9,  src); _div_fp_double_(dest10, dest10, src);
    _div_fp_double_(dest11, dest11, src); _div_fp_double_(dest12, dest12, src);
    _div_fp_double_(dest13, dest13, src); _div_fp_double_(dest14, dest14, src);
    _div_fp_double_(dest15, dest15, src);

    _div_fp_double_(dest1,  dest1,  src); _div_fp_double_(dest2,  dest2,  src);
    _div_fp_double_(dest3,  dest3,  src); _div_fp_double_(dest4,  dest4,  src);
    _div_fp_double_(dest5,  dest5,  src); _div_fp_double_(dest6,  dest6,  src);
    _div_fp_double_(dest7,  dest7,  src); _div_fp_double_(dest8,  dest8,  src);
    _div_fp_double_(dest9,  dest9,  src); _div_fp_double_(dest10, dest10, src);
    _div_fp_double_(dest11, dest11, src); _div_fp_double_(dest12, dest12, src);
    _div_fp_double_(dest13, dest13, src); _div_fp_double_(dest14, dest14, src);
    _div_fp_double_(dest15, dest15, src);
  }
  return 30;
}

// max (FP32)
static long peak_max_single(long iterations) {
  register float src = 65456;

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _max_fp_single_(dest1,  src); _max_fp_single_(dest2,  src);
    _max_fp_single_(dest3,  src); _max_fp_single_(dest4,  src);
    _max_fp_single_(dest5,  src); _max_fp_single_(dest6,  src);
    _max_fp_single_(dest7,  src); _max_fp_single_(dest8,  src);
    _max_fp_single_(dest9,  src); _max_fp_single_(dest10, src);
    _max_fp_single_(dest11, src); _max_fp_single_(dest12, src);
    _max_fp_single_(dest13, src); _max_fp_single_(dest14, src);
    _max_fp_single_(dest15, src);

    _max_fp_single_(dest1,  src); _max_fp_single_(dest2,  src);
    _max_fp_single_(dest3,  src); _max_fp_single_(dest4,  src);
    _max_fp_single_(dest5,  src); _max_fp_single_(dest6,  src);
    _max_fp_single_(dest7,  src); _max_fp_single_(dest8,  src);
    _max_fp_single_(dest9,  src); _max_fp_single_(dest10, src);
    _max_fp_single_(dest11, src); _max_fp_single_(dest12, src);
    _max_fp_single_(dest13, src); _max_fp_single_(dest14, src);
    _max_fp_single_(dest15, src);
  }
  return 30;
}

// max (FP64)
static long peak_max_double(long iterations) {
  register double src = 65456;

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _max_fp_double_(dest1,  src); _max_fp_double_(dest2,  src);
    _max_fp_double_(dest3,  src); _max_fp_double_(dest4,  src);
    _max_fp_double_(dest5,  src); _max_fp_double_(dest6,  src);
    _max_fp_double_(dest7,  src); _max_fp_double_(dest8,  src);
    _max_fp_double_(dest9,  src); _max_fp_double_(dest10, src);
    _max_fp_double_(dest11, src); _max_fp_double_(dest12, src);
    _max_fp_double_(dest13, src); _max_fp_double_(dest14, src);
    _max_fp_double_(dest15, src);

    _max_fp_double_(dest1,  src); _max_fp_double_(dest2,  src);
    _max_fp_double_(dest3,  src); _max_fp_double_(dest4,  src);
    _max_fp_double_(dest5,  src); _max_fp_double_(dest6,  src);
    _max_fp_double_(dest7,  src); _max_fp_double_(dest8,  src);
    _max_fp_double_(dest9,  src); _max_fp_double_(dest10, src);
    _max_fp_double_(dest11, src); _max_fp_double_(dest12, src);
    _max_fp_double_(dest13, src); _max_fp_double_(dest14, src);
    _max_fp_double_(dest15, src);
  }
  return 30;
}

// flw (FP32)
static long peak_flw_single(long iterations) {
  static const float data[64] = {
      0.0f,  1.0f,  2.0f,  3.0f,  4.0f,  5.0f,  6.0f,  7.0f,
      8.0f,  9.0f,  10.0f, 11.0f, 12.0f, 13.0f, 14.0f, 15.0f,
      16.0f, 17.0f, 18.0f, 19.0f, 20.0f, 21.0f, 22.0f, 23.0f,
      24.0f, 25.0f, 26.0f, 27.0f, 28.0f, 29.0f, 30.0f, 31.0f,
      32.0f, 33.0f, 34.0f, 35.0f, 36.0f, 37.0f, 38.0f, 39.0f,
      40.0f, 41.0f, 42.0f, 43.0f, 44.0f, 45.0f, 46.0f, 47.0f,
      48.0f, 49.0f, 50.0f, 51.0f, 52.0f, 53.0f, 54.0f, 55.0f,
      56.0f, 57.0f, 58.0f, 59.0f, 60.0f, 61.0f, 62.0f, 63.0f};

  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;

  for (long iter = 0; iter < iterations; ++iter) {
    _flw_fp_single_(dest1,  &data[0]);  _flw_fp_single_(dest2,  &data[1]);
    _flw_fp_single_(dest3,  &data[2]);  _flw_fp_single_(dest4,  &data[3]);
    _flw_fp_single_(dest5,  &data[4]);  _flw_fp_single_(dest6,  &data[5]);
    _flw_fp_single_(dest7,  &data[6]);  _flw_fp_single_(dest8,  &data[7]);
    _flw_fp_single_(dest9,  &data[8]);  _flw_fp_single_(dest10, &data[9]);
    _flw_fp_single_(dest11, &data[10]); _flw_fp_single_(dest12, &data[11]);
    _flw_fp_single_(dest13, &data[12]); _flw_fp_single_(dest14, &data[13]);
    _flw_fp_single_(dest15, &data[14]);

    _flw_fp_single_(dest1,  &data[0]);  _flw_fp_single_(dest2,  &data[1]);
    _flw_fp_single_(dest3,  &data[2]);  _flw_fp_single_(dest4,  &data[3]);
    _flw_fp_single_(dest5,  &data[4]);  _flw_fp_single_(dest6,  &data[5]);
    _flw_fp_single_(dest7,  &data[6]);  _flw_fp_single_(dest8,  &data[7]);
    _flw_fp_single_(dest9,  &data[8]);  _flw_fp_single_(dest10, &data[9]);
    _flw_fp_single_(dest11, &data[10]); _flw_fp_single_(dest12, &data[11]);
    _flw_fp_single_(dest13, &data[12]); _flw_fp_single_(dest14, &data[13]);
    _flw_fp_single_(dest15, &data[14]);
  }

  volatile float sink = 0.0f;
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

// flw (FP64)
static long peak_flw_double(long iterations) {
  static const double data[64] = {
      0.0,  1.0,  2.0,  3.0,  4.0,  5.0,  6.0,  7.0,
      8.0,  9.0,  10.0, 11.0, 12.0, 13.0, 14.0, 15.0,
      16.0, 17.0, 18.0, 19.0, 20.0, 21.0, 22.0, 23.0,
      24.0, 25.0, 26.0, 27.0, 28.0, 29.0, 30.0, 31.0,
      32.0, 33.0, 34.0, 35.0, 36.0, 37.0, 38.0, 39.0,
      40.0, 41.0, 42.0, 43.0, 44.0, 45.0, 46.0, 47.0,
      48.0, 49.0, 50.0, 51.0, 52.0, 53.0, 54.0, 55.0,
      56.0, 57.0, 58.0, 59.0, 60.0, 61.0, 62.0, 63.0};

  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;

  for (long iter = 0; iter < iterations; ++iter) {
    _flw_fp_double_(dest1,  &data[0]);  _flw_fp_double_(dest2,  &data[1]);
    _flw_fp_double_(dest3,  &data[2]);  _flw_fp_double_(dest4,  &data[3]);
    _flw_fp_double_(dest5,  &data[4]);  _flw_fp_double_(dest6,  &data[5]);
    _flw_fp_double_(dest7,  &data[6]);  _flw_fp_double_(dest8,  &data[7]);
    _flw_fp_double_(dest9,  &data[8]);  _flw_fp_double_(dest10, &data[9]);
    _flw_fp_double_(dest11, &data[10]); _flw_fp_double_(dest12, &data[11]);
    _flw_fp_double_(dest13, &data[12]); _flw_fp_double_(dest14, &data[13]);
    _flw_fp_double_(dest15, &data[14]);

    _flw_fp_double_(dest1,  &data[0]);  _flw_fp_double_(dest2,  &data[1]);
    _flw_fp_double_(dest3,  &data[2]);  _flw_fp_double_(dest4,  &data[3]);
    _flw_fp_double_(dest5,  &data[4]);  _flw_fp_double_(dest6,  &data[5]);
    _flw_fp_double_(dest7,  &data[6]);  _flw_fp_double_(dest8,  &data[7]);
    _flw_fp_double_(dest9,  &data[8]);  _flw_fp_double_(dest10, &data[9]);
    _flw_fp_double_(dest11, &data[10]); _flw_fp_double_(dest12, &data[11]);
    _flw_fp_double_(dest13, &data[12]); _flw_fp_double_(dest14, &data[13]);
    _flw_fp_double_(dest15, &data[14]);
  }

  volatile double sink = 0.0;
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

// fmin (FP32)
static long peak_fmin_single(long iterations) {
  register float src = 65456.0f;

  register float dest1  = 654.0f;
  register float dest2  = 456.0f;
  register float dest3  = 123.0f;
  register float dest4  = 852.0f;
  register float dest5  = 478.0f;
  register float dest6  = 196.0f;
  register float dest7  = 798.0f;
  register float dest8  = 4156.0f;
  register float dest9  = 1223.0f;
  register float dest10 = 789.0f;
  register float dest11 = 457.0f;
  register float dest12 = 7893.0f;
  register float dest13 = 55651.0f;
  register float dest14 = 784893.0f;
  register float dest15 = 789365.0f;

  for (long i = 0; i < iterations; ++i) {
    _min_fp_single_(dest1,  src); _min_fp_single_(dest2,  src);
    _min_fp_single_(dest3,  src); _min_fp_single_(dest4,  src);
    _min_fp_single_(dest5,  src); _min_fp_single_(dest6,  src);
    _min_fp_single_(dest7,  src); _min_fp_single_(dest8,  src);
    _min_fp_single_(dest9,  src); _min_fp_single_(dest10, src);
    _min_fp_single_(dest11, src); _min_fp_single_(dest12, src);
    _min_fp_single_(dest13, src); _min_fp_single_(dest14, src);
    _min_fp_single_(dest15, src);

    _min_fp_single_(dest1,  src); _min_fp_single_(dest2,  src);
    _min_fp_single_(dest3,  src); _min_fp_single_(dest4,  src);
    _min_fp_single_(dest5,  src); _min_fp_single_(dest6,  src);
    _min_fp_single_(dest7,  src); _min_fp_single_(dest8,  src);
    _min_fp_single_(dest9,  src); _min_fp_single_(dest10, src);
    _min_fp_single_(dest11, src); _min_fp_single_(dest12, src);
    _min_fp_single_(dest13, src); _min_fp_single_(dest14, src);
    _min_fp_single_(dest15, src);
  }
  return 30;
}

// fmin (FP64)
static long peak_fmin_double(long iterations) {
  register double src = 65456.0;

  register double dest1  = 654.0;
  register double dest2  = 456.0;
  register double dest3  = 123.0;
  register double dest4  = 852.0;
  register double dest5  = 478.0;
  register double dest6  = 196.0;
  register double dest7  = 798.0;
  register double dest8  = 4156.0;
  register double dest9  = 1223.0;
  register double dest10 = 789.0;
  register double dest11 = 457.0;
  register double dest12 = 7893.0;
  register double dest13 = 55651.0;
  register double dest14 = 784893.0;
  register double dest15 = 789365.0;

  for (long i = 0; i < iterations; ++i) {
    _min_fp_double_(dest1,  src); _min_fp_double_(dest2,  src);
    _min_fp_double_(dest3,  src); _min_fp_double_(dest4,  src);
    _min_fp_double_(dest5,  src); _min_fp_double_(dest6,  src);
    _min_fp_double_(dest7,  src); _min_fp_double_(dest8,  src);
    _min_fp_double_(dest9,  src); _min_fp_double_(dest10, src);
    _min_fp_double_(dest11, src); _min_fp_double_(dest12, src);
    _min_fp_double_(dest13, src); _min_fp_double_(dest14, src);
    _min_fp_double_(dest15, src);

    _min_fp_double_(dest1,  src); _min_fp_double_(dest2,  src);
    _min_fp_double_(dest3,  src); _min_fp_double_(dest4,  src);
    _min_fp_double_(dest5,  src); _min_fp_double_(dest6,  src);
    _min_fp_double_(dest7,  src); _min_fp_double_(dest8,  src);
    _min_fp_double_(dest9,  src); _min_fp_double_(dest10, src);
    _min_fp_double_(dest11, src); _min_fp_double_(dest12, src);
    _min_fp_double_(dest13, src); _min_fp_double_(dest14, src);
    _min_fp_double_(dest15, src);
  }
  return 30;
}

// flt (FP32)
static long peak_flt_single(long iterations) {
  register float src1 = 65456.0f;
  register float src2 = 123.0f;

  register int dest1  = 0;
  register int dest2  = 1;
  register int dest3  = 0;
  register int dest4  = 1;
  register int dest5  = 0;
  register int dest6  = 1;
  register int dest7  = 0;
  register int dest8  = 1;
  register int dest9  = 0;
  register int dest10 = 1;
  register int dest11 = 0;
  register int dest12 = 1;
  register int dest13 = 0;
  register int dest14 = 1;
  register int dest15 = 0;

  for (long i = 0; i < iterations; ++i) {
    _flt_fp_single_(dest1,  src1, src2); _flt_fp_single_(dest2,  src1, src2);
    _flt_fp_single_(dest3,  src1, src2); _flt_fp_single_(dest4,  src1, src2);
    _flt_fp_single_(dest5,  src1, src2); _flt_fp_single_(dest6,  src1, src2);
    _flt_fp_single_(dest7,  src1, src2); _flt_fp_single_(dest8,  src1, src2);
    _flt_fp_single_(dest9,  src1, src2); _flt_fp_single_(dest10, src1, src2);
    _flt_fp_single_(dest11, src1, src2); _flt_fp_single_(dest12, src1, src2);
    _flt_fp_single_(dest13, src1, src2); _flt_fp_single_(dest14, src1, src2);
    _flt_fp_single_(dest15, src1, src2);

    _flt_fp_single_(dest1,  src2, src1); _flt_fp_single_(dest2,  src2, src1);
    _flt_fp_single_(dest3,  src2, src1); _flt_fp_single_(dest4,  src2, src1);
    _flt_fp_single_(dest5,  src2, src1); _flt_fp_single_(dest6,  src2, src1);
    _flt_fp_single_(dest7,  src2, src1); _flt_fp_single_(dest8,  src2, src1);
    _flt_fp_single_(dest9,  src2, src1); _flt_fp_single_(dest10, src2, src1);
    _flt_fp_single_(dest11, src2, src1); _flt_fp_single_(dest12, src2, src1);
    _flt_fp_single_(dest13, src2, src1); _flt_fp_single_(dest14, src2, src1);
    _flt_fp_single_(dest15, src2, src1);
  }
  volatile int sink = 0;
  sink += dest1 + dest2 + dest3 + dest4 + dest5;
  sink += dest6 + dest7 + dest8 + dest9 + dest10;
  sink += dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// flt (FP64)
static long peak_flt_double(long iterations) {
  register double src1 = 65456.0;
  register double src2 = 123.0;

  register int dest1  = 0;
  register int dest2  = 1;
  register int dest3  = 0;
  register int dest4  = 1;
  register int dest5  = 0;
  register int dest6  = 1;
  register int dest7  = 0;
  register int dest8  = 1;
  register int dest9  = 0;
  register int dest10 = 1;
  register int dest11 = 0;
  register int dest12 = 1;
  register int dest13 = 0;
  register int dest14 = 1;
  register int dest15 = 0;

  for (long i = 0; i < iterations; ++i) {
    _flt_fp_double_(dest1,  src1, src2); _flt_fp_double_(dest2,  src1, src2);
    _flt_fp_double_(dest3,  src1, src2); _flt_fp_double_(dest4,  src1, src2);
    _flt_fp_double_(dest5,  src1, src2); _flt_fp_double_(dest6,  src1, src2);
    _flt_fp_double_(dest7,  src1, src2); _flt_fp_double_(dest8,  src1, src2);
    _flt_fp_double_(dest9,  src1, src2); _flt_fp_double_(dest10, src1, src2);
    _flt_fp_double_(dest11, src1, src2); _flt_fp_double_(dest12, src1, src2);
    _flt_fp_double_(dest13, src1, src2); _flt_fp_double_(dest14, src1, src2);
    _flt_fp_double_(dest15, src1, src2);

    _flt_fp_double_(dest1,  src2, src1); _flt_fp_double_(dest2,  src2, src1);
    _flt_fp_double_(dest3,  src2, src1); _flt_fp_double_(dest4,  src2, src1);
    _flt_fp_double_(dest5,  src2, src1); _flt_fp_double_(dest6,  src2, src1);
    _flt_fp_double_(dest7,  src2, src1); _flt_fp_double_(dest8,  src2, src1);
    _flt_fp_double_(dest9,  src2, src1); _flt_fp_double_(dest10, src2, src1);
    _flt_fp_double_(dest11, src2, src1); _flt_fp_double_(dest12, src2, src1);
    _flt_fp_double_(dest13, src2, src1); _flt_fp_double_(dest14, src2, src1);
    _flt_fp_double_(dest15, src2, src1);
  }
  volatile int sink = 0;
  sink += dest1 + dest2 + dest3 + dest4 + dest5;
  sink += dest6 + dest7 + dest8 + dest9 + dest10;
  sink += dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// vfcvt_f_x_v (FP32)
static long peak_vfcvt_single(long iterations) {
#ifdef __RISCV
  register double dest1  = 654.0;
  register double dest2  = 456.0;
  register double dest3  = 123.0;
  register double dest4  = 852.0;
  register double dest5  = 478.0;
  register double dest6  = 196.0;
  register double dest7  = 798.0;
  register double dest8  = 4156.0;
  register double dest9  = 1223.0;
  register double dest10 = 789.0;
  register double dest11 = 457.0;
  register double dest12 = 7893.0;
  register double dest13 = 55651.0;
  register double dest14 = 784893.0;
  register double dest15 = 789365.0;

  register float src1  = 101.0f;
  register float src2  = 102.0f;
  register float src3  = 103.0f;
  register float src4  = 104.0f;
  register float src5  = 105.0f;
  register float src6  = 106.0f;
  register float src7  = 107.0f;
  register float src8  = 108.0f;
  register float src9  = 109.0f;
  register float src10 = 110.0f;
  register float src11 = 111.0f;
  register float src12 = 112.0f;
  register float src13 = 113.0f;
  register float src14 = 114.0f;
  register float src15 = 115.0f;
#else
  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;

  register int src1  = 101;
  register int src2  = 102;
  register int src3  = 103;
  register int src4  = 104;
  register int src5  = 105;
  register int src6  = 106;
  register int src7  = 107;
  register int src8  = 108;
  register int src9  = 109;
  register int src10 = 110;
  register int src11 = 111;
  register int src12 = 112;
  register int src13 = 113;
  register int src14 = 114;
  register int src15 = 115;
#endif

  for (long i = 0; i < iterations; ++i) {
    _vfcvt_fp_single_(dest1,  src1);  _vfcvt_fp_single_(dest2,  src2);
    _vfcvt_fp_single_(dest3,  src3);  _vfcvt_fp_single_(dest4,  src4);
    _vfcvt_fp_single_(dest5,  src5);  _vfcvt_fp_single_(dest6,  src6);
    _vfcvt_fp_single_(dest7,  src7);  _vfcvt_fp_single_(dest8,  src8);
    _vfcvt_fp_single_(dest9,  src9);  _vfcvt_fp_single_(dest10, src10);
    _vfcvt_fp_single_(dest11, src11); _vfcvt_fp_single_(dest12, src12);
    _vfcvt_fp_single_(dest13, src13); _vfcvt_fp_single_(dest14, src14);
    _vfcvt_fp_single_(dest15, src15);

    _vfcvt_fp_single_(dest1,  src1);  _vfcvt_fp_single_(dest2,  src2);
    _vfcvt_fp_single_(dest3,  src3);  _vfcvt_fp_single_(dest4,  src4);
    _vfcvt_fp_single_(dest5,  src5);  _vfcvt_fp_single_(dest6,  src6);
    _vfcvt_fp_single_(dest7,  src7);  _vfcvt_fp_single_(dest8,  src8);
    _vfcvt_fp_single_(dest9,  src9);  _vfcvt_fp_single_(dest10, src10);
    _vfcvt_fp_single_(dest11, src11); _vfcvt_fp_single_(dest12, src12);
    _vfcvt_fp_single_(dest13, src13); _vfcvt_fp_single_(dest14, src14);
    _vfcvt_fp_single_(dest15, src15);
  }
  return 30;
}

// vfcvt_f_x_v (FP64)
static long peak_vfcvt_double(long iterations) {
#ifdef __RISCV
  register float dest1  = 654.0f;
  register float dest2  = 456.0f;
  register float dest3  = 123.0f;
  register float dest4  = 852.0f;
  register float dest5  = 478.0f;
  register float dest6  = 196.0f;
  register float dest7  = 798.0f;
  register float dest8  = 4156.0f;
  register float dest9  = 1223.0f;
  register float dest10 = 789.0f;
  register float dest11 = 457.0f;
  register float dest12 = 7893.0f;
  register float dest13 = 55651.0f;
  register float dest14 = 784893.0f;
  register float dest15 = 789365.0f;

  register double src1  = 1011.0;
  register double src2  = 1012.0;
  register double src3  = 1013.0;
  register double src4  = 1014.0;
  register double src5  = 1015.0;
  register double src6  = 1016.0;
  register double src7  = 1017.0;
  register double src8  = 1018.0;
  register double src9  = 1019.0;
  register double src10 = 1020.0;
  register double src11 = 1021.0;
  register double src12 = 1022.0;
  register double src13 = 1023.0;
  register double src14 = 1024.0;
  register double src15 = 1025.0;
#else
  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;

  register long long src1  = 1011LL;
  register long long src2  = 1012LL;
  register long long src3  = 1013LL;
  register long long src4  = 1014LL;
  register long long src5  = 1015LL;
  register long long src6  = 1016LL;
  register long long src7  = 1017LL;
  register long long src8  = 1018LL;
  register long long src9  = 1019LL;
  register long long src10 = 1020LL;
  register long long src11 = 1021LL;
  register long long src12 = 1022LL;
  register long long src13 = 1023LL;
  register long long src14 = 1024LL;
  register long long src15 = 1025LL;
#endif

  for (long i = 0; i < iterations; ++i) {
    _vfcvt_fp_double_(dest1,  src1);  _vfcvt_fp_double_(dest2,  src2);
    _vfcvt_fp_double_(dest3,  src3);  _vfcvt_fp_double_(dest4,  src4);
    _vfcvt_fp_double_(dest5,  src5);  _vfcvt_fp_double_(dest6,  src6);
    _vfcvt_fp_double_(dest7,  src7);  _vfcvt_fp_double_(dest8,  src8);
    _vfcvt_fp_double_(dest9,  src9);  _vfcvt_fp_double_(dest10, src10);
    _vfcvt_fp_double_(dest11, src11); _vfcvt_fp_double_(dest12, src12);
    _vfcvt_fp_double_(dest13, src13); _vfcvt_fp_double_(dest14, src14);
    _vfcvt_fp_double_(dest15, src15);

    _vfcvt_fp_double_(dest1,  src1);  _vfcvt_fp_double_(dest2,  src2);
    _vfcvt_fp_double_(dest3,  src3);  _vfcvt_fp_double_(dest4,  src4);
    _vfcvt_fp_double_(dest5,  src5);  _vfcvt_fp_double_(dest6,  src6);
    _vfcvt_fp_double_(dest7,  src7);  _vfcvt_fp_double_(dest8,  src8);
    _vfcvt_fp_double_(dest9,  src9);  _vfcvt_fp_double_(dest10, src10);
    _vfcvt_fp_double_(dest11, src11); _vfcvt_fp_double_(dest12, src12);
    _vfcvt_fp_double_(dest13, src13); _vfcvt_fp_double_(dest14, src14);
    _vfcvt_fp_double_(dest15, src15);
  }
  return 30;
}

// vfsgnjn (FP32)
static long peak_vfsgnjn_single(long iterations) {
  register float src = 65456.0f;

  register float dest1  = 654.0f;
  register float dest2  = 456.0f;
  register float dest3  = 123.0f;
  register float dest4  = 852.0f;
  register float dest5  = 478.0f;
  register float dest6  = 196.0f;
  register float dest7  = 798.0f;
  register float dest8  = 4156.0f;
  register float dest9  = 1223.0f;
  register float dest10 = 789.0f;
  register float dest11 = 457.0f;
  register float dest12 = 7893.0f;
  register float dest13 = 55651.0f;
  register float dest14 = 784893.0f;
  register float dest15 = 789365.0f;

  for (long i = 0; i < iterations; ++i) {
    _fsgnjn_fp_single_(dest1,  dest1,  src); _fsgnjn_fp_single_(dest2,  dest2,  src);
    _fsgnjn_fp_single_(dest3,  dest3,  src); _fsgnjn_fp_single_(dest4,  dest4,  src);
    _fsgnjn_fp_single_(dest5,  dest5,  src); _fsgnjn_fp_single_(dest6,  dest6,  src);
    _fsgnjn_fp_single_(dest7,  dest7,  src); _fsgnjn_fp_single_(dest8,  dest8,  src);
    _fsgnjn_fp_single_(dest9,  dest9,  src); _fsgnjn_fp_single_(dest10, dest10, src);
    _fsgnjn_fp_single_(dest11, dest11, src); _fsgnjn_fp_single_(dest12, dest12, src);
    _fsgnjn_fp_single_(dest13, dest13, src); _fsgnjn_fp_single_(dest14, dest14, src);
    _fsgnjn_fp_single_(dest15, dest15, src);

    _fsgnjn_fp_single_(dest1,  dest1,  src); _fsgnjn_fp_single_(dest2,  dest2,  src);
    _fsgnjn_fp_single_(dest3,  dest3,  src); _fsgnjn_fp_single_(dest4,  dest4,  src);
    _fsgnjn_fp_single_(dest5,  dest5,  src); _fsgnjn_fp_single_(dest6,  dest6,  src);
    _fsgnjn_fp_single_(dest7,  dest7,  src); _fsgnjn_fp_single_(dest8,  dest8,  src);
    _fsgnjn_fp_single_(dest9,  dest9,  src); _fsgnjn_fp_single_(dest10, dest10, src);
    _fsgnjn_fp_single_(dest11, dest11, src); _fsgnjn_fp_single_(dest12, dest12, src);
    _fsgnjn_fp_single_(dest13, dest13, src); _fsgnjn_fp_single_(dest14, dest14, src);
    _fsgnjn_fp_single_(dest15, dest15, src);
  }
  return 30;
}

// vfsgnjn (FP64)
static long peak_vfsgnjn_double(long iterations) {
  register double src = 65456.0;

  register double dest1  = 654.0;
  register double dest2  = 456.0;
  register double dest3  = 123.0;
  register double dest4  = 852.0;
  register double dest5  = 478.0;
  register double dest6  = 196.0;
  register double dest7  = 798.0;
  register double dest8  = 4156.0;
  register double dest9  = 1223.0;
  register double dest10 = 789.0;
  register double dest11 = 457.0;
  register double dest12 = 7893.0;
  register double dest13 = 55651.0;
  register double dest14 = 784893.0;
  register double dest15 = 789365.0;

  for (long i = 0; i < iterations; ++i) {
    _fsgnjn_fp_double_(dest1,  dest1,  src); _fsgnjn_fp_double_(dest2,  dest2,  src);
    _fsgnjn_fp_double_(dest3,  dest3,  src); _fsgnjn_fp_double_(dest4,  dest4,  src);
    _fsgnjn_fp_double_(dest5,  dest5,  src); _fsgnjn_fp_double_(dest6,  dest6,  src);
    _fsgnjn_fp_double_(dest7,  dest7,  src); _fsgnjn_fp_double_(dest8,  dest8,  src);
    _fsgnjn_fp_double_(dest9,  dest9,  src); _fsgnjn_fp_double_(dest10, dest10, src);
    _fsgnjn_fp_double_(dest11, dest11, src); _fsgnjn_fp_double_(dest12, dest12, src);
    _fsgnjn_fp_double_(dest13, dest13, src); _fsgnjn_fp_double_(dest14, dest14, src);
    _fsgnjn_fp_double_(dest15, dest15, src);

    _fsgnjn_fp_double_(dest1,  dest1,  src); _fsgnjn_fp_double_(dest2,  dest2,  src);
    _fsgnjn_fp_double_(dest3,  dest3,  src); _fsgnjn_fp_double_(dest4,  dest4,  src);
    _fsgnjn_fp_double_(dest5,  dest5,  src); _fsgnjn_fp_double_(dest6,  dest6,  src);
    _fsgnjn_fp_double_(dest7,  dest7,  src); _fsgnjn_fp_double_(dest8,  dest8,  src);
    _fsgnjn_fp_double_(dest9,  dest9,  src); _fsgnjn_fp_double_(dest10, dest10, src);
    _fsgnjn_fp_double_(dest11, dest11, src); _fsgnjn_fp_double_(dest12, dest12, src);
    _fsgnjn_fp_double_(dest13, dest13, src); _fsgnjn_fp_double_(dest14, dest14, src);
    _fsgnjn_fp_double_(dest15, dest15, src);
  }
  return 30;
}

// vfsqrt_v (FP32)
static long peak_vfsqrt_single(long iterations) {
  register float dest1  = 654;
  register float dest2  = 456;
  register float dest3  = 123;
  register float dest4  = 852;
  register float dest5  = 478;
  register float dest6  = 196;
  register float dest7  = 798;
  register float dest8  = 4156;
  register float dest9  = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _sqrt_fp_single_(dest1);  _sqrt_fp_single_(dest2);
    _sqrt_fp_single_(dest3);  _sqrt_fp_single_(dest4);
    _sqrt_fp_single_(dest5);  _sqrt_fp_single_(dest6);
    _sqrt_fp_single_(dest7);  _sqrt_fp_single_(dest8);
    _sqrt_fp_single_(dest9);  _sqrt_fp_single_(dest10);
    _sqrt_fp_single_(dest11); _sqrt_fp_single_(dest12);
    _sqrt_fp_single_(dest13); _sqrt_fp_single_(dest14);
    _sqrt_fp_single_(dest15);

    _sqrt_fp_single_(dest1);  _sqrt_fp_single_(dest2);
    _sqrt_fp_single_(dest3);  _sqrt_fp_single_(dest4);
    _sqrt_fp_single_(dest5);  _sqrt_fp_single_(dest6);
    _sqrt_fp_single_(dest7);  _sqrt_fp_single_(dest8);
    _sqrt_fp_single_(dest9);  _sqrt_fp_single_(dest10);
    _sqrt_fp_single_(dest11); _sqrt_fp_single_(dest12);
    _sqrt_fp_single_(dest13); _sqrt_fp_single_(dest14);
    _sqrt_fp_single_(dest15);
  }
  return 30;
}

// vfsqrt_v (FP64)
static long peak_vfsqrt_double(long iterations) {
  register double dest1  = 654;
  register double dest2  = 456;
  register double dest3  = 123;
  register double dest4  = 852;
  register double dest5  = 478;
  register double dest6  = 196;
  register double dest7  = 798;
  register double dest8  = 4156;
  register double dest9  = 1223;
  register double dest10 = 789;
  register double dest11 = 457;
  register double dest12 = 7893;
  register double dest13 = 55651;
  register double dest14 = 784893;
  register double dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _sqrt_fp_double_(dest1);  _sqrt_fp_double_(dest2);
    _sqrt_fp_double_(dest3);  _sqrt_fp_double_(dest4);
    _sqrt_fp_double_(dest5);  _sqrt_fp_double_(dest6);
    _sqrt_fp_double_(dest7);  _sqrt_fp_double_(dest8);
    _sqrt_fp_double_(dest9);  _sqrt_fp_double_(dest10);
    _sqrt_fp_double_(dest11); _sqrt_fp_double_(dest12);
    _sqrt_fp_double_(dest13); _sqrt_fp_double_(dest14);
    _sqrt_fp_double_(dest15);

    _sqrt_fp_double_(dest1);  _sqrt_fp_double_(dest2);
    _sqrt_fp_double_(dest3);  _sqrt_fp_double_(dest4);
    _sqrt_fp_double_(dest5);  _sqrt_fp_double_(dest6);
    _sqrt_fp_double_(dest7);  _sqrt_fp_double_(dest8);
    _sqrt_fp_double_(dest9);  _sqrt_fp_double_(dest10);
    _sqrt_fp_double_(dest11); _sqrt_fp_double_(dest12);
    _sqrt_fp_double_(dest13); _sqrt_fp_double_(dest14);
    _sqrt_fp_double_(dest15);
  }
  return 30;
}


// fsw (FP32)
static long peak_fsw_single(long iterations) {
  float src = 65456.0f;
  float buf[32] = {0};
  for (long i = 0; i < iterations; ++i) {
    _fsw_fp_single_(&buf[0],  src);  _fsw_fp_single_(&buf[1],  src);
    _fsw_fp_single_(&buf[2],  src);  _fsw_fp_single_(&buf[3],  src);
    _fsw_fp_single_(&buf[4],  src);  _fsw_fp_single_(&buf[5],  src);
    _fsw_fp_single_(&buf[6],  src);  _fsw_fp_single_(&buf[7],  src);
    _fsw_fp_single_(&buf[8],  src);  _fsw_fp_single_(&buf[9],  src);
    _fsw_fp_single_(&buf[10], src);  _fsw_fp_single_(&buf[11], src);
    _fsw_fp_single_(&buf[12], src);  _fsw_fp_single_(&buf[13], src);
    _fsw_fp_single_(&buf[14], src);

    _fsw_fp_single_(&buf[0],  src);  _fsw_fp_single_(&buf[1],  src);
    _fsw_fp_single_(&buf[2],  src);  _fsw_fp_single_(&buf[3],  src);
    _fsw_fp_single_(&buf[4],  src);  _fsw_fp_single_(&buf[5],  src);
    _fsw_fp_single_(&buf[6],  src);  _fsw_fp_single_(&buf[7],  src);
    _fsw_fp_single_(&buf[8],  src);  _fsw_fp_single_(&buf[9],  src);
    _fsw_fp_single_(&buf[10], src);  _fsw_fp_single_(&buf[11], src);
    _fsw_fp_single_(&buf[12], src);  _fsw_fp_single_(&buf[13], src);
    _fsw_fp_single_(&buf[14], src);
  }
  volatile float sink = buf[0] + buf[4] + buf[8] + buf[12];
  (void)sink;
  return 30;
}

// fsw (FP64)
static long peak_fsw_double(long iterations) {
  double src = 98765.0;
  double buf[32] = {0};
  for (long i = 0; i < iterations; ++i) {
    _fsw_fp_double_(&buf[0],  src);  _fsw_fp_double_(&buf[1],  src);
    _fsw_fp_double_(&buf[2],  src);  _fsw_fp_double_(&buf[3],  src);
    _fsw_fp_double_(&buf[4],  src);  _fsw_fp_double_(&buf[5],  src);
    _fsw_fp_double_(&buf[6],  src);  _fsw_fp_double_(&buf[7],  src);
    _fsw_fp_double_(&buf[8],  src);  _fsw_fp_double_(&buf[9],  src);
    _fsw_fp_double_(&buf[10], src);  _fsw_fp_double_(&buf[11], src);
    _fsw_fp_double_(&buf[12], src);  _fsw_fp_double_(&buf[13], src);
    _fsw_fp_double_(&buf[14], src);

    _fsw_fp_double_(&buf[0],  src);  _fsw_fp_double_(&buf[1],  src);
    _fsw_fp_double_(&buf[2],  src);  _fsw_fp_double_(&buf[3],  src);
    _fsw_fp_double_(&buf[4],  src);  _fsw_fp_double_(&buf[5],  src);
    _fsw_fp_double_(&buf[6],  src);  _fsw_fp_double_(&buf[7],  src);
    _fsw_fp_double_(&buf[8],  src);  _fsw_fp_double_(&buf[9],  src);
    _fsw_fp_double_(&buf[10], src);  _fsw_fp_double_(&buf[11], src);
    _fsw_fp_double_(&buf[12], src);  _fsw_fp_double_(&buf[13], src);
    _fsw_fp_double_(&buf[14], src);
  }
  volatile double sink = buf[0] + buf[4] + buf[8] + buf[12];
  (void)sink;
  return 30;
}

#endif // __PEAK_FUS_FP_H
