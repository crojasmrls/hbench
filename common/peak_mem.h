#ifndef __PEAK_MEM_H
#define __PEAK_MEM_H

#ifdef __X86
#include "asm_x86_fp.h"
#include <immintrin.h>
#elif defined(__RISCV)
#include "asm_riscv_fp.h"
#ifdef USE_RVV
#include <stdint.h>
#include <riscv_vector.h>
#endif
#endif

#if defined(__X86) || defined(__RISCV)
// Un-prefixed helpers (available for any arch)
// vmv (FP32)
static long peak_move_fp_single(long iterations) {
  register float src = 65456;

  register float dest1 = 654;
  register float dest2 = 456;
  register float dest3 = 123;
  register float dest4 = 852;
  register float dest5 = 478;
  register float dest6 = 196;
  register float dest7 = 798;
  register float dest8 = 4156;
  register float dest9 = 1223;
  register float dest10 = 789;
  register float dest11 = 457;
  register float dest12 = 7893;
  register float dest13 = 55651;
  register float dest14 = 784893;
  register float dest15 = 789365;

  for (long i = 0; i < iterations; ++i) {
    _move_fp_single_(dest1,  src);  _move_fp_single_(dest2,  src);
    _move_fp_single_(dest3,  src);  _move_fp_single_(dest4,  src);
    _move_fp_single_(dest5,  src);  _move_fp_single_(dest6,  src);
    _move_fp_single_(dest7,  src);  _move_fp_single_(dest8,  src);
    _move_fp_single_(dest9,  src);  _move_fp_single_(dest10, src);
    _move_fp_single_(dest11, src);  _move_fp_single_(dest12, src);
    _move_fp_single_(dest13, src);  _move_fp_single_(dest14, src);
    _move_fp_single_(dest15, src);

    _move_fp_single_(dest1,  src);  _move_fp_single_(dest2,  src);
    _move_fp_single_(dest3,  src);  _move_fp_single_(dest4,  src);
    _move_fp_single_(dest5,  src);  _move_fp_single_(dest6,  src);
    _move_fp_single_(dest7,  src);  _move_fp_single_(dest8,  src);
    _move_fp_single_(dest9,  src);  _move_fp_single_(dest10, src);
    _move_fp_single_(dest11, src);  _move_fp_single_(dest12, src);
    _move_fp_single_(dest13, src);  _move_fp_single_(dest14, src);
    _move_fp_single_(dest15, src);
  }
  return 30;
}

// vmv (FP64)
static long peak_move_fp_double(long iterations) {
  register double src = 65456;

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

  for (long i = 0; i < iterations; ++i) {
    _move_fp_double_(dest1,  src);  _move_fp_double_(dest2,  src);
    _move_fp_double_(dest3,  src);  _move_fp_double_(dest4,  src);
    _move_fp_double_(dest5,  src);  _move_fp_double_(dest6,  src);
    _move_fp_double_(dest7,  src);  _move_fp_double_(dest8,  src);
    _move_fp_double_(dest9,  src);  _move_fp_double_(dest10, src);
    _move_fp_double_(dest11, src);  _move_fp_double_(dest12, src);
    _move_fp_double_(dest13, src);  _move_fp_double_(dest14, src);
    _move_fp_double_(dest15, src);

    _move_fp_double_(dest1,  src);  _move_fp_double_(dest2,  src);
    _move_fp_double_(dest3,  src);  _move_fp_double_(dest4,  src);
    _move_fp_double_(dest5,  src);  _move_fp_double_(dest6,  src);
    _move_fp_double_(dest7,  src);  _move_fp_double_(dest8,  src);
    _move_fp_double_(dest9,  src);  _move_fp_double_(dest10, src);
    _move_fp_double_(dest11, src);  _move_fp_double_(dest12, src);
    _move_fp_double_(dest13, src);  _move_fp_double_(dest14, src);
    _move_fp_double_(dest15, src);
  }
  return 30;
}
#endif // __X86 || __RISCV

#ifdef __X86

// vmv1r.v analogue (FP32)
static long peak_x86_vmv1r(long iterations) {
  register __m256 src  = _mm256_set1_ps(3.14f);
  register __m256 dest = _mm256_setzero_ps();

  for (long i = 0; i < iterations; ++i) {
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);

    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);
  }
  volatile float sink = dest[0];
  (void)sink;
  return 30;
}

