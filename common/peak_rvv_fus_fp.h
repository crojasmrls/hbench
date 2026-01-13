#ifndef __PEAK_RVV_FUS_FP_H
#define __PEAK_RVV_FUS_FP_H

#if defined(__RISCV) && defined(__riscv_vector)

#include "asm_riscv_fp.h"
#include <riscv_vector.h>
#include <stddef.h>

#include <stdint.h>

#ifdef __PERF
#define ITERATIONS 1000000000
#else
#define ITERATIONS 10000
#endif

// **********************************************************
// ***************** RISCV implementation *******************
// ***************** vector implementation ******************

// vfmv.f.s (FP32)
static long peak_rvv_vfmv_fs_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(123.0f, vl);
  float dest1 = 0.0f, dest2 = 0.0f, dest3 = 0.0f, dest4 = 0.0f, dest5 = 0.0f;
  float dest6 = 0.0f, dest7 = 0.0f, dest8 = 0.0f, dest9 = 0.0f, dest10 = 0.0f;
  float dest11 = 0.0f, dest12 = 0.0f, dest13 = 0.0f, dest14 = 0.0f, dest15 = 0.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfmv_f_s_fp_single_(dest1,  src);
    _RVV_vfmv_f_s_fp_single_(dest2,  src);
    _RVV_vfmv_f_s_fp_single_(dest3,  src);
    _RVV_vfmv_f_s_fp_single_(dest4,  src);
    _RVV_vfmv_f_s_fp_single_(dest5,  src);
    _RVV_vfmv_f_s_fp_single_(dest6,  src);
    _RVV_vfmv_f_s_fp_single_(dest7,  src);
    _RVV_vfmv_f_s_fp_single_(dest8,  src);
    _RVV_vfmv_f_s_fp_single_(dest9,  src);
    _RVV_vfmv_f_s_fp_single_(dest10, src);
    _RVV_vfmv_f_s_fp_single_(dest11, src);
    _RVV_vfmv_f_s_fp_single_(dest12, src);
    _RVV_vfmv_f_s_fp_single_(dest13, src);
    _RVV_vfmv_f_s_fp_single_(dest14, src);
    _RVV_vfmv_f_s_fp_single_(dest15, src);

    _RVV_vfmv_f_s_fp_single_(dest1,  src);
    _RVV_vfmv_f_s_fp_single_(dest2,  src);
    _RVV_vfmv_f_s_fp_single_(dest3,  src);
    _RVV_vfmv_f_s_fp_single_(dest4,  src);
    _RVV_vfmv_f_s_fp_single_(dest5,  src);
    _RVV_vfmv_f_s_fp_single_(dest6,  src);
    _RVV_vfmv_f_s_fp_single_(dest7,  src);
    _RVV_vfmv_f_s_fp_single_(dest8,  src);
    _RVV_vfmv_f_s_fp_single_(dest9,  src);
    _RVV_vfmv_f_s_fp_single_(dest10, src);
    _RVV_vfmv_f_s_fp_single_(dest11, src);
    _RVV_vfmv_f_s_fp_single_(dest12, src);
    _RVV_vfmv_f_s_fp_single_(dest13, src);
    _RVV_vfmv_f_s_fp_single_(dest14, src);
    _RVV_vfmv_f_s_fp_single_(dest15, src);
  }
  volatile float sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 + dest7 +
                        dest8 + dest9 + dest10 + dest11 + dest12 + dest13 +
                        dest14 + dest15;
  (void)sink;
  return 30;
}

// vfmv.f.s (FP64)
static long peak_rvv_vfmv_fs_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(456.0, vl);
  double dest1 = 0.0, dest2 = 0.0, dest3 = 0.0, dest4 = 0.0, dest5 = 0.0;
  double dest6 = 0.0, dest7 = 0.0, dest8 = 0.0, dest9 = 0.0, dest10 = 0.0;
  double dest11 = 0.0, dest12 = 0.0, dest13 = 0.0, dest14 = 0.0, dest15 = 0.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfmv_f_s_fp_double_(dest1,  src);
    _RVV_vfmv_f_s_fp_double_(dest2,  src);
    _RVV_vfmv_f_s_fp_double_(dest3,  src);
    _RVV_vfmv_f_s_fp_double_(dest4,  src);
    _RVV_vfmv_f_s_fp_double_(dest5,  src);
    _RVV_vfmv_f_s_fp_double_(dest6,  src);
    _RVV_vfmv_f_s_fp_double_(dest7,  src);
    _RVV_vfmv_f_s_fp_double_(dest8,  src);
    _RVV_vfmv_f_s_fp_double_(dest9,  src);
    _RVV_vfmv_f_s_fp_double_(dest10, src);
    _RVV_vfmv_f_s_fp_double_(dest11, src);
    _RVV_vfmv_f_s_fp_double_(dest12, src);
    _RVV_vfmv_f_s_fp_double_(dest13, src);
    _RVV_vfmv_f_s_fp_double_(dest14, src);
    _RVV_vfmv_f_s_fp_double_(dest15, src);

    _RVV_vfmv_f_s_fp_double_(dest1,  src);
    _RVV_vfmv_f_s_fp_double_(dest2,  src);
    _RVV_vfmv_f_s_fp_double_(dest3,  src);
    _RVV_vfmv_f_s_fp_double_(dest4,  src);
    _RVV_vfmv_f_s_fp_double_(dest5,  src);
    _RVV_vfmv_f_s_fp_double_(dest6,  src);
    _RVV_vfmv_f_s_fp_double_(dest7,  src);
    _RVV_vfmv_f_s_fp_double_(dest8,  src);
    _RVV_vfmv_f_s_fp_double_(dest9,  src);
    _RVV_vfmv_f_s_fp_double_(dest10, src);
    _RVV_vfmv_f_s_fp_double_(dest11, src);
    _RVV_vfmv_f_s_fp_double_(dest12, src);
    _RVV_vfmv_f_s_fp_double_(dest13, src);
    _RVV_vfmv_f_s_fp_double_(dest14, src);
    _RVV_vfmv_f_s_fp_double_(dest15, src);
  }
  volatile double sink = dest1 + dest2 + dest3 + dest4 + dest5 + dest6 +
                         dest7 + dest8 + dest9 + dest10 + dest11 + dest12 +
                         dest13 + dest14 + dest15;
  (void)sink;
  return 30;
}

// macc (FP32)
static long peak_rvv_macc_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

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
    _RVV_macc_fp_single_(dest1,  src, src);
    _RVV_macc_fp_single_(dest2,  src, src);
    _RVV_macc_fp_single_(dest3,  src, src);
    _RVV_macc_fp_single_(dest4,  src, src);
    _RVV_macc_fp_single_(dest5,  src, src);
    _RVV_macc_fp_single_(dest6,  src, src);
    _RVV_macc_fp_single_(dest7,  src, src);
    _RVV_macc_fp_single_(dest8,  src, src);
    _RVV_macc_fp_single_(dest9,  src, src);
    _RVV_macc_fp_single_(dest10, src, src);
    _RVV_macc_fp_single_(dest11, src, src);
    _RVV_macc_fp_single_(dest12, src, src);
    _RVV_macc_fp_single_(dest13, src, src);
    _RVV_macc_fp_single_(dest14, src, src);
    _RVV_macc_fp_single_(dest15, src, src);

    _RVV_macc_fp_single_(dest1,  src, src);
    _RVV_macc_fp_single_(dest2,  src, src);
    _RVV_macc_fp_single_(dest3,  src, src);
    _RVV_macc_fp_single_(dest4,  src, src);
    _RVV_macc_fp_single_(dest5,  src, src);
    _RVV_macc_fp_single_(dest6,  src, src);
    _RVV_macc_fp_single_(dest7,  src, src);
    _RVV_macc_fp_single_(dest8,  src, src);
    _RVV_macc_fp_single_(dest9,  src, src);
    _RVV_macc_fp_single_(dest10, src, src);
    _RVV_macc_fp_single_(dest11, src, src);
    _RVV_macc_fp_single_(dest12, src, src);
    _RVV_macc_fp_single_(dest13, src, src);
    _RVV_macc_fp_single_(dest14, src, src);
    _RVV_macc_fp_single_(dest15, src, src);
  }
  return 30;
}

