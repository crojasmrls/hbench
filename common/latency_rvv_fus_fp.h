#ifndef __LATENCY_RVV_FUS_FP_H
#define __LATENCY_RVV_FUS_FP_H

#if defined(__RISCV) && defined(USE_RVV)
#if defined(__riscv_vector)

#include "asm_riscv_fp.h"
#include <riscv_vector.h>

// **********************************************************
// ***************** RISCV implementation *******************
// ***************** vector implementation ******************

// vmv1r.v
static long lat_rvv_vmv1r(long iterations) {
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
  volatile vfloat32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vfmv.f.s (FP32)
static long lat_rvv_vfmv_fs_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(2.5f, vl);
  float dest = 0.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);

    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
    _RVV_vfmv_f_s_fp_single_(dest, src);
  }
  volatile float sink = dest;
  (void)sink;
  return 30;
}

// vfmv.f.s (FP64)
static long lat_rvv_vfmv_fs_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(3.5, vl);
  double dest = 0.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);

    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
    _RVV_vfmv_f_s_fp_double_(dest, src);
  }
  volatile double sink = dest;
  (void)sink;
  return 30;
}

// macc vf (FP32)
static long lat_rvv_macc_vf_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(1.25f, vl);
  float scalar = 0.5f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);

    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
    _RVV_macc_vf_fp_single_(src, scalar, src);
  }
  volatile float sink = __riscv_vfmv_f_s_f32m1_f32(src);
  (void)sink;
  return 30;
}

// macc vf (FP64)
static long lat_rvv_macc_vf_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(1.25, vl);
  double scalar = 0.5;

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);

    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
    _RVV_macc_vf_fp_double_(src, scalar, src);
  }
  volatile double sink = __riscv_vfmv_f_s_f64m1_f64(src);
  (void)sink;
  return 30;
}

// macc (FP32)
static long lat_rvv_macc_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);

    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
    _RVV_macc_fp_single_(src, src, src);
  }
  return 30;
}

// macc (FP64)
static long lat_rvv_macc_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);

    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
    _RVV_macc_fp_double_(src, src, src);
  }
  return 30;
}

// add (FP32)
static long lat_rvv_add_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);

    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
    _RVV_add_fp_single_(src, src, src);
  }
  return 30;
}

// add (FP64)
static long lat_rvv_add_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);

    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
    _RVV_add_fp_double_(src, src, src);
  }
  return 30;
}

// mul (FP32)
static long lat_rvv_mul_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);

    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
    _RVV_mul_fp_single_(src, src);
  }
  return 30;
}

// mul (FP64)
static long lat_rvv_mul_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);

    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
    _RVV_mul_fp_double_(src, src);
  }
  return 30;
}

// div (FP32)
static long lat_rvv_div_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);

    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
    _RVV_div_fp_single_(src, src);
  }
  return 30;
}

// div (FP64)
static long lat_rvv_div_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);

    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
    _RVV_div_fp_double_(src, src);
  }
  return 30;
}

// max (FP32)
static long lat_rvv_max_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);

    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
    _RVV_max_fp_single_(src, src);
  }
  return 30;
}

// max (FP64)
static long lat_rvv_max_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);

    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
    _RVV_max_fp_double_(src, src);
  }
  return 30;
}

// flw (FP32)
static long lat_rvv_flw_single(long iterations) {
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
    _RVV_flw_fp_single_(dest1, &data[0]);
    _RVV_flw_fp_single_(dest2, &data[1]);
    _RVV_flw_fp_single_(dest3, &data[2]);
    _RVV_flw_fp_single_(dest4, &data[3]);
    _RVV_flw_fp_single_(dest5, &data[4]);
    _RVV_flw_fp_single_(dest6, &data[5]);
    _RVV_flw_fp_single_(dest7, &data[6]);
    _RVV_flw_fp_single_(dest8, &data[7]);
    _RVV_flw_fp_single_(dest9, &data[8]);
    _RVV_flw_fp_single_(dest10, &data[9]);
    _RVV_flw_fp_single_(dest11, &data[10]);
    _RVV_flw_fp_single_(dest12, &data[11]);
    _RVV_flw_fp_single_(dest13, &data[12]);
    _RVV_flw_fp_single_(dest14, &data[13]);
    _RVV_flw_fp_single_(dest15, &data[14]);

    _RVV_flw_fp_single_(dest1, &data[0]);
    _RVV_flw_fp_single_(dest2, &data[1]);
    _RVV_flw_fp_single_(dest3, &data[2]);
    _RVV_flw_fp_single_(dest4, &data[3]);
    _RVV_flw_fp_single_(dest5, &data[4]);
    _RVV_flw_fp_single_(dest6, &data[5]);
    _RVV_flw_fp_single_(dest7, &data[6]);
    _RVV_flw_fp_single_(dest8, &data[7]);
    _RVV_flw_fp_single_(dest9, &data[8]);
    _RVV_flw_fp_single_(dest10, &data[9]);
    _RVV_flw_fp_single_(dest11, &data[10]);
    _RVV_flw_fp_single_(dest12, &data[11]);
    _RVV_flw_fp_single_(dest13, &data[12]);
    _RVV_flw_fp_single_(dest14, &data[13]);
    _RVV_flw_fp_single_(dest15, &data[14]);
  }
  return 30;
}