// vmv.s.x (SEW32)
static long peak_x86_vmv_sx_sew32(long iterations) {
  float src = 120.0f;
  register __m256 dest1  = _mm256_set1_ps(654.0f);
  register __m256 dest2  = _mm256_set1_ps(456.0f);
  register __m256 dest3  = _mm256_set1_ps(123.0f);
  register __m256 dest4  = _mm256_set1_ps(852.0f);
  register __m256 dest5  = _mm256_set1_ps(478.0f);
  register __m256 dest6  = _mm256_set1_ps(196.0f);
  register __m256 dest7  = _mm256_set1_ps(798.0f);
  register __m256 dest8  = _mm256_set1_ps(4156.0f);
  register __m256 dest9  = _mm256_set1_ps(1223.0f);
  register __m256 dest10 = _mm256_set1_ps(789.0f);
  register __m256 dest11 = _mm256_set1_ps(457.0f);
  register __m256 dest12 = _mm256_set1_ps(7893.0f);
  register __m256 dest13 = _mm256_set1_ps(55651.0f);
  register __m256 dest14 = _mm256_set1_ps(784893.0f);
  register __m256 dest15 = _mm256_set1_ps(789365.0f);

  for (long i = 0; i < iterations; ++i) {
    _X86_vmv_s_x_sew32_(dest1,  src);
    _X86_vmv_s_x_sew32_(dest2,  src);
    _X86_vmv_s_x_sew32_(dest3,  src);
    _X86_vmv_s_x_sew32_(dest4,  src);
    _X86_vmv_s_x_sew32_(dest5,  src);
    _X86_vmv_s_x_sew32_(dest6,  src);
    _X86_vmv_s_x_sew32_(dest7,  src);
    _X86_vmv_s_x_sew32_(dest8,  src);
    _X86_vmv_s_x_sew32_(dest9,  src);
    _X86_vmv_s_x_sew32_(dest10, src);
    _X86_vmv_s_x_sew32_(dest11, src);
    _X86_vmv_s_x_sew32_(dest12, src);
    _X86_vmv_s_x_sew32_(dest13, src);
    _X86_vmv_s_x_sew32_(dest14, src);
    _X86_vmv_s_x_sew32_(dest15, src);

    _X86_vmv_s_x_sew32_(dest1,  src);
    _X86_vmv_s_x_sew32_(dest2,  src);
    _X86_vmv_s_x_sew32_(dest3,  src);
    _X86_vmv_s_x_sew32_(dest4,  src);
    _X86_vmv_s_x_sew32_(dest5,  src);
    _X86_vmv_s_x_sew32_(dest6,  src);
    _X86_vmv_s_x_sew32_(dest7,  src);
    _X86_vmv_s_x_sew32_(dest8,  src);
    _X86_vmv_s_x_sew32_(dest9,  src);
    _X86_vmv_s_x_sew32_(dest10, src);
    _X86_vmv_s_x_sew32_(dest11, src);
    _X86_vmv_s_x_sew32_(dest12, src);
    _X86_vmv_s_x_sew32_(dest13, src);
    _X86_vmv_s_x_sew32_(dest14, src);
    _X86_vmv_s_x_sew32_(dest15, src);
  }
  volatile float sink = dest1[0] + dest2[0] + dest3[0] + dest4[0] + dest5[0] +
                        dest6[0] + dest7[0] + dest8[0] + dest9[0] + dest10[0] +
                        dest11[0] + dest12[0] + dest13[0] + dest14[0] +
                        dest15[0];
  (void)sink;
  return 30;
}

// vmv.s.x (SEW64)
static long peak_x86_vmv_sx_sew64(long iterations) {
  double src = 240.0;
  register __m256d dest1  = _mm256_set1_pd(654.0);
  register __m256d dest2  = _mm256_set1_pd(456.0);
  register __m256d dest3  = _mm256_set1_pd(123.0);
  register __m256d dest4  = _mm256_set1_pd(852.0);
  register __m256d dest5  = _mm256_set1_pd(478.0);
  register __m256d dest6  = _mm256_set1_pd(196.0);
  register __m256d dest7  = _mm256_set1_pd(798.0);
  register __m256d dest8  = _mm256_set1_pd(4156.0);
  register __m256d dest9  = _mm256_set1_pd(1223.0);
  register __m256d dest10 = _mm256_set1_pd(789.0);
  register __m256d dest11 = _mm256_set1_pd(457.0);
  register __m256d dest12 = _mm256_set1_pd(7893.0);
  register __m256d dest13 = _mm256_set1_pd(55651.0);
  register __m256d dest14 = _mm256_set1_pd(784893.0);
  register __m256d dest15 = _mm256_set1_pd(789365.0);

  for (long i = 0; i < iterations; ++i) {
    _X86_vmv_s_x_sew64_(dest1,  src);
    _X86_vmv_s_x_sew64_(dest2,  src);
    _X86_vmv_s_x_sew64_(dest3,  src);
    _X86_vmv_s_x_sew64_(dest4,  src);
    _X86_vmv_s_x_sew64_(dest5,  src);
    _X86_vmv_s_x_sew64_(dest6,  src);
    _X86_vmv_s_x_sew64_(dest7,  src);
    _X86_vmv_s_x_sew64_(dest8,  src);
    _X86_vmv_s_x_sew64_(dest9,  src);
    _X86_vmv_s_x_sew64_(dest10, src);
    _X86_vmv_s_x_sew64_(dest11, src);
    _X86_vmv_s_x_sew64_(dest12, src);
    _X86_vmv_s_x_sew64_(dest13, src);
    _X86_vmv_s_x_sew64_(dest14, src);
    _X86_vmv_s_x_sew64_(dest15, src);

    _X86_vmv_s_x_sew64_(dest1,  src);
    _X86_vmv_s_x_sew64_(dest2,  src);
    _X86_vmv_s_x_sew64_(dest3,  src);
    _X86_vmv_s_x_sew64_(dest4,  src);
    _X86_vmv_s_x_sew64_(dest5,  src);
    _X86_vmv_s_x_sew64_(dest6,  src);
    _X86_vmv_s_x_sew64_(dest7,  src);
    _X86_vmv_s_x_sew64_(dest8,  src);
    _X86_vmv_s_x_sew64_(dest9,  src);
    _X86_vmv_s_x_sew64_(dest10, src);
    _X86_vmv_s_x_sew64_(dest11, src);
    _X86_vmv_s_x_sew64_(dest12, src);
    _X86_vmv_s_x_sew64_(dest13, src);
    _X86_vmv_s_x_sew64_(dest14, src);
    _X86_vmv_s_x_sew64_(dest15, src);
  }
  volatile double sink = dest1[0] + dest2[0] + dest3[0] + dest4[0] + dest5[0] +
                         dest6[0] + dest7[0] + dest8[0] + dest9[0] +
                         dest10[0] + dest11[0] + dest12[0] + dest13[0] +
                         dest14[0] + dest15[0];
  (void)sink;
  return 30;
}