// macc (FP64)
static long peak_rvv_macc_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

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
    _RVV_macc_fp_double_(dest1,  src, src);
    _RVV_macc_fp_double_(dest2,  src, src);
    _RVV_macc_fp_double_(dest3,  src, src);
    _RVV_macc_fp_double_(dest4,  src, src);
    _RVV_macc_fp_double_(dest5,  src, src);
    _RVV_macc_fp_double_(dest6,  src, src);
    _RVV_macc_fp_double_(dest7,  src, src);
    _RVV_macc_fp_double_(dest8,  src, src);
    _RVV_macc_fp_double_(dest9,  src, src);
    _RVV_macc_fp_double_(dest10, src, src);
    _RVV_macc_fp_double_(dest11, src, src);
    _RVV_macc_fp_double_(dest12, src, src);
    _RVV_macc_fp_double_(dest13, src, src);
    _RVV_macc_fp_double_(dest14, src, src);
    _RVV_macc_fp_double_(dest15, src, src);

    _RVV_macc_fp_double_(dest1,  src, src);
    _RVV_macc_fp_double_(dest2,  src, src);
    _RVV_macc_fp_double_(dest3,  src, src);
    _RVV_macc_fp_double_(dest4,  src, src);
    _RVV_macc_fp_double_(dest5,  src, src);
    _RVV_macc_fp_double_(dest6,  src, src);
    _RVV_macc_fp_double_(dest7,  src, src);
    _RVV_macc_fp_double_(dest8,  src, src);
    _RVV_macc_fp_double_(dest9,  src, src);
    _RVV_macc_fp_double_(dest10, src, src);
    _RVV_macc_fp_double_(dest11, src, src);
    _RVV_macc_fp_double_(dest12, src, src);
    _RVV_macc_fp_double_(dest13, src, src);
    _RVV_macc_fp_double_(dest14, src, src);
    _RVV_macc_fp_double_(dest15, src, src);
  }
  return 30;
}

// macc vf (FP32)
static long peak_rvv_macc_vf_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(123.0f, vl);
  float scalar = 65456.0f;

  vfloat32m1_t dest1  = __riscv_vfmv_v_f_f32m1(654.0f, vl);
  vfloat32m1_t dest2  = __riscv_vfmv_v_f_f32m1(456.0f, vl);
  vfloat32m1_t dest3  = __riscv_vfmv_v_f_f32m1(123.0f, vl);
  vfloat32m1_t dest4  = __riscv_vfmv_v_f_f32m1(852.0f, vl);
  vfloat32m1_t dest5  = __riscv_vfmv_v_f_f32m1(478.0f, vl);
  vfloat32m1_t dest6  = __riscv_vfmv_v_f_f32m1(196.0f, vl);
  vfloat32m1_t dest7  = __riscv_vfmv_v_f_f32m1(798.0f, vl);
  vfloat32m1_t dest8  = __riscv_vfmv_v_f_f32m1(4156.0f, vl);
  vfloat32m1_t dest9  = __riscv_vfmv_v_f_f32m1(1223.0f, vl);
  vfloat32m1_t dest10 = __riscv_vfmv_v_f_f32m1(789.0f, vl);
  vfloat32m1_t dest11 = __riscv_vfmv_v_f_f32m1(457.0f, vl);
  vfloat32m1_t dest12 = __riscv_vfmv_v_f_f32m1(7893.0f, vl);
  vfloat32m1_t dest13 = __riscv_vfmv_v_f_f32m1(55651.0f, vl);
  vfloat32m1_t dest14 = __riscv_vfmv_v_f_f32m1(784893.0f, vl);
  vfloat32m1_t dest15 = __riscv_vfmv_v_f_f32m1(789365.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_vf_fp_single_(dest1,  scalar, src);
    _RVV_macc_vf_fp_single_(dest2,  scalar, src);
    _RVV_macc_vf_fp_single_(dest3,  scalar, src);
    _RVV_macc_vf_fp_single_(dest4,  scalar, src);
    _RVV_macc_vf_fp_single_(dest5,  scalar, src);
    _RVV_macc_vf_fp_single_(dest6,  scalar, src);
    _RVV_macc_vf_fp_single_(dest7,  scalar, src);
    _RVV_macc_vf_fp_single_(dest8,  scalar, src);
    _RVV_macc_vf_fp_single_(dest9,  scalar, src);
    _RVV_macc_vf_fp_single_(dest10, scalar, src);
    _RVV_macc_vf_fp_single_(dest11, scalar, src);
    _RVV_macc_vf_fp_single_(dest12, scalar, src);
    _RVV_macc_vf_fp_single_(dest13, scalar, src);
    _RVV_macc_vf_fp_single_(dest14, scalar, src);
    _RVV_macc_vf_fp_single_(dest15, scalar, src);

    _RVV_macc_vf_fp_single_(dest1,  scalar, src);
    _RVV_macc_vf_fp_single_(dest2,  scalar, src);
    _RVV_macc_vf_fp_single_(dest3,  scalar, src);
    _RVV_macc_vf_fp_single_(dest4,  scalar, src);
    _RVV_macc_vf_fp_single_(dest5,  scalar, src);
    _RVV_macc_vf_fp_single_(dest6,  scalar, src);
    _RVV_macc_vf_fp_single_(dest7,  scalar, src);
    _RVV_macc_vf_fp_single_(dest8,  scalar, src);
    _RVV_macc_vf_fp_single_(dest9,  scalar, src);
    _RVV_macc_vf_fp_single_(dest10, scalar, src);
    _RVV_macc_vf_fp_single_(dest11, scalar, src);
    _RVV_macc_vf_fp_single_(dest12, scalar, src);
    _RVV_macc_vf_fp_single_(dest13, scalar, src);
    _RVV_macc_vf_fp_single_(dest14, scalar, src);
    _RVV_macc_vf_fp_single_(dest15, scalar, src);
  }
  return 30;
}

// macc vf (FP64)
static long peak_rvv_macc_vf_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(123.0, vl);
  double scalar = 65456.0;

  vfloat64m1_t dest1  = __riscv_vfmv_v_f_f64m1(654.0, vl);
  vfloat64m1_t dest2  = __riscv_vfmv_v_f_f64m1(456.0, vl);
  vfloat64m1_t dest3  = __riscv_vfmv_v_f_f64m1(123.0, vl);
  vfloat64m1_t dest4  = __riscv_vfmv_v_f_f64m1(852.0, vl);
  vfloat64m1_t dest5  = __riscv_vfmv_v_f_f64m1(478.0, vl);
  vfloat64m1_t dest6  = __riscv_vfmv_v_f_f64m1(196.0, vl);
  vfloat64m1_t dest7  = __riscv_vfmv_v_f_f64m1(798.0, vl);
  vfloat64m1_t dest8  = __riscv_vfmv_v_f_f64m1(4156.0, vl);
  vfloat64m1_t dest9  = __riscv_vfmv_v_f_f64m1(1223.0, vl);
  vfloat64m1_t dest10 = __riscv_vfmv_v_f_f64m1(789.0, vl);
  vfloat64m1_t dest11 = __riscv_vfmv_v_f_f64m1(457.0, vl);
  vfloat64m1_t dest12 = __riscv_vfmv_v_f_f64m1(7893.0, vl);
  vfloat64m1_t dest13 = __riscv_vfmv_v_f_f64m1(55651.0, vl);
  vfloat64m1_t dest14 = __riscv_vfmv_v_f_f64m1(784893.0, vl);
  vfloat64m1_t dest15 = __riscv_vfmv_v_f_f64m1(789365.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_vf_fp_double_(dest1,  scalar, src);
    _RVV_macc_vf_fp_double_(dest2,  scalar, src);
    _RVV_macc_vf_fp_double_(dest3,  scalar, src);
    _RVV_macc_vf_fp_double_(dest4,  scalar, src);
    _RVV_macc_vf_fp_double_(dest5,  scalar, src);
    _RVV_macc_vf_fp_double_(dest6,  scalar, src);
    _RVV_macc_vf_fp_double_(dest7,  scalar, src);
    _RVV_macc_vf_fp_double_(dest8,  scalar, src);
    _RVV_macc_vf_fp_double_(dest9,  scalar, src);
    _RVV_macc_vf_fp_double_(dest10, scalar, src);
    _RVV_macc_vf_fp_double_(dest11, scalar, src);
    _RVV_macc_vf_fp_double_(dest12, scalar, src);
    _RVV_macc_vf_fp_double_(dest13, scalar, src);
    _RVV_macc_vf_fp_double_(dest14, scalar, src);
    _RVV_macc_vf_fp_double_(dest15, scalar, src);

    _RVV_macc_vf_fp_double_(dest1,  scalar, src);
    _RVV_macc_vf_fp_double_(dest2,  scalar, src);
    _RVV_macc_vf_fp_double_(dest3,  scalar, src);
    _RVV_macc_vf_fp_double_(dest4,  scalar, src);
    _RVV_macc_vf_fp_double_(dest5,  scalar, src);
    _RVV_macc_vf_fp_double_(dest6,  scalar, src);
    _RVV_macc_vf_fp_double_(dest7,  scalar, src);
    _RVV_macc_vf_fp_double_(dest8,  scalar, src);
    _RVV_macc_vf_fp_double_(dest9,  scalar, src);
    _RVV_macc_vf_fp_double_(dest10, scalar, src);
    _RVV_macc_vf_fp_double_(dest11, scalar, src);
    _RVV_macc_vf_fp_double_(dest12, scalar, src);
    _RVV_macc_vf_fp_double_(dest13, scalar, src);
    _RVV_macc_vf_fp_double_(dest14, scalar, src);
    _RVV_macc_vf_fp_double_(dest15, scalar, src);
  }
  return 30;
}