// flw (FP64)
static long lat_rvv_flw_double(long iterations) {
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
    _RVV_flw_fp_double_(dest1, &data[0]);
    _RVV_flw_fp_double_(dest2, &data[1]);
    _RVV_flw_fp_double_(dest3, &data[2]);
    _RVV_flw_fp_double_(dest4, &data[3]);
    _RVV_flw_fp_double_(dest5, &data[4]);
    _RVV_flw_fp_double_(dest6, &data[5]);
    _RVV_flw_fp_double_(dest7, &data[6]);
    _RVV_flw_fp_double_(dest8, &data[7]);
    _RVV_flw_fp_double_(dest9, &data[8]);
    _RVV_flw_fp_double_(dest10, &data[9]);
    _RVV_flw_fp_double_(dest11, &data[10]);
    _RVV_flw_fp_double_(dest12, &data[11]);
    _RVV_flw_fp_double_(dest13, &data[12]);
    _RVV_flw_fp_double_(dest14, &data[13]);
    _RVV_flw_fp_double_(dest15, &data[14]);

    _RVV_flw_fp_double_(dest1, &data[0]);
    _RVV_flw_fp_double_(dest2, &data[1]);
    _RVV_flw_fp_double_(dest3, &data[2]);
    _RVV_flw_fp_double_(dest4, &data[3]);
    _RVV_flw_fp_double_(dest5, &data[4]);
    _RVV_flw_fp_double_(dest6, &data[5]);
    _RVV_flw_fp_double_(dest7, &data[6]);
    _RVV_flw_fp_double_(dest8, &data[7]);
    _RVV_flw_fp_double_(dest9, &data[8]);
    _RVV_flw_fp_double_(dest10, &data[9]);
    _RVV_flw_fp_double_(dest11, &data[10]);
    _RVV_flw_fp_double_(dest12, &data[11]);
    _RVV_flw_fp_double_(dest13, &data[12]);
    _RVV_flw_fp_double_(dest14, &data[13]);
    _RVV_flw_fp_double_(dest15, &data[14]);
  }
  return 30;
}

// vfcvt_f_x_v (FP32)
static long lat_rvv_vfcvt_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t dest = __riscv_vfmv_v_f_f32m1(0.0f, vl);
  vint32m1_t src = __riscv_vmv_v_x_i32m1(65456, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);

    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
    _RVV_vfcvt_fp_single_from_int_(dest, src);
  }

  volatile vfloat32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vfcvt_f_x_v (FP64)
static long lat_rvv_vfcvt_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t dest = __riscv_vfmv_v_f_f64m1(0.0, vl);
  vint64m1_t src = __riscv_vmv_v_x_i64m1(654567LL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);

    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
    _RVV_vfcvt_fp_double_from_int_(dest, src);
  }

  volatile vfloat64m1_t sink = dest;
  (void)sink;
  return 30;
}

// vfsqrt_v (FP32)
static long lat_rvv_vfsqrt_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t dest = __riscv_vfmv_v_f_f32m1(1024.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);

    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
    _RVV_sqrt_fp_single_(dest);
  }

  volatile vfloat32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vfsqrt_v (FP64)
static long lat_rvv_vfsqrt_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t dest = __riscv_vfmv_v_f_f64m1(2048.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);

    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
    _RVV_sqrt_fp_double_(dest);
  }

  volatile vfloat64m1_t sink = dest;
  (void)sink;
  return 30;
}

// vmv (SEW32)
static long lat_rvv_vmv_sew32(long iterations) {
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
static long lat_rvv_vmv_sew64(long iterations) {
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

// vmv.s.x (SEW32)
static long lat_rvv_vmv_sx_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  float src = 120.0f;
  vfloat32m1_t dest = __riscv_vfmv_v_f_f32m1(0.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);

    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
    _RVV_vmv_s_x_sew32_(dest, src);
  }
  volatile vfloat32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vmv.s.x (SEW64)
static long lat_rvv_vmv_sx_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  double src = 240.0;
  vfloat64m1_t dest = __riscv_vfmv_v_f_f64m1(0.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);

    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
    _RVV_vmv_s_x_sew64_(dest, src);
  }
  volatile vfloat64m1_t sink = dest;
  (void)sink;
  return 30;
}

// redosum (FP32)
static long lat_rvv_redosum_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);
  vfloat32m1_t dest = src;

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);  
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);

    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
    _RVV_redosum_fp_single_(dest, src);
  }
  return 30;
}