// vfmv.f.s (FP32)
static long peak_x86_vfmv_fs_single(long iterations) {
  register __m256 src = _mm256_set1_ps(123.0f);
  float dest1 = 0.0f, dest2 = 0.0f, dest3 = 0.0f, dest4 = 0.0f, dest5 = 0.0f;
  float dest6 = 0.0f, dest7 = 0.0f, dest8 = 0.0f, dest9 = 0.0f, dest10 = 0.0f;
  float dest11 = 0.0f, dest12 = 0.0f, dest13 = 0.0f, dest14 = 0.0f, dest15 = 0.0f;

  for (long i = 0; i < iterations; ++i) {
    _X86_vfmv_f_s_fp_single_(dest1,  src);
    _X86_vfmv_f_s_fp_single_(dest2,  src);
    _X86_vfmv_f_s_fp_single_(dest3,  src);
    _X86_vfmv_f_s_fp_single_(dest4,  src);
    _X86_vfmv_f_s_fp_single_(dest5,  src);
    _X86_vfmv_f_s_fp_single_(dest6,  src);
    _X86_vfmv_f_s_fp_single_(dest7,  src);
    _X86_vfmv_f_s_fp_single_(dest8,  src);
    _X86_vfmv_f_s_fp_single_(dest9,  src);
    _X86_vfmv_f_s_fp_single_(dest10, src);
    _X86_vfmv_f_s_fp_single_(dest11, src);
    _X86_vfmv_f_s_fp_single_(dest12, src);
    _X86_vfmv_f_s_fp_single_(dest13, src);
    _X86_vfmv_f_s_fp_single_(dest14, src);
    _X86_vfmv_f_s_fp_single_(dest15, src);

    _X86_vfmv_f_s_fp_single_(dest1,  src);
    _X86_vfmv_f_s_fp_single_(dest2,  src);
    _X86_vfmv_f_s_fp_single_(dest3,  src);
    _X86_vfmv_f_s_fp_single_(dest4,  src);
    _X86_vfmv_f_s_fp_single_(dest5,  src);
    _X86_vfmv_f_s_fp_single_(dest6,  src);
    _X86_vfmv_f_s_fp_single_(dest7,  src);
    _X86_vfmv_f_s_fp_single_(dest8,  src);
    _X86_vfmv_f_s_fp_single_(dest9,  src);
    _X86_vfmv_f_s_fp_single_(dest10, src);
    _X86_vfmv_f_s_fp_single_(dest11, src);
    _X86_vfmv_f_s_fp_single_(dest12, src);
    _X86_vfmv_f_s_fp_single_(dest13, src);
    _X86_vfmv_f_s_fp_single_(dest14, src);
    _X86_vfmv_f_s_fp_single_(dest15, src);
  }
  volatile float sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 + dest7 +
                        dest8 + dest9 + dest10 + dest11 + dest12 + dest13 +
                        dest14 + dest15;
  (void)sink;
  return 30;
}