// add (FP32)
static long peak_rvv_add_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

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
    _RVV_add_fp_single_(dest1,  dest1,  src);
    _RVV_add_fp_single_(dest2,  dest2,  src);
    _RVV_add_fp_single_(dest3,  dest3,  src);
    _RVV_add_fp_single_(dest4,  dest4,  src);
    _RVV_add_fp_single_(dest5,  dest5,  src);
    _RVV_add_fp_single_(dest6,  dest6,  src);
    _RVV_add_fp_single_(dest7,  dest7,  src);
    _RVV_add_fp_single_(dest8,  dest8,  src);
    _RVV_add_fp_single_(dest9,  dest9,  src);
    _RVV_add_fp_single_(dest10, dest10, src);
    _RVV_add_fp_single_(dest11, dest11, src);
    _RVV_add_fp_single_(dest12, dest12, src);
    _RVV_add_fp_single_(dest13, dest13, src);
    _RVV_add_fp_single_(dest14, dest14, src);
    _RVV_add_fp_single_(dest15, dest15, src);

    _RVV_add_fp_single_(dest1,  dest1,  src);
    _RVV_add_fp_single_(dest2,  dest2,  src);
    _RVV_add_fp_single_(dest3,  dest3,  src);
    _RVV_add_fp_single_(dest4,  dest4,  src);
    _RVV_add_fp_single_(dest5,  dest5,  src);
    _RVV_add_fp_single_(dest6,  dest6,  src);
    _RVV_add_fp_single_(dest7,  dest7,  src);
    _RVV_add_fp_single_(dest8,  dest8,  src);
    _RVV_add_fp_single_(dest9,  dest9,  src);
    _RVV_add_fp_single_(dest10, dest10, src);
    _RVV_add_fp_single_(dest11, dest11, src);
    _RVV_add_fp_single_(dest12, dest12, src);
    _RVV_add_fp_single_(dest13, dest13, src);
    _RVV_add_fp_single_(dest14, dest14, src);
    _RVV_add_fp_single_(dest15, dest15, src);
  }
  return 30;
}

// add (FP64)
static long peak_rvv_add_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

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
    _RVV_add_fp_double_(dest1,  dest1,  src);
    _RVV_add_fp_double_(dest2,  dest2,  src);
    _RVV_add_fp_double_(dest3,  dest3,  src);
    _RVV_add_fp_double_(dest4,  dest4,  src);
    _RVV_add_fp_double_(dest5,  dest5,  src);
    _RVV_add_fp_double_(dest6,  dest6,  src);
    _RVV_add_fp_double_(dest7,  dest7,  src);
    _RVV_add_fp_double_(dest8,  dest8,  src);
    _RVV_add_fp_double_(dest9,  dest9,  src);
    _RVV_add_fp_double_(dest10, dest10, src);
    _RVV_add_fp_double_(dest11, dest11, src);
    _RVV_add_fp_double_(dest12, dest12, src);
    _RVV_add_fp_double_(dest13, dest13, src);
    _RVV_add_fp_double_(dest14, dest14, src);
    _RVV_add_fp_double_(dest15, dest15, src);

    _RVV_add_fp_double_(dest1,  dest1,  src);
    _RVV_add_fp_double_(dest2,  dest2,  src);
    _RVV_add_fp_double_(dest3,  dest3,  src);
    _RVV_add_fp_double_(dest4,  dest4,  src);
    _RVV_add_fp_double_(dest5,  dest5,  src);
    _RVV_add_fp_double_(dest6,  dest6,  src);
    _RVV_add_fp_double_(dest7,  dest7,  src);
    _RVV_add_fp_double_(dest8,  dest8,  src);
    _RVV_add_fp_double_(dest9,  dest9,  src);
    _RVV_add_fp_double_(dest10, dest10, src);
    _RVV_add_fp_double_(dest11, dest11, src);
    _RVV_add_fp_double_(dest12, dest12, src);
    _RVV_add_fp_double_(dest13, dest13, src);
    _RVV_add_fp_double_(dest14, dest14, src);
    _RVV_add_fp_double_(dest15, dest15, src);
  }
  return 30;
}

// mul (FP32)
static long peak_rvv_mul_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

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
    _RVV_mul_fp_single_(dest1,  src);
    _RVV_mul_fp_single_(dest2,  src);
    _RVV_mul_fp_single_(dest3,  src);
    _RVV_mul_fp_single_(dest4,  src);
    _RVV_mul_fp_single_(dest5,  src);
    _RVV_mul_fp_single_(dest6,  src);
    _RVV_mul_fp_single_(dest7,  src);
    _RVV_mul_fp_single_(dest8,  src);
    _RVV_mul_fp_single_(dest9,  src);
    _RVV_mul_fp_single_(dest10, src);
    _RVV_mul_fp_single_(dest11, src);
    _RVV_mul_fp_single_(dest12, src);
    _RVV_mul_fp_single_(dest13, src);
    _RVV_mul_fp_single_(dest14, src);
    _RVV_mul_fp_single_(dest15, src);

    _RVV_mul_fp_single_(dest1,  src);
    _RVV_mul_fp_single_(dest2,  src);
    _RVV_mul_fp_single_(dest3,  src);
    _RVV_mul_fp_single_(dest4,  src);
    _RVV_mul_fp_single_(dest5,  src);
    _RVV_mul_fp_single_(dest6,  src);
    _RVV_mul_fp_single_(dest7,  src);
    _RVV_mul_fp_single_(dest8,  src);
    _RVV_mul_fp_single_(dest9,  src);
    _RVV_mul_fp_single_(dest10, src);
    _RVV_mul_fp_single_(dest11, src);
    _RVV_mul_fp_single_(dest12, src);
    _RVV_mul_fp_single_(dest13, src);
    _RVV_mul_fp_single_(dest14, src);
    _RVV_mul_fp_single_(dest15, src);
  }
  return 30;
}

// mul (FP64)
static long peak_rvv_mul_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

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
    _RVV_mul_fp_double_(dest1,  src);
    _RVV_mul_fp_double_(dest2,  src);
    _RVV_mul_fp_double_(dest3,  src);
    _RVV_mul_fp_double_(dest4,  src);
    _RVV_mul_fp_double_(dest5,  src);
    _RVV_mul_fp_double_(dest6,  src);
    _RVV_mul_fp_double_(dest7,  src);
    _RVV_mul_fp_double_(dest8,  src);
    _RVV_mul_fp_double_(dest9,  src);
    _RVV_mul_fp_double_(dest10, src);
    _RVV_mul_fp_double_(dest11, src);
    _RVV_mul_fp_double_(dest12, src);
    _RVV_mul_fp_double_(dest13, src);
    _RVV_mul_fp_double_(dest14, src);
    _RVV_mul_fp_double_(dest15, src);

    _RVV_mul_fp_double_(dest1,  src);
    _RVV_mul_fp_double_(dest2,  src);
    _RVV_mul_fp_double_(dest3,  src);
    _RVV_mul_fp_double_(dest4,  src);
    _RVV_mul_fp_double_(dest5,  src);
    _RVV_mul_fp_double_(dest6,  src);
    _RVV_mul_fp_double_(dest7,  src);
    _RVV_mul_fp_double_(dest8,  src);
    _RVV_mul_fp_double_(dest9,  src);
    _RVV_mul_fp_double_(dest10, src);
    _RVV_mul_fp_double_(dest11, src);
    _RVV_mul_fp_double_(dest12, src);
    _RVV_mul_fp_double_(dest13, src);
    _RVV_mul_fp_double_(dest14, src);
    _RVV_mul_fp_double_(dest15, src);
  }
  return 30;
}