// redosum (FP64)
static long lat_rvv_redosum_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);
  vfloat64m1_t dest = src;

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
  
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
    _RVV_redosum_fp_double_(dest, src);
  }
  return 30;
}

// fsw (FP32)
static long lat_rvv_fsw_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(123.0f, vl);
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

// vmv.v.i (SEW32)
static long lat_rvv_vmv_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  volatile vfloat32m1_t dest = __riscv_vfmv_v_f_f32m1(0.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmv_vi_sew32_(dest, 1);
    _RVV_vmv_vi_sew32_(dest, 2);
    _RVV_vmv_vi_sew32_(dest, 3);
    _RVV_vmv_vi_sew32_(dest, 4);
    _RVV_vmv_vi_sew32_(dest, 5);
    _RVV_vmv_vi_sew32_(dest, 6);
    _RVV_vmv_vi_sew32_(dest, 7);
    _RVV_vmv_vi_sew32_(dest, 8);
    _RVV_vmv_vi_sew32_(dest, 9);
    _RVV_vmv_vi_sew32_(dest, 10);
    _RVV_vmv_vi_sew32_(dest, 11);
    _RVV_vmv_vi_sew32_(dest, 12);
    _RVV_vmv_vi_sew32_(dest, 13);
    _RVV_vmv_vi_sew32_(dest, 14);
    _RVV_vmv_vi_sew32_(dest, 15);

    _RVV_vmv_vi_sew32_(dest, 5);
    _RVV_vmv_vi_sew32_(dest, 6);
    _RVV_vmv_vi_sew32_(dest, 7);
    _RVV_vmv_vi_sew32_(dest, 8);
    _RVV_vmv_vi_sew32_(dest, 9);
    _RVV_vmv_vi_sew32_(dest, 10);
    _RVV_vmv_vi_sew32_(dest, 11);
    _RVV_vmv_vi_sew32_(dest, 12);
    _RVV_vmv_vi_sew32_(dest, 13);
    _RVV_vmv_vi_sew32_(dest, 14);
    _RVV_vmv_vi_sew32_(dest, 15);
    _RVV_vmv_vi_sew32_(dest, 1);
    _RVV_vmv_vi_sew32_(dest, 2);
    _RVV_vmv_vi_sew32_(dest, 3);
    _RVV_vmv_vi_sew32_(dest, 4);
  }
  volatile vfloat32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vmv.v.i (SEW64)
static long lat_rvv_vmv_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  volatile vfloat64m1_t dest = __riscv_vfmv_v_f_f64m1(0.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmv_vi_sew64_(dest, 1);
    _RVV_vmv_vi_sew64_(dest, 2);
    _RVV_vmv_vi_sew64_(dest, 3);
    _RVV_vmv_vi_sew64_(dest, 4);
    _RVV_vmv_vi_sew64_(dest, 5);
    _RVV_vmv_vi_sew64_(dest, 6);
    _RVV_vmv_vi_sew64_(dest, 7);
    _RVV_vmv_vi_sew64_(dest, 8);
    _RVV_vmv_vi_sew64_(dest, 9);
    _RVV_vmv_vi_sew64_(dest, 10);
    _RVV_vmv_vi_sew64_(dest, 11);
    _RVV_vmv_vi_sew64_(dest, 12);
    _RVV_vmv_vi_sew64_(dest, 13);
    _RVV_vmv_vi_sew64_(dest, 14);
    _RVV_vmv_vi_sew64_(dest, 15);

    _RVV_vmv_vi_sew64_(dest, 5);
    _RVV_vmv_vi_sew64_(dest, 6);
    _RVV_vmv_vi_sew64_(dest, 7);
    _RVV_vmv_vi_sew64_(dest, 8);
    _RVV_vmv_vi_sew64_(dest, 9);
    _RVV_vmv_vi_sew64_(dest, 10);
    _RVV_vmv_vi_sew64_(dest, 11);
    _RVV_vmv_vi_sew64_(dest, 12);
    _RVV_vmv_vi_sew64_(dest, 13);
    _RVV_vmv_vi_sew64_(dest, 14);
    _RVV_vmv_vi_sew64_(dest, 15);
    _RVV_vmv_vi_sew64_(dest, 1);
    _RVV_vmv_vi_sew64_(dest, 2);
    _RVV_vmv_vi_sew64_(dest, 3);
    _RVV_vmv_vi_sew64_(dest, 4);
  }
  volatile vfloat64m1_t sink = dest;
  (void)sink;
  return 30;
}

// fsw (FP64)
static long lat_rvv_fsw_double(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(456.0, vl);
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

#endif // defined(__riscv_vector)
#endif // defined(__RISCV) && defined(USE_RVV)

#endif // __LATENCY_RVV_FUS_FP_H