// vfmv.f.s (FP64)
static long peak_x86_vfmv_fs_double(long iterations) {
  register __m256d src = _mm256_set1_pd(456.0);
  double dest1 = 0.0, dest2 = 0.0, dest3 = 0.0, dest4 = 0.0, dest5 = 0.0;
  double dest6 = 0.0, dest7 = 0.0, dest8 = 0.0, dest9 = 0.0, dest10 = 0.0;
  double dest11 = 0.0, dest12 = 0.0, dest13 = 0.0, dest14 = 0.0, dest15 = 0.0;

  for (long i = 0; i < iterations; ++i) {
    _X86_vfmv_f_s_fp_double_(dest1,  src);
    _X86_vfmv_f_s_fp_double_(dest2,  src);
    _X86_vfmv_f_s_fp_double_(dest3,  src);
    _X86_vfmv_f_s_fp_double_(dest4,  src);
    _X86_vfmv_f_s_fp_double_(dest5,  src);
    _X86_vfmv_f_s_fp_double_(dest6,  src);
    _X86_vfmv_f_s_fp_double_(dest7,  src);
    _X86_vfmv_f_s_fp_double_(dest8,  src);
    _X86_vfmv_f_s_fp_double_(dest9,  src);
    _X86_vfmv_f_s_fp_double_(dest10, src);
    _X86_vfmv_f_s_fp_double_(dest11, src);
    _X86_vfmv_f_s_fp_double_(dest12, src);
    _X86_vfmv_f_s_fp_double_(dest13, src);
    _X86_vfmv_f_s_fp_double_(dest14, src);
    _X86_vfmv_f_s_fp_double_(dest15, src);

    _X86_vfmv_f_s_fp_double_(dest1,  src);
    _X86_vfmv_f_s_fp_double_(dest2,  src);
    _X86_vfmv_f_s_fp_double_(dest3,  src);
    _X86_vfmv_f_s_fp_double_(dest4,  src);
    _X86_vfmv_f_s_fp_double_(dest5,  src);
    _X86_vfmv_f_s_fp_double_(dest6,  src);
    _X86_vfmv_f_s_fp_double_(dest7,  src);
    _X86_vfmv_f_s_fp_double_(dest8,  src);
    _X86_vfmv_f_s_fp_double_(dest9,  src);
    _X86_vfmv_f_s_fp_double_(dest10, src);
    _X86_vfmv_f_s_fp_double_(dest11, src);
    _X86_vfmv_f_s_fp_double_(dest12, src);
    _X86_vfmv_f_s_fp_double_(dest13, src);
    _X86_vfmv_f_s_fp_double_(dest14, src);
    _X86_vfmv_f_s_fp_double_(dest15, src);
  }
  volatile double sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 +
                         dest7 + dest8 + dest9 + dest10 + dest11 + dest12 +
                         dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// vmv (FP32)
static long peak_x86_vmv_single(long iterations) {
  register __m256 src = _mm256_set1_ps(65456);

  register __m256 dest1  = _mm256_set1_ps(654);
  register __m256 dest2  = _mm256_set1_ps(456);
  register __m256 dest3  = _mm256_set1_ps(123);
  register __m256 dest4  = _mm256_set1_ps(852);
  register __m256 dest5  = _mm256_set1_ps(478);
  register __m256 dest6  = _mm256_set1_ps(196);
  register __m256 dest7  = _mm256_set1_ps(798);
  register __m256 dest8  = _mm256_set1_ps(4156);
  register __m256 dest9  = _mm256_set1_ps(1223);
  register __m256 dest10 = _mm256_set1_ps(789);
  register __m256 dest11 = _mm256_set1_ps(457);
  register __m256 dest12 = _mm256_set1_ps(7893);
  register __m256 dest13 = _mm256_set1_ps(55651);
  register __m256 dest14 = _mm256_set1_ps(784893);
  register __m256 dest15 = _mm256_set1_ps(789365);

  for (long i = 0; i < iterations; ++i) {
    _X86_vmv_sew32_(dest1,  src);
    _X86_vmv_sew32_(dest2,  src);
    _X86_vmv_sew32_(dest3,  src);
    _X86_vmv_sew32_(dest4,  src);
    _X86_vmv_sew32_(dest5,  src);
    _X86_vmv_sew32_(dest6,  src);
    _X86_vmv_sew32_(dest7,  src);
    _X86_vmv_sew32_(dest8,  src);
    _X86_vmv_sew32_(dest9,  src);
    _X86_vmv_sew32_(dest10, src);
    _X86_vmv_sew32_(dest11, src);
    _X86_vmv_sew32_(dest12, src);
    _X86_vmv_sew32_(dest13, src);
    _X86_vmv_sew32_(dest14, src);
    _X86_vmv_sew32_(dest15, src);

    _X86_vmv_sew32_(dest1,  src);
    _X86_vmv_sew32_(dest2,  src);
    _X86_vmv_sew32_(dest3,  src);
    _X86_vmv_sew32_(dest4,  src);
    _X86_vmv_sew32_(dest5,  src);
    _X86_vmv_sew32_(dest6,  src);
    _X86_vmv_sew32_(dest7,  src);
    _X86_vmv_sew32_(dest8,  src);
    _X86_vmv_sew32_(dest9,  src);
    _X86_vmv_sew32_(dest10, src);
    _X86_vmv_sew32_(dest11, src);
    _X86_vmv_sew32_(dest12, src);
    _X86_vmv_sew32_(dest13, src);
    _X86_vmv_sew32_(dest14, src);
    _X86_vmv_sew32_(dest15, src);
  }
  return 30;
}

// vmv (FP64)
static long peak_x86_vmv_double(long iterations) {
  register __m256d src = _mm256_set1_pd(65456);

  register __m256d dest1  = _mm256_set1_pd(654);
  register __m256d dest2  = _mm256_set1_pd(456);
  register __m256d dest3  = _mm256_set1_pd(123);
  register __m256d dest4  = _mm256_set1_pd(852);
  register __m256d dest5  = _mm256_set1_pd(478);
  register __m256d dest6  = _mm256_set1_pd(196);
  register __m256d dest7  = _mm256_set1_pd(798);
  register __m256d dest8  = _mm256_set1_pd(4156);
  register __m256d dest9  = _mm256_set1_pd(1223);
  register __m256d dest10 = _mm256_set1_pd(789);
  register __m256d dest11 = _mm256_set1_pd(457);
  register __m256d dest12 = _mm256_set1_pd(7893);
  register __m256d dest13 = _mm256_set1_pd(55651);
  register __m256d dest14 = _mm256_set1_pd(784893);
  register __m256d dest15 = _mm256_set1_pd(789365);

  for (long i = 0; i < iterations; ++i) {
    _X86_vmv_sew64_(dest1,  src);
    _X86_vmv_sew64_(dest2,  src);
    _X86_vmv_sew64_(dest3,  src);
    _X86_vmv_sew64_(dest4,  src);
    _X86_vmv_sew64_(dest5,  src);
    _X86_vmv_sew64_(dest6,  src);
    _X86_vmv_sew64_(dest7,  src);
    _X86_vmv_sew64_(dest8,  src);
    _X86_vmv_sew64_(dest9,  src);
    _X86_vmv_sew64_(dest10, src);
    _X86_vmv_sew64_(dest11, src);
    _X86_vmv_sew64_(dest12, src);
    _X86_vmv_sew64_(dest13, src);
    _X86_vmv_sew64_(dest14, src);
    _X86_vmv_sew64_(dest15, src);

    _X86_vmv_sew64_(dest1,  src);
    _X86_vmv_sew64_(dest2,  src);
    _X86_vmv_sew64_(dest3,  src);
    _X86_vmv_sew64_(dest4,  src);
    _X86_vmv_sew64_(dest5,  src);
    _X86_vmv_sew64_(dest6,  src);
    _X86_vmv_sew64_(dest7,  src);
    _X86_vmv_sew64_(dest8,  src);
    _X86_vmv_sew64_(dest9,  src);
    _X86_vmv_sew64_(dest10, src);
    _X86_vmv_sew64_(dest11, src);
    _X86_vmv_sew64_(dest12, src);
    _X86_vmv_sew64_(dest13, src);
    _X86_vmv_sew64_(dest14, src);
    _X86_vmv_sew64_(dest15, src);
  }
  return 30;
}

#endif // __X86

#if defined(__RISCV) && defined(USE_RVV)

// vmv (SEW32)
static long peak_rv_vmv_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(120.0f, vl);

  vfloat32m1_t dest1  = __riscv_vfmv_v_f_f32m1(   654.0f, vl);
  vfloat32m1_t dest2  = __riscv_vfmv_v_f_f32m1(   456.0f, vl);
  vfloat32m1_t dest3  = __riscv_vfmv_v_f_f32m1(   123.0f, vl);
  vfloat32m1_t dest4  = __riscv_vfmv_v_f_f32m1(   852.0f, vl);
  vfloat32m1_t dest5  = __riscv_vfmv_v_f_f32m1(   478.0f, vl);
  vfloat32m1_t dest6  = __riscv_vfmv_v_f_f32m1(   196.0f, vl);
  vfloat32m1_t dest7  = __riscv_vfmv_v_f_f32m1(   798.0f, vl);
  vfloat32m1_t dest8  = __riscv_vfmv_v_f_f32m1(  4156.0f, vl);
  vfloat32m1_t dest9  = __riscv_vfmv_v_f_f32m1(  1223.0f, vl);
  vfloat32m1_t dest10 = __riscv_vfmv_v_f_f32m1(   789.0f, vl);
  vfloat32m1_t dest11 = __riscv_vfmv_v_f_f32m1(   457.0f, vl);
  vfloat32m1_t dest12 = __riscv_vfmv_v_f_f32m1(  7893.0f, vl);
  vfloat32m1_t dest13 = __riscv_vfmv_v_f_f32m1( 55651.0f, vl);
  vfloat32m1_t dest14 = __riscv_vfmv_v_f_f32m1(784893.0f, vl);
  vfloat32m1_t dest15 = __riscv_vfmv_v_f_f32m1(789365.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RV_vmv_sew32_(dest1,  src);  _RV_vmv_sew32_(dest2,  src);
    _RV_vmv_sew32_(dest3,  src);  _RV_vmv_sew32_(dest4,  src);
    _RV_vmv_sew32_(dest5,  src);  _RV_vmv_sew32_(dest6,  src);
    _RV_vmv_sew32_(dest7,  src);  _RV_vmv_sew32_(dest8,  src);
    _RV_vmv_sew32_(dest9,  src);  _RV_vmv_sew32_(dest10, src);
    _RV_vmv_sew32_(dest11, src);  _RV_vmv_sew32_(dest12, src);
    _RV_vmv_sew32_(dest13, src);  _RV_vmv_sew32_(dest14, src);
    _RV_vmv_sew32_(dest15, src);

    _RV_vmv_sew32_(dest1,  src);  _RV_vmv_sew32_(dest2,  src);
    _RV_vmv_sew32_(dest3,  src);  _RV_vmv_sew32_(dest4,  src);
    _RV_vmv_sew32_(dest5,  src);  _RV_vmv_sew32_(dest6,  src);
    _RV_vmv_sew32_(dest7,  src);  _RV_vmv_sew32_(dest8,  src);
    _RV_vmv_sew32_(dest9,  src);  _RV_vmv_sew32_(dest10, src);
    _RV_vmv_sew32_(dest11, src);  _RV_vmv_sew32_(dest12, src);
    _RV_vmv_sew32_(dest13, src);  _RV_vmv_sew32_(dest14, src);
    _RV_vmv_sew32_(dest15, src);
  }
  return 30;
}