// redosum (FP32)
static long peak_rvv_redosum_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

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
    _RVV_redosum_fp_single_(dest1, src);
    _RVV_redosum_fp_single_(dest2, src);
    _RVV_redosum_fp_single_(dest3, src);
    _RVV_redosum_fp_single_(dest4, src);
    _RVV_redosum_fp_single_(dest5, src);
    _RVV_redosum_fp_single_(dest6, src);
    _RVV_redosum_fp_single_(dest7, src);
    _RVV_redosum_fp_single_(dest8, src);
    _RVV_redosum_fp_single_(dest9, src);
    _RVV_redosum_fp_single_(dest10, src);
    _RVV_redosum_fp_single_(dest11, src);
    _RVV_redosum_fp_single_(dest12, src);
    _RVV_redosum_fp_single_(dest13, src);
    _RVV_redosum_fp_single_(dest14, src);
    _RVV_redosum_fp_single_(dest15, src);

    _RVV_redosum_fp_single_(dest1, src);
    _RVV_redosum_fp_single_(dest2, src);
    _RVV_redosum_fp_single_(dest3, src);
    _RVV_redosum_fp_single_(dest4, src);
    _RVV_redosum_fp_single_(dest5, src);
    _RVV_redosum_fp_single_(dest6, src);
    _RVV_redosum_fp_single_(dest7, src);
    _RVV_redosum_fp_single_(dest8, src);
    _RVV_redosum_fp_single_(dest9, src);
    _RVV_redosum_fp_single_(dest10, src);
    _RVV_redosum_fp_single_(dest11, src);
    _RVV_redosum_fp_single_(dest12, src);
    _RVV_redosum_fp_single_(dest13, src);
    _RVV_redosum_fp_single_(dest14, src);
    _RVV_redosum_fp_single_(dest15, src);
  }
  return 30;
}

// redosum (FP64)
static long peak_rvv_redosum_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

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
    _RVV_redosum_fp_double_(dest1, src);
    _RVV_redosum_fp_double_(dest2, src);
    _RVV_redosum_fp_double_(dest3, src);
    _RVV_redosum_fp_double_(dest4, src);
    _RVV_redosum_fp_double_(dest5, src);
    _RVV_redosum_fp_double_(dest6, src);
    _RVV_redosum_fp_double_(dest7, src);
    _RVV_redosum_fp_double_(dest8, src);
    _RVV_redosum_fp_double_(dest9, src);
    _RVV_redosum_fp_double_(dest10, src);
    _RVV_redosum_fp_double_(dest11, src);
    _RVV_redosum_fp_double_(dest12, src);
    _RVV_redosum_fp_double_(dest13, src);
    _RVV_redosum_fp_double_(dest14, src);
    _RVV_redosum_fp_double_(dest15, src);

    _RVV_redosum_fp_double_(dest1, src);
    _RVV_redosum_fp_double_(dest2, src);
    _RVV_redosum_fp_double_(dest3, src);
    _RVV_redosum_fp_double_(dest4, src);
    _RVV_redosum_fp_double_(dest5, src);
    _RVV_redosum_fp_double_(dest6, src);
    _RVV_redosum_fp_double_(dest7, src);
    _RVV_redosum_fp_double_(dest8, src);
    _RVV_redosum_fp_double_(dest9, src);
    _RVV_redosum_fp_double_(dest10, src);
    _RVV_redosum_fp_double_(dest11, src);
    _RVV_redosum_fp_double_(dest12, src);
    _RVV_redosum_fp_double_(dest13, src);
    _RVV_redosum_fp_double_(dest14, src);
    _RVV_redosum_fp_double_(dest15, src);
  }
  return 30;
}

// div (FP32)
static long peak_rvv_div_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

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
    _RVV_div_fp_single_(dest1,  src);
    _RVV_div_fp_single_(dest2,  src);
    _RVV_div_fp_single_(dest3,  src);
    _RVV_div_fp_single_(dest4,  src);
    _RVV_div_fp_single_(dest5,  src);
    _RVV_div_fp_single_(dest6,  src);
    _RVV_div_fp_single_(dest7,  src);
    _RVV_div_fp_single_(dest8,  src);
    _RVV_div_fp_single_(dest9,  src);
    _RVV_div_fp_single_(dest10, src);
    _RVV_div_fp_single_(dest11, src);
    _RVV_div_fp_single_(dest12, src);
    _RVV_div_fp_single_(dest13, src);
    _RVV_div_fp_single_(dest14, src);
    _RVV_div_fp_single_(dest15, src);

    _RVV_div_fp_single_(dest1,  src);
    _RVV_div_fp_single_(dest2,  src);
    _RVV_div_fp_single_(dest3,  src);
    _RVV_div_fp_single_(dest4,  src);
    _RVV_div_fp_single_(dest5,  src);
    _RVV_div_fp_single_(dest6,  src);
    _RVV_div_fp_single_(dest7,  src);
    _RVV_div_fp_single_(dest8,  src);
    _RVV_div_fp_single_(dest9,  src);
    _RVV_div_fp_single_(dest10, src);
    _RVV_div_fp_single_(dest11, src);
    _RVV_div_fp_single_(dest12, src);
    _RVV_div_fp_single_(dest13, src);
    _RVV_div_fp_single_(dest14, src);
    _RVV_div_fp_single_(dest15, src);
  }
  return 30;
}

// div (FP64)
static long peak_rvv_div_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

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
    _RVV_div_fp_double_(dest1,  src);
    _RVV_div_fp_double_(dest2,  src);
    _RVV_div_fp_double_(dest3,  src);
    _RVV_div_fp_double_(dest4,  src);
    _RVV_div_fp_double_(dest5,  src);
    _RVV_div_fp_double_(dest6,  src);
    _RVV_div_fp_double_(dest7,  src);
    _RVV_div_fp_double_(dest8,  src);
    _RVV_div_fp_double_(dest9,  src);
    _RVV_div_fp_double_(dest10, src);
    _RVV_div_fp_double_(dest11, src);
    _RVV_div_fp_double_(dest12, src);
    _RVV_div_fp_double_(dest13, src);
    _RVV_div_fp_double_(dest14, src);
    _RVV_div_fp_double_(dest15, src);

    _RVV_div_fp_double_(dest1,  src);
    _RVV_div_fp_double_(dest2,  src);
    _RVV_div_fp_double_(dest3,  src);
    _RVV_div_fp_double_(dest4,  src);
    _RVV_div_fp_double_(dest5,  src);
    _RVV_div_fp_double_(dest6,  src);
    _RVV_div_fp_double_(dest7,  src);
    _RVV_div_fp_double_(dest8,  src);
    _RVV_div_fp_double_(dest9,  src);
    _RVV_div_fp_double_(dest10, src);
    _RVV_div_fp_double_(dest11, src);
    _RVV_div_fp_double_(dest12, src);
    _RVV_div_fp_double_(dest13, src);
    _RVV_div_fp_double_(dest14, src);
    _RVV_div_fp_double_(dest15, src);
  }
  return 30;
}

// max (FP32)
static long peak_rvv_max_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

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
    _RVV_max_fp_single_(dest1,  src);
    _RVV_max_fp_single_(dest2,  src);
    _RVV_max_fp_single_(dest3,  src);
    _RVV_max_fp_single_(dest4,  src);
    _RVV_max_fp_single_(dest5,  src);
    _RVV_max_fp_single_(dest6,  src);
    _RVV_max_fp_single_(dest7,  src);
    _RVV_max_fp_single_(dest8,  src);
    _RVV_max_fp_single_(dest9,  src);
    _RVV_max_fp_single_(dest10, src);
    _RVV_max_fp_single_(dest11, src);
    _RVV_max_fp_single_(dest12, src);
    _RVV_max_fp_single_(dest13, src);
    _RVV_max_fp_single_(dest14, src);
    _RVV_max_fp_single_(dest15, src);

    _RVV_max_fp_single_(dest1,  src);
    _RVV_max_fp_single_(dest2,  src);
    _RVV_max_fp_single_(dest3,  src);
    _RVV_max_fp_single_(dest4,  src);
    _RVV_max_fp_single_(dest5,  src);
    _RVV_max_fp_single_(dest6,  src);
    _RVV_max_fp_single_(dest7,  src);
    _RVV_max_fp_single_(dest8,  src);
    _RVV_max_fp_single_(dest9,  src);
    _RVV_max_fp_single_(dest10, src);
    _RVV_max_fp_single_(dest11, src);
    _RVV_max_fp_single_(dest12, src);
    _RVV_max_fp_single_(dest13, src);
    _RVV_max_fp_single_(dest14, src);
    _RVV_max_fp_single_(dest15, src);
  }
  return 30;
}

