#ifndef __PEAK_MEM_H
#define __PEAK_MEM_H

#include <stdint.h>
#include "cache_lat_dataset.h"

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
    _flw_fp_single_(dest1,  &data[0]);   _flw_fp_single_(dest2,  &data[1]);
    _flw_fp_single_(dest3,  &data[2]);   _flw_fp_single_(dest4,  &data[3]);
    _flw_fp_single_(dest5,  &data[4]);   _flw_fp_single_(dest6,  &data[5]);
    _flw_fp_single_(dest7,  &data[6]);   _flw_fp_single_(dest8,  &data[7]);
    _flw_fp_single_(dest9,  &data[8]);   _flw_fp_single_(dest10, &data[9]);
    _flw_fp_single_(dest11, &data[10]);  _flw_fp_single_(dest12, &data[11]);
    _flw_fp_single_(dest13, &data[12]);  _flw_fp_single_(dest14, &data[13]);
    _flw_fp_single_(dest15, &data[14]);

    _flw_fp_single_(dest1,  &data[0]);   _flw_fp_single_(dest2,  &data[1]);
    _flw_fp_single_(dest3,  &data[2]);   _flw_fp_single_(dest4,  &data[3]);
    _flw_fp_single_(dest5,  &data[4]);   _flw_fp_single_(dest6,  &data[5]);
    _flw_fp_single_(dest7,  &data[6]);   _flw_fp_single_(dest8,  &data[7]);
    _flw_fp_single_(dest9,  &data[8]);   _flw_fp_single_(dest10, &data[9]);
    _flw_fp_single_(dest11, &data[10]);  _flw_fp_single_(dest12, &data[11]);
    _flw_fp_single_(dest13, &data[12]);  _flw_fp_single_(dest14, &data[13]);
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
    _flw_fp_double_(dest1,  &data[0]);   _flw_fp_double_(dest2,  &data[1]);
    _flw_fp_double_(dest3,  &data[2]);   _flw_fp_double_(dest4,  &data[3]);
    _flw_fp_double_(dest5,  &data[4]);   _flw_fp_double_(dest6,  &data[5]);
    _flw_fp_double_(dest7,  &data[6]);   _flw_fp_double_(dest8,  &data[7]);
    _flw_fp_double_(dest9,  &data[8]);   _flw_fp_double_(dest10, &data[9]);
    _flw_fp_double_(dest11, &data[10]);  _flw_fp_double_(dest12, &data[11]);
    _flw_fp_double_(dest13, &data[12]);  _flw_fp_double_(dest14, &data[13]);
    _flw_fp_double_(dest15, &data[14]);

    _flw_fp_double_(dest1,  &data[0]);   _flw_fp_double_(dest2,  &data[1]);
    _flw_fp_double_(dest3,  &data[2]);   _flw_fp_double_(dest4,  &data[3]);
    _flw_fp_double_(dest5,  &data[4]);   _flw_fp_double_(dest6,  &data[5]);
    _flw_fp_double_(dest7,  &data[6]);   _flw_fp_double_(dest8,  &data[7]);
    _flw_fp_double_(dest9,  &data[8]);   _flw_fp_double_(dest10, &data[9]);
    _flw_fp_double_(dest11, &data[10]);  _flw_fp_double_(dest12, &data[11]);
    _flw_fp_double_(dest13, &data[12]);  _flw_fp_double_(dest14, &data[13]);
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

  for (long iter = 0; iter < iterations; ++iter) {
    _ld_4_bytes_(dest1,  &data[0]);   _ld_4_bytes_(dest2,  &data[1]);
    _ld_4_bytes_(dest3,  &data[2]);   _ld_4_bytes_(dest4,  &data[3]);
    _ld_4_bytes_(dest5,  &data[4]);   _ld_4_bytes_(dest6,  &data[5]);
    _ld_4_bytes_(dest7,  &data[6]);   _ld_4_bytes_(dest8,  &data[7]);
    _ld_4_bytes_(dest9,  &data[8]);   _ld_4_bytes_(dest10, &data[9]);
    _ld_4_bytes_(dest11, &data[10]);  _ld_4_bytes_(dest12, &data[11]);
    _ld_4_bytes_(dest13, &data[12]);  _ld_4_bytes_(dest14, &data[13]);
    _ld_4_bytes_(dest15, &data[14]);

    _ld_4_bytes_(dest1,  &data[0]);   _ld_4_bytes_(dest2,  &data[1]);
    _ld_4_bytes_(dest3,  &data[2]);   _ld_4_bytes_(dest4,  &data[3]);
    _ld_4_bytes_(dest5,  &data[4]);   _ld_4_bytes_(dest6,  &data[5]);
    _ld_4_bytes_(dest7,  &data[6]);   _ld_4_bytes_(dest8,  &data[7]);
    _ld_4_bytes_(dest9,  &data[8]);   _ld_4_bytes_(dest10, &data[9]);
    _ld_4_bytes_(dest11, &data[10]);  _ld_4_bytes_(dest12, &data[11]);
    _ld_4_bytes_(dest13, &data[12]);  _ld_4_bytes_(dest14, &data[13]);
    _ld_4_bytes_(dest15, &data[14]);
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

  for (long iter = 0; iter < iterations; ++iter) {
    _ld_8_bytes_(dest1,  &data[0]);   _ld_8_bytes_(dest2,  &data[1]);
    _ld_8_bytes_(dest3,  &data[2]);   _ld_8_bytes_(dest4,  &data[3]);
    _ld_8_bytes_(dest5,  &data[4]);   _ld_8_bytes_(dest6,  &data[5]);
    _ld_8_bytes_(dest7,  &data[6]);   _ld_8_bytes_(dest8,  &data[7]);
    _ld_8_bytes_(dest9,  &data[8]);   _ld_8_bytes_(dest10, &data[9]);
    _ld_8_bytes_(dest11, &data[10]);  _ld_8_bytes_(dest12, &data[11]);
    _ld_8_bytes_(dest13, &data[12]);  _ld_8_bytes_(dest14, &data[13]);
    _ld_8_bytes_(dest15, &data[14]);

    _ld_8_bytes_(dest1,  &data[0]);   _ld_8_bytes_(dest2,  &data[1]);
    _ld_8_bytes_(dest3,  &data[2]);   _ld_8_bytes_(dest4,  &data[3]);
    _ld_8_bytes_(dest5,  &data[4]);   _ld_8_bytes_(dest6,  &data[5]);
    _ld_8_bytes_(dest7,  &data[6]);   _ld_8_bytes_(dest8,  &data[7]);
    _ld_8_bytes_(dest9,  &data[8]);   _ld_8_bytes_(dest10, &data[9]);
    _ld_8_bytes_(dest11, &data[10]);  _ld_8_bytes_(dest12, &data[11]);
    _ld_8_bytes_(dest13, &data[12]);  _ld_8_bytes_(dest14, &data[13]);
    _ld_8_bytes_(dest15, &data[14]);
  }
  volatile int64_t sink = dest1 + dest2 + dest3 + dest4 + dest5 +
                          dest6 + dest7 + dest8 + dest9 + dest10 +
                          dest11 + dest12 + dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// load (vector, E32)
static long peak_load_vector_e32(long iterations, data_t *C) {
  register data_t address1 = C[0];
  register data_t address2 = C[1];
  register data_t address3 = C[2];
  register data_t address4 = C[3];
  register data_t address5 = C[4];
  register data_t address6 = C[5];
  register data_t address7 = C[6];

  register data_t address8  = C[7];
  register data_t address9  = C[8];
  register data_t address10 = C[9];
  register data_t address11 = C[10];
  register data_t address12 = C[11];
  register data_t address13 = C[12];
  register data_t address14 = C[13];
  register data_t address15 = C[14];

#if defined(__X86)

  __m256 dest1  = _mm256_setzero_ps();
  __m256 dest2  = _mm256_setzero_ps();
  __m256 dest3  = _mm256_setzero_ps();
  __m256 dest4  = _mm256_setzero_ps();
  __m256 dest5  = _mm256_setzero_ps();
  __m256 dest6  = _mm256_setzero_ps();
  __m256 dest7  = _mm256_setzero_ps();
  __m256 dest8  = _mm256_setzero_ps();
  __m256 dest9  = _mm256_setzero_ps();
  __m256 dest10 = _mm256_setzero_ps();
  __m256 dest11 = _mm256_setzero_ps();
  __m256 dest12 = _mm256_setzero_ps();
  __m256 dest13 = _mm256_setzero_ps();
  __m256 dest14 = _mm256_setzero_ps();
  __m256 dest15 = _mm256_setzero_ps();

  for (long iter = 0; iter < iterations; ++iter) {
    _AVX2_vle_e32_(dest1,  (const float *)address1);
    _AVX2_vle_e32_(dest2,  (const float *)address2);
    _AVX2_vle_e32_(dest3,  (const float *)address3);
    _AVX2_vle_e32_(dest4,  (const float *)address4);
    _AVX2_vle_e32_(dest5,  (const float *)address5);
    _AVX2_vle_e32_(dest6,  (const float *)address6);
    _AVX2_vle_e32_(dest7,  (const float *)address7);
    _AVX2_vle_e32_(dest8,  (const float *)address8);
    _AVX2_vle_e32_(dest9,  (const float *)address9);
    _AVX2_vle_e32_(dest10, (const float *)address10);
    _AVX2_vle_e32_(dest11, (const float *)address11);
    _AVX2_vle_e32_(dest12, (const float *)address12);
    _AVX2_vle_e32_(dest13, (const float *)address13);
    _AVX2_vle_e32_(dest14, (const float *)address14);
    _AVX2_vle_e32_(dest15, (const float *)address15);

    _AVX2_vle_e32_(dest1,  (const float *)address1);
    _AVX2_vle_e32_(dest2,  (const float *)address2);
    _AVX2_vle_e32_(dest3,  (const float *)address3);
    _AVX2_vle_e32_(dest4,  (const float *)address4);
    _AVX2_vle_e32_(dest5,  (const float *)address5);
    _AVX2_vle_e32_(dest6,  (const float *)address6);
    _AVX2_vle_e32_(dest7,  (const float *)address7);
    _AVX2_vle_e32_(dest8,  (const float *)address8);
    _AVX2_vle_e32_(dest9,  (const float *)address9);
    _AVX2_vle_e32_(dest10, (const float *)address10);
    _AVX2_vle_e32_(dest11, (const float *)address11);
    _AVX2_vle_e32_(dest12, (const float *)address12);
    _AVX2_vle_e32_(dest13, (const float *)address13);
    _AVX2_vle_e32_(dest14, (const float *)address14);
    _AVX2_vle_e32_(dest15, (const float *)address15);
  }
  return 30;
#elif defined(__RISCV) && defined(USE_RVV)
  size_t vl = __riscv_vsetvlmax_e32m1();
  (void)vl;

  for (long iter = 0; iter < iterations; ++iter) {
    _RVV_vle_e32_("v1",  (float *)address1, vl);
    _RVV_vle_e32_("v2",  (float *)address2, vl);
    _RVV_vle_e32_("v3",  (float *)address3, vl);
    _RVV_vle_e32_("v4",  (float *)address4, vl);
    _RVV_vle_e32_("v5",  (float *)address5, vl);
    _RVV_vle_e32_("v6",  (float *)address6, vl);
    _RVV_vle_e32_("v7",  (float *)address7, vl);
    _RVV_vle_e32_("v8",  (float *)address8, vl);
    _RVV_vle_e32_("v9",  (float *)address9, vl);
    _RVV_vle_e32_("v10", (float *)address10, vl);
    _RVV_vle_e32_("v11", (float *)address11, vl);
    _RVV_vle_e32_("v12", (float *)address12, vl);
    _RVV_vle_e32_("v13", (float *)address13, vl);
    _RVV_vle_e32_("v14", (float *)address14, vl);
    _RVV_vle_e32_("v15", (float *)address15, vl);

    _RVV_vle_e32_("v1",  (float *)address1, vl);
    _RVV_vle_e32_("v2",  (float *)address2, vl);
    _RVV_vle_e32_("v3",  (float *)address3, vl);
    _RVV_vle_e32_("v4",  (float *)address4, vl);
    _RVV_vle_e32_("v5",  (float *)address5, vl);
    _RVV_vle_e32_("v6",  (float *)address6, vl);
    _RVV_vle_e32_("v7",  (float *)address7, vl);
    _RVV_vle_e32_("v8",  (float *)address8, vl);
    _RVV_vle_e32_("v9",  (float *)address9, vl);
    _RVV_vle_e32_("v10", (float *)address10, vl);
    _RVV_vle_e32_("v11", (float *)address11, vl);
    _RVV_vle_e32_("v12", (float *)address12, vl);
    _RVV_vle_e32_("v13", (float *)address13, vl);
    _RVV_vle_e32_("v14", (float *)address14, vl);
    _RVV_vle_e32_("v15", (float *)address15, vl);
  }
  return 30;
#else
  (void)iterations;
  (void)C;
  return 0;
#endif
}

// load (vector, E8FF)
static long peak_load_vector_e8ff(long iterations, data_t *C) {
  register data_t address1 = C[0];
  register data_t address2 = C[1];
  register data_t address3 = C[2];
  register data_t address4 = C[3];
  register data_t address5 = C[4];
  register data_t address6 = C[5];
  register data_t address7 = C[6];

  register data_t address8  = C[7];
  register data_t address9  = C[8];
  register data_t address10 = C[9];
  register data_t address11 = C[10];
  register data_t address12 = C[11];
  register data_t address13 = C[12];
  register data_t address14 = C[13];
  register data_t address15 = C[14];

#if defined(__RISCV) && defined(USE_RVV)
  size_t vl = __riscv_vsetvlmax_e8m1();
  (void)vl;

  for (long iter = 0; iter < iterations; ++iter) {
    _RVV_vle_e8ff_("v1",  (const uint8_t *)address1,  vl);
    _RVV_vle_e8ff_("v2",  (const uint8_t *)address2,  vl);
    _RVV_vle_e8ff_("v3",  (const uint8_t *)address3,  vl);
    _RVV_vle_e8ff_("v4",  (const uint8_t *)address4,  vl);
    _RVV_vle_e8ff_("v5",  (const uint8_t *)address5,  vl);
    _RVV_vle_e8ff_("v6",  (const uint8_t *)address6,  vl);
    _RVV_vle_e8ff_("v7",  (const uint8_t *)address7,  vl);
    _RVV_vle_e8ff_("v8",  (const uint8_t *)address8,  vl);
    _RVV_vle_e8ff_("v9",  (const uint8_t *)address9,  vl);
    _RVV_vle_e8ff_("v10", (const uint8_t *)address10, vl);
    _RVV_vle_e8ff_("v11", (const uint8_t *)address11, vl);
    _RVV_vle_e8ff_("v12", (const uint8_t *)address12, vl);
    _RVV_vle_e8ff_("v13", (const uint8_t *)address13, vl);
    _RVV_vle_e8ff_("v14", (const uint8_t *)address14, vl);
    _RVV_vle_e8ff_("v15", (const uint8_t *)address15, vl);

    _RVV_vle_e8ff_("v1",  (const uint8_t *)address1,  vl);
    _RVV_vle_e8ff_("v2",  (const uint8_t *)address2,  vl);
    _RVV_vle_e8ff_("v3",  (const uint8_t *)address3,  vl);
    _RVV_vle_e8ff_("v4",  (const uint8_t *)address4,  vl);
    _RVV_vle_e8ff_("v5",  (const uint8_t *)address5,  vl);
    _RVV_vle_e8ff_("v6",  (const uint8_t *)address6,  vl);
    _RVV_vle_e8ff_("v7",  (const uint8_t *)address7,  vl);
    _RVV_vle_e8ff_("v8",  (const uint8_t *)address8,  vl);
    _RVV_vle_e8ff_("v9",  (const uint8_t *)address9,  vl);
    _RVV_vle_e8ff_("v10", (const uint8_t *)address10, vl);
    _RVV_vle_e8ff_("v11", (const uint8_t *)address11, vl);
    _RVV_vle_e8ff_("v12", (const uint8_t *)address12, vl);
    _RVV_vle_e8ff_("v13", (const uint8_t *)address13, vl);
    _RVV_vle_e8ff_("v14", (const uint8_t *)address14, vl);
    _RVV_vle_e8ff_("v15", (const uint8_t *)address15, vl);
  }
  return 30;
#else
  (void)iterations;
  (void)C;
  return 0;
#endif
}

// load (vector, E64)
static long peak_load_vector_e64(long iterations, data_t *C) {
  register data_t address1 = C[0];
  register data_t address2 = C[1];
  register data_t address3 = C[2];
  register data_t address4 = C[3];
  register data_t address5 = C[4];
  register data_t address6 = C[5];
  register data_t address7 = C[6];

  register data_t address8  = C[7];
  register data_t address9  = C[8];
  register data_t address10 = C[9];
  register data_t address11 = C[10];
  register data_t address12 = C[11];
  register data_t address13 = C[12];
  register data_t address14 = C[13];
  register data_t address15 = C[14];

  #if defined(__X86)
  __m256d dest1  = _mm256_setzero_pd();
  __m256d dest2  = _mm256_setzero_pd();
  __m256d dest3  = _mm256_setzero_pd();
  __m256d dest4  = _mm256_setzero_pd();
  __m256d dest5  = _mm256_setzero_pd();
  __m256d dest6  = _mm256_setzero_pd();
  __m256d dest7  = _mm256_setzero_pd();
  __m256d dest8  = _mm256_setzero_pd();
  __m256d dest9  = _mm256_setzero_pd();
  __m256d dest10 = _mm256_setzero_pd();
  __m256d dest11 = _mm256_setzero_pd();
  __m256d dest12 = _mm256_setzero_pd();
  __m256d dest13 = _mm256_setzero_pd();
  __m256d dest14 = _mm256_setzero_pd();
  __m256d dest15 = _mm256_setzero_pd();

  for (long iter = 0; iter < iterations; ++iter) {
    _AVX2_vle_e64_(dest1,  (const double *)address1);
    _AVX2_vle_e64_(dest2,  (const double *)address2);
    _AVX2_vle_e64_(dest3,  (const double *)address3);
    _AVX2_vle_e64_(dest4,  (const double *)address4);
    _AVX2_vle_e64_(dest5,  (const double *)address5);
    _AVX2_vle_e64_(dest6,  (const double *)address6);
    _AVX2_vle_e64_(dest7,  (const double *)address7);
    _AVX2_vle_e64_(dest8,  (const double *)address8);
    _AVX2_vle_e64_(dest9,  (const double *)address9);
    _AVX2_vle_e64_(dest10, (const double *)address10);
    _AVX2_vle_e64_(dest11, (const double *)address11);
    _AVX2_vle_e64_(dest12, (const double *)address12);
    _AVX2_vle_e64_(dest13, (const double *)address13);
    _AVX2_vle_e64_(dest14, (const double *)address14);
    _AVX2_vle_e64_(dest15, (const double *)address15);

    _AVX2_vle_e64_(dest1,  (const double *)address1);
    _AVX2_vle_e64_(dest2,  (const double *)address2);
    _AVX2_vle_e64_(dest3,  (const double *)address3);
    _AVX2_vle_e64_(dest4,  (const double *)address4);
    _AVX2_vle_e64_(dest5,  (const double *)address5);
    _AVX2_vle_e64_(dest6,  (const double *)address6);
    _AVX2_vle_e64_(dest7,  (const double *)address7);
    _AVX2_vle_e64_(dest8,  (const double *)address8);
    _AVX2_vle_e64_(dest9,  (const double *)address9);
    _AVX2_vle_e64_(dest10, (const double *)address10);
    _AVX2_vle_e64_(dest11, (const double *)address11);
    _AVX2_vle_e64_(dest12, (const double *)address12);
    _AVX2_vle_e64_(dest13, (const double *)address13);
    _AVX2_vle_e64_(dest14, (const double *)address14);
    _AVX2_vle_e64_(dest15, (const double *)address15);
  }
  return 30;
#elif defined(__RISCV) && defined(USE_RVV)
  size_t vl = __riscv_vsetvlmax_e64m1();
  (void)vl;

  for (long iter = 0; iter < iterations; ++iter) {
    _RVV_vle_e64_("v1",  (const double *)address1,  vl);
    _RVV_vle_e64_("v2",  (const double *)address2,  vl);
    _RVV_vle_e64_("v3",  (const double *)address3,  vl);
    _RVV_vle_e64_("v4",  (const double *)address4,  vl);
    _RVV_vle_e64_("v5",  (const double *)address5,  vl);
    _RVV_vle_e64_("v6",  (const double *)address6,  vl);
    _RVV_vle_e64_("v7",  (const double *)address7,  vl);
    _RVV_vle_e64_("v8",  (const double *)address8,  vl);
    _RVV_vle_e64_("v9",  (const double *)address9,  vl);
    _RVV_vle_e64_("v10", (const double *)address10, vl);
    _RVV_vle_e64_("v11", (const double *)address11, vl);
    _RVV_vle_e64_("v12", (const double *)address12, vl);
    _RVV_vle_e64_("v13", (const double *)address13, vl);
    _RVV_vle_e64_("v14", (const double *)address14, vl);
    _RVV_vle_e64_("v15", (const double *)address15, vl);

    _RVV_vle_e64_("v1",  (const double *)address1,  vl);
    _RVV_vle_e64_("v2",  (const double *)address2,  vl);
    _RVV_vle_e64_("v3",  (const double *)address3,  vl);
    _RVV_vle_e64_("v4",  (const double *)address4,  vl);
    _RVV_vle_e64_("v5",  (const double *)address5,  vl);
    _RVV_vle_e64_("v6",  (const double *)address6,  vl);
    _RVV_vle_e64_("v7",  (const double *)address7,  vl);
    _RVV_vle_e64_("v8",  (const double *)address8,  vl);
    _RVV_vle_e64_("v9",  (const double *)address9,  vl);
    _RVV_vle_e64_("v10", (const double *)address10, vl);
    _RVV_vle_e64_("v11", (const double *)address11, vl);
    _RVV_vle_e64_("v12", (const double *)address12, vl);
    _RVV_vle_e64_("v13", (const double *)address13, vl);
    _RVV_vle_e64_("v14", (const double *)address14, vl);
    _RVV_vle_e64_("v15", (const double *)address15, vl);
  }
  return 30;
#else
  (void)iterations;
  (void)C;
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
  register __m256 dest1  = _mm256_set1_ps(   654.0f);
  register __m256 dest2  = _mm256_set1_ps(   456.0f);
  register __m256 dest3  = _mm256_set1_ps(   123.0f);
  register __m256 dest4  = _mm256_set1_ps(   852.0f);
  register __m256 dest5  = _mm256_set1_ps(   478.0f);
  register __m256 dest6  = _mm256_set1_ps(   196.0f);
  register __m256 dest7  = _mm256_set1_ps(   798.0f);
  register __m256 dest8  = _mm256_set1_ps(  4156.0f);
  register __m256 dest9  = _mm256_set1_ps(  1223.0f);
  register __m256 dest10 = _mm256_set1_ps(   789.0f);
  register __m256 dest11 = _mm256_set1_ps(   457.0f);
  register __m256 dest12 = _mm256_set1_ps(  7893.0f);
  register __m256 dest13 = _mm256_set1_ps( 55651.0f);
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
  register __m256d dest1  = _mm256_set1_pd(   654.0);
  register __m256d dest2  = _mm256_set1_pd(   456.0);
  register __m256d dest3  = _mm256_set1_pd(   123.0);
  register __m256d dest4  = _mm256_set1_pd(   852.0);
  register __m256d dest5  = _mm256_set1_pd(   478.0);
  register __m256d dest6  = _mm256_set1_pd(   196.0);
  register __m256d dest7  = _mm256_set1_pd(   798.0);
  register __m256d dest8  = _mm256_set1_pd(  4156.0);
  register __m256d dest9  = _mm256_set1_pd(  1223.0);
  register __m256d dest10 = _mm256_set1_pd(   789.0);
  register __m256d dest11 = _mm256_set1_pd(   457.0);
  register __m256d dest12 = _mm256_set1_pd(  7893.0);
  register __m256d dest13 = _mm256_set1_pd( 55651.0);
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

  register __m256 dest1  = _mm256_set1_ps(   654);
  register __m256 dest2  = _mm256_set1_ps(   456);
  register __m256 dest3  = _mm256_set1_ps(   123);
  register __m256 dest4  = _mm256_set1_ps(   852);
  register __m256 dest5  = _mm256_set1_ps(   478);
  register __m256 dest6  = _mm256_set1_ps(   196);
  register __m256 dest7  = _mm256_set1_ps(   798);
  register __m256 dest8  = _mm256_set1_ps(  4156);
  register __m256 dest9  = _mm256_set1_ps(  1223);
  register __m256 dest10 = _mm256_set1_ps(   789);
  register __m256 dest11 = _mm256_set1_ps(   457);
  register __m256 dest12 = _mm256_set1_ps(  7893);
  register __m256 dest13 = _mm256_set1_ps( 55651);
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

  register __m256d dest1  = _mm256_set1_pd(   654);
  register __m256d dest2  = _mm256_set1_pd(   456);
  register __m256d dest3  = _mm256_set1_pd(   123);
  register __m256d dest4  = _mm256_set1_pd(   852);
  register __m256d dest5  = _mm256_set1_pd(   478);
  register __m256d dest6  = _mm256_set1_pd(   196);
  register __m256d dest7  = _mm256_set1_pd(   798);
  register __m256d dest8  = _mm256_set1_pd(  4156);
  register __m256d dest9  = _mm256_set1_pd(  1223);
  register __m256d dest10 = _mm256_set1_pd(   789);
  register __m256d dest11 = _mm256_set1_pd(   457);
  register __m256d dest12 = _mm256_set1_pd(  7893);
  register __m256d dest13 = _mm256_set1_pd( 55651);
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
    _RV_vmv_vi_sew32_(dest5,  9);   _RV_vmv_vi_sew32_(dest6,  10);
    _RV_vmv_vi_sew32_(dest7,  11);  _RV_vmv_vi_sew32_(dest8,  12);
    _RV_vmv_vi_sew32_(dest9,  13);  _RV_vmv_vi_sew32_(dest10, 14);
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
    _RV_vmv_vi_sew64_(dest5,  9);   _RV_vmv_vi_sew64_(dest6,  10);
    _RV_vmv_vi_sew64_(dest7,  11);  _RV_vmv_vi_sew64_(dest8,  12);
    _RV_vmv_vi_sew64_(dest9,  13);  _RV_vmv_vi_sew64_(dest10, 14);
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