// vmv (SEW64)
static long peak_rv_vmv_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(120.0, vl);

  vfloat64m1_t dest1  = __riscv_vfmv_v_f_f64m1(   654.0f, vl);
  vfloat64m1_t dest2  = __riscv_vfmv_v_f_f64m1(   456.0f, vl);
  vfloat64m1_t dest3  = __riscv_vfmv_v_f_f64m1(   123.0f, vl);
  vfloat64m1_t dest4  = __riscv_vfmv_v_f_f64m1(   852.0f, vl);
  vfloat64m1_t dest5  = __riscv_vfmv_v_f_f64m1(   478.0f, vl);
  vfloat64m1_t dest6  = __riscv_vfmv_v_f_f64m1(   196.0f, vl);
  vfloat64m1_t dest7  = __riscv_vfmv_v_f_f64m1(   798.0f, vl);
  vfloat64m1_t dest8  = __riscv_vfmv_v_f_f64m1(  4156.0f, vl);
  vfloat64m1_t dest9  = __riscv_vfmv_v_f_f64m1(  1223.0f, vl);
  vfloat64m1_t dest10 = __riscv_vfmv_v_f_f64m1(   789.0f, vl);
  vfloat64m1_t dest11 = __riscv_vfmv_v_f_f64m1(   457.0f, vl);
  vfloat64m1_t dest12 = __riscv_vfmv_v_f_f64m1(  7893.0f, vl);
  vfloat64m1_t dest13 = __riscv_vfmv_v_f_f64m1( 55651.0f, vl);
  vfloat64m1_t dest14 = __riscv_vfmv_v_f_f64m1(784893.0f, vl);
  vfloat64m1_t dest15 = __riscv_vfmv_v_f_f64m1(789365.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RV_vmv_sew64_(dest1,  src);  _RV_vmv_sew64_(dest2,  src);
    _RV_vmv_sew64_(dest3,  src);  _RV_vmv_sew64_(dest4,  src);
    _RV_vmv_sew64_(dest5,  src);  _RV_vmv_sew64_(dest6,  src);
    _RV_vmv_sew64_(dest7,  src);  _RV_vmv_sew64_(dest8,  src);
    _RV_vmv_sew64_(dest9,  src);  _RV_vmv_sew64_(dest10, src);
    _RV_vmv_sew64_(dest11, src);  _RV_vmv_sew64_(dest12, src);
    _RV_vmv_sew64_(dest13, src);  _RV_vmv_sew64_(dest14, src);
    _RV_vmv_sew64_(dest15, src);

    _RV_vmv_sew64_(dest1,  src);  _RV_vmv_sew64_(dest2,  src);
    _RV_vmv_sew64_(dest3,  src);  _RV_vmv_sew64_(dest4,  src);
    _RV_vmv_sew64_(dest5,  src);  _RV_vmv_sew64_(dest6,  src);
    _RV_vmv_sew64_(dest7,  src);  _RV_vmv_sew64_(dest8,  src);
    _RV_vmv_sew64_(dest9,  src);  _RV_vmv_sew64_(dest10, src);
    _RV_vmv_sew64_(dest11, src);  _RV_vmv_sew64_(dest12, src);
    _RV_vmv_sew64_(dest13, src);  _RV_vmv_sew64_(dest14, src);
    _RV_vmv_sew64_(dest15, src);
  }
  return 30;
}