// max (FP64)
static long peak_rvv_max_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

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
    _RVV_max_fp_double_(dest1,  src);
    _RVV_max_fp_double_(dest2,  src);
    _RVV_max_fp_double_(dest3,  src);
    _RVV_max_fp_double_(dest4,  src);
    _RVV_max_fp_double_(dest5,  src);
    _RVV_max_fp_double_(dest6,  src);
    _RVV_max_fp_double_(dest7,  src);
    _RVV_max_fp_double_(dest8,  src);
    _RVV_max_fp_double_(dest9,  src);
    _RVV_max_fp_double_(dest10, src);
    _RVV_max_fp_double_(dest11, src);
    _RVV_max_fp_double_(dest12, src);
    _RVV_max_fp_double_(dest13, src);
    _RVV_max_fp_double_(dest14, src);
    _RVV_max_fp_double_(dest15, src);

    _RVV_max_fp_double_(dest1,  src);
    _RVV_max_fp_double_(dest2,  src);
    _RVV_max_fp_double_(dest3,  src);
    _RVV_max_fp_double_(dest4,  src);
    _RVV_max_fp_double_(dest5,  src);
    _RVV_max_fp_double_(dest6,  src);
    _RVV_max_fp_double_(dest7,  src);
    _RVV_max_fp_double_(dest8,  src);
    _RVV_max_fp_double_(dest9,  src);
    _RVV_max_fp_double_(dest10, src);
    _RVV_max_fp_double_(dest11, src);
    _RVV_max_fp_double_(dest12, src);
    _RVV_max_fp_double_(dest13, src);
    _RVV_max_fp_double_(dest14, src);
    _RVV_max_fp_double_(dest15, src);
  }
  return 30;
}

// flw (FP32)
static long peak_rvv_flw_single(long iterations) {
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
    _RVV_flw_fp_single_(dest1,  ptr1);
    _RVV_flw_fp_single_(dest2,  ptr2);
    _RVV_flw_fp_single_(dest3,  ptr3);
    _RVV_flw_fp_single_(dest4,  ptr4);
    _RVV_flw_fp_single_(dest5,  ptr5);
    _RVV_flw_fp_single_(dest6,  ptr6);
    _RVV_flw_fp_single_(dest7,  ptr7);
    _RVV_flw_fp_single_(dest8,  ptr8);
    _RVV_flw_fp_single_(dest9,  ptr9);
    _RVV_flw_fp_single_(dest10, ptr10);
    _RVV_flw_fp_single_(dest11, ptr11);
    _RVV_flw_fp_single_(dest12, ptr12);
    _RVV_flw_fp_single_(dest13, ptr13);
    _RVV_flw_fp_single_(dest14, ptr14);
    _RVV_flw_fp_single_(dest15, ptr15);

    _RVV_flw_fp_single_(dest1,  ptr1);
    _RVV_flw_fp_single_(dest2,  ptr2);
    _RVV_flw_fp_single_(dest3,  ptr3);
    _RVV_flw_fp_single_(dest4,  ptr4);
    _RVV_flw_fp_single_(dest5,  ptr5);
    _RVV_flw_fp_single_(dest6,  ptr6);
    _RVV_flw_fp_single_(dest7,  ptr7);
    _RVV_flw_fp_single_(dest8,  ptr8);
    _RVV_flw_fp_single_(dest9,  ptr9);
    _RVV_flw_fp_single_(dest10, ptr10);
    _RVV_flw_fp_single_(dest11, ptr11);
    _RVV_flw_fp_single_(dest12, ptr12);
    _RVV_flw_fp_single_(dest13, ptr13);
    _RVV_flw_fp_single_(dest14, ptr14);
    _RVV_flw_fp_single_(dest15, ptr15);
  }
  return 30;
}

// flw (FP64)
static long peak_rvv_flw_double(long iterations) {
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
    _RVV_flw_fp_double_(dest1,  ptr1);
    _RVV_flw_fp_double_(dest2,  ptr2);
    _RVV_flw_fp_double_(dest3,  ptr3);
    _RVV_flw_fp_double_(dest4,  ptr4);
    _RVV_flw_fp_double_(dest5,  ptr5);
    _RVV_flw_fp_double_(dest6,  ptr6);
    _RVV_flw_fp_double_(dest7,  ptr7);
    _RVV_flw_fp_double_(dest8,  ptr8);
    _RVV_flw_fp_double_(dest9,  ptr9);
    _RVV_flw_fp_double_(dest10, ptr10);
    _RVV_flw_fp_double_(dest11, ptr11);
    _RVV_flw_fp_double_(dest12, ptr12);
    _RVV_flw_fp_double_(dest13, ptr13);
    _RVV_flw_fp_double_(dest14, ptr14);
    _RVV_flw_fp_double_(dest15, ptr15);

    _RVV_flw_fp_double_(dest1,  ptr1);
    _RVV_flw_fp_double_(dest2,  ptr2);
    _RVV_flw_fp_double_(dest3,  ptr3);
    _RVV_flw_fp_double_(dest4,  ptr4);
    _RVV_flw_fp_double_(dest5,  ptr5);
    _RVV_flw_fp_double_(dest6,  ptr6);
    _RVV_flw_fp_double_(dest7,  ptr7);
    _RVV_flw_fp_double_(dest8,  ptr8);
    _RVV_flw_fp_double_(dest9,  ptr9);
    _RVV_flw_fp_double_(dest10, ptr10);
    _RVV_flw_fp_double_(dest11, ptr11);
    _RVV_flw_fp_double_(dest12, ptr12);
    _RVV_flw_fp_double_(dest13, ptr13);
    _RVV_flw_fp_double_(dest14, ptr14);
    _RVV_flw_fp_double_(dest15, ptr15);
  }
  return 30;
}

// vfcvt_f_x_v (FP32)
static long peak_rvv_vfcvt_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vfloat32m1_t dest1  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest2  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest3  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest4  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest5  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest6  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest7  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest8  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest9  = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest10 = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest11 = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest12 = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest13 = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest14 = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vfloat32m1_t dest15 = __riscv_vfmv_v_f_f32m1(0.0f, vl);

  vint32m1_t src1  = __riscv_vmv_v_x_i32m1(101, vl);
  vint32m1_t src2  = __riscv_vmv_v_x_i32m1(102, vl);
  vint32m1_t src3  = __riscv_vmv_v_x_i32m1(103, vl);
  vint32m1_t src4  = __riscv_vmv_v_x_i32m1(104, vl);
  vint32m1_t src5  = __riscv_vmv_v_x_i32m1(105, vl);
  vint32m1_t src6  = __riscv_vmv_v_x_i32m1(106, vl);
  vint32m1_t src7  = __riscv_vmv_v_x_i32m1(107, vl);
  vint32m1_t src8  = __riscv_vmv_v_x_i32m1(108, vl);
  vint32m1_t src9  = __riscv_vmv_v_x_i32m1(109, vl);
  vint32m1_t src10 = __riscv_vmv_v_x_i32m1(110, vl);
  vint32m1_t src11 = __riscv_vmv_v_x_i32m1(111, vl);
  vint32m1_t src12 = __riscv_vmv_v_x_i32m1(112, vl);
  vint32m1_t src13 = __riscv_vmv_v_x_i32m1(113, vl);
  vint32m1_t src14 = __riscv_vmv_v_x_i32m1(114, vl);
  vint32m1_t src15 = __riscv_vmv_v_x_i32m1(115, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_fp_single_from_int_(dest1,  src1);
    _RVV_vfcvt_fp_single_from_int_(dest2,  src2);
    _RVV_vfcvt_fp_single_from_int_(dest3,  src3);
    _RVV_vfcvt_fp_single_from_int_(dest4,  src4);
    _RVV_vfcvt_fp_single_from_int_(dest5,  src5);
    _RVV_vfcvt_fp_single_from_int_(dest6,  src6);
    _RVV_vfcvt_fp_single_from_int_(dest7,  src7);
    _RVV_vfcvt_fp_single_from_int_(dest8,  src8);
    _RVV_vfcvt_fp_single_from_int_(dest9,  src9);
    _RVV_vfcvt_fp_single_from_int_(dest10, src10);
    _RVV_vfcvt_fp_single_from_int_(dest11, src11);
    _RVV_vfcvt_fp_single_from_int_(dest12, src12);
    _RVV_vfcvt_fp_single_from_int_(dest13, src13);
    _RVV_vfcvt_fp_single_from_int_(dest14, src14);
    _RVV_vfcvt_fp_single_from_int_(dest15, src15);

    _RVV_vfcvt_fp_single_from_int_(dest1,  src1);
    _RVV_vfcvt_fp_single_from_int_(dest2,  src2);
    _RVV_vfcvt_fp_single_from_int_(dest3,  src3);
    _RVV_vfcvt_fp_single_from_int_(dest4,  src4);
    _RVV_vfcvt_fp_single_from_int_(dest5,  src5);
    _RVV_vfcvt_fp_single_from_int_(dest6,  src6);
    _RVV_vfcvt_fp_single_from_int_(dest7,  src7);
    _RVV_vfcvt_fp_single_from_int_(dest8,  src8);
    _RVV_vfcvt_fp_single_from_int_(dest9,  src9);
    _RVV_vfcvt_fp_single_from_int_(dest10, src10);
    _RVV_vfcvt_fp_single_from_int_(dest11, src11);
    _RVV_vfcvt_fp_single_from_int_(dest12, src12);
    _RVV_vfcvt_fp_single_from_int_(dest13, src13);
    _RVV_vfcvt_fp_single_from_int_(dest14, src14);
    _RVV_vfcvt_fp_single_from_int_(dest15, src15);
  }
  return 30;
}

