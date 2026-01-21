#ifndef __PEAK_MEM_H
#define __PEAK_MEM_H

#include <stdint.h>

#ifdef __X86
#include "asm_x86_fp.h"
#include "asm_x86_int.h"
#include <immintrin.h>
#elif defined(__RISCV)
#include "asm_riscv_fp.h"
#include "asm_riscv_int.h"
#ifdef USE_RVV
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

// load (FP32)
static long peak_load_fp_single(long iterations) {
  static const float data[64] = {
      0.0f,  1.0f,  2.0f,  3.0f,  4.0f,  5.0f,  6.0f,  7.0f,
      8.0f,  9.0f,  10.0f, 11.0f, 12.0f, 13.0f, 14.0f, 15.0f,
      16.0f, 17.0f, 18.0f, 19.0f, 20.0f, 21.0f, 22.0f, 23.0f,
      24.0f, 25.0f, 26.0f, 27.0f, 28.0f, 29.0f, 30.0f, 31.0f,
      32.0f, 33.0f, 34.0f, 35.0f, 36.0f, 37.0f, 38.0f, 39.0f,
      40.0f, 41.0f, 42.0f, 43.0f, 44.0f, 45.0f, 46.0f, 47.0f,
      48.0f, 49.0f, 50.0f, 51.0f, 52.0f, 53.0f, 54.0f, 55.0f,
      56.0f, 57.0f, 58.0f, 59.0f, 60.0f, 61.0f, 62.0f, 63.0f};
  const float *ptr1  = &data[0];
  const float *ptr2  = &data[1];
  const float *ptr3  = &data[2];
  const float *ptr4  = &data[3];
  const float *ptr5  = &data[4];
  const float *ptr6  = &data[5];
  const float *ptr7  = &data[6];
  const float *ptr8  = &data[7];
  const float *ptr9  = &data[8];
  const float *ptr10 = &data[9];
  const float *ptr11 = &data[10];
  const float *ptr12 = &data[11];
  const float *ptr13 = &data[12];
  const float *ptr14 = &data[13];
  const float *ptr15 = &data[14];

  register float dest1  = 0.0f;
  register float dest2  = 0.0f;
  register float dest3  = 0.0f;
  register float dest4  = 0.0f;
  register float dest5  = 0.0f;
  register float dest6  = 0.0f;
  register float dest7  = 0.0f;
  register float dest8  = 0.0f;
  register float dest9  = 0.0f;
  register float dest10 = 0.0f;
  register float dest11 = 0.0f;
  register float dest12 = 0.0f;
  register float dest13 = 0.0f;
  register float dest14 = 0.0f;
  register float dest15 = 0.0f;

  for (long iter = 0; iter < iterations; ++iter) {
    _flw_fp_single_(dest1,  ptr1);  _flw_fp_single_(dest2,  ptr2);
    _flw_fp_single_(dest3,  ptr3);  _flw_fp_single_(dest4,  ptr4);
    _flw_fp_single_(dest5,  ptr5);  _flw_fp_single_(dest6,  ptr6);
    _flw_fp_single_(dest7,  ptr7);  _flw_fp_single_(dest8,  ptr8);
    _flw_fp_single_(dest9,  ptr9);  _flw_fp_single_(dest10, ptr10);
    _flw_fp_single_(dest11, ptr11); _flw_fp_single_(dest12, ptr12);
    _flw_fp_single_(dest13, ptr13); _flw_fp_single_(dest14, ptr14);
    _flw_fp_single_(dest15, ptr15);

    _flw_fp_single_(dest1,  ptr1);  _flw_fp_single_(dest2,  ptr2);
    _flw_fp_single_(dest3,  ptr3);  _flw_fp_single_(dest4,  ptr4);
    _flw_fp_single_(dest5,  ptr5);  _flw_fp_single_(dest6,  ptr6);
    _flw_fp_single_(dest7,  ptr7);  _flw_fp_single_(dest8,  ptr8);
    _flw_fp_single_(dest9,  ptr9);  _flw_fp_single_(dest10, ptr10);
    _flw_fp_single_(dest11, ptr11); _flw_fp_single_(dest12, ptr12);
    _flw_fp_single_(dest13, ptr13); _flw_fp_single_(dest14, ptr14);
    _flw_fp_single_(dest15, ptr15);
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

// load (FP64)
static long peak_load_fp_double(long iterations) {
  static const double data[64] = {
      0.0,  1.0,  2.0,  3.0,  4.0,  5.0,  6.0,  7.0,
      8.0,  9.0,  10.0, 11.0, 12.0, 13.0, 14.0, 15.0,
      16.0, 17.0, 18.0, 19.0, 20.0, 21.0, 22.0, 23.0,
      24.0, 25.0, 26.0, 27.0, 28.0, 29.0, 30.0, 31.0,
      32.0, 33.0, 34.0, 35.0, 36.0, 37.0, 38.0, 39.0,
      40.0, 41.0, 42.0, 43.0, 44.0, 45.0, 46.0, 47.0,
      48.0, 49.0, 50.0, 51.0, 52.0, 53.0, 54.0, 55.0,
      56.0, 57.0, 58.0, 59.0, 60.0, 61.0, 62.0, 63.0};
  const double *ptr1  = &data[0];
  const double *ptr2  = &data[1];
  const double *ptr3  = &data[2];
  const double *ptr4  = &data[3];
  const double *ptr5  = &data[4];
  const double *ptr6  = &data[5];
  const double *ptr7  = &data[6];
  const double *ptr8  = &data[7];
  const double *ptr9  = &data[8];
  const double *ptr10 = &data[9];
  const double *ptr11 = &data[10];
  const double *ptr12 = &data[11];
  const double *ptr13 = &data[12];
  const double *ptr14 = &data[13];
  const double *ptr15 = &data[14];

  register double dest1  = 0.0;
  register double dest2  = 0.0;
  register double dest3  = 0.0;
  register double dest4  = 0.0;
  register double dest5  = 0.0;
  register double dest6  = 0.0;
  register double dest7  = 0.0;
  register double dest8  = 0.0;
  register double dest9  = 0.0;
  register double dest10 = 0.0;
  register double dest11 = 0.0;
  register double dest12 = 0.0;
  register double dest13 = 0.0;
  register double dest14 = 0.0;
  register double dest15 = 0.0;

  for (long iter = 0; iter < iterations; ++iter) {
    _flw_fp_double_(dest1,  ptr1);  _flw_fp_double_(dest2,  ptr2);
    _flw_fp_double_(dest3,  ptr3);  _flw_fp_double_(dest4,  ptr4);
    _flw_fp_double_(dest5,  ptr5);  _flw_fp_double_(dest6,  ptr6);
    _flw_fp_double_(dest7,  ptr7);  _flw_fp_double_(dest8,  ptr8);
    _flw_fp_double_(dest9,  ptr9);  _flw_fp_double_(dest10, ptr10);
    _flw_fp_double_(dest11, ptr11); _flw_fp_double_(dest12, ptr12);
    _flw_fp_double_(dest13, ptr13); _flw_fp_double_(dest14, ptr14);
    _flw_fp_double_(dest15, ptr15);

    _flw_fp_double_(dest1,  ptr1);  _flw_fp_double_(dest2,  ptr2);
    _flw_fp_double_(dest3,  ptr3);  _flw_fp_double_(dest4,  ptr4);
    _flw_fp_double_(dest5,  ptr5);  _flw_fp_double_(dest6,  ptr6);
    _flw_fp_double_(dest7,  ptr7);  _flw_fp_double_(dest8,  ptr8);
    _flw_fp_double_(dest9,  ptr9);  _flw_fp_double_(dest10, ptr10);
    _flw_fp_double_(dest11, ptr11); _flw_fp_double_(dest12, ptr12);
    _flw_fp_double_(dest13, ptr13); _flw_fp_double_(dest14, ptr14);
    _flw_fp_double_(dest15, ptr15);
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

// load (INT32)
static long peak_load_int32(long iterations) {
  static const int32_t data[64] = {
      1,  2,  3,  4,  5,  6,  7,  8,
      9,  10, 11, 12, 13, 14, 15, 16,
      17, 18, 19, 20, 21, 22, 23, 24,
      25, 26, 27, 28, 29, 30, 31, 32,
      33, 34, 35, 36, 37, 38, 39, 40,
      41, 42, 43, 44, 45, 46, 47, 48,
      49, 50, 51, 52, 53, 54, 55, 56,
      57, 58, 59, 60, 61, 62, 63, 64};
  const int32_t *ptr1  = &data[0];
  const int32_t *ptr2  = &data[1];
  const int32_t *ptr3  = &data[2];
  const int32_t *ptr4  = &data[3];
  const int32_t *ptr5  = &data[4];
  const int32_t *ptr6  = &data[5];
  const int32_t *ptr7  = &data[6];
  const int32_t *ptr8  = &data[7];
  const int32_t *ptr9  = &data[8];
  const int32_t *ptr10 = &data[9];
  const int32_t *ptr11 = &data[10];
  const int32_t *ptr12 = &data[11];
  const int32_t *ptr13 = &data[12];
  const int32_t *ptr14 = &data[13];
  const int32_t *ptr15 = &data[14];

  register int32_t dest1  = 0;
  register int32_t dest2  = 0;
  register int32_t dest3  = 0;
  register int32_t dest4  = 0;
  register int32_t dest5  = 0;
  register int32_t dest6  = 0;
  register int32_t dest7  = 0;
  register int32_t dest8  = 0;
  register int32_t dest9  = 0;
  register int32_t dest10 = 0;
  register int32_t dest11 = 0;
  register int32_t dest12 = 0;
  register int32_t dest13 = 0;
  register int32_t dest14 = 0;
  register int32_t dest15 = 0;

  for (long iter = 0; iter < iterations; ++iter) {
    _ld_4_bytes_(dest1,  ptr1);  _ld_4_bytes_(dest2,  ptr2);
    _ld_4_bytes_(dest3,  ptr3);  _ld_4_bytes_(dest4,  ptr4);
    _ld_4_bytes_(dest5,  ptr5);  _ld_4_bytes_(dest6,  ptr6);
    _ld_4_bytes_(dest7,  ptr7);  _ld_4_bytes_(dest8,  ptr8);
    _ld_4_bytes_(dest9,  ptr9);  _ld_4_bytes_(dest10, ptr10);
    _ld_4_bytes_(dest11, ptr11); _ld_4_bytes_(dest12, ptr12);
    _ld_4_bytes_(dest13, ptr13); _ld_4_bytes_(dest14, ptr14);
    _ld_4_bytes_(dest15, ptr15);

    _ld_4_bytes_(dest1,  ptr1);  _ld_4_bytes_(dest2,  ptr2);
    _ld_4_bytes_(dest3,  ptr3);  _ld_4_bytes_(dest4,  ptr4);
    _ld_4_bytes_(dest5,  ptr5);  _ld_4_bytes_(dest6,  ptr6);
    _ld_4_bytes_(dest7,  ptr7);  _ld_4_bytes_(dest8,  ptr8);
    _ld_4_bytes_(dest9,  ptr9);  _ld_4_bytes_(dest10, ptr10);
    _ld_4_bytes_(dest11, ptr11); _ld_4_bytes_(dest12, ptr12);
    _ld_4_bytes_(dest13, ptr13); _ld_4_bytes_(dest14, ptr14);
    _ld_4_bytes_(dest15, ptr15);
  }
  volatile int32_t sink = dest1 + dest2 + dest3 + dest4 + dest5 +
                          dest6 + dest7 + dest8 + dest9 + dest10 +
                          dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// load (INT64)
static long peak_load_int64(long iterations) {
  static const int64_t data[64] = {
      1,  2,  3,  4,  5,  6,  7,  8,
      9,  10, 11, 12, 13, 14, 15, 16,
      17, 18, 19, 20, 21, 22, 23, 24,
      25, 26, 27, 28, 29, 30, 31, 32,
      33, 34, 35, 36, 37, 38, 39, 40,
      41, 42, 43, 44, 45, 46, 47, 48,
      49, 50, 51, 52, 53, 54, 55, 56,
      57, 58, 59, 60, 61, 62, 63, 64};
  const int64_t *ptr1  = &data[0];
  const int64_t *ptr2  = &data[1];
  const int64_t *ptr3  = &data[2];
  const int64_t *ptr4  = &data[3];
  const int64_t *ptr5  = &data[4];
  const int64_t *ptr6  = &data[5];
  const int64_t *ptr7  = &data[6];
  const int64_t *ptr8  = &data[7];
  const int64_t *ptr9  = &data[8];
  const int64_t *ptr10 = &data[9];
  const int64_t *ptr11 = &data[10];
  const int64_t *ptr12 = &data[11];
  const int64_t *ptr13 = &data[12];
  const int64_t *ptr14 = &data[13];
  const int64_t *ptr15 = &data[14];

  register int64_t dest1  = 0;
  register int64_t dest2  = 0;
  register int64_t dest3  = 0;
  register int64_t dest4  = 0;
  register int64_t dest5  = 0;
  register int64_t dest6  = 0;
  register int64_t dest7  = 0;
  register int64_t dest8  = 0;
  register int64_t dest9  = 0;
  register int64_t dest10 = 0;
  register int64_t dest11 = 0;
  register int64_t dest12 = 0;
  register int64_t dest13 = 0;
  register int64_t dest14 = 0;
  register int64_t dest15 = 0;

  for (long iter = 0; iter < iterations; ++iter) {
    _ld_8_bytes_(dest1,  ptr1);  _ld_8_bytes_(dest2,  ptr2);
    _ld_8_bytes_(dest3,  ptr3);  _ld_8_bytes_(dest4,  ptr4);
    _ld_8_bytes_(dest5,  ptr5);  _ld_8_bytes_(dest6,  ptr6);
    _ld_8_bytes_(dest7,  ptr7);  _ld_8_bytes_(dest8,  ptr8);
    _ld_8_bytes_(dest9,  ptr9);  _ld_8_bytes_(dest10, ptr10);
    _ld_8_bytes_(dest11, ptr11); _ld_8_bytes_(dest12, ptr12);
    _ld_8_bytes_(dest13, ptr13); _ld_8_bytes_(dest14, ptr14);
    _ld_8_bytes_(dest15, ptr15);

    _ld_8_bytes_(dest1,  ptr1);  _ld_8_bytes_(dest2,  ptr2);
    _ld_8_bytes_(dest3,  ptr3);  _ld_8_bytes_(dest4,  ptr4);
    _ld_8_bytes_(dest5,  ptr5);  _ld_8_bytes_(dest6,  ptr6);
    _ld_8_bytes_(dest7,  ptr7);  _ld_8_bytes_(dest8,  ptr8);
    _ld_8_bytes_(dest9,  ptr9);  _ld_8_bytes_(dest10, ptr10);
    _ld_8_bytes_(dest11, ptr11); _ld_8_bytes_(dest12, ptr12);
    _ld_8_bytes_(dest13, ptr13); _ld_8_bytes_(dest14, ptr14);
    _ld_8_bytes_(dest15, ptr15);
  }
  volatile int64_t sink = dest1 + dest2 + dest3 + dest4 + dest5 +
                          dest6 + dest7 + dest8 + dest9 + dest10 +
                          dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// load (vector, E32)
static long peak_load_vector_e32(long iterations) {
#if defined(__X86)
  static const float data[64] = {
      0.0f,  1.0f,  2.0f,  3.0f,  4.0f,  5.0f,  6.0f,  7.0f,
      8.0f,  9.0f,  10.0f, 11.0f, 12.0f, 13.0f, 14.0f, 15.0f,
      16.0f, 17.0f, 18.0f, 19.0f, 20.0f, 21.0f, 22.0f, 23.0f,
      24.0f, 25.0f, 26.0f, 27.0f, 28.0f, 29.0f, 30.0f, 31.0f,
      32.0f, 33.0f, 34.0f, 35.0f, 36.0f, 37.0f, 38.0f, 39.0f,
      40.0f, 41.0f, 42.0f, 43.0f, 44.0f, 45.0f, 46.0f, 47.0f,
      48.0f, 49.0f, 50.0f, 51.0f, 52.0f, 53.0f, 54.0f, 55.0f,
      56.0f, 57.0f, 58.0f, 59.0f, 60.0f, 61.0f, 62.0f, 63.0f};
  const float *ptr1  = &data[0];
  const float *ptr2  = &data[1];
  const float *ptr3  = &data[2];
  const float *ptr4  = &data[3];
  const float *ptr5  = &data[4];
  const float *ptr6  = &data[5];
  const float *ptr7  = &data[6];
  const float *ptr8  = &data[7];
  const float *ptr9  = &data[8];
  const float *ptr10 = &data[9];
  const float *ptr11 = &data[10];
  const float *ptr12 = &data[11];
  const float *ptr13 = &data[12];
  const float *ptr14 = &data[13];
  const float *ptr15 = &data[14];

  __m256 dest1;
  __m256 dest2;
  __m256 dest3;
  __m256 dest4;
  __m256 dest5;
  __m256 dest6;
  __m256 dest7;
  __m256 dest8;
  __m256 dest9;
  __m256 dest10;
  __m256 dest11;
  __m256 dest12;
  __m256 dest13;
  __m256 dest14;
  __m256 dest15;

  for (long iter = 0; iter < iterations; ++iter) {
    _AVX2_vle_e32_(dest1,  ptr1);  _AVX2_vle_e32_(dest2,  ptr2);
    _AVX2_vle_e32_(dest3,  ptr3);  _AVX2_vle_e32_(dest4,  ptr4);
    _AVX2_vle_e32_(dest5,  ptr5);  _AVX2_vle_e32_(dest6,  ptr6);
    _AVX2_vle_e32_(dest7,  ptr7);  _AVX2_vle_e32_(dest8,  ptr8);
    _AVX2_vle_e32_(dest9,  ptr9);  _AVX2_vle_e32_(dest10, ptr10);
    _AVX2_vle_e32_(dest11, ptr11); _AVX2_vle_e32_(dest12, ptr12);
    _AVX2_vle_e32_(dest13, ptr13); _AVX2_vle_e32_(dest14, ptr14);
    _AVX2_vle_e32_(dest15, ptr15);

    _AVX2_vle_e32_(dest1,  ptr1);  _AVX2_vle_e32_(dest2,  ptr2);
    _AVX2_vle_e32_(dest3,  ptr3);  _AVX2_vle_e32_(dest4,  ptr4);
    _AVX2_vle_e32_(dest5,  ptr5);  _AVX2_vle_e32_(dest6,  ptr6);
    _AVX2_vle_e32_(dest7,  ptr7);  _AVX2_vle_e32_(dest8,  ptr8);
    _AVX2_vle_e32_(dest9,  ptr9);  _AVX2_vle_e32_(dest10, ptr10);
    _AVX2_vle_e32_(dest11, ptr11); _AVX2_vle_e32_(dest12, ptr12);
    _AVX2_vle_e32_(dest13, ptr13); _AVX2_vle_e32_(dest14, ptr14);
    _AVX2_vle_e32_(dest15, ptr15);
  }
  return 30;
#elif defined(__RISCV) && defined(USE_RVV)
  size_t vl = __riscv_vsetvlmax_e32m1();
  (void)vl;
  static const float data[64] = {
      0.0f,  1.0f,  2.0f,  3.0f,  4.0f,  5.0f,  6.0f,  7.0f,
      8.0f,  9.0f,  10.0f, 11.0f, 12.0f, 13.0f, 14.0f, 15.0f,
      16.0f, 17.0f, 18.0f, 19.0f, 20.0f, 21.0f, 22.0f, 23.0f,
      24.0f, 25.0f, 26.0f, 27.0f, 28.0f, 29.0f, 30.0f, 31.0f,
      32.0f, 33.0f, 34.0f, 35.0f, 36.0f, 37.0f, 38.0f, 39.0f,
      40.0f, 41.0f, 42.0f, 43.0f, 44.0f, 45.0f, 46.0f, 47.0f,
      48.0f, 49.0f, 50.0f, 51.0f, 52.0f, 53.0f, 54.0f, 55.0f,
      56.0f, 57.0f, 58.0f, 59.0f, 60.0f, 61.0f, 62.0f, 63.0f};
  const float *ptr1  = &data[0];
  const float *ptr2  = &data[1];
  const float *ptr3  = &data[2];
  const float *ptr4  = &data[3];
  const float *ptr5  = &data[4];
  const float *ptr6  = &data[5];
  const float *ptr7  = &data[6];
  const float *ptr8  = &data[7];
  const float *ptr9  = &data[8];
  const float *ptr10 = &data[9];
  const float *ptr11 = &data[10];
  const float *ptr12 = &data[11];
  const float *ptr13 = &data[12];
  const float *ptr14 = &data[13];
  const float *ptr15 = &data[14];

  vfloat32m1_t dest1;
  vfloat32m1_t dest2;
  vfloat32m1_t dest3;
  vfloat32m1_t dest4;
  vfloat32m1_t dest5;
  vfloat32m1_t dest6;
  vfloat32m1_t dest7;
  vfloat32m1_t dest8;
  vfloat32m1_t dest9;
  vfloat32m1_t dest10;
  vfloat32m1_t dest11;
  vfloat32m1_t dest12;
  vfloat32m1_t dest13;
  vfloat32m1_t dest14;
  vfloat32m1_t dest15;

  for (long iter = 0; iter < iterations; ++iter) {
    _RVV_vle_e32_(dest1,  ptr1);  _RVV_vle_e32_(dest2,  ptr2);
    _RVV_vle_e32_(dest3,  ptr3);  _RVV_vle_e32_(dest4,  ptr4);
    _RVV_vle_e32_(dest5,  ptr5);  _RVV_vle_e32_(dest6,  ptr6);
    _RVV_vle_e32_(dest7,  ptr7);  _RVV_vle_e32_(dest8,  ptr8);
    _RVV_vle_e32_(dest9,  ptr9);  _RVV_vle_e32_(dest10, ptr10);
    _RVV_vle_e32_(dest11, ptr11); _RVV_vle_e32_(dest12, ptr12);
    _RVV_vle_e32_(dest13, ptr13); _RVV_vle_e32_(dest14, ptr14);
    _RVV_vle_e32_(dest15, ptr15);

    _RVV_vle_e32_(dest1,  ptr1);  _RVV_vle_e32_(dest2,  ptr2);
    _RVV_vle_e32_(dest3,  ptr3);  _RVV_vle_e32_(dest4,  ptr4);
    _RVV_vle_e32_(dest5,  ptr5);  _RVV_vle_e32_(dest6,  ptr6);
    _RVV_vle_e32_(dest7,  ptr7);  _RVV_vle_e32_(dest8,  ptr8);
    _RVV_vle_e32_(dest9,  ptr9);  _RVV_vle_e32_(dest10, ptr10);
    _RVV_vle_e32_(dest11, ptr11); _RVV_vle_e32_(dest12, ptr12);
    _RVV_vle_e32_(dest13, ptr13); _RVV_vle_e32_(dest14, ptr14);
    _RVV_vle_e32_(dest15, ptr15);
  }
  return 30;
#else
  (void)iterations;
  return 0;
#endif
}

// load (vector, E64)
static long peak_load_vector_e64(long iterations) {
#if defined(__X86)
  static const double data[64] = {
      0.0,  1.0,  2.0,  3.0,  4.0,  5.0,  6.0,  7.0,
      8.0,  9.0,  10.0, 11.0, 12.0, 13.0, 14.0, 15.0,
      16.0, 17.0, 18.0, 19.0, 20.0, 21.0, 22.0, 23.0,
      24.0, 25.0, 26.0, 27.0, 28.0, 29.0, 30.0, 31.0,
      32.0, 33.0, 34.0, 35.0, 36.0, 37.0, 38.0, 39.0,
      40.0, 41.0, 42.0, 43.0, 44.0, 45.0, 46.0, 47.0,
      48.0, 49.0, 50.0, 51.0, 52.0, 53.0, 54.0, 55.0,
      56.0, 57.0, 58.0, 59.0, 60.0, 61.0, 62.0, 63.0};
  const double *ptr1  = &data[0];
  const double *ptr2  = &data[1];
  const double *ptr3  = &data[2];
  const double *ptr4  = &data[3];
  const double *ptr5  = &data[4];
  const double *ptr6  = &data[5];
  const double *ptr7  = &data[6];
  const double *ptr8  = &data[7];
  const double *ptr9  = &data[8];
  const double *ptr10 = &data[9];
  const double *ptr11 = &data[10];
  const double *ptr12 = &data[11];
  const double *ptr13 = &data[12];
  const double *ptr14 = &data[13];
  const double *ptr15 = &data[14];

  __m256d dest1;
  __m256d dest2;
  __m256d dest3;
  __m256d dest4;
  __m256d dest5;
  __m256d dest6;
  __m256d dest7;
  __m256d dest8;
  __m256d dest9;
  __m256d dest10;
  __m256d dest11;
  __m256d dest12;
  __m256d dest13;
  __m256d dest14;
  __m256d dest15;

  for (long iter = 0; iter < iterations; ++iter) {
    _AVX2_vle_e64_(dest1,  ptr1);  _AVX2_vle_e64_(dest2,  ptr2);
    _AVX2_vle_e64_(dest3,  ptr3);  _AVX2_vle_e64_(dest4,  ptr4);
    _AVX2_vle_e64_(dest5,  ptr5);  _AVX2_vle_e64_(dest6,  ptr6);
    _AVX2_vle_e64_(dest7,  ptr7);  _AVX2_vle_e64_(dest8,  ptr8);
    _AVX2_vle_e64_(dest9,  ptr9);  _AVX2_vle_e64_(dest10, ptr10);
    _AVX2_vle_e64_(dest11, ptr11); _AVX2_vle_e64_(dest12, ptr12);
    _AVX2_vle_e64_(dest13, ptr13); _AVX2_vle_e64_(dest14, ptr14);
    _AVX2_vle_e64_(dest15, ptr15);

    _AVX2_vle_e64_(dest1,  ptr1);  _AVX2_vle_e64_(dest2,  ptr2);
    _AVX2_vle_e64_(dest3,  ptr3);  _AVX2_vle_e64_(dest4,  ptr4);
    _AVX2_vle_e64_(dest5,  ptr5);  _AVX2_vle_e64_(dest6,  ptr6);
    _AVX2_vle_e64_(dest7,  ptr7);  _AVX2_vle_e64_(dest8,  ptr8);
    _AVX2_vle_e64_(dest9,  ptr9);  _AVX2_vle_e64_(dest10, ptr10);
    _AVX2_vle_e64_(dest11, ptr11); _AVX2_vle_e64_(dest12, ptr12);
    _AVX2_vle_e64_(dest13, ptr13); _AVX2_vle_e64_(dest14, ptr14);
    _AVX2_vle_e64_(dest15, ptr15);
  }
  return 30;
#elif defined(__RISCV) && defined(USE_RVV)
  size_t vl = __riscv_vsetvlmax_e64m1();
  (void)vl;
  static const double data[64] = {
      0.0,  1.0,  2.0,  3.0,  4.0,  5.0,  6.0,  7.0,
      8.0,  9.0,  10.0, 11.0, 12.0, 13.0, 14.0, 15.0,
      16.0, 17.0, 18.0, 19.0, 20.0, 21.0, 22.0, 23.0,
      24.0, 25.0, 26.0, 27.0, 28.0, 29.0, 30.0, 31.0,
      32.0, 33.0, 34.0, 35.0, 36.0, 37.0, 38.0, 39.0,
      40.0, 41.0, 42.0, 43.0, 44.0, 45.0, 46.0, 47.0,
      48.0, 49.0, 50.0, 51.0, 52.0, 53.0, 54.0, 55.0,
      56.0, 57.0, 58.0, 59.0, 60.0, 61.0, 62.0, 63.0};
  const double *ptr1  = &data[0];
  const double *ptr2  = &data[1];
  const double *ptr3  = &data[2];
  const double *ptr4  = &data[3];
  const double *ptr5  = &data[4];
  const double *ptr6  = &data[5];
  const double *ptr7  = &data[6];
  const double *ptr8  = &data[7];
  const double *ptr9  = &data[8];
  const double *ptr10 = &data[9];
  const double *ptr11 = &data[10];
  const double *ptr12 = &data[11];
  const double *ptr13 = &data[12];
  const double *ptr14 = &data[13];
  const double *ptr15 = &data[14];

  vfloat64m1_t dest1;
  vfloat64m1_t dest2;
  vfloat64m1_t dest3;
  vfloat64m1_t dest4;
  vfloat64m1_t dest5;
  vfloat64m1_t dest6;
  vfloat64m1_t dest7;
  vfloat64m1_t dest8;
  vfloat64m1_t dest9;
  vfloat64m1_t dest10;
  vfloat64m1_t dest11;
  vfloat64m1_t dest12;
  vfloat64m1_t dest13;
  vfloat64m1_t dest14;
  vfloat64m1_t dest15;

  for (long iter = 0; iter < iterations; ++iter) {
    _RVV_vle_e64_(dest1,  ptr1);  _RVV_vle_e64_(dest2,  ptr2);
    _RVV_vle_e64_(dest3,  ptr3);  _RVV_vle_e64_(dest4,  ptr4);
    _RVV_vle_e64_(dest5,  ptr5);  _RVV_vle_e64_(dest6,  ptr6);
    _RVV_vle_e64_(dest7,  ptr7);  _RVV_vle_e64_(dest8,  ptr8);
    _RVV_vle_e64_(dest9,  ptr9);  _RVV_vle_e64_(dest10, ptr10);
    _RVV_vle_e64_(dest11, ptr11); _RVV_vle_e64_(dest12, ptr12);
    _RVV_vle_e64_(dest13, ptr13); _RVV_vle_e64_(dest14, ptr14);
    _RVV_vle_e64_(dest15, ptr15);

    _RVV_vle_e64_(dest1,  ptr1);  _RVV_vle_e64_(dest2,  ptr2);
    _RVV_vle_e64_(dest3,  ptr3);  _RVV_vle_e64_(dest4,  ptr4);
    _RVV_vle_e64_(dest5,  ptr5);  _RVV_vle_e64_(dest6,  ptr6);
    _RVV_vle_e64_(dest7,  ptr7);  _RVV_vle_e64_(dest8,  ptr8);
    _RVV_vle_e64_(dest9,  ptr9);  _RVV_vle_e64_(dest10, ptr10);
    _RVV_vle_e64_(dest11, ptr11); _RVV_vle_e64_(dest12, ptr12);
    _RVV_vle_e64_(dest13, ptr13); _RVV_vle_e64_(dest14, ptr14);
    _RVV_vle_e64_(dest15, ptr15);
  }
  return 30;
#else
  (void)iterations;
  return 0;
#endif
}
#endif // __X86 || __RISCV

#ifdef __X86

// vmv1r.v analogue (FP32)
static long peak_x86_vmv1r(long iterations) {
  register __m256 src  = _mm256_set1_ps(3.14f);
  register __m256 dest = _mm256_setzero_ps();

  for (long i = 0; i < iterations; ++i) {
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src);

    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
    _X86_vmv1r_(dest, src); _X86_vmv1r_(dest, src);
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
    _X86_vmv_s_x_sew32_(dest1,  src); _X86_vmv_s_x_sew32_(dest2,  src);
    _X86_vmv_s_x_sew32_(dest3,  src); _X86_vmv_s_x_sew32_(dest4,  src);
    _X86_vmv_s_x_sew32_(dest5,  src); _X86_vmv_s_x_sew32_(dest6,  src);
    _X86_vmv_s_x_sew32_(dest7,  src); _X86_vmv_s_x_sew32_(dest8,  src);
    _X86_vmv_s_x_sew32_(dest9,  src); _X86_vmv_s_x_sew32_(dest10, src);
    _X86_vmv_s_x_sew32_(dest11, src); _X86_vmv_s_x_sew32_(dest12, src);
    _X86_vmv_s_x_sew32_(dest13, src); _X86_vmv_s_x_sew32_(dest14, src);
    _X86_vmv_s_x_sew32_(dest15, src);

    _X86_vmv_s_x_sew32_(dest1,  src); _X86_vmv_s_x_sew32_(dest2,  src);
    _X86_vmv_s_x_sew32_(dest3,  src); _X86_vmv_s_x_sew32_(dest4,  src);
    _X86_vmv_s_x_sew32_(dest5,  src); _X86_vmv_s_x_sew32_(dest6,  src);
    _X86_vmv_s_x_sew32_(dest7,  src); _X86_vmv_s_x_sew32_(dest8,  src);
    _X86_vmv_s_x_sew32_(dest9,  src); _X86_vmv_s_x_sew32_(dest10, src);
    _X86_vmv_s_x_sew32_(dest11, src); _X86_vmv_s_x_sew32_(dest12, src);
    _X86_vmv_s_x_sew32_(dest13, src); _X86_vmv_s_x_sew32_(dest14, src);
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
    _X86_vmv_s_x_sew64_(dest1,  src); _X86_vmv_s_x_sew64_(dest2,  src);
    _X86_vmv_s_x_sew64_(dest3,  src); _X86_vmv_s_x_sew64_(dest4,  src);
    _X86_vmv_s_x_sew64_(dest5,  src); _X86_vmv_s_x_sew64_(dest6,  src);
    _X86_vmv_s_x_sew64_(dest7,  src); _X86_vmv_s_x_sew64_(dest8,  src);
    _X86_vmv_s_x_sew64_(dest9,  src); _X86_vmv_s_x_sew64_(dest10, src);
    _X86_vmv_s_x_sew64_(dest11, src); _X86_vmv_s_x_sew64_(dest12, src);
    _X86_vmv_s_x_sew64_(dest13, src); _X86_vmv_s_x_sew64_(dest14, src);
    _X86_vmv_s_x_sew64_(dest15, src);

    _X86_vmv_s_x_sew64_(dest1,  src); _X86_vmv_s_x_sew64_(dest2,  src);
    _X86_vmv_s_x_sew64_(dest3,  src); _X86_vmv_s_x_sew64_(dest4,  src);
    _X86_vmv_s_x_sew64_(dest5,  src); _X86_vmv_s_x_sew64_(dest6,  src);
    _X86_vmv_s_x_sew64_(dest7,  src); _X86_vmv_s_x_sew64_(dest8,  src);
    _X86_vmv_s_x_sew64_(dest9,  src); _X86_vmv_s_x_sew64_(dest10, src);
    _X86_vmv_s_x_sew64_(dest11, src); _X86_vmv_s_x_sew64_(dest12, src);
    _X86_vmv_s_x_sew64_(dest13, src); _X86_vmv_s_x_sew64_(dest14, src);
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
    _X86_vfmv_f_s_fp_single_(dest1,  src); _X86_vfmv_f_s_fp_single_(dest2,  src);
    _X86_vfmv_f_s_fp_single_(dest3,  src); _X86_vfmv_f_s_fp_single_(dest4,  src);
    _X86_vfmv_f_s_fp_single_(dest5,  src); _X86_vfmv_f_s_fp_single_(dest6,  src);
    _X86_vfmv_f_s_fp_single_(dest7,  src); _X86_vfmv_f_s_fp_single_(dest8,  src);
    _X86_vfmv_f_s_fp_single_(dest9,  src); _X86_vfmv_f_s_fp_single_(dest10, src);
    _X86_vfmv_f_s_fp_single_(dest11, src); _X86_vfmv_f_s_fp_single_(dest12, src);
    _X86_vfmv_f_s_fp_single_(dest13, src); _X86_vfmv_f_s_fp_single_(dest14, src);
    _X86_vfmv_f_s_fp_single_(dest15, src);

    _X86_vfmv_f_s_fp_single_(dest1,  src); _X86_vfmv_f_s_fp_single_(dest2,  src);
    _X86_vfmv_f_s_fp_single_(dest3,  src); _X86_vfmv_f_s_fp_single_(dest4,  src);
    _X86_vfmv_f_s_fp_single_(dest5,  src); _X86_vfmv_f_s_fp_single_(dest6,  src);
    _X86_vfmv_f_s_fp_single_(dest7,  src); _X86_vfmv_f_s_fp_single_(dest8,  src);
    _X86_vfmv_f_s_fp_single_(dest9,  src); _X86_vfmv_f_s_fp_single_(dest10, src);
    _X86_vfmv_f_s_fp_single_(dest11, src); _X86_vfmv_f_s_fp_single_(dest12, src);
    _X86_vfmv_f_s_fp_single_(dest13, src); _X86_vfmv_f_s_fp_single_(dest14, src);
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
    _X86_vfmv_f_s_fp_double_(dest1,  src); _X86_vfmv_f_s_fp_double_(dest2,  src);
    _X86_vfmv_f_s_fp_double_(dest3,  src); _X86_vfmv_f_s_fp_double_(dest4,  src);
    _X86_vfmv_f_s_fp_double_(dest5,  src); _X86_vfmv_f_s_fp_double_(dest6,  src);
    _X86_vfmv_f_s_fp_double_(dest7,  src); _X86_vfmv_f_s_fp_double_(dest8,  src);
    _X86_vfmv_f_s_fp_double_(dest9,  src); _X86_vfmv_f_s_fp_double_(dest10, src);
    _X86_vfmv_f_s_fp_double_(dest11, src); _X86_vfmv_f_s_fp_double_(dest12, src);
    _X86_vfmv_f_s_fp_double_(dest13, src); _X86_vfmv_f_s_fp_double_(dest14, src);
    _X86_vfmv_f_s_fp_double_(dest15, src);

    _X86_vfmv_f_s_fp_double_(dest1,  src); _X86_vfmv_f_s_fp_double_(dest2,  src);
    _X86_vfmv_f_s_fp_double_(dest3,  src); _X86_vfmv_f_s_fp_double_(dest4,  src);
    _X86_vfmv_f_s_fp_double_(dest5,  src); _X86_vfmv_f_s_fp_double_(dest6,  src);
    _X86_vfmv_f_s_fp_double_(dest7,  src); _X86_vfmv_f_s_fp_double_(dest8,  src);
    _X86_vfmv_f_s_fp_double_(dest9,  src); _X86_vfmv_f_s_fp_double_(dest10, src);
    _X86_vfmv_f_s_fp_double_(dest11, src); _X86_vfmv_f_s_fp_double_(dest12, src);
    _X86_vfmv_f_s_fp_double_(dest13, src); _X86_vfmv_f_s_fp_double_(dest14, src);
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
    _X86_vmv_sew32_(dest1,  src); _X86_vmv_sew32_(dest2,  src);
    _X86_vmv_sew32_(dest3,  src); _X86_vmv_sew32_(dest4,  src);
    _X86_vmv_sew32_(dest5,  src); _X86_vmv_sew32_(dest6,  src);
    _X86_vmv_sew32_(dest7,  src); _X86_vmv_sew32_(dest8,  src);
    _X86_vmv_sew32_(dest9,  src); _X86_vmv_sew32_(dest10, src);
    _X86_vmv_sew32_(dest11, src); _X86_vmv_sew32_(dest12, src);
    _X86_vmv_sew32_(dest13, src); _X86_vmv_sew32_(dest14, src);
    _X86_vmv_sew32_(dest15, src);

    _X86_vmv_sew32_(dest1,  src); _X86_vmv_sew32_(dest2,  src);
    _X86_vmv_sew32_(dest3,  src); _X86_vmv_sew32_(dest4,  src);
    _X86_vmv_sew32_(dest5,  src); _X86_vmv_sew32_(dest6,  src);
    _X86_vmv_sew32_(dest7,  src); _X86_vmv_sew32_(dest8,  src);
    _X86_vmv_sew32_(dest9,  src); _X86_vmv_sew32_(dest10, src);
    _X86_vmv_sew32_(dest11, src); _X86_vmv_sew32_(dest12, src);
    _X86_vmv_sew32_(dest13, src); _X86_vmv_sew32_(dest14, src);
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
    _X86_vmv_sew64_(dest1,  src); _X86_vmv_sew64_(dest2,  src);
    _X86_vmv_sew64_(dest3,  src); _X86_vmv_sew64_(dest4,  src);
    _X86_vmv_sew64_(dest5,  src); _X86_vmv_sew64_(dest6,  src);
    _X86_vmv_sew64_(dest7,  src); _X86_vmv_sew64_(dest8,  src);
    _X86_vmv_sew64_(dest9,  src); _X86_vmv_sew64_(dest10, src);
    _X86_vmv_sew64_(dest11, src); _X86_vmv_sew64_(dest12, src);
    _X86_vmv_sew64_(dest13, src); _X86_vmv_sew64_(dest14, src);
    _X86_vmv_sew64_(dest15, src);

    _X86_vmv_sew64_(dest1,  src); _X86_vmv_sew64_(dest2,  src);
    _X86_vmv_sew64_(dest3,  src); _X86_vmv_sew64_(dest4,  src);
    _X86_vmv_sew64_(dest5,  src); _X86_vmv_sew64_(dest6,  src);
    _X86_vmv_sew64_(dest7,  src); _X86_vmv_sew64_(dest8,  src);
    _X86_vmv_sew64_(dest9,  src); _X86_vmv_sew64_(dest10, src);
    _X86_vmv_sew64_(dest11, src); _X86_vmv_sew64_(dest12, src);
    _X86_vmv_sew64_(dest13, src); _X86_vmv_sew64_(dest14, src);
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
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);

    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src); _RV_vmv1r_(dest, src);
    _RV_vmv1r_(dest, src);
  }
  return 30;
}

#endif // __RISCV && USE_RVV
#endif // __PEAK_MEM_H