// vmv.s.x (SEW32)
static long peak_rv_vmv_sx_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  uint32_t src = 0x42F00000u; // 120.0f bit-pattern

  vfloat32m1_t dest1  = __riscv_vfmv_v_f_f32m1(   654.0f, vl);
  vfloat32m1_t dest2  = __riscv_vfmv_v_f_f32m1(   456.0f, vl);
  vfloat32m1_t dest3  = __riscv_vfmv_v_f_f32m1(   123.0f, vl);
  vfloat32m1_t dest4  = __riscv_vfmv_v_f_f32m1(   852.0f, vl);
  vfloat32m1_t dest5  = __riscv_vfmv_v_f_f32m1(   478.0f, vl);
  vfloat32m1_t dest6  = __riscv_vfmv_v_f_f32m1(   196.0f, vl);
  vfloat32m1_t dest7  = __riscv_vfmv_v_f_f32m1(   798.0f, vl);
  vfloat32m1_t dest8  = __riscv_vfmv_v_f_f32m1(  4156.0f, vl);
  vfloat32m1_t dest9  = __riscv_vfmv_v_f_f32m1(  1223.0f, vl);
  vfloat32m1_t dest10 = __riscv_vfmv_v_f_f32m1(   789.0f, vl);
  vfloat32m1_t dest11 = __riscv_vfmv_v_f_f32m1(   457.0f, vl);
  vfloat32m1_t dest12 = __riscv_vfmv_v_f_f32m1(  7893.0f, vl);
  vfloat32m1_t dest13 = __riscv_vfmv_v_f_f32m1( 55651.0f, vl);
  vfloat32m1_t dest14 = __riscv_vfmv_v_f_f32m1(784893.0f, vl);
  vfloat32m1_t dest15 = __riscv_vfmv_v_f_f32m1(789365.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RV_vmv_s_x_sew32_(dest1,  src);  _RV_vmv_s_x_sew32_(dest2,  src);
    _RV_vmv_s_x_sew32_(dest3,  src);  _RV_vmv_s_x_sew32_(dest4,  src);
    _RV_vmv_s_x_sew32_(dest5,  src);  _RV_vmv_s_x_sew32_(dest6,  src);
    _RV_vmv_s_x_sew32_(dest7,  src);  _RV_vmv_s_x_sew32_(dest8,  src);
    _RV_vmv_s_x_sew32_(dest9,  src);  _RV_vmv_s_x_sew32_(dest10, src);
    _RV_vmv_s_x_sew32_(dest11, src);  _RV_vmv_s_x_sew32_(dest12, src);
    _RV_vmv_s_x_sew32_(dest13, src);  _RV_vmv_s_x_sew32_(dest14, src);
    _RV_vmv_s_x_sew32_(dest15, src);

    _RV_vmv_s_x_sew32_(dest1,  src);  _RV_vmv_s_x_sew32_(dest2,  src);
    _RV_vmv_s_x_sew32_(dest3,  src);  _RV_vmv_s_x_sew32_(dest4,  src);
    _RV_vmv_s_x_sew32_(dest5,  src);  _RV_vmv_s_x_sew32_(dest6,  src);
    _RV_vmv_s_x_sew32_(dest7,  src);  _RV_vmv_s_x_sew32_(dest8,  src);
    _RV_vmv_s_x_sew32_(dest9,  src);  _RV_vmv_s_x_sew32_(dest10, src);
    _RV_vmv_s_x_sew32_(dest11, src);  _RV_vmv_s_x_sew32_(dest12, src);
    _RV_vmv_s_x_sew32_(dest13, src);  _RV_vmv_s_x_sew32_(dest14, src);
    _RV_vmv_s_x_sew32_(dest15, src);
  }
  return 30;
}

// vmv.s.x (SEW64)
static long peak_rv_vmv_sx_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  uint64_t src = 0x405E000000000000ULL; // 120.0

  vfloat64m1_t dest1  = __riscv_vfmv_v_f_f64m1(   654.0f, vl);
  vfloat64m1_t dest2  = __riscv_vfmv_v_f_f64m1(   456.0f, vl);
  vfloat64m1_t dest3  = __riscv_vfmv_v_f_f64m1(   123.0f, vl);
  vfloat64m1_t dest4  = __riscv_vfmv_v_f_f64m1(   852.0f, vl);
  vfloat64m1_t dest5  = __riscv_vfmv_v_f_f64m1(   478.0f, vl);
  vfloat64m1_t dest6  = __riscv_vfmv_v_f_f64m1(   196.0f, vl);
  vfloat64m1_t dest7  = __riscv_vfmv_v_f_f64m1(   798.0f, vl);
  vfloat64m1_t dest8  = __riscv_vfmv_v_f_f64m1(  4156.0f, vl);
  vfloat64m1_t dest9  = __riscv_vfmv_v_f_f64m1(  1223.0f, vl);
  vfloat64m1_t dest10 = __riscv_vfmv_v_f_f64m1(   789.0f, vl);
  vfloat64m1_t dest11 = __riscv_vfmv_v_f_f64m1(   457.0f, vl);
  vfloat64m1_t dest12 = __riscv_vfmv_v_f_f64m1(  7893.0f, vl);
  vfloat64m1_t dest13 = __riscv_vfmv_v_f_f64m1( 55651.0f, vl);
  vfloat64m1_t dest14 = __riscv_vfmv_v_f_f64m1(784893.0f, vl);
  vfloat64m1_t dest15 = __riscv_vfmv_v_f_f64m1(789365.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RV_vmv_s_x_sew64_(dest1,  src);  _RV_vmv_s_x_sew64_(dest2,  src);
    _RV_vmv_s_x_sew64_(dest3,  src);  _RV_vmv_s_x_sew64_(dest4,  src);
    _RV_vmv_s_x_sew64_(dest5,  src);  _RV_vmv_s_x_sew64_(dest6,  src);
    _RV_vmv_s_x_sew64_(dest7,  src);  _RV_vmv_s_x_sew64_(dest8,  src);
    _RV_vmv_s_x_sew64_(dest9,  src);  _RV_vmv_s_x_sew64_(dest10, src);
    _RV_vmv_s_x_sew64_(dest11, src);  _RV_vmv_s_x_sew64_(dest12, src);
    _RV_vmv_s_x_sew64_(dest13, src);  _RV_vmv_s_x_sew64_(dest14, src);
    _RV_vmv_s_x_sew64_(dest15, src);

    _RV_vmv_s_x_sew64_(dest1,  src);  _RV_vmv_s_x_sew64_(dest2,  src);
    _RV_vmv_s_x_sew64_(dest3,  src);  _RV_vmv_s_x_sew64_(dest4,  src);
    _RV_vmv_s_x_sew64_(dest5,  src);  _RV_vmv_s_x_sew64_(dest6,  src);
    _RV_vmv_s_x_sew64_(dest7,  src);  _RV_vmv_s_x_sew64_(dest8,  src);
    _RV_vmv_s_x_sew64_(dest9,  src);  _RV_vmv_s_x_sew64_(dest10, src);
    _RV_vmv_s_x_sew64_(dest11, src);  _RV_vmv_s_x_sew64_(dest12, src);
    _RV_vmv_s_x_sew64_(dest13, src);  _RV_vmv_s_x_sew64_(dest14, src);
    _RV_vmv_s_x_sew64_(dest15, src);
  }
  return 30;
}