// vfcvt_f_x_v (FP64)
static long peak_rvv_vfcvt_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vfloat64m1_t dest1  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest2  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest3  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest4  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest5  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest6  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest7  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest8  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest9  = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest10 = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest11 = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest12 = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest13 = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest14 = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vfloat64m1_t dest15 = __riscv_vfmv_v_f_f64m1(0.0, vl);

  vint64m1_t src1  = __riscv_vmv_v_x_i64m1(1001, vl);
  vint64m1_t src2  = __riscv_vmv_v_x_i64m1(1002, vl);
  vint64m1_t src3  = __riscv_vmv_v_x_i64m1(1003, vl);
  vint64m1_t src4  = __riscv_vmv_v_x_i64m1(1004, vl);
  vint64m1_t src5  = __riscv_vmv_v_x_i64m1(1005, vl);
  vint64m1_t src6  = __riscv_vmv_v_x_i64m1(1006, vl);
  vint64m1_t src7  = __riscv_vmv_v_x_i64m1(1007, vl);
  vint64m1_t src8  = __riscv_vmv_v_x_i64m1(1008, vl);
  vint64m1_t src9  = __riscv_vmv_v_x_i64m1(1009, vl);
  vint64m1_t src10 = __riscv_vmv_v_x_i64m1(1010, vl);
  vint64m1_t src11 = __riscv_vmv_v_x_i64m1(1011, vl);
  vint64m1_t src12 = __riscv_vmv_v_x_i64m1(1012, vl);
  vint64m1_t src13 = __riscv_vmv_v_x_i64m1(1013, vl);
  vint64m1_t src14 = __riscv_vmv_v_x_i64m1(1014, vl);
  vint64m1_t src15 = __riscv_vmv_v_x_i64m1(1015, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_fp_double_from_int_(dest1,  src1);
    _RVV_vfcvt_fp_double_from_int_(dest2,  src2);
    _RVV_vfcvt_fp_double_from_int_(dest3,  src3);
    _RVV_vfcvt_fp_double_from_int_(dest4,  src4);
    _RVV_vfcvt_fp_double_from_int_(dest5,  src5);
    _RVV_vfcvt_fp_double_from_int_(dest6,  src6);
    _RVV_vfcvt_fp_double_from_int_(dest7,  src7);
    _RVV_vfcvt_fp_double_from_int_(dest8,  src8);
    _RVV_vfcvt_fp_double_from_int_(dest9,  src9);
    _RVV_vfcvt_fp_double_from_int_(dest10, src10);
    _RVV_vfcvt_fp_double_from_int_(dest11, src11);
    _RVV_vfcvt_fp_double_from_int_(dest12, src12);
    _RVV_vfcvt_fp_double_from_int_(dest13, src13);
    _RVV_vfcvt_fp_double_from_int_(dest14, src14);
    _RVV_vfcvt_fp_double_from_int_(dest15, src15);

    _RVV_vfcvt_fp_double_from_int_(dest1,  src1);
    _RVV_vfcvt_fp_double_from_int_(dest2,  src2);
    _RVV_vfcvt_fp_double_from_int_(dest3,  src3);
    _RVV_vfcvt_fp_double_from_int_(dest4,  src4);
    _RVV_vfcvt_fp_double_from_int_(dest5,  src5);
    _RVV_vfcvt_fp_double_from_int_(dest6,  src6);
    _RVV_vfcvt_fp_double_from_int_(dest7,  src7);
    _RVV_vfcvt_fp_double_from_int_(dest8,  src8);
    _RVV_vfcvt_fp_double_from_int_(dest9,  src9);
    _RVV_vfcvt_fp_double_from_int_(dest10, src10);
    _RVV_vfcvt_fp_double_from_int_(dest11, src11);
    _RVV_vfcvt_fp_double_from_int_(dest12, src12);
    _RVV_vfcvt_fp_double_from_int_(dest13, src13);
    _RVV_vfcvt_fp_double_from_int_(dest14, src14);
    _RVV_vfcvt_fp_double_from_int_(dest15, src15);
  }
  return 30;
}

// vfsqrt_v (FP32)
static long peak_rvv_vfsqrt_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vfloat32m1_t dest1  = __riscv_vfmv_v_f_f32m1(1.0f, vl);
  vfloat32m1_t dest2  = __riscv_vfmv_v_f_f32m1(2.0f, vl);
  vfloat32m1_t dest3  = __riscv_vfmv_v_f_f32m1(3.0f, vl);
  vfloat32m1_t dest4  = __riscv_vfmv_v_f_f32m1(4.0f, vl);
  vfloat32m1_t dest5  = __riscv_vfmv_v_f_f32m1(5.0f, vl);
  vfloat32m1_t dest6  = __riscv_vfmv_v_f_f32m1(6.0f, vl);
  vfloat32m1_t dest7  = __riscv_vfmv_v_f_f32m1(7.0f, vl);
  vfloat32m1_t dest8  = __riscv_vfmv_v_f_f32m1(8.0f, vl);
  vfloat32m1_t dest9  = __riscv_vfmv_v_f_f32m1(9.0f, vl);
  vfloat32m1_t dest10 = __riscv_vfmv_v_f_f32m1(10.0f, vl);
  vfloat32m1_t dest11 = __riscv_vfmv_v_f_f32m1(11.0f, vl);
  vfloat32m1_t dest12 = __riscv_vfmv_v_f_f32m1(12.0f, vl);
  vfloat32m1_t dest13 = __riscv_vfmv_v_f_f32m1(13.0f, vl);
  vfloat32m1_t dest14 = __riscv_vfmv_v_f_f32m1(14.0f, vl);
  vfloat32m1_t dest15 = __riscv_vfmv_v_f_f32m1(15.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sqrt_fp_single_(dest1);
    _RVV_sqrt_fp_single_(dest2);
    _RVV_sqrt_fp_single_(dest3);
    _RVV_sqrt_fp_single_(dest4);
    _RVV_sqrt_fp_single_(dest5);
    _RVV_sqrt_fp_single_(dest6);
    _RVV_sqrt_fp_single_(dest7);
    _RVV_sqrt_fp_single_(dest8);
    _RVV_sqrt_fp_single_(dest9);
    _RVV_sqrt_fp_single_(dest10);
    _RVV_sqrt_fp_single_(dest11);
    _RVV_sqrt_fp_single_(dest12);
    _RVV_sqrt_fp_single_(dest13);
    _RVV_sqrt_fp_single_(dest14);
    _RVV_sqrt_fp_single_(dest15);

    _RVV_sqrt_fp_single_(dest1);
    _RVV_sqrt_fp_single_(dest2);
    _RVV_sqrt_fp_single_(dest3);
    _RVV_sqrt_fp_single_(dest4);
    _RVV_sqrt_fp_single_(dest5);
    _RVV_sqrt_fp_single_(dest6);
    _RVV_sqrt_fp_single_(dest7);
    _RVV_sqrt_fp_single_(dest8);
    _RVV_sqrt_fp_single_(dest9);
    _RVV_sqrt_fp_single_(dest10);
    _RVV_sqrt_fp_single_(dest11);
    _RVV_sqrt_fp_single_(dest12);
    _RVV_sqrt_fp_single_(dest13);
    _RVV_sqrt_fp_single_(dest14);
    _RVV_sqrt_fp_single_(dest15);
  }
  return 30;
}