// vfmv.f.s (FP32)
static long peak_rv_vfmv_fs_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(123.0f, vl);
  float dest1 = 0.0f, dest2 = 0.0f, dest3 = 0.0f, dest4 = 0.0f, dest5 = 0.0f;
  float dest6 = 0.0f, dest7 = 0.0f, dest8 = 0.0f, dest9 = 0.0f, dest10 = 0.0f;
  float dest11 = 0.0f, dest12 = 0.0f, dest13 = 0.0f, dest14 = 0.0f, dest15 = 0.0f;

  for (long i = 0; i < iterations; ++i) {
    _RV_vfmv_f_s_fp_single_(dest1,  src);  _RV_vfmv_f_s_fp_single_(dest2,  src);
    _RV_vfmv_f_s_fp_single_(dest3,  src);  _RV_vfmv_f_s_fp_single_(dest4,  src);
    _RV_vfmv_f_s_fp_single_(dest5,  src);  _RV_vfmv_f_s_fp_single_(dest6,  src);
    _RV_vfmv_f_s_fp_single_(dest7,  src);  _RV_vfmv_f_s_fp_single_(dest8,  src);
    _RV_vfmv_f_s_fp_single_(dest9,  src);  _RV_vfmv_f_s_fp_single_(dest10, src);
    _RV_vfmv_f_s_fp_single_(dest11, src);  _RV_vfmv_f_s_fp_single_(dest12, src);
    _RV_vfmv_f_s_fp_single_(dest13, src);  _RV_vfmv_f_s_fp_single_(dest14, src);
    _RV_vfmv_f_s_fp_single_(dest15, src);

    _RV_vfmv_f_s_fp_single_(dest1,  src);  _RV_vfmv_f_s_fp_single_(dest2,  src);
    _RV_vfmv_f_s_fp_single_(dest3,  src);  _RV_vfmv_f_s_fp_single_(dest4,  src);
    _RV_vfmv_f_s_fp_single_(dest5,  src);  _RV_vfmv_f_s_fp_single_(dest6,  src);
    _RV_vfmv_f_s_fp_single_(dest7,  src);  _RV_vfmv_f_s_fp_single_(dest8,  src);
    _RV_vfmv_f_s_fp_single_(dest9,  src);  _RV_vfmv_f_s_fp_single_(dest10, src);
    _RV_vfmv_f_s_fp_single_(dest11, src);  _RV_vfmv_f_s_fp_single_(dest12, src);
    _RV_vfmv_f_s_fp_single_(dest13, src);  _RV_vfmv_f_s_fp_single_(dest14, src);
    _RV_vfmv_f_s_fp_single_(dest15, src);
  }
  volatile float sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 + dest7 +
                        dest8 + dest9 + dest10 + dest11 + dest12 + dest13 +
                        dest14 + dest15;
  (void)sink;
  return 30;
}

// vfmv.f.s (FP64)
static long peak_rv_vfmv_fs_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(456.0, vl);
  double dest1 = 0.0, dest2 = 0.0, dest3 = 0.0, dest4 = 0.0, dest5 = 0.0;
  double dest6 = 0.0, dest7 = 0.0, dest8 = 0.0, dest9 = 0.0, dest10 = 0.0;
  double dest11 = 0.0, dest12 = 0.0, dest13 = 0.0, dest14 = 0.0, dest15 = 0.0;

  for (long i = 0; i < iterations; ++i) {
    _RV_vfmv_f_s_fp_double_(dest1,  src);  _RV_vfmv_f_s_fp_double_(dest2,  src);
    _RV_vfmv_f_s_fp_double_(dest3,  src);  _RV_vfmv_f_s_fp_double_(dest4,  src);
    _RV_vfmv_f_s_fp_double_(dest5,  src);  _RV_vfmv_f_s_fp_double_(dest6,  src);
    _RV_vfmv_f_s_fp_double_(dest7,  src);  _RV_vfmv_f_s_fp_double_(dest8,  src);
    _RV_vfmv_f_s_fp_double_(dest9,  src);  _RV_vfmv_f_s_fp_double_(dest10, src);
    _RV_vfmv_f_s_fp_double_(dest11, src);  _RV_vfmv_f_s_fp_double_(dest12, src);
    _RV_vfmv_f_s_fp_double_(dest13, src);  _RV_vfmv_f_s_fp_double_(dest14, src);
    _RV_vfmv_f_s_fp_double_(dest15, src);

    _RV_vfmv_f_s_fp_double_(dest1,  src);  _RV_vfmv_f_s_fp_double_(dest2,  src);
    _RV_vfmv_f_s_fp_double_(dest3,  src);  _RV_vfmv_f_s_fp_double_(dest4,  src);
    _RV_vfmv_f_s_fp_double_(dest5,  src);  _RV_vfmv_f_s_fp_double_(dest6,  src);
    _RV_vfmv_f_s_fp_double_(dest7,  src);  _RV_vfmv_f_s_fp_double_(dest8,  src);
    _RV_vfmv_f_s_fp_double_(dest9,  src);  _RV_vfmv_f_s_fp_double_(dest10, src);
    _RV_vfmv_f_s_fp_double_(dest11, src);  _RV_vfmv_f_s_fp_double_(dest12, src);
    _RV_vfmv_f_s_fp_double_(dest13, src);  _RV_vfmv_f_s_fp_double_(dest14, src);
    _RV_vfmv_f_s_fp_double_(dest15, src);
  }
  volatile double sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 +
                         dest7 + dest8 + dest9 + dest10 + dest11 + dest12 +
                         dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// vmv.v.i (SEW32)
static long peak_rv_vmv_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t dest1, dest2, dest3, dest4, dest5, dest6, dest7, dest8;
  vfloat32m1_t dest9, dest10, dest11, dest12, dest13, dest14, dest15;

  for (long i = 0; i < iterations; ++i) {
    _RV_vmv_vi_sew32_(dest1,  1);   _RV_vmv_vi_sew32_(dest2,  2);
    _RV_vmv_vi_sew32_(dest3,  3);   _RV_vmv_vi_sew32_(dest4,  4);
    _RV_vmv_vi_sew32_(dest5,  5);   _RV_vmv_vi_sew32_(dest6,  6);
    _RV_vmv_vi_sew32_(dest7,  7);   _RV_vmv_vi_sew32_(dest8,  8);
    _RV_vmv_vi_sew32_(dest9,  9);   _RV_vmv_vi_sew32_(dest10, 10);
    _RV_vmv_vi_sew32_(dest11, 11);  _RV_vmv_vi_sew32_(dest12, 12);
    _RV_vmv_vi_sew32_(dest13, 13);  _RV_vmv_vi_sew32_(dest14, 14);
    _RV_vmv_vi_sew32_(dest15, 15);

    _RV_vmv_vi_sew32_(dest1,  5);   _RV_vmv_vi_sew32_(dest2,  6);
    _RV_vmv_vi_sew32_(dest3,  7);   _RV_vmv_vi_sew32_(dest4,  8);
    _RV_vmv_vi_sew32_(dest5,  9);   _RV_vmv_vi_sew32_(dest6, 10);
    _RV_vmv_vi_sew32_(dest7, 11);   _RV_vmv_vi_sew32_(dest8, 12);
    _RV_vmv_vi_sew32_(dest9, 13);   _RV_vmv_vi_sew32_(dest10, 14);
    _RV_vmv_vi_sew32_(dest11, 15);  _RV_vmv_vi_sew32_(dest12, 1);
    _RV_vmv_vi_sew32_(dest13, 2);   _RV_vmv_vi_sew32_(dest14, 3);
    _RV_vmv_vi_sew32_(dest15, 4);
  }
  return 30;
}

// vmv.v.i (SEW64)
static long peak_rv_vmv_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t dest1, dest2, dest3, dest4, dest5, dest6, dest7, dest8;
  vfloat64m1_t dest9, dest10, dest11, dest12, dest13, dest14, dest15;

  for (long i = 0; i < iterations; ++i) {
    _RV_vmv_vi_sew64_(dest1,  1);   _RV_vmv_vi_sew64_(dest2,  2);
    _RV_vmv_vi_sew64_(dest3,  3);   _RV_vmv_vi_sew64_(dest4,  4);
    _RV_vmv_vi_sew64_(dest5,  5);   _RV_vmv_vi_sew64_(dest6,  6);
    _RV_vmv_vi_sew64_(dest7,  7);   _RV_vmv_vi_sew64_(dest8,  8);
    _RV_vmv_vi_sew64_(dest9,  9);   _RV_vmv_vi_sew64_(dest10, 10);
    _RV_vmv_vi_sew64_(dest11, 11);  _RV_vmv_vi_sew64_(dest12, 12);
    _RV_vmv_vi_sew64_(dest13, 13);  _RV_vmv_vi_sew64_(dest14, 14);
    _RV_vmv_vi_sew64_(dest15, 15);

    _RV_vmv_vi_sew64_(dest1,  5);   _RV_vmv_vi_sew64_(dest2,  6);
    _RV_vmv_vi_sew64_(dest3,  7);   _RV_vmv_vi_sew64_(dest4,  8);
    _RV_vmv_vi_sew64_(dest5,  9);   _RV_vmv_vi_sew64_(dest6, 10);
    _RV_vmv_vi_sew64_(dest7, 11);   _RV_vmv_vi_sew64_(dest8, 12);
    _RV_vmv_vi_sew64_(dest9, 13);   _RV_vmv_vi_sew64_(dest10, 14);
    _RV_vmv_vi_sew64_(dest11, 15);  _RV_vmv_vi_sew64_(dest12, 1);
    _RV_vmv_vi_sew64_(dest13, 2);   _RV_vmv_vi_sew64_(dest14, 3);
    _RV_vmv_vi_sew64_(dest15, 4);
  }
  return 30;
}

// vmv1r.v
static long peak_rv_vmv1r(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(3.14f, vl);
  vfloat32m1_t dest = __riscv_vfmv_v_f_f32m1(0.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);

    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
  }
  return 30;
}

#endif // __RISCV && USE_RVV
#endif // __PEAK_MEM_H