// vfsqrt_v (FP64)
static long peak_rvv_vfsqrt_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vfloat64m1_t dest1  = __riscv_vfmv_v_f_f64m1(1.0, vl);
  vfloat64m1_t dest2  = __riscv_vfmv_v_f_f64m1(2.0, vl);
  vfloat64m1_t dest3  = __riscv_vfmv_v_f_f64m1(3.0, vl);
  vfloat64m1_t dest4  = __riscv_vfmv_v_f_f64m1(4.0, vl);
  vfloat64m1_t dest5  = __riscv_vfmv_v_f_f64m1(5.0, vl);
  vfloat64m1_t dest6  = __riscv_vfmv_v_f_f64m1(6.0, vl);
  vfloat64m1_t dest7  = __riscv_vfmv_v_f_f64m1(7.0, vl);
  vfloat64m1_t dest8  = __riscv_vfmv_v_f_f64m1(8.0, vl);
  vfloat64m1_t dest9  = __riscv_vfmv_v_f_f64m1(9.0, vl);
  vfloat64m1_t dest10 = __riscv_vfmv_v_f_f64m1(10.0, vl);
  vfloat64m1_t dest11 = __riscv_vfmv_v_f_f64m1(11.0, vl);
  vfloat64m1_t dest12 = __riscv_vfmv_v_f_f64m1(12.0, vl);
  vfloat64m1_t dest13 = __riscv_vfmv_v_f_f64m1(13.0, vl);
  vfloat64m1_t dest14 = __riscv_vfmv_v_f_f64m1(14.0, vl);
  vfloat64m1_t dest15 = __riscv_vfmv_v_f_f64m1(15.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sqrt_fp_double_(dest1);
    _RVV_sqrt_fp_double_(dest2);
    _RVV_sqrt_fp_double_(dest3);
    _RVV_sqrt_fp_double_(dest4);
    _RVV_sqrt_fp_double_(dest5);
    _RVV_sqrt_fp_double_(dest6);
    _RVV_sqrt_fp_double_(dest7);
    _RVV_sqrt_fp_double_(dest8);
    _RVV_sqrt_fp_double_(dest9);
    _RVV_sqrt_fp_double_(dest10);
    _RVV_sqrt_fp_double_(dest11);
    _RVV_sqrt_fp_double_(dest12);
    _RVV_sqrt_fp_double_(dest13);
    _RVV_sqrt_fp_double_(dest14);
    _RVV_sqrt_fp_double_(dest15);

    _RVV_sqrt_fp_double_(dest1);
    _RVV_sqrt_fp_double_(dest2);
    _RVV_sqrt_fp_double_(dest3);
    _RVV_sqrt_fp_double_(dest4);
    _RVV_sqrt_fp_double_(dest5);
    _RVV_sqrt_fp_double_(dest6);
    _RVV_sqrt_fp_double_(dest7);
    _RVV_sqrt_fp_double_(dest8);
    _RVV_sqrt_fp_double_(dest9);
    _RVV_sqrt_fp_double_(dest10);
    _RVV_sqrt_fp_double_(dest11);
    _RVV_sqrt_fp_double_(dest12);
    _RVV_sqrt_fp_double_(dest13);
    _RVV_sqrt_fp_double_(dest14);
    _RVV_sqrt_fp_double_(dest15);
  }
  return 30;
}

// vmv (SEW32)
static long peak_rvv_vmv_sew32(long iterations) {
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
    _RVV_vmv_sew32_(dest1,  src);
    _RVV_vmv_sew32_(dest2,  src);
    _RVV_vmv_sew32_(dest3,  src);
    _RVV_vmv_sew32_(dest4,  src);
    _RVV_vmv_sew32_(dest5,  src);
    _RVV_vmv_sew32_(dest6,  src);
    _RVV_vmv_sew32_(dest7,  src);
    _RVV_vmv_sew32_(dest8,  src);
    _RVV_vmv_sew32_(dest9,  src);
    _RVV_vmv_sew32_(dest10, src);
    _RVV_vmv_sew32_(dest11, src);
    _RVV_vmv_sew32_(dest12, src);
    _RVV_vmv_sew32_(dest13, src);
    _RVV_vmv_sew32_(dest14, src);
    _RVV_vmv_sew32_(dest15, src);

    _RVV_vmv_sew32_(dest1,  src);
    _RVV_vmv_sew32_(dest2,  src);
    _RVV_vmv_sew32_(dest3,  src);
    _RVV_vmv_sew32_(dest4,  src);
    _RVV_vmv_sew32_(dest5,  src);
    _RVV_vmv_sew32_(dest6,  src);
    _RVV_vmv_sew32_(dest7,  src);
    _RVV_vmv_sew32_(dest8,  src);
    _RVV_vmv_sew32_(dest9,  src);
    _RVV_vmv_sew32_(dest10, src);
    _RVV_vmv_sew32_(dest11, src);
    _RVV_vmv_sew32_(dest12, src);
    _RVV_vmv_sew32_(dest13, src);
    _RVV_vmv_sew32_(dest14, src);
    _RVV_vmv_sew32_(dest15, src);
  }
  return 30;
}

// vmv (SEW64)
static long peak_rvv_vmv_sew64(long iterations) {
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
    _RVV_vmv_sew64_(dest1,  src);
    _RVV_vmv_sew64_(dest2,  src);
    _RVV_vmv_sew64_(dest3,  src);
    _RVV_vmv_sew64_(dest4,  src);
    _RVV_vmv_sew64_(dest5,  src);
    _RVV_vmv_sew64_(dest6,  src);
    _RVV_vmv_sew64_(dest7,  src);
    _RVV_vmv_sew64_(dest8,  src);
    _RVV_vmv_sew64_(dest9,  src);
    _RVV_vmv_sew64_(dest10, src);
    _RVV_vmv_sew64_(dest11, src);
    _RVV_vmv_sew64_(dest12, src);
    _RVV_vmv_sew64_(dest13, src);
    _RVV_vmv_sew64_(dest14, src);
    _RVV_vmv_sew64_(dest15, src);

    _RVV_vmv_sew64_(dest1,  src);
    _RVV_vmv_sew64_(dest2,  src);
    _RVV_vmv_sew64_(dest3,  src);
    _RVV_vmv_sew64_(dest4,  src);
    _RVV_vmv_sew64_(dest5,  src);
    _RVV_vmv_sew64_(dest6,  src);
    _RVV_vmv_sew64_(dest7,  src);
    _RVV_vmv_sew64_(dest8,  src);
    _RVV_vmv_sew64_(dest9,  src);
    _RVV_vmv_sew64_(dest10, src);
    _RVV_vmv_sew64_(dest11, src);
    _RVV_vmv_sew64_(dest12, src);
    _RVV_vmv_sew64_(dest13, src);
    _RVV_vmv_sew64_(dest14, src);
    _RVV_vmv_sew64_(dest15, src);
  }
  return 30;
}

// fsw (FP32)
static long peak_rvv_fsw_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);
  static float buf[64] = {0.0f};

  for (long i = 0; i < iterations; ++i) {
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);

    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);
  }

  volatile float sink = buf[0];
  (void)sink;
  return 30;
}

// fsw (FP64)
static long peak_rvv_fsw_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(98765.0, vl);
  static double buf[64] = {0.0};

  for (long i = 0; i < iterations; ++i) {
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);

    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
  }

  volatile double sink = buf[0];
  (void)sink;
  return 30;
}

// vmv.s.x (SEW32)
static long peak_rvv_vmv_sx_sew32(long iterations) {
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
    _RVV_vmv_s_x_sew32_(dest1,  src);
    _RVV_vmv_s_x_sew32_(dest2,  src);
    _RVV_vmv_s_x_sew32_(dest3,  src);
    _RVV_vmv_s_x_sew32_(dest4,  src);
    _RVV_vmv_s_x_sew32_(dest5,  src);
    _RVV_vmv_s_x_sew32_(dest6,  src);
    _RVV_vmv_s_x_sew32_(dest7,  src);
    _RVV_vmv_s_x_sew32_(dest8,  src);
    _RVV_vmv_s_x_sew32_(dest9,  src);
    _RVV_vmv_s_x_sew32_(dest10, src);
    _RVV_vmv_s_x_sew32_(dest11, src);
    _RVV_vmv_s_x_sew32_(dest12, src);
    _RVV_vmv_s_x_sew32_(dest13, src);
    _RVV_vmv_s_x_sew32_(dest14, src);
    _RVV_vmv_s_x_sew32_(dest15, src);

    _RVV_vmv_s_x_sew32_(dest1,  src);
    _RVV_vmv_s_x_sew32_(dest2,  src);
    _RVV_vmv_s_x_sew32_(dest3,  src);
    _RVV_vmv_s_x_sew32_(dest4,  src);
    _RVV_vmv_s_x_sew32_(dest5,  src);
    _RVV_vmv_s_x_sew32_(dest6,  src);
    _RVV_vmv_s_x_sew32_(dest7,  src);
    _RVV_vmv_s_x_sew32_(dest8,  src);
    _RVV_vmv_s_x_sew32_(dest9,  src);
    _RVV_vmv_s_x_sew32_(dest10, src);
    _RVV_vmv_s_x_sew32_(dest11, src);
    _RVV_vmv_s_x_sew32_(dest12, src);
    _RVV_vmv_s_x_sew32_(dest13, src);
    _RVV_vmv_s_x_sew32_(dest14, src);
    _RVV_vmv_s_x_sew32_(dest15, src);
  }
  return 30;
}

// vmv.s.x (SEW64)
static long peak_rvv_vmv_sx_sew64(long iterations) {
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
    _RVV_vmv_s_x_sew64_(dest1,  src);
    _RVV_vmv_s_x_sew64_(dest2,  src);
    _RVV_vmv_s_x_sew64_(dest3,  src);
    _RVV_vmv_s_x_sew64_(dest4,  src);
    _RVV_vmv_s_x_sew64_(dest5,  src);
    _RVV_vmv_s_x_sew64_(dest6,  src);
    _RVV_vmv_s_x_sew64_(dest7,  src);
    _RVV_vmv_s_x_sew64_(dest8,  src);
    _RVV_vmv_s_x_sew64_(dest9,  src);
    _RVV_vmv_s_x_sew64_(dest10, src);
    _RVV_vmv_s_x_sew64_(dest11, src);
    _RVV_vmv_s_x_sew64_(dest12, src);
    _RVV_vmv_s_x_sew64_(dest13, src);
    _RVV_vmv_s_x_sew64_(dest14, src);
    _RVV_vmv_s_x_sew64_(dest15, src);

    _RVV_vmv_s_x_sew64_(dest1,  src);
    _RVV_vmv_s_x_sew64_(dest2,  src);
    _RVV_vmv_s_x_sew64_(dest3,  src);
    _RVV_vmv_s_x_sew64_(dest4,  src);
    _RVV_vmv_s_x_sew64_(dest5,  src);
    _RVV_vmv_s_x_sew64_(dest6,  src);
    _RVV_vmv_s_x_sew64_(dest7,  src);
    _RVV_vmv_s_x_sew64_(dest8,  src);
    _RVV_vmv_s_x_sew64_(dest9,  src);
    _RVV_vmv_s_x_sew64_(dest10, src);
    _RVV_vmv_s_x_sew64_(dest11, src);
    _RVV_vmv_s_x_sew64_(dest12, src);
    _RVV_vmv_s_x_sew64_(dest13, src);
    _RVV_vmv_s_x_sew64_(dest14, src);
    _RVV_vmv_s_x_sew64_(dest15, src);
  }
  return 30;
}

// vmv.v.i (SEW32)
static long peak_rvv_vmv_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t dest1, dest2, dest3, dest4, dest5, dest6, dest7, dest8;
  vfloat32m1_t dest9, dest10, dest11, dest12, dest13, dest14, dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmv_vi_sew32_(dest1,  1);
    _RVV_vmv_vi_sew32_(dest2,  2);
    _RVV_vmv_vi_sew32_(dest3,  3);
    _RVV_vmv_vi_sew32_(dest4,  4);
    _RVV_vmv_vi_sew32_(dest5,  5);
    _RVV_vmv_vi_sew32_(dest6,  6);
    _RVV_vmv_vi_sew32_(dest7,  7);
    _RVV_vmv_vi_sew32_(dest8,  8);
    _RVV_vmv_vi_sew32_(dest9,  9);
    _RVV_vmv_vi_sew32_(dest10, 10);
    _RVV_vmv_vi_sew32_(dest11, 11);
    _RVV_vmv_vi_sew32_(dest12, 12);
    _RVV_vmv_vi_sew32_(dest13, 13);
    _RVV_vmv_vi_sew32_(dest14, 14);
    _RVV_vmv_vi_sew32_(dest15, 15);

    _RVV_vmv_vi_sew32_(dest1,  5);
    _RVV_vmv_vi_sew32_(dest2,  6);
    _RVV_vmv_vi_sew32_(dest3,  7);
    _RVV_vmv_vi_sew32_(dest4,  8);
    _RVV_vmv_vi_sew32_(dest5,  9);
    _RVV_vmv_vi_sew32_(dest6, 10);
    _RVV_vmv_vi_sew32_(dest7, 11);
    _RVV_vmv_vi_sew32_(dest8, 12);
    _RVV_vmv_vi_sew32_(dest9, 13);
    _RVV_vmv_vi_sew32_(dest10, 14);
    _RVV_vmv_vi_sew32_(dest11, 15);
    _RVV_vmv_vi_sew32_(dest12, 1);
    _RVV_vmv_vi_sew32_(dest13, 2);
    _RVV_vmv_vi_sew32_(dest14, 3);
    _RVV_vmv_vi_sew32_(dest15, 4);
  }
  return 30;
}

// vmv.v.i (SEW64)
static long peak_rvv_vmv_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t dest1, dest2, dest3, dest4, dest5, dest6, dest7, dest8;
  vfloat64m1_t dest9, dest10, dest11, dest12, dest13, dest14, dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmv_vi_sew64_(dest1,  1);
    _RVV_vmv_vi_sew64_(dest2,  2);
    _RVV_vmv_vi_sew64_(dest3,  3);
    _RVV_vmv_vi_sew64_(dest4,  4);
    _RVV_vmv_vi_sew64_(dest5,  5);
    _RVV_vmv_vi_sew64_(dest6,  6);
    _RVV_vmv_vi_sew64_(dest7,  7);
    _RVV_vmv_vi_sew64_(dest8,  8);
    _RVV_vmv_vi_sew64_(dest9,  9);
    _RVV_vmv_vi_sew64_(dest10, 10);
    _RVV_vmv_vi_sew64_(dest11, 11);
    _RVV_vmv_vi_sew64_(dest12, 12);
    _RVV_vmv_vi_sew64_(dest13, 13);
    _RVV_vmv_vi_sew64_(dest14, 14);
    _RVV_vmv_vi_sew64_(dest15, 15);

    _RVV_vmv_vi_sew64_(dest1,  5);
    _RVV_vmv_vi_sew64_(dest2,  6);
    _RVV_vmv_vi_sew64_(dest3,  7);
    _RVV_vmv_vi_sew64_(dest4,  8);
    _RVV_vmv_vi_sew64_(dest5,  9);
    _RVV_vmv_vi_sew64_(dest6, 10);
    _RVV_vmv_vi_sew64_(dest7, 11);
    _RVV_vmv_vi_sew64_(dest8, 12);
    _RVV_vmv_vi_sew64_(dest9, 13);
    _RVV_vmv_vi_sew64_(dest10, 14);
    _RVV_vmv_vi_sew64_(dest11, 15);
    _RVV_vmv_vi_sew64_(dest12, 1);
    _RVV_vmv_vi_sew64_(dest13, 2);
    _RVV_vmv_vi_sew64_(dest14, 3);
    _RVV_vmv_vi_sew64_(dest15, 4);
  }
  return 30;
}

// vmv1r.v
static long peak_rvv_vmv1r(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(3.14f, vl);
  vfloat32m1_t dest = __riscv_vfmv_v_f_f32m1(0.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);

    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
    _RVV_vmv1r_(dest, src);
  }
  return 30;
}


#endif // defined(__RISCV) && defined(USE_RVV)

#endif // __PEAK_RVV_FUS_FP_H
