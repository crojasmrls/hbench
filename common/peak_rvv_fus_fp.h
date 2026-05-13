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


// macc (FP32)
static long peak_rvv_macc_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_fp_single_("v1",  "v16", src, vl); _RVV_macc_fp_single_("v2",  "v16", src, vl);
    _RVV_macc_fp_single_("v3",  "v16", src, vl); _RVV_macc_fp_single_("v4",  "v16", src, vl);
    _RVV_macc_fp_single_("v5",  "v16", src, vl); _RVV_macc_fp_single_("v6",  "v16", src, vl);
    _RVV_macc_fp_single_("v7",  "v16", src, vl); _RVV_macc_fp_single_("v8",  "v16", src, vl);
    _RVV_macc_fp_single_("v9",  "v16", src, vl); _RVV_macc_fp_single_("v10", "v16", src, vl);
    _RVV_macc_fp_single_("v11", "v16", src, vl); _RVV_macc_fp_single_("v12", "v16", src, vl);
    _RVV_macc_fp_single_("v13", "v16", src, vl); _RVV_macc_fp_single_("v14", "v16", src, vl);
    _RVV_macc_fp_single_("v15", "v16", src, vl);

    _RVV_macc_fp_single_("v1",  "v16", src, vl); _RVV_macc_fp_single_("v2",  "v16", src, vl);
    _RVV_macc_fp_single_("v3",  "v16", src, vl); _RVV_macc_fp_single_("v4",  "v16", src, vl);
    _RVV_macc_fp_single_("v5",  "v16", src, vl); _RVV_macc_fp_single_("v6",  "v16", src, vl);
    _RVV_macc_fp_single_("v7",  "v16", src, vl); _RVV_macc_fp_single_("v8",  "v16", src, vl);
    _RVV_macc_fp_single_("v9",  "v16", src, vl); _RVV_macc_fp_single_("v10", "v16", src, vl);
    _RVV_macc_fp_single_("v11", "v16", src, vl); _RVV_macc_fp_single_("v12", "v16", src, vl);
    _RVV_macc_fp_single_("v13", "v16", src, vl); _RVV_macc_fp_single_("v14", "v16", src, vl);
    _RVV_macc_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// macc (FP64)
static long peak_rvv_macc_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_fp_double_("v1",  "v16", src, vl); _RVV_macc_fp_double_("v2",  "v16", src, vl);
    _RVV_macc_fp_double_("v3",  "v16", src, vl); _RVV_macc_fp_double_("v4",  "v16", src, vl);
    _RVV_macc_fp_double_("v5",  "v16", src, vl); _RVV_macc_fp_double_("v6",  "v16", src, vl);
    _RVV_macc_fp_double_("v7",  "v16", src, vl); _RVV_macc_fp_double_("v8",  "v16", src, vl);
    _RVV_macc_fp_double_("v9",  "v16", src, vl); _RVV_macc_fp_double_("v10", "v16", src, vl);
    _RVV_macc_fp_double_("v11", "v16", src, vl); _RVV_macc_fp_double_("v12", "v16", src, vl);
    _RVV_macc_fp_double_("v13", "v16", src, vl); _RVV_macc_fp_double_("v14", "v16", src, vl);
    _RVV_macc_fp_double_("v15", "v16", src, vl);

    _RVV_macc_fp_double_("v1",  "v16", src, vl); _RVV_macc_fp_double_("v2",  "v16", src, vl);
    _RVV_macc_fp_double_("v3",  "v16", src, vl); _RVV_macc_fp_double_("v4",  "v16", src, vl);
    _RVV_macc_fp_double_("v5",  "v16", src, vl); _RVV_macc_fp_double_("v6",  "v16", src, vl);
    _RVV_macc_fp_double_("v7",  "v16", src, vl); _RVV_macc_fp_double_("v8",  "v16", src, vl);
    _RVV_macc_fp_double_("v9",  "v16", src, vl); _RVV_macc_fp_double_("v10", "v16", src, vl);
    _RVV_macc_fp_double_("v11", "v16", src, vl); _RVV_macc_fp_double_("v12", "v16", src, vl);
    _RVV_macc_fp_double_("v13", "v16", src, vl); _RVV_macc_fp_double_("v14", "v16", src, vl);
    _RVV_macc_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// vfmadd_vv (FP32)
static long peak_rvv_vfmadd_vv_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_fmadd_fp_single_("v1",  "v16", src, vl); _RVV_fmadd_fp_single_("v2",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v3",  "v16", src, vl); _RVV_fmadd_fp_single_("v4",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v5",  "v16", src, vl); _RVV_fmadd_fp_single_("v6",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v7",  "v16", src, vl); _RVV_fmadd_fp_single_("v8",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v9",  "v16", src, vl); _RVV_fmadd_fp_single_("v10", "v16", src, vl);
    _RVV_fmadd_fp_single_("v11", "v16", src, vl); _RVV_fmadd_fp_single_("v12", "v16", src, vl);
    _RVV_fmadd_fp_single_("v13", "v16", src, vl); _RVV_fmadd_fp_single_("v14", "v16", src, vl);
    _RVV_fmadd_fp_single_("v15", "v16", src, vl);

    _RVV_fmadd_fp_single_("v1",  "v16", src, vl); _RVV_fmadd_fp_single_("v2",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v3",  "v16", src, vl); _RVV_fmadd_fp_single_("v4",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v5",  "v16", src, vl); _RVV_fmadd_fp_single_("v6",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v7",  "v16", src, vl); _RVV_fmadd_fp_single_("v8",  "v16", src, vl);
    _RVV_fmadd_fp_single_("v9",  "v16", src, vl); _RVV_fmadd_fp_single_("v10", "v16", src, vl);
    _RVV_fmadd_fp_single_("v11", "v16", src, vl); _RVV_fmadd_fp_single_("v12", "v16", src, vl);
    _RVV_fmadd_fp_single_("v13", "v16", src, vl); _RVV_fmadd_fp_single_("v14", "v16", src, vl);
    _RVV_fmadd_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// vfmadd_vv (FP64)
static long peak_rvv_vfmadd_vv_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_fmadd_fp_double_("v1",  "v16", src, vl); _RVV_fmadd_fp_double_("v2",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v3",  "v16", src, vl); _RVV_fmadd_fp_double_("v4",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v5",  "v16", src, vl); _RVV_fmadd_fp_double_("v6",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v7",  "v16", src, vl); _RVV_fmadd_fp_double_("v8",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v9",  "v16", src, vl); _RVV_fmadd_fp_double_("v10", "v16", src, vl);
    _RVV_fmadd_fp_double_("v11", "v16", src, vl); _RVV_fmadd_fp_double_("v12", "v16", src, vl);
    _RVV_fmadd_fp_double_("v13", "v16", src, vl); _RVV_fmadd_fp_double_("v14", "v16", src, vl);
    _RVV_fmadd_fp_double_("v15", "v16", src, vl);

    _RVV_fmadd_fp_double_("v1",  "v16", src, vl); _RVV_fmadd_fp_double_("v2",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v3",  "v16", src, vl); _RVV_fmadd_fp_double_("v4",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v5",  "v16", src, vl); _RVV_fmadd_fp_double_("v6",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v7",  "v16", src, vl); _RVV_fmadd_fp_double_("v8",  "v16", src, vl);
    _RVV_fmadd_fp_double_("v9",  "v16", src, vl); _RVV_fmadd_fp_double_("v10", "v16", src, vl);
    _RVV_fmadd_fp_double_("v11", "v16", src, vl); _RVV_fmadd_fp_double_("v12", "v16", src, vl);
    _RVV_fmadd_fp_double_("v13", "v16", src, vl); _RVV_fmadd_fp_double_("v14", "v16", src, vl);
    _RVV_fmadd_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// macc vf (FP32)
static long peak_rvv_macc_vf_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  float src = 65456.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_vf_fp_single_("v1",  "v16", src, vl); _RVV_macc_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v3",  "v16", src, vl); _RVV_macc_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v5",  "v16", src, vl); _RVV_macc_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v7",  "v16", src, vl); _RVV_macc_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v9",  "v16", src, vl); _RVV_macc_vf_fp_single_("v10", "v16", src, vl);
    _RVV_macc_vf_fp_single_("v11", "v16", src, vl); _RVV_macc_vf_fp_single_("v12", "v16", src, vl);
    _RVV_macc_vf_fp_single_("v13", "v16", src, vl); _RVV_macc_vf_fp_single_("v14", "v16", src, vl);
    _RVV_macc_vf_fp_single_("v15", "v16", src, vl);

    _RVV_macc_vf_fp_single_("v1",  "v16", src, vl); _RVV_macc_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v3",  "v16", src, vl); _RVV_macc_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v5",  "v16", src, vl); _RVV_macc_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v7",  "v16", src, vl); _RVV_macc_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_macc_vf_fp_single_("v9",  "v16", src, vl); _RVV_macc_vf_fp_single_("v10", "v16", src, vl);
    _RVV_macc_vf_fp_single_("v11", "v16", src, vl); _RVV_macc_vf_fp_single_("v12", "v16", src, vl);
    _RVV_macc_vf_fp_single_("v13", "v16", src, vl); _RVV_macc_vf_fp_single_("v14", "v16", src, vl);
    _RVV_macc_vf_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// macc vf (FP64)
static long peak_rvv_macc_vf_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  double src = 65456.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_vf_fp_double_("v1",  "v16", src, vl); _RVV_macc_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v3",  "v16", src, vl); _RVV_macc_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v5",  "v16", src, vl); _RVV_macc_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v7",  "v16", src, vl); _RVV_macc_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v9",  "v16", src, vl); _RVV_macc_vf_fp_double_("v10", "v16", src, vl);
    _RVV_macc_vf_fp_double_("v11", "v16", src, vl); _RVV_macc_vf_fp_double_("v12", "v16", src, vl);
    _RVV_macc_vf_fp_double_("v13", "v16", src, vl); _RVV_macc_vf_fp_double_("v14", "v16", src, vl);
    _RVV_macc_vf_fp_double_("v15", "v16", src, vl);

    _RVV_macc_vf_fp_double_("v1",  "v16", src, vl); _RVV_macc_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v3",  "v16", src, vl); _RVV_macc_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v5",  "v16", src, vl); _RVV_macc_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v7",  "v16", src, vl); _RVV_macc_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_macc_vf_fp_double_("v9",  "v16", src, vl); _RVV_macc_vf_fp_double_("v10", "v16", src, vl);
    _RVV_macc_vf_fp_double_("v11", "v16", src, vl); _RVV_macc_vf_fp_double_("v12", "v16", src, vl);
    _RVV_macc_vf_fp_double_("v13", "v16", src, vl); _RVV_macc_vf_fp_double_("v14", "v16", src, vl);
    _RVV_macc_vf_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// add (FP32)
static long peak_rvv_add_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_fp_single_("v1",  "v16", src, vl); _RVV_add_fp_single_("v2",  "v16", src, vl);
    _RVV_add_fp_single_("v3",  "v16", src, vl); _RVV_add_fp_single_("v4",  "v16", src, vl);
    _RVV_add_fp_single_("v5",  "v16", src, vl); _RVV_add_fp_single_("v6",  "v16", src, vl);
    _RVV_add_fp_single_("v7",  "v16", src, vl); _RVV_add_fp_single_("v8",  "v16", src, vl);
    _RVV_add_fp_single_("v9",  "v16", src, vl); _RVV_add_fp_single_("v10", "v16", src, vl);
    _RVV_add_fp_single_("v11", "v16", src, vl); _RVV_add_fp_single_("v12", "v16", src, vl);
    _RVV_add_fp_single_("v13", "v16", src, vl); _RVV_add_fp_single_("v14", "v16", src, vl);
    _RVV_add_fp_single_("v15", "v16", src, vl);

    _RVV_add_fp_single_("v1",  "v16", src, vl); _RVV_add_fp_single_("v2",  "v16", src, vl);
    _RVV_add_fp_single_("v3",  "v16", src, vl); _RVV_add_fp_single_("v4",  "v16", src, vl);
    _RVV_add_fp_single_("v5",  "v16", src, vl); _RVV_add_fp_single_("v6",  "v16", src, vl);
    _RVV_add_fp_single_("v7",  "v16", src, vl); _RVV_add_fp_single_("v8",  "v16", src, vl);
    _RVV_add_fp_single_("v9",  "v16", src, vl); _RVV_add_fp_single_("v10", "v16", src, vl);
    _RVV_add_fp_single_("v11", "v16", src, vl); _RVV_add_fp_single_("v12", "v16", src, vl);
    _RVV_add_fp_single_("v13", "v16", src, vl); _RVV_add_fp_single_("v14", "v16", src, vl);
    _RVV_add_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// add (FP64)
static long peak_rvv_add_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_fp_double_("v1",  "v16", src, vl); _RVV_add_fp_double_("v2",  "v16",  src, vl);
    _RVV_add_fp_double_("v3",  "v16", src, vl); _RVV_add_fp_double_("v4",  "v16",  src, vl);
    _RVV_add_fp_double_("v5",  "v16", src, vl); _RVV_add_fp_double_("v6",  "v16",  src, vl);
    _RVV_add_fp_double_("v7",  "v16", src, vl); _RVV_add_fp_double_("v8",  "v16",  src, vl);
    _RVV_add_fp_double_("v9",  "v16", src, vl); _RVV_add_fp_double_("v10", "v16", src, vl);
    _RVV_add_fp_double_("v11", "v16", src, vl); _RVV_add_fp_double_("v12", "v16", src, vl);
    _RVV_add_fp_double_("v13", "v16", src, vl); _RVV_add_fp_double_("v14", "v16", src, vl);
    _RVV_add_fp_double_("v15", "v16", src, vl);

    _RVV_add_fp_double_("v1",  "v16", src, vl); _RVV_add_fp_double_("v2",  "v16",  src, vl);
    _RVV_add_fp_double_("v3",  "v16", src, vl); _RVV_add_fp_double_("v4",  "v16",  src, vl);
    _RVV_add_fp_double_("v5",  "v16", src, vl); _RVV_add_fp_double_("v6",  "v16",  src, vl);
    _RVV_add_fp_double_("v7",  "v16", src, vl); _RVV_add_fp_double_("v8",  "v16",  src, vl);
    _RVV_add_fp_double_("v9",  "v16", src, vl); _RVV_add_fp_double_("v10", "v16", src, vl);
    _RVV_add_fp_double_("v11", "v16", src, vl); _RVV_add_fp_double_("v12", "v16", src, vl);
    _RVV_add_fp_double_("v13", "v16", src, vl); _RVV_add_fp_double_("v14", "v16", src, vl);
    _RVV_add_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// vfadd_vf (FP32)
static long peak_rvv_vfadd_vf_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
float src = 65456.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_vf_fp_single_("v1",  "v16", src, vl); _RVV_add_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v3",  "v16", src, vl); _RVV_add_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v5",  "v16", src, vl); _RVV_add_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v7",  "v16", src, vl); _RVV_add_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v9",  "v16", src, vl); _RVV_add_vf_fp_single_("v10", "v16", src, vl);
    _RVV_add_vf_fp_single_("v11", "v16", src, vl); _RVV_add_vf_fp_single_("v12", "v16", src, vl);
    _RVV_add_vf_fp_single_("v13", "v16", src, vl); _RVV_add_vf_fp_single_("v14", "v16", src, vl);
    _RVV_add_vf_fp_single_("v15", "v16", src, vl);

    _RVV_add_vf_fp_single_("v1",  "v16", src, vl); _RVV_add_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v3",  "v16", src, vl); _RVV_add_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v5",  "v16", src, vl); _RVV_add_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v7",  "v16", src, vl); _RVV_add_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_add_vf_fp_single_("v9",  "v16", src, vl); _RVV_add_vf_fp_single_("v10", "v16", src, vl);
    _RVV_add_vf_fp_single_("v11", "v16", src, vl); _RVV_add_vf_fp_single_("v12", "v16", src, vl);
    _RVV_add_vf_fp_single_("v13", "v16", src, vl); _RVV_add_vf_fp_single_("v14", "v16", src, vl);
    _RVV_add_vf_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// vfadd_vf (FP64)
static long peak_rvv_vfadd_vf_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  double src = 65456.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_vf_fp_double_("v1",  "v16", src, vl); _RVV_add_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v3",  "v16", src, vl); _RVV_add_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v5",  "v16", src, vl); _RVV_add_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v7",  "v16", src, vl); _RVV_add_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v9",  "v16", src, vl); _RVV_add_vf_fp_double_("v10", "v16", src, vl);
    _RVV_add_vf_fp_double_("v11", "v16", src, vl); _RVV_add_vf_fp_double_("v12", "v16", src, vl);
    _RVV_add_vf_fp_double_("v13", "v16", src, vl); _RVV_add_vf_fp_double_("v14", "v16", src, vl);
    _RVV_add_vf_fp_double_("v15", "v16", src, vl);

    _RVV_add_vf_fp_double_("v1",  "v16", src, vl); _RVV_add_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v3",  "v16", src, vl); _RVV_add_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v5",  "v16", src, vl); _RVV_add_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v7",  "v16", src, vl); _RVV_add_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_add_vf_fp_double_("v9",  "v16", src, vl); _RVV_add_vf_fp_double_("v10", "v16", src, vl);
    _RVV_add_vf_fp_double_("v11", "v16", src, vl); _RVV_add_vf_fp_double_("v12", "v16", src, vl);
    _RVV_add_vf_fp_double_("v13", "v16", src, vl); _RVV_add_vf_fp_double_("v14", "v16", src, vl);
    _RVV_add_vf_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// sub (FP32)
static long peak_rvv_sub_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_fp_single_("v1",  "v1",  src, vl); _RVV_sub_fp_single_("v2",  "v2",  src, vl);
    _RVV_sub_fp_single_("v3",  "v3",  src, vl); _RVV_sub_fp_single_("v4",  "v4",  src, vl);
    _RVV_sub_fp_single_("v5",  "v5",  src, vl); _RVV_sub_fp_single_("v6",  "v6",  src, vl);
    _RVV_sub_fp_single_("v7",  "v7",  src, vl); _RVV_sub_fp_single_("v8",  "v8",  src, vl);
    _RVV_sub_fp_single_("v9",  "v9",  src, vl); _RVV_sub_fp_single_("v10", "v10", src, vl);
    _RVV_sub_fp_single_("v11", "v11", src, vl); _RVV_sub_fp_single_("v12", "v12", src, vl);
    _RVV_sub_fp_single_("v13", "v13", src, vl); _RVV_sub_fp_single_("v14", "v14", src, vl);
    _RVV_sub_fp_single_("v15", "v15", src, vl);

    _RVV_sub_fp_single_("v1",  "v1",  src, vl); _RVV_sub_fp_single_("v2",  "v2",  src, vl);
    _RVV_sub_fp_single_("v3",  "v3",  src, vl); _RVV_sub_fp_single_("v4",  "v4",  src, vl);
    _RVV_sub_fp_single_("v5",  "v5",  src, vl); _RVV_sub_fp_single_("v6",  "v6",  src, vl);
    _RVV_sub_fp_single_("v7",  "v7",  src, vl); _RVV_sub_fp_single_("v8",  "v8",  src, vl);
    _RVV_sub_fp_single_("v9",  "v9",  src, vl); _RVV_sub_fp_single_("v10", "v10", src, vl);
    _RVV_sub_fp_single_("v11", "v11", src, vl); _RVV_sub_fp_single_("v12", "v12", src, vl);
    _RVV_sub_fp_single_("v13", "v13", src, vl); _RVV_sub_fp_single_("v14", "v14", src, vl);
    _RVV_sub_fp_single_("v15", "v15", src, vl);
  }
  return 30;
}

// sub (FP64)
static long peak_rvv_sub_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_fp_double_("v1",  "v1",  src, vl); _RVV_sub_fp_double_("v2",  "v2",  src, vl);
    _RVV_sub_fp_double_("v3",  "v3",  src, vl); _RVV_sub_fp_double_("v4",  "v4",  src, vl);
    _RVV_sub_fp_double_("v5",  "v5",  src, vl); _RVV_sub_fp_double_("v6",  "v6",  src, vl);
    _RVV_sub_fp_double_("v7",  "v7",  src, vl); _RVV_sub_fp_double_("v8",  "v8",  src, vl);
    _RVV_sub_fp_double_("v9",  "v9",  src, vl); _RVV_sub_fp_double_("v10", "v10", src, vl);
    _RVV_sub_fp_double_("v11", "v11", src, vl); _RVV_sub_fp_double_("v12", "v12", src, vl);
    _RVV_sub_fp_double_("v13", "v13", src, vl); _RVV_sub_fp_double_("v14", "v14", src, vl);
    _RVV_sub_fp_double_("v15", "v15", src, vl);

    _RVV_sub_fp_double_("v1",  "v1",  src, vl); _RVV_sub_fp_double_("v2",  "v2",  src, vl);
    _RVV_sub_fp_double_("v3",  "v3",  src, vl); _RVV_sub_fp_double_("v4",  "v4",  src, vl);
    _RVV_sub_fp_double_("v5",  "v5",  src, vl); _RVV_sub_fp_double_("v6",  "v6",  src, vl);
    _RVV_sub_fp_double_("v7",  "v7",  src, vl); _RVV_sub_fp_double_("v8",  "v8",  src, vl);
    _RVV_sub_fp_double_("v9",  "v9",  src, vl); _RVV_sub_fp_double_("v10", "v10", src, vl);
    _RVV_sub_fp_double_("v11", "v11", src, vl); _RVV_sub_fp_double_("v12", "v12", src, vl);
    _RVV_sub_fp_double_("v13", "v13", src, vl); _RVV_sub_fp_double_("v14", "v14", src, vl);
    _RVV_sub_fp_double_("v15", "v15", src, vl);
  }
  return 30;
}

// mul (FP32)
static long peak_rvv_mul_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_fp_single_("v1",  "v16", vl); _RVV_mul_fp_single_("v2",  "v16", vl);
    _RVV_mul_fp_single_("v3",  "v16", vl); _RVV_mul_fp_single_("v4",  "v16", vl);
    _RVV_mul_fp_single_("v5",  "v16", vl); _RVV_mul_fp_single_("v6",  "v16", vl);
    _RVV_mul_fp_single_("v7",  "v16", vl); _RVV_mul_fp_single_("v8",  "v16", vl);
    _RVV_mul_fp_single_("v9",  "v16", vl); _RVV_mul_fp_single_("v10", "v16", vl);
    _RVV_mul_fp_single_("v11", "v16", vl); _RVV_mul_fp_single_("v12", "v16", vl);
    _RVV_mul_fp_single_("v13", "v16", vl); _RVV_mul_fp_single_("v14", "v16", vl);
    _RVV_mul_fp_single_("v15", "v16", vl);

    _RVV_mul_fp_single_("v1",  "v16", vl); _RVV_mul_fp_single_("v2",  "v16", vl);
    _RVV_mul_fp_single_("v3",  "v16", vl); _RVV_mul_fp_single_("v4",  "v16", vl);
    _RVV_mul_fp_single_("v5",  "v16", vl); _RVV_mul_fp_single_("v6",  "v16", vl);
    _RVV_mul_fp_single_("v7",  "v16", vl); _RVV_mul_fp_single_("v8",  "v16", vl);
    _RVV_mul_fp_single_("v9",  "v16", vl); _RVV_mul_fp_single_("v10", "v16", vl);
    _RVV_mul_fp_single_("v11", "v16", vl); _RVV_mul_fp_single_("v12", "v16", vl);
    _RVV_mul_fp_single_("v13", "v16", vl); _RVV_mul_fp_single_("v14", "v16", vl);
    _RVV_mul_fp_single_("v15", "v16", vl);
  }
  return 30;
}

// mul (FP64)
static long peak_rvv_mul_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_fp_double_("v1",  "v16", vl); _RVV_mul_fp_double_("v2",  "v16", vl);
    _RVV_mul_fp_double_("v3",  "v16", vl); _RVV_mul_fp_double_("v4",  "v16", vl);
    _RVV_mul_fp_double_("v5",  "v16", vl); _RVV_mul_fp_double_("v6",  "v16", vl);
    _RVV_mul_fp_double_("v7",  "v16", vl); _RVV_mul_fp_double_("v8",  "v16", vl);
    _RVV_mul_fp_double_("v9",  "v16", vl); _RVV_mul_fp_double_("v10", "v16", vl);
    _RVV_mul_fp_double_("v11", "v16", vl); _RVV_mul_fp_double_("v12", "v16", vl);
    _RVV_mul_fp_double_("v13", "v16", vl); _RVV_mul_fp_double_("v14", "v16", vl);
    _RVV_mul_fp_double_("v15", "v16", vl);

    _RVV_mul_fp_double_("v1",  "v16", vl); _RVV_mul_fp_double_("v2",  "v16", vl);
    _RVV_mul_fp_double_("v3",  "v16", vl); _RVV_mul_fp_double_("v4",  "v16", vl);
    _RVV_mul_fp_double_("v5",  "v16", vl); _RVV_mul_fp_double_("v6",  "v16", vl);
    _RVV_mul_fp_double_("v7",  "v16", vl); _RVV_mul_fp_double_("v8",  "v16", vl);
    _RVV_mul_fp_double_("v9",  "v16", vl); _RVV_mul_fp_double_("v10", "v16", vl);
    _RVV_mul_fp_double_("v11", "v16", vl); _RVV_mul_fp_double_("v12", "v16", vl);
    _RVV_mul_fp_double_("v13", "v16", vl); _RVV_mul_fp_double_("v14", "v16", vl);
    _RVV_mul_fp_double_("v15", "v16", vl);
  }
  return 30;
}

// vfmul_vf (FP32)
static long peak_rvv_vfmul_vf_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  float src = 65456.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_vf_fp_single_("v1",  "v16", src, vl); _RVV_mul_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v3",  "v16", src, vl); _RVV_mul_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v5",  "v16", src, vl); _RVV_mul_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v7",  "v16", src, vl); _RVV_mul_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v9",  "v16", src, vl); _RVV_mul_vf_fp_single_("v10", "v16", src, vl);
    _RVV_mul_vf_fp_single_("v11", "v16", src, vl); _RVV_mul_vf_fp_single_("v12", "v16", src, vl);
    _RVV_mul_vf_fp_single_("v13", "v16", src, vl); _RVV_mul_vf_fp_single_("v14", "v16", src, vl);
    _RVV_mul_vf_fp_single_("v15", "v16", src, vl);

    _RVV_mul_vf_fp_single_("v1",  "v16", src, vl); _RVV_mul_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v3",  "v16", src, vl); _RVV_mul_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v5",  "v16", src, vl); _RVV_mul_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v7",  "v16", src, vl); _RVV_mul_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_mul_vf_fp_single_("v9",  "v16", src, vl); _RVV_mul_vf_fp_single_("v10", "v16", src, vl);
    _RVV_mul_vf_fp_single_("v11", "v16", src, vl); _RVV_mul_vf_fp_single_("v12", "v16", src, vl);
    _RVV_mul_vf_fp_single_("v13", "v16", src, vl); _RVV_mul_vf_fp_single_("v14", "v16", src, vl);
    _RVV_mul_vf_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// vfmul_vf (FP64)
static long peak_rvv_vfmul_vf_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  double src = 65456.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_vf_fp_double_("v1",  "v16", src, vl); _RVV_mul_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v3",  "v16", src, vl); _RVV_mul_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v5",  "v16", src, vl); _RVV_mul_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v7",  "v16", src, vl); _RVV_mul_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v9",  "v16", src, vl); _RVV_mul_vf_fp_double_("v10", "v16", src, vl);
    _RVV_mul_vf_fp_double_("v11", "v16", src, vl); _RVV_mul_vf_fp_double_("v12", "v16", src, vl);
    _RVV_mul_vf_fp_double_("v13", "v16", src, vl); _RVV_mul_vf_fp_double_("v14", "v16", src, vl);
    _RVV_mul_vf_fp_double_("v15", "v16", src, vl);

    _RVV_mul_vf_fp_double_("v1",  "v16", src, vl); _RVV_mul_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v3",  "v16", src, vl); _RVV_mul_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v5",  "v16", src, vl); _RVV_mul_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v7",  "v16", src, vl); _RVV_mul_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_mul_vf_fp_double_("v9",  "v16", src, vl); _RVV_mul_vf_fp_double_("v10", "v16", src, vl);
    _RVV_mul_vf_fp_double_("v11", "v16", src, vl); _RVV_mul_vf_fp_double_("v12", "v16", src, vl);
    _RVV_mul_vf_fp_double_("v13", "v16", src, vl); _RVV_mul_vf_fp_double_("v14", "v16", src, vl);
    _RVV_mul_vf_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// redosum (FP32)
static long peak_rvv_redosum_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_fp_single_("v1",  "v16", vl); _RVV_redosum_fp_single_("v2",  "v16", vl);
    _RVV_redosum_fp_single_("v3",  "v16", vl); _RVV_redosum_fp_single_("v4",  "v16", vl);
    _RVV_redosum_fp_single_("v5",  "v16", vl); _RVV_redosum_fp_single_("v6",  "v16", vl);
    _RVV_redosum_fp_single_("v7",  "v16", vl); _RVV_redosum_fp_single_("v8",  "v16", vl);
    _RVV_redosum_fp_single_("v9",  "v16", vl); _RVV_redosum_fp_single_("v10", "v16", vl);
    _RVV_redosum_fp_single_("v11", "v16", vl); _RVV_redosum_fp_single_("v12", "v16", vl);
    _RVV_redosum_fp_single_("v13", "v16", vl); _RVV_redosum_fp_single_("v14", "v16", vl);
    _RVV_redosum_fp_single_("v15", "v16", vl);

    _RVV_redosum_fp_single_("v1",  "v16", vl); _RVV_redosum_fp_single_("v2",  "v16", vl);
    _RVV_redosum_fp_single_("v3",  "v16", vl); _RVV_redosum_fp_single_("v4",  "v16", vl);
    _RVV_redosum_fp_single_("v5",  "v16", vl); _RVV_redosum_fp_single_("v6",  "v16", vl);
    _RVV_redosum_fp_single_("v7",  "v16", vl); _RVV_redosum_fp_single_("v8",  "v16", vl);
    _RVV_redosum_fp_single_("v9",  "v16", vl); _RVV_redosum_fp_single_("v10", "v16", vl);
    _RVV_redosum_fp_single_("v11", "v16", vl); _RVV_redosum_fp_single_("v12", "v16", vl);
    _RVV_redosum_fp_single_("v13", "v16", vl); _RVV_redosum_fp_single_("v14", "v16", vl);
    _RVV_redosum_fp_single_("v15", "v16", vl);
  }
  return 30;
}

// redosum (FP64)
static long peak_rvv_redosum_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_fp_double_("v1",  "v16", vl); _RVV_redosum_fp_double_("v2",  "v16", vl);
    _RVV_redosum_fp_double_("v3",  "v16", vl); _RVV_redosum_fp_double_("v4",  "v16", vl);
    _RVV_redosum_fp_double_("v5",  "v16", vl); _RVV_redosum_fp_double_("v6",  "v16", vl);
    _RVV_redosum_fp_double_("v7",  "v16", vl); _RVV_redosum_fp_double_("v8",  "v16", vl);
    _RVV_redosum_fp_double_("v9",  "v16", vl); _RVV_redosum_fp_double_("v10", "v16", vl);
    _RVV_redosum_fp_double_("v11", "v16", vl); _RVV_redosum_fp_double_("v12", "v16", vl);
    _RVV_redosum_fp_double_("v13", "v16", vl); _RVV_redosum_fp_double_("v14", "v16", vl);
    _RVV_redosum_fp_double_("v15", "v16", vl);

    _RVV_redosum_fp_double_("v1",  "v16", vl); _RVV_redosum_fp_double_("v2",  "v16", vl);
    _RVV_redosum_fp_double_("v3",  "v16", vl); _RVV_redosum_fp_double_("v4",  "v16", vl);
    _RVV_redosum_fp_double_("v5",  "v16", vl); _RVV_redosum_fp_double_("v6",  "v16", vl);
    _RVV_redosum_fp_double_("v7",  "v16", vl); _RVV_redosum_fp_double_("v8",  "v16", vl);
    _RVV_redosum_fp_double_("v9",  "v16", vl); _RVV_redosum_fp_double_("v10", "v16", vl);
    _RVV_redosum_fp_double_("v11", "v16", vl); _RVV_redosum_fp_double_("v12", "v16", vl);
    _RVV_redosum_fp_double_("v13", "v16", vl); _RVV_redosum_fp_double_("v14", "v16", vl);
    _RVV_redosum_fp_double_("v15", "v16", vl);
  }
  return 30;
}

// div (FP32)
static long peak_rvv_div_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_fp_single_("v1",  "v16", src, vl); _RVV_div_fp_single_("v2",  "v16", src, vl);
    _RVV_div_fp_single_("v3",  "v16", src, vl); _RVV_div_fp_single_("v4",  "v16", src, vl);
    _RVV_div_fp_single_("v5",  "v16", src, vl); _RVV_div_fp_single_("v6",  "v16", src, vl);
    _RVV_div_fp_single_("v7",  "v16", src, vl); _RVV_div_fp_single_("v8",  "v16", src, vl);
    _RVV_div_fp_single_("v9",  "v16", src, vl); _RVV_div_fp_single_("v10", "v16", src, vl);
    _RVV_div_fp_single_("v11", "v16", src, vl); _RVV_div_fp_single_("v12", "v16", src, vl);
    _RVV_div_fp_single_("v13", "v16", src, vl); _RVV_div_fp_single_("v14", "v16", src, vl);
    _RVV_div_fp_single_("v15", "v16", src, vl);

    _RVV_div_fp_single_("v1",  "v16", src, vl); _RVV_div_fp_single_("v2",  "v16", src, vl);
    _RVV_div_fp_single_("v3",  "v16", src, vl); _RVV_div_fp_single_("v4",  "v16", src, vl);
    _RVV_div_fp_single_("v5",  "v16", src, vl); _RVV_div_fp_single_("v6",  "v16", src, vl);
    _RVV_div_fp_single_("v7",  "v16", src, vl); _RVV_div_fp_single_("v8",  "v16", src, vl);
    _RVV_div_fp_single_("v9",  "v16", src, vl); _RVV_div_fp_single_("v10", "v16", src, vl);
    _RVV_div_fp_single_("v11", "v16", src, vl); _RVV_div_fp_single_("v12", "v16", src, vl);
    _RVV_div_fp_single_("v13", "v16", src, vl); _RVV_div_fp_single_("v14", "v16", src, vl);
    _RVV_div_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// div (FP64)
static long peak_rvv_div_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_fp_double_("v1",  "v16", src, vl); _RVV_div_fp_double_("v2",  "v16", src, vl);
    _RVV_div_fp_double_("v3",  "v16", src, vl); _RVV_div_fp_double_("v4",  "v16", src, vl);
    _RVV_div_fp_double_("v5",  "v16", src, vl); _RVV_div_fp_double_("v6",  "v16", src, vl);
    _RVV_div_fp_double_("v7",  "v16", src, vl); _RVV_div_fp_double_("v8",  "v16", src, vl);
    _RVV_div_fp_double_("v9",  "v16", src, vl); _RVV_div_fp_double_("v10", "v16", src, vl);
    _RVV_div_fp_double_("v11", "v16", src, vl); _RVV_div_fp_double_("v12", "v16", src, vl);
    _RVV_div_fp_double_("v13", "v16", src, vl); _RVV_div_fp_double_("v14", "v16", src, vl);
    _RVV_div_fp_double_("v15", "v16", src, vl);

    _RVV_div_fp_double_("v1",  "v16", src, vl); _RVV_div_fp_double_("v2",  "v16", src, vl);
    _RVV_div_fp_double_("v3",  "v16", src, vl); _RVV_div_fp_double_("v4",  "v16", src, vl);
    _RVV_div_fp_double_("v5",  "v16", src, vl); _RVV_div_fp_double_("v6",  "v16", src, vl);
    _RVV_div_fp_double_("v7",  "v16", src, vl); _RVV_div_fp_double_("v8",  "v16", src, vl);
    _RVV_div_fp_double_("v9",  "v16", src, vl); _RVV_div_fp_double_("v10", "v16", src, vl);
    _RVV_div_fp_double_("v11", "v16", src, vl); _RVV_div_fp_double_("v12", "v16", src, vl);
    _RVV_div_fp_double_("v13", "v16", src, vl); _RVV_div_fp_double_("v14", "v16", src, vl);
    _RVV_div_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// max (FP32)
static long peak_rvv_max_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_fp_single_("v1",  "v16", vl); _RVV_max_fp_single_("v2",  "v16", vl);
    _RVV_max_fp_single_("v3",  "v16", vl); _RVV_max_fp_single_("v4",  "v16", vl);
    _RVV_max_fp_single_("v5",  "v16", vl); _RVV_max_fp_single_("v6",  "v16", vl);
    _RVV_max_fp_single_("v7",  "v16", vl); _RVV_max_fp_single_("v8",  "v16", vl);
    _RVV_max_fp_single_("v9",  "v16", vl); _RVV_max_fp_single_("v10", "v16", vl);
    _RVV_max_fp_single_("v11", "v16", vl); _RVV_max_fp_single_("v12", "v16", vl);
    _RVV_max_fp_single_("v13", "v16", vl); _RVV_max_fp_single_("v14", "v16", vl);
    _RVV_max_fp_single_("v15", "v16", vl);

    _RVV_max_fp_single_("v1",  "v16", vl); _RVV_max_fp_single_("v2",  "v16", vl);
    _RVV_max_fp_single_("v3",  "v16", vl); _RVV_max_fp_single_("v4",  "v16", vl);
    _RVV_max_fp_single_("v5",  "v16", vl); _RVV_max_fp_single_("v6",  "v16", vl);
    _RVV_max_fp_single_("v7",  "v16", vl); _RVV_max_fp_single_("v8",  "v16", vl);
    _RVV_max_fp_single_("v9",  "v16", vl); _RVV_max_fp_single_("v10", "v16", vl);
    _RVV_max_fp_single_("v11", "v16", vl); _RVV_max_fp_single_("v12", "v16", vl);
    _RVV_max_fp_single_("v13", "v16", vl); _RVV_max_fp_single_("v14", "v16", vl);
    _RVV_max_fp_single_("v15", "v16", vl);
  }
  return 30;
}

// max (FP64)
static long peak_rvv_max_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_fp_double_("v1",  "v16", vl); _RVV_max_fp_double_("v2",  "v16", vl);
    _RVV_max_fp_double_("v3",  "v16", vl); _RVV_max_fp_double_("v4",  "v16", vl);
    _RVV_max_fp_double_("v5",  "v16", vl); _RVV_max_fp_double_("v6",  "v16", vl);
    _RVV_max_fp_double_("v7",  "v16", vl); _RVV_max_fp_double_("v8",  "v16", vl);
    _RVV_max_fp_double_("v9",  "v16", vl); _RVV_max_fp_double_("v10", "v16", vl);
    _RVV_max_fp_double_("v11", "v16", vl); _RVV_max_fp_double_("v12", "v16", vl);
    _RVV_max_fp_double_("v13", "v16", vl); _RVV_max_fp_double_("v14", "v16", vl);
    _RVV_max_fp_double_("v15", "v16", vl);

    _RVV_max_fp_double_("v1",  "v16", vl); _RVV_max_fp_double_("v2",  "v16", vl);
    _RVV_max_fp_double_("v3",  "v16", vl); _RVV_max_fp_double_("v4",  "v16", vl);
    _RVV_max_fp_double_("v5",  "v16", vl); _RVV_max_fp_double_("v6",  "v16", vl);
    _RVV_max_fp_double_("v7",  "v16", vl); _RVV_max_fp_double_("v8",  "v16", vl);
    _RVV_max_fp_double_("v9",  "v16", vl); _RVV_max_fp_double_("v10", "v16", vl);
    _RVV_max_fp_double_("v11", "v16", vl); _RVV_max_fp_double_("v12", "v16", vl);
    _RVV_max_fp_double_("v13", "v16", vl); _RVV_max_fp_double_("v14", "v16", vl);
    _RVV_max_fp_double_("v15", "v16", vl);
  }
  return 30;
}

// flw (FP32)
static long peak_rvv_flw_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  static const float data[64] = {
      0.0f,  1.0f,  2.0f,  3.0f,  4.0f,  5.0f,  6.0f,  7.0f,
      8.0f,  9.0f,  10.0f, 11.0f, 12.0f, 13.0f, 14.0f, 15.0f,
      16.0f, 17.0f, 18.0f, 19.0f, 20.0f, 21.0f, 22.0f, 23.0f,
      24.0f, 25.0f, 26.0f, 27.0f, 28.0f, 29.0f, 30.0f, 31.0f,
      32.0f, 33.0f, 34.0f, 35.0f, 36.0f, 37.0f, 38.0f, 39.0f,
      40.0f, 41.0f, 42.0f, 43.0f, 44.0f, 45.0f, 46.0f, 47.0f,
      48.0f, 49.0f, 50.0f, 51.0f, 52.0f, 53.0f, 54.0f, 55.0f,
      56.0f, 57.0f, 58.0f, 59.0f, 60.0f, 61.0f, 62.0f, 63.0f};

  for (long iter = 0; iter < iterations; ++iter) {
    _RVV_vle_e32_("v1",  &data[0],  vl);
    _RVV_vle_e32_("v2",  &data[1],  vl);
    _RVV_vle_e32_("v3",  &data[2],  vl);
    _RVV_vle_e32_("v4",  &data[3],  vl);
    _RVV_vle_e32_("v5",  &data[4],  vl);
    _RVV_vle_e32_("v6",  &data[5],  vl);
    _RVV_vle_e32_("v7",  &data[6],  vl);
    _RVV_vle_e32_("v8",  &data[7],  vl);
    _RVV_vle_e32_("v9",  &data[8],  vl);
    _RVV_vle_e32_("v10", &data[9],  vl);
    _RVV_vle_e32_("v11", &data[10], vl);
    _RVV_vle_e32_("v12", &data[11], vl);
    _RVV_vle_e32_("v13", &data[12], vl);
    _RVV_vle_e32_("v14", &data[13], vl);
    _RVV_vle_e32_("v15", &data[14], vl);

    _RVV_vle_e32_("v1",  &data[0],  vl);
    _RVV_vle_e32_("v2",  &data[1],  vl);
    _RVV_vle_e32_("v3",  &data[2],  vl);
    _RVV_vle_e32_("v4",  &data[3],  vl);
    _RVV_vle_e32_("v5",  &data[4],  vl);
    _RVV_vle_e32_("v6",  &data[5],  vl);
    _RVV_vle_e32_("v7",  &data[6],  vl);
    _RVV_vle_e32_("v8",  &data[7],  vl);
    _RVV_vle_e32_("v9",  &data[8],  vl);
    _RVV_vle_e32_("v10", &data[9],  vl);
    _RVV_vle_e32_("v11", &data[10], vl);
    _RVV_vle_e32_("v12", &data[11], vl);
    _RVV_vle_e32_("v13", &data[12], vl);
    _RVV_vle_e32_("v14", &data[13], vl);
    _RVV_vle_e32_("v15", &data[14], vl);
  }
  return 30;
}

// flw (FP64)
static long peak_rvv_flw_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  static const double data[64] = {
      0.0,  1.0,  2.0,  3.0,  4.0,  5.0,  6.0,  7.0,
      8.0,  9.0,  10.0, 11.0, 12.0, 13.0, 14.0, 15.0,
      16.0, 17.0, 18.0, 19.0, 20.0, 21.0, 22.0, 23.0,
      24.0, 25.0, 26.0, 27.0, 28.0, 29.0, 30.0, 31.0,
      32.0, 33.0, 34.0, 35.0, 36.0, 37.0, 38.0, 39.0,
      40.0, 41.0, 42.0, 43.0, 44.0, 45.0, 46.0, 47.0,
      48.0, 49.0, 50.0, 51.0, 52.0, 53.0, 54.0, 55.0,
      56.0, 57.0, 58.0, 59.0, 60.0, 61.0, 62.0, 63.0};

  for (long iter = 0; iter < iterations; ++iter) {
    _RVV_vle_e64_("v1",  &data[0],  vl);
    _RVV_vle_e64_("v2",  &data[1],  vl);
    _RVV_vle_e64_("v3",  &data[2],  vl);
    _RVV_vle_e64_("v4",  &data[3],  vl);
    _RVV_vle_e64_("v5",  &data[4],  vl);
    _RVV_vle_e64_("v6",  &data[5],  vl);
    _RVV_vle_e64_("v7",  &data[6],  vl);
    _RVV_vle_e64_("v8",  &data[7],  vl);
    _RVV_vle_e64_("v9",  &data[8],  vl);
    _RVV_vle_e64_("v10", &data[9],  vl);
    _RVV_vle_e64_("v11", &data[10], vl);
    _RVV_vle_e64_("v12", &data[11], vl);
    _RVV_vle_e64_("v13", &data[12], vl);
    _RVV_vle_e64_("v14", &data[13], vl);
    _RVV_vle_e64_("v15", &data[14], vl);

    _RVV_vle_e64_("v1",  &data[0],  vl);
    _RVV_vle_e64_("v2",  &data[1],  vl);
    _RVV_vle_e64_("v3",  &data[2],  vl);
    _RVV_vle_e64_("v4",  &data[3],  vl);
    _RVV_vle_e64_("v5",  &data[4],  vl);
    _RVV_vle_e64_("v6",  &data[5],  vl);
    _RVV_vle_e64_("v7",  &data[6],  vl);
    _RVV_vle_e64_("v8",  &data[7],  vl);
    _RVV_vle_e64_("v9",  &data[8],  vl);
    _RVV_vle_e64_("v10", &data[9],  vl);
    _RVV_vle_e64_("v11", &data[10], vl);
    _RVV_vle_e64_("v12", &data[11], vl);
    _RVV_vle_e64_("v13", &data[12], vl);
    _RVV_vle_e64_("v14", &data[13], vl);
    _RVV_vle_e64_("v15", &data[14], vl);
  }
  return 30;
}

// vfcvt_f_x_v (FP32)
static long peak_rvv_vfcvt_single(long iterations) {
  size_t vl;
  // Use mf2 so widening dest EMUL=m1 (any register valid; e32/m1 would need even-reg EMUL=m2)
  __asm__ volatile("vsetvli %0, zero, e32, mf2, ta, ma" : "=r"(vl));
  vfloat32mf2_t src1  = __riscv_vfmv_v_f_f32mf2(101.0f, vl);
  vfloat32mf2_t src2  = __riscv_vfmv_v_f_f32mf2(102.0f, vl);
  vfloat32mf2_t src3  = __riscv_vfmv_v_f_f32mf2(103.0f, vl);
  vfloat32mf2_t src4  = __riscv_vfmv_v_f_f32mf2(104.0f, vl);
  vfloat32mf2_t src5  = __riscv_vfmv_v_f_f32mf2(105.0f, vl);
  vfloat32mf2_t src6  = __riscv_vfmv_v_f_f32mf2(106.0f, vl);
  vfloat32mf2_t src7  = __riscv_vfmv_v_f_f32mf2(107.0f, vl);
  vfloat32mf2_t src8  = __riscv_vfmv_v_f_f32mf2(108.0f, vl);
  vfloat32mf2_t src9  = __riscv_vfmv_v_f_f32mf2(109.0f, vl);
  vfloat32mf2_t src10 = __riscv_vfmv_v_f_f32mf2(110.0f, vl);
  vfloat32mf2_t src11 = __riscv_vfmv_v_f_f32mf2(111.0f, vl);
  vfloat32mf2_t src12 = __riscv_vfmv_v_f_f32mf2(112.0f, vl);
  vfloat32mf2_t src13 = __riscv_vfmv_v_f_f32mf2(113.0f, vl);
  vfloat32mf2_t src14 = __riscv_vfmv_v_f_f32mf2(114.0f, vl);
  vfloat32mf2_t src15 = __riscv_vfmv_v_f_f32mf2(115.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_fp_single_("v10", src10, vl);
    _RVV_vfcvt_fp_single_("v11", src11, vl);  _RVV_vfcvt_fp_single_("v12", src12, vl);
    _RVV_vfcvt_fp_single_("v13", src13, vl);  _RVV_vfcvt_fp_single_("v14", src14, vl);
    _RVV_vfcvt_fp_single_("v15", src15, vl);

    _RVV_vfcvt_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_fp_single_("v10", src10, vl);
    _RVV_vfcvt_fp_single_("v11", src11, vl);  _RVV_vfcvt_fp_single_("v12", src12, vl);
    _RVV_vfcvt_fp_single_("v13", src13, vl);  _RVV_vfcvt_fp_single_("v14", src14, vl);
    _RVV_vfcvt_fp_single_("v15", src15, vl);
  }
  return 30;
}

// vfcvt_f_x_v (FP64)
static long peak_rvv_vfcvt_double(long iterations) {
  size_t vl;
  // vfwcvt.f.f.v FP64->FP128 is illegal (no FP128 in RVV); use e32/mf2 (FP32->FP64)
  // with mf2, widening dest EMUL=m1 so any destination register (v1-v15) is valid
  __asm__ volatile("vsetvli %0, zero, e32, mf2, ta, ma" : "=r"(vl));
  vfloat32mf2_t src1  = __riscv_vfmv_v_f_f32mf2(1001.0f, vl);
  vfloat32mf2_t src2  = __riscv_vfmv_v_f_f32mf2(1002.0f, vl);
  vfloat32mf2_t src3  = __riscv_vfmv_v_f_f32mf2(1003.0f, vl);
  vfloat32mf2_t src4  = __riscv_vfmv_v_f_f32mf2(1004.0f, vl);
  vfloat32mf2_t src5  = __riscv_vfmv_v_f_f32mf2(1005.0f, vl);
  vfloat32mf2_t src6  = __riscv_vfmv_v_f_f32mf2(1006.0f, vl);
  vfloat32mf2_t src7  = __riscv_vfmv_v_f_f32mf2(1007.0f, vl);
  vfloat32mf2_t src8  = __riscv_vfmv_v_f_f32mf2(1008.0f, vl);
  vfloat32mf2_t src9  = __riscv_vfmv_v_f_f32mf2(1009.0f, vl);
  vfloat32mf2_t src10 = __riscv_vfmv_v_f_f32mf2(1010.0f, vl);
  vfloat32mf2_t src11 = __riscv_vfmv_v_f_f32mf2(1011.0f, vl);
  vfloat32mf2_t src12 = __riscv_vfmv_v_f_f32mf2(1012.0f, vl);
  vfloat32mf2_t src13 = __riscv_vfmv_v_f_f32mf2(1013.0f, vl);
  vfloat32mf2_t src14 = __riscv_vfmv_v_f_f32mf2(1014.0f, vl);
  vfloat32mf2_t src15 = __riscv_vfmv_v_f_f32mf2(1015.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_fp_single_("v10", src10, vl);
    _RVV_vfcvt_fp_single_("v11", src11, vl);  _RVV_vfcvt_fp_single_("v12", src12, vl);
    _RVV_vfcvt_fp_single_("v13", src13, vl);  _RVV_vfcvt_fp_single_("v14", src14, vl);
    _RVV_vfcvt_fp_single_("v15", src15, vl);

    _RVV_vfcvt_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_fp_single_("v10", src10, vl);
    _RVV_vfcvt_fp_single_("v11", src11, vl);  _RVV_vfcvt_fp_single_("v12", src12, vl);
    _RVV_vfcvt_fp_single_("v13", src13, vl);  _RVV_vfcvt_fp_single_("v14", src14, vl);
    _RVV_vfcvt_fp_single_("v15", src15, vl);
  }
  return 30;
}

// vfcvt_x_f_v (FP32)
static long peak_rvv_vfcvt_xfv_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src1  = __riscv_vfmv_v_f_f32m1(101.0f, vl);
  vfloat32m1_t src2  = __riscv_vfmv_v_f_f32m1(102.0f, vl);
  vfloat32m1_t src3  = __riscv_vfmv_v_f_f32m1(103.0f, vl);
  vfloat32m1_t src4  = __riscv_vfmv_v_f_f32m1(104.0f, vl);
  vfloat32m1_t src5  = __riscv_vfmv_v_f_f32m1(105.0f, vl);
  vfloat32m1_t src6  = __riscv_vfmv_v_f_f32m1(106.0f, vl);
  vfloat32m1_t src7  = __riscv_vfmv_v_f_f32m1(107.0f, vl);
  vfloat32m1_t src8  = __riscv_vfmv_v_f_f32m1(108.0f, vl);
  vfloat32m1_t src9  = __riscv_vfmv_v_f_f32m1(109.0f, vl);
  vfloat32m1_t src10 = __riscv_vfmv_v_f_f32m1(110.0f, vl);
  vfloat32m1_t src11 = __riscv_vfmv_v_f_f32m1(111.0f, vl);
  vfloat32m1_t src12 = __riscv_vfmv_v_f_f32m1(112.0f, vl);
  vfloat32m1_t src13 = __riscv_vfmv_v_f_f32m1(113.0f, vl);
  vfloat32m1_t src14 = __riscv_vfmv_v_f_f32m1(114.0f, vl);
  vfloat32m1_t src15 = __riscv_vfmv_v_f_f32m1(115.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_xfv_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_xfv_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_xfv_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_xfv_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_xfv_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_xfv_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_xfv_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_xfv_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_xfv_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_xfv_fp_single_("v10", src10, vl);
    _RVV_vfcvt_xfv_fp_single_("v11", src11, vl);  _RVV_vfcvt_xfv_fp_single_("v12", src12, vl);
    _RVV_vfcvt_xfv_fp_single_("v13", src13, vl);  _RVV_vfcvt_xfv_fp_single_("v14", src14, vl);
    _RVV_vfcvt_xfv_fp_single_("v15", src15, vl);

    _RVV_vfcvt_xfv_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_xfv_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_xfv_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_xfv_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_xfv_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_xfv_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_xfv_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_xfv_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_xfv_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_xfv_fp_single_("v10", src10, vl);
    _RVV_vfcvt_xfv_fp_single_("v11", src11, vl);  _RVV_vfcvt_xfv_fp_single_("v12", src12, vl);
    _RVV_vfcvt_xfv_fp_single_("v13", src13, vl);  _RVV_vfcvt_xfv_fp_single_("v14", src14, vl);
    _RVV_vfcvt_xfv_fp_single_("v15", src15, vl);
  }
  return 30;
}

// vfcvt_x_f_v (FP64)
static long peak_rvv_vfcvt_xfv_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src1  = __riscv_vfmv_v_f_f64m1(1001.0f, vl);
  vfloat64m1_t src2  = __riscv_vfmv_v_f_f64m1(1002.0f, vl);
  vfloat64m1_t src3  = __riscv_vfmv_v_f_f64m1(1003.0f, vl);
  vfloat64m1_t src4  = __riscv_vfmv_v_f_f64m1(1004.0f, vl);
  vfloat64m1_t src5  = __riscv_vfmv_v_f_f64m1(1005.0f, vl);
  vfloat64m1_t src6  = __riscv_vfmv_v_f_f64m1(1006.0f, vl);
  vfloat64m1_t src7  = __riscv_vfmv_v_f_f64m1(1007.0f, vl);
  vfloat64m1_t src8  = __riscv_vfmv_v_f_f64m1(1008.0f, vl);
  vfloat64m1_t src9  = __riscv_vfmv_v_f_f64m1(1009.0f, vl);
  vfloat64m1_t src10 = __riscv_vfmv_v_f_f64m1(1010.0f, vl);
  vfloat64m1_t src11 = __riscv_vfmv_v_f_f64m1(1011.0f, vl);
  vfloat64m1_t src12 = __riscv_vfmv_v_f_f64m1(1012.0f, vl);
  vfloat64m1_t src13 = __riscv_vfmv_v_f_f64m1(1013.0f, vl);
  vfloat64m1_t src14 = __riscv_vfmv_v_f_f64m1(1014.0f, vl);
  vfloat64m1_t src15 = __riscv_vfmv_v_f_f64m1(1015.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfcvt_xfv_fp_double_("v1",  src1,  vl);  _RVV_vfcvt_xfv_fp_double_("v2",  src2,  vl);
    _RVV_vfcvt_xfv_fp_double_("v3",  src3,  vl);  _RVV_vfcvt_xfv_fp_double_("v4",  src4,  vl);
    _RVV_vfcvt_xfv_fp_double_("v5",  src5,  vl);  _RVV_vfcvt_xfv_fp_double_("v6",  src6,  vl);
    _RVV_vfcvt_xfv_fp_double_("v7",  src7,  vl);  _RVV_vfcvt_xfv_fp_double_("v8",  src8,  vl);
    _RVV_vfcvt_xfv_fp_double_("v9",  src9,  vl);  _RVV_vfcvt_xfv_fp_double_("v10", src10, vl);
    _RVV_vfcvt_xfv_fp_double_("v11", src11, vl);  _RVV_vfcvt_xfv_fp_double_("v12", src12, vl);
    _RVV_vfcvt_xfv_fp_double_("v13", src13, vl);  _RVV_vfcvt_xfv_fp_double_("v14", src14, vl);
    _RVV_vfcvt_xfv_fp_double_("v15", src15, vl);

    _RVV_vfcvt_xfv_fp_double_("v1",  src1,  vl);  _RVV_vfcvt_xfv_fp_double_("v2",  src2,  vl);
    _RVV_vfcvt_xfv_fp_double_("v3",  src3,  vl);  _RVV_vfcvt_xfv_fp_double_("v4",  src4,  vl);
    _RVV_vfcvt_xfv_fp_double_("v5",  src5,  vl);  _RVV_vfcvt_xfv_fp_double_("v6",  src6,  vl);
    _RVV_vfcvt_xfv_fp_double_("v7",  src7,  vl);  _RVV_vfcvt_xfv_fp_double_("v8",  src8,  vl);
    _RVV_vfcvt_xfv_fp_double_("v9",  src9,  vl);  _RVV_vfcvt_xfv_fp_double_("v10", src10, vl);
    _RVV_vfcvt_xfv_fp_double_("v11", src11, vl);  _RVV_vfcvt_xfv_fp_double_("v12", src12, vl);
    _RVV_vfcvt_xfv_fp_double_("v13", src13, vl);  _RVV_vfcvt_xfv_fp_double_("v14", src14, vl);
    _RVV_vfcvt_xfv_fp_double_("v15", src15, vl);
  }
  return 30;
}

// vfcvt_f_x_v (FP32)
static long peak_rvv_vfcvt_fxv_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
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
    _RVV_vfcvt_fxv_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_fxv_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_fxv_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_fxv_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_fxv_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_fxv_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_fxv_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_fxv_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_fxv_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_fxv_fp_single_("v10", src10, vl);
    _RVV_vfcvt_fxv_fp_single_("v11", src11, vl);  _RVV_vfcvt_fxv_fp_single_("v12", src12, vl);
    _RVV_vfcvt_fxv_fp_single_("v13", src13, vl);  _RVV_vfcvt_fxv_fp_single_("v14", src14, vl);
    _RVV_vfcvt_fxv_fp_single_("v15", src15, vl);

    _RVV_vfcvt_fxv_fp_single_("v1",  src1,  vl);  _RVV_vfcvt_fxv_fp_single_("v2",  src2,  vl);
    _RVV_vfcvt_fxv_fp_single_("v3",  src3,  vl);  _RVV_vfcvt_fxv_fp_single_("v4",  src4,  vl);
    _RVV_vfcvt_fxv_fp_single_("v5",  src5,  vl);  _RVV_vfcvt_fxv_fp_single_("v6",  src6,  vl);
    _RVV_vfcvt_fxv_fp_single_("v7",  src7,  vl);  _RVV_vfcvt_fxv_fp_single_("v8",  src8,  vl);
    _RVV_vfcvt_fxv_fp_single_("v9",  src9,  vl);  _RVV_vfcvt_fxv_fp_single_("v10", src10, vl);
    _RVV_vfcvt_fxv_fp_single_("v11", src11, vl);  _RVV_vfcvt_fxv_fp_single_("v12", src12, vl);
    _RVV_vfcvt_fxv_fp_single_("v13", src13, vl);  _RVV_vfcvt_fxv_fp_single_("v14", src14, vl);
    _RVV_vfcvt_fxv_fp_single_("v15", src15, vl);
  }
  return 30;
}

// vfcvt_f_x_v (FP64)
static long peak_rvv_vfcvt_fxv_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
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
    _RVV_vfcvt_fxv_fp_double_("v1",  src1,  vl);  _RVV_vfcvt_fxv_fp_double_("v2",  src2,  vl);
    _RVV_vfcvt_fxv_fp_double_("v3",  src3,  vl);  _RVV_vfcvt_fxv_fp_double_("v4",  src4,  vl);
    _RVV_vfcvt_fxv_fp_double_("v5",  src5,  vl);  _RVV_vfcvt_fxv_fp_double_("v6",  src6,  vl);
    _RVV_vfcvt_fxv_fp_double_("v7",  src7,  vl);  _RVV_vfcvt_fxv_fp_double_("v8",  src8,  vl);
    _RVV_vfcvt_fxv_fp_double_("v9",  src9,  vl);  _RVV_vfcvt_fxv_fp_double_("v10", src10, vl);
    _RVV_vfcvt_fxv_fp_double_("v11", src11, vl);  _RVV_vfcvt_fxv_fp_double_("v12", src12, vl);
    _RVV_vfcvt_fxv_fp_double_("v13", src13, vl);  _RVV_vfcvt_fxv_fp_double_("v14", src14, vl);
    _RVV_vfcvt_fxv_fp_double_("v15", src15, vl);

    _RVV_vfcvt_fxv_fp_double_("v1",  src1,  vl);  _RVV_vfcvt_fxv_fp_double_("v2",  src2,  vl);
    _RVV_vfcvt_fxv_fp_double_("v3",  src3,  vl);  _RVV_vfcvt_fxv_fp_double_("v4",  src4,  vl);
    _RVV_vfcvt_fxv_fp_double_("v5",  src5,  vl);  _RVV_vfcvt_fxv_fp_double_("v6",  src6,  vl);
    _RVV_vfcvt_fxv_fp_double_("v7",  src7,  vl);  _RVV_vfcvt_fxv_fp_double_("v8",  src8,  vl);
    _RVV_vfcvt_fxv_fp_double_("v9",  src9,  vl);  _RVV_vfcvt_fxv_fp_double_("v10", src10, vl);
    _RVV_vfcvt_fxv_fp_double_("v11", src11, vl);  _RVV_vfcvt_fxv_fp_double_("v12", src12, vl);
    _RVV_vfcvt_fxv_fp_double_("v13", src13, vl);  _RVV_vfcvt_fxv_fp_double_("v14", src14, vl);
    _RVV_vfcvt_fxv_fp_double_("v15", src15, vl);
  }
  return 30;
}

// vfsgnjn_vv (FP32)
static long peak_rvv_vfsgnjn_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfsgnjn_fp_single_("v1",  "v1",  src, vl); _RVV_vfsgnjn_fp_single_("v2",  "v2",  src, vl);
    _RVV_vfsgnjn_fp_single_("v3",  "v3",  src, vl); _RVV_vfsgnjn_fp_single_("v4",  "v4",  src, vl);
    _RVV_vfsgnjn_fp_single_("v5",  "v5",  src, vl); _RVV_vfsgnjn_fp_single_("v6",  "v6",  src, vl);
    _RVV_vfsgnjn_fp_single_("v7",  "v7",  src, vl); _RVV_vfsgnjn_fp_single_("v8",  "v8",  src, vl);
    _RVV_vfsgnjn_fp_single_("v9",  "v9",  src, vl); _RVV_vfsgnjn_fp_single_("v10", "v10", src, vl);
    _RVV_vfsgnjn_fp_single_("v11", "v11", src, vl); _RVV_vfsgnjn_fp_single_("v12", "v12", src, vl);
    _RVV_vfsgnjn_fp_single_("v13", "v13", src, vl); _RVV_vfsgnjn_fp_single_("v14", "v14", src, vl);
    _RVV_vfsgnjn_fp_single_("v15", "v15", src, vl);

    _RVV_vfsgnjn_fp_single_("v1",  "v1",  src, vl); _RVV_vfsgnjn_fp_single_("v2",  "v2",  src, vl);
    _RVV_vfsgnjn_fp_single_("v3",  "v3",  src, vl); _RVV_vfsgnjn_fp_single_("v4",  "v4",  src, vl);
    _RVV_vfsgnjn_fp_single_("v5",  "v5",  src, vl); _RVV_vfsgnjn_fp_single_("v6",  "v6",  src, vl);
    _RVV_vfsgnjn_fp_single_("v7",  "v7",  src, vl); _RVV_vfsgnjn_fp_single_("v8",  "v8",  src, vl);
    _RVV_vfsgnjn_fp_single_("v9",  "v9",  src, vl); _RVV_vfsgnjn_fp_single_("v10", "v10", src, vl);
    _RVV_vfsgnjn_fp_single_("v11", "v11", src, vl); _RVV_vfsgnjn_fp_single_("v12", "v12", src, vl);
    _RVV_vfsgnjn_fp_single_("v13", "v13", src, vl); _RVV_vfsgnjn_fp_single_("v14", "v14", src, vl);
    _RVV_vfsgnjn_fp_single_("v15", "v15", src, vl);
  }
  return 30;
}

// vfsgnjn_vv (FP64)
static long peak_rvv_vfsgnjn_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfsgnjn_fp_double_("v1",  "v1",  src, vl); _RVV_vfsgnjn_fp_double_("v2",  "v2",  src, vl);
    _RVV_vfsgnjn_fp_double_("v3",  "v3",  src, vl); _RVV_vfsgnjn_fp_double_("v4",  "v4",  src, vl);
    _RVV_vfsgnjn_fp_double_("v5",  "v5",  src, vl); _RVV_vfsgnjn_fp_double_("v6",  "v6",  src, vl);
    _RVV_vfsgnjn_fp_double_("v7",  "v7",  src, vl); _RVV_vfsgnjn_fp_double_("v8",  "v8",  src, vl);
    _RVV_vfsgnjn_fp_double_("v9",  "v9",  src, vl); _RVV_vfsgnjn_fp_double_("v10", "v10", src, vl);
    _RVV_vfsgnjn_fp_double_("v11", "v11", src, vl); _RVV_vfsgnjn_fp_double_("v12", "v12", src, vl);
    _RVV_vfsgnjn_fp_double_("v13", "v13", src, vl); _RVV_vfsgnjn_fp_double_("v14", "v14", src, vl);
    _RVV_vfsgnjn_fp_double_("v15", "v15", src, vl);

    _RVV_vfsgnjn_fp_double_("v1",  "v1",  src, vl); _RVV_vfsgnjn_fp_double_("v2",  "v2",  src, vl);
    _RVV_vfsgnjn_fp_double_("v3",  "v3",  src, vl); _RVV_vfsgnjn_fp_double_("v4",  "v4",  src, vl);
    _RVV_vfsgnjn_fp_double_("v5",  "v5",  src, vl); _RVV_vfsgnjn_fp_double_("v6",  "v6",  src, vl);
    _RVV_vfsgnjn_fp_double_("v7",  "v7",  src, vl); _RVV_vfsgnjn_fp_double_("v8",  "v8",  src, vl);
    _RVV_vfsgnjn_fp_double_("v9",  "v9",  src, vl); _RVV_vfsgnjn_fp_double_("v10", "v10", src, vl);
    _RVV_vfsgnjn_fp_double_("v11", "v11", src, vl); _RVV_vfsgnjn_fp_double_("v12", "v12", src, vl);
    _RVV_vfsgnjn_fp_double_("v13", "v13", src, vl); _RVV_vfsgnjn_fp_double_("v14", "v14", src, vl);
    _RVV_vfsgnjn_fp_double_("v15", "v15", src, vl);
  }
  return 30;
}

// vfsgnjx_vv (FP32)
static long peak_rvv_vfsgnjx_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfsgnjx_fp_single_("v1",  "v1",  src, vl); _RVV_vfsgnjx_fp_single_("v2",  "v2",  src, vl);
    _RVV_vfsgnjx_fp_single_("v3",  "v3",  src, vl); _RVV_vfsgnjx_fp_single_("v4",  "v4",  src, vl);
    _RVV_vfsgnjx_fp_single_("v5",  "v5",  src, vl); _RVV_vfsgnjx_fp_single_("v6",  "v6",  src, vl);
    _RVV_vfsgnjx_fp_single_("v7",  "v7",  src, vl); _RVV_vfsgnjx_fp_single_("v8",  "v8",  src, vl);
    _RVV_vfsgnjx_fp_single_("v9",  "v9",  src, vl); _RVV_vfsgnjx_fp_single_("v10", "v10", src, vl);
    _RVV_vfsgnjx_fp_single_("v11", "v11", src, vl); _RVV_vfsgnjx_fp_single_("v12", "v12", src, vl);
    _RVV_vfsgnjx_fp_single_("v13", "v13", src, vl); _RVV_vfsgnjx_fp_single_("v14", "v14", src, vl);
    _RVV_vfsgnjx_fp_single_("v15", "v15", src, vl);

    _RVV_vfsgnjx_fp_single_("v1",  "v1",  src, vl); _RVV_vfsgnjx_fp_single_("v2",  "v2",  src, vl);
    _RVV_vfsgnjx_fp_single_("v3",  "v3",  src, vl); _RVV_vfsgnjx_fp_single_("v4",  "v4",  src, vl);
    _RVV_vfsgnjx_fp_single_("v5",  "v5",  src, vl); _RVV_vfsgnjx_fp_single_("v6",  "v6",  src, vl);
    _RVV_vfsgnjx_fp_single_("v7",  "v7",  src, vl); _RVV_vfsgnjx_fp_single_("v8",  "v8",  src, vl);
    _RVV_vfsgnjx_fp_single_("v9",  "v9",  src, vl); _RVV_vfsgnjx_fp_single_("v10", "v10", src, vl);
    _RVV_vfsgnjx_fp_single_("v11", "v11", src, vl); _RVV_vfsgnjx_fp_single_("v12", "v12", src, vl);
    _RVV_vfsgnjx_fp_single_("v13", "v13", src, vl); _RVV_vfsgnjx_fp_single_("v14", "v14", src, vl);
    _RVV_vfsgnjx_fp_single_("v15", "v15", src, vl);
  }
  return 30;
}

// vfsgnjx_vv (FP64)
static long peak_rvv_vfsgnjx_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src = __riscv_vfmv_v_f_f64m1(65456.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfsgnjx_fp_double_("v1",  "v1",  src, vl); _RVV_vfsgnjx_fp_double_("v2",  "v2",  src, vl);
    _RVV_vfsgnjx_fp_double_("v3",  "v3",  src, vl); _RVV_vfsgnjx_fp_double_("v4",  "v4",  src, vl);
    _RVV_vfsgnjx_fp_double_("v5",  "v5",  src, vl); _RVV_vfsgnjx_fp_double_("v6",  "v6",  src, vl);
    _RVV_vfsgnjx_fp_double_("v7",  "v7",  src, vl); _RVV_vfsgnjx_fp_double_("v8",  "v8",  src, vl);
    _RVV_vfsgnjx_fp_double_("v9",  "v9",  src, vl); _RVV_vfsgnjx_fp_double_("v10", "v10", src, vl);
    _RVV_vfsgnjx_fp_double_("v11", "v11", src, vl); _RVV_vfsgnjx_fp_double_("v12", "v12", src, vl);
    _RVV_vfsgnjx_fp_double_("v13", "v13", src, vl); _RVV_vfsgnjx_fp_double_("v14", "v14", src, vl);
    _RVV_vfsgnjx_fp_double_("v15", "v15", src, vl);

    _RVV_vfsgnjx_fp_double_("v1",  "v1",  src, vl); _RVV_vfsgnjx_fp_double_("v2",  "v2",  src, vl);
    _RVV_vfsgnjx_fp_double_("v3",  "v3",  src, vl); _RVV_vfsgnjx_fp_double_("v4",  "v4",  src, vl);
    _RVV_vfsgnjx_fp_double_("v5",  "v5",  src, vl); _RVV_vfsgnjx_fp_double_("v6",  "v6",  src, vl);
    _RVV_vfsgnjx_fp_double_("v7",  "v7",  src, vl); _RVV_vfsgnjx_fp_double_("v8",  "v8",  src, vl);
    _RVV_vfsgnjx_fp_double_("v9",  "v9",  src, vl); _RVV_vfsgnjx_fp_double_("v10", "v10", src, vl);
    _RVV_vfsgnjx_fp_double_("v11", "v11", src, vl); _RVV_vfsgnjx_fp_double_("v12", "v12", src, vl);
    _RVV_vfsgnjx_fp_double_("v13", "v13", src, vl); _RVV_vfsgnjx_fp_double_("v14", "v14", src, vl);
    _RVV_vfsgnjx_fp_double_("v15", "v15", src, vl);
  }
  return 30;
}

// vfmin_vf (FP32)
static long peak_rvv_vfmin_vf_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  float src = 65456.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_min_vf_fp_single_("v1",  src, vl); _RVV_min_vf_fp_single_("v2",  src, vl);
    _RVV_min_vf_fp_single_("v3",  src, vl); _RVV_min_vf_fp_single_("v4",  src, vl);
    _RVV_min_vf_fp_single_("v5",  src, vl); _RVV_min_vf_fp_single_("v6",  src, vl);
    _RVV_min_vf_fp_single_("v7",  src, vl); _RVV_min_vf_fp_single_("v8",  src, vl);
    _RVV_min_vf_fp_single_("v9",  src, vl); _RVV_min_vf_fp_single_("v10", src, vl);
    _RVV_min_vf_fp_single_("v11", src, vl); _RVV_min_vf_fp_single_("v12", src, vl);
    _RVV_min_vf_fp_single_("v13", src, vl); _RVV_min_vf_fp_single_("v14", src, vl);
    _RVV_min_vf_fp_single_("v15", src, vl);

    _RVV_min_vf_fp_single_("v1",  src, vl); _RVV_min_vf_fp_single_("v2",  src, vl);
    _RVV_min_vf_fp_single_("v3",  src, vl); _RVV_min_vf_fp_single_("v4",  src, vl);
    _RVV_min_vf_fp_single_("v5",  src, vl); _RVV_min_vf_fp_single_("v6",  src, vl);
    _RVV_min_vf_fp_single_("v7",  src, vl); _RVV_min_vf_fp_single_("v8",  src, vl);
    _RVV_min_vf_fp_single_("v9",  src, vl); _RVV_min_vf_fp_single_("v10", src, vl);
    _RVV_min_vf_fp_single_("v11", src, vl); _RVV_min_vf_fp_single_("v12", src, vl);
    _RVV_min_vf_fp_single_("v13", src, vl); _RVV_min_vf_fp_single_("v14", src, vl);
    _RVV_min_vf_fp_single_("v15", src, vl);
  }
  return 30;
}

// vfmin_vf (FP64)
static long peak_rvv_vfmin_vf_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  double src = 65456.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_min_vf_fp_double_("v1",  src, vl); _RVV_min_vf_fp_double_("v2",  src, vl);
    _RVV_min_vf_fp_double_("v3",  src, vl); _RVV_min_vf_fp_double_("v4",  src, vl);
    _RVV_min_vf_fp_double_("v5",  src, vl); _RVV_min_vf_fp_double_("v6",  src, vl);
    _RVV_min_vf_fp_double_("v7",  src, vl); _RVV_min_vf_fp_double_("v8",  src, vl);
    _RVV_min_vf_fp_double_("v9",  src, vl); _RVV_min_vf_fp_double_("v10", src, vl);
    _RVV_min_vf_fp_double_("v11", src, vl); _RVV_min_vf_fp_double_("v12", src, vl);
    _RVV_min_vf_fp_double_("v13", src, vl); _RVV_min_vf_fp_double_("v14", src, vl);
    _RVV_min_vf_fp_double_("v15", src, vl);

    _RVV_min_vf_fp_double_("v1",  src, vl); _RVV_min_vf_fp_double_("v2",  src, vl);
    _RVV_min_vf_fp_double_("v3",  src, vl); _RVV_min_vf_fp_double_("v4",  src, vl);
    _RVV_min_vf_fp_double_("v5",  src, vl); _RVV_min_vf_fp_double_("v6",  src, vl);
    _RVV_min_vf_fp_double_("v7",  src, vl); _RVV_min_vf_fp_double_("v8",  src, vl);
    _RVV_min_vf_fp_double_("v9",  src, vl); _RVV_min_vf_fp_double_("v10", src, vl);
    _RVV_min_vf_fp_double_("v11", src, vl); _RVV_min_vf_fp_double_("v12", src, vl);
    _RVV_min_vf_fp_double_("v13", src, vl); _RVV_min_vf_fp_double_("v14", src, vl);
    _RVV_min_vf_fp_double_("v15", src, vl);
  }
  return 30;
}

// vfmax_vf (FP32)
static long peak_rvv_vfmax_vf_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  float src = 65456.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_vf_fp_single_("v1",  "v16", src, vl); _RVV_max_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v3",  "v16", src, vl); _RVV_max_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v5",  "v16", src, vl); _RVV_max_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v7",  "v16", src, vl); _RVV_max_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v9",  "v16", src, vl); _RVV_max_vf_fp_single_("v10", "v16", src, vl);
    _RVV_max_vf_fp_single_("v11", "v16", src, vl); _RVV_max_vf_fp_single_("v12", "v16", src, vl);
    _RVV_max_vf_fp_single_("v13", "v16", src, vl); _RVV_max_vf_fp_single_("v14", "v16", src, vl);
    _RVV_max_vf_fp_single_("v15", "v16", src, vl);

    _RVV_max_vf_fp_single_("v1",  "v16", src, vl); _RVV_max_vf_fp_single_("v2",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v3",  "v16", src, vl); _RVV_max_vf_fp_single_("v4",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v5",  "v16", src, vl); _RVV_max_vf_fp_single_("v6",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v7",  "v16", src, vl); _RVV_max_vf_fp_single_("v8",  "v16", src, vl);
    _RVV_max_vf_fp_single_("v9",  "v16", src, vl); _RVV_max_vf_fp_single_("v10", "v16", src, vl);
    _RVV_max_vf_fp_single_("v11", "v16", src, vl); _RVV_max_vf_fp_single_("v12", "v16", src, vl);
    _RVV_max_vf_fp_single_("v13", "v16", src, vl); _RVV_max_vf_fp_single_("v14", "v16", src, vl);
    _RVV_max_vf_fp_single_("v15", "v16", src, vl);
  }
  return 30;
}

// vfmax_vf (FP64)
static long peak_rvv_vfmax_vf_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  double src = 65456.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_vf_fp_double_("v1",  "v16", src, vl); _RVV_max_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v3",  "v16", src, vl); _RVV_max_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v5",  "v16", src, vl); _RVV_max_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v7",  "v16", src, vl); _RVV_max_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v9",  "v16", src, vl); _RVV_max_vf_fp_double_("v10", "v16", src, vl);
    _RVV_max_vf_fp_double_("v11", "v16", src, vl); _RVV_max_vf_fp_double_("v12", "v16", src, vl);
    _RVV_max_vf_fp_double_("v13", "v16", src, vl); _RVV_max_vf_fp_double_("v14", "v16", src, vl);
    _RVV_max_vf_fp_double_("v15", "v16", src, vl);

    _RVV_max_vf_fp_double_("v1",  "v16", src, vl); _RVV_max_vf_fp_double_("v2",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v3",  "v16", src, vl); _RVV_max_vf_fp_double_("v4",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v5",  "v16", src, vl); _RVV_max_vf_fp_double_("v6",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v7",  "v16", src, vl); _RVV_max_vf_fp_double_("v8",  "v16", src, vl);
    _RVV_max_vf_fp_double_("v9",  "v16", src, vl); _RVV_max_vf_fp_double_("v10", "v16", src, vl);
    _RVV_max_vf_fp_double_("v11", "v16", src, vl); _RVV_max_vf_fp_double_("v12", "v16", src, vl);
    _RVV_max_vf_fp_double_("v13", "v16", src, vl); _RVV_max_vf_fp_double_("v14", "v16", src, vl);
    _RVV_max_vf_fp_double_("v15", "v16", src, vl);
  }
  return 30;
}

// vfmin_vv (FP32)
static long peak_rvv_vfmin_vv_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src1  = __riscv_vfmv_v_f_f32m1(   654.0f, vl);
  vfloat32m1_t src2  = __riscv_vfmv_v_f_f32m1(   456.0f, vl);
  vfloat32m1_t src3  = __riscv_vfmv_v_f_f32m1(   123.0f, vl);
  vfloat32m1_t src4  = __riscv_vfmv_v_f_f32m1(   852.0f, vl);
  vfloat32m1_t src5  = __riscv_vfmv_v_f_f32m1(   478.0f, vl);
  vfloat32m1_t src6  = __riscv_vfmv_v_f_f32m1(   196.0f, vl);
  vfloat32m1_t src7  = __riscv_vfmv_v_f_f32m1(   798.0f, vl);
  vfloat32m1_t src8  = __riscv_vfmv_v_f_f32m1(  4156.0f, vl);
  vfloat32m1_t src9  = __riscv_vfmv_v_f_f32m1(  1223.0f, vl);
  vfloat32m1_t src10 = __riscv_vfmv_v_f_f32m1(   789.0f, vl);
  vfloat32m1_t src11 = __riscv_vfmv_v_f_f32m1(   457.0f, vl);
  vfloat32m1_t src12 = __riscv_vfmv_v_f_f32m1(  7893.0f, vl);
  vfloat32m1_t src13 = __riscv_vfmv_v_f_f32m1( 55651.0f, vl);
  vfloat32m1_t src14 = __riscv_vfmv_v_f_f32m1(784893.0f, vl);
  vfloat32m1_t src15 = __riscv_vfmv_v_f_f32m1(789365.0f, vl);


  for (long i = 0; i < iterations; ++i) {
    _RVV_min_vv_fp_single_("v1",  src1,  src2,  vl);   _RVV_min_vv_fp_single_("v2",  src3,  src4,  vl);
    _RVV_min_vv_fp_single_("v3",  src5,  src6,  vl);   _RVV_min_vv_fp_single_("v4",  src7,  src8,  vl);
    _RVV_min_vv_fp_single_("v5",  src9,  src10, vl);   _RVV_min_vv_fp_single_("v6",  src11, src12, vl);
    _RVV_min_vv_fp_single_("v7",  src13, src14, vl);   _RVV_min_vv_fp_single_("v8",  src15, src1,  vl);
    _RVV_min_vv_fp_single_("v9",  src2,  src3,  vl);   _RVV_min_vv_fp_single_("v10", src4,  src5,  vl);
    _RVV_min_vv_fp_single_("v11", src6,  src7,  vl);   _RVV_min_vv_fp_single_("v12", src8,  src9,  vl);
    _RVV_min_vv_fp_single_("v13", src10, src11, vl);   _RVV_min_vv_fp_single_("v14", src12, src13, vl);
    _RVV_min_vv_fp_single_("v15", src14, src15, vl);

    _RVV_min_vv_fp_single_("v1",  src1,  src2,  vl);   _RVV_min_vv_fp_single_("v2",  src3,  src4,  vl);
    _RVV_min_vv_fp_single_("v3",  src5,  src6,  vl);   _RVV_min_vv_fp_single_("v4",  src7,  src8,  vl);
    _RVV_min_vv_fp_single_("v5",  src9,  src10, vl);   _RVV_min_vv_fp_single_("v6",  src11, src12, vl);
    _RVV_min_vv_fp_single_("v7",  src13, src14, vl);   _RVV_min_vv_fp_single_("v8",  src15, src1,  vl);
    _RVV_min_vv_fp_single_("v9",  src2,  src3,  vl);   _RVV_min_vv_fp_single_("v10", src4,  src5,  vl);
    _RVV_min_vv_fp_single_("v11", src6,  src7,  vl);   _RVV_min_vv_fp_single_("v12", src8,  src9,  vl);
    _RVV_min_vv_fp_single_("v13", src10, src11, vl);   _RVV_min_vv_fp_single_("v14", src12, src13, vl);
    _RVV_min_vv_fp_single_("v15", src14, src15, vl);
  }
  return 30;
}

// vfmin_vv (FP64)
static long peak_rvv_vfmin_vv_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src1  = __riscv_vfmv_v_f_f64m1(   654.0, vl);
  vfloat64m1_t src2  = __riscv_vfmv_v_f_f64m1(   456.0, vl);
  vfloat64m1_t src3  = __riscv_vfmv_v_f_f64m1(   123.0, vl);
  vfloat64m1_t src4  = __riscv_vfmv_v_f_f64m1(   852.0, vl);
  vfloat64m1_t src5  = __riscv_vfmv_v_f_f64m1(   478.0, vl);
  vfloat64m1_t src6  = __riscv_vfmv_v_f_f64m1(   196.0, vl);
  vfloat64m1_t src7  = __riscv_vfmv_v_f_f64m1(   798.0, vl);
  vfloat64m1_t src8  = __riscv_vfmv_v_f_f64m1(  4156.0, vl);
  vfloat64m1_t src9  = __riscv_vfmv_v_f_f64m1(  1223.0, vl);
  vfloat64m1_t src10 = __riscv_vfmv_v_f_f64m1(   789.0, vl);
  vfloat64m1_t src11 = __riscv_vfmv_v_f_f64m1(   457.0, vl);
  vfloat64m1_t src12 = __riscv_vfmv_v_f_f64m1(  7893.0, vl);
  vfloat64m1_t src13 = __riscv_vfmv_v_f_f64m1( 55651.0, vl);
  vfloat64m1_t src14 = __riscv_vfmv_v_f_f64m1(784893.0, vl);
  vfloat64m1_t src15 = __riscv_vfmv_v_f_f64m1(789365.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_min_vv_fp_double_("v1",  src1,   src2,  vl);   _RVV_min_vv_fp_double_("v2",  src3,  src4,  vl);
    _RVV_min_vv_fp_double_("v3",  src5,   src6,  vl);   _RVV_min_vv_fp_double_("v4",  src7,  src8,  vl);
    _RVV_min_vv_fp_double_("v5",  src9,   src10, vl);   _RVV_min_vv_fp_double_("v6",  src11, src12, vl);
    _RVV_min_vv_fp_double_("v7",  src13,  src14, vl);   _RVV_min_vv_fp_double_("v8",  src15, src1,  vl);
    _RVV_min_vv_fp_double_("v9",  src2,   src3,  vl);   _RVV_min_vv_fp_double_("v10", src4,  src5,  vl);
    _RVV_min_vv_fp_double_("v11", src6,   src7,  vl);   _RVV_min_vv_fp_double_("v12", src8,  src9,  vl);
    _RVV_min_vv_fp_double_("v13", src10,  src11, vl);   _RVV_min_vv_fp_double_("v14", src12, src13, vl);
    _RVV_min_vv_fp_double_("v15", src14,  src15, vl);

    _RVV_min_vv_fp_double_("v1",  src1,   src2,  vl);   _RVV_min_vv_fp_double_("v2",  src3,  src4,  vl);
    _RVV_min_vv_fp_double_("v3",  src5,   src6,  vl);   _RVV_min_vv_fp_double_("v4",  src7,  src8,  vl);
    _RVV_min_vv_fp_double_("v5",  src9,   src10, vl);   _RVV_min_vv_fp_double_("v6",  src11, src12, vl);
    _RVV_min_vv_fp_double_("v7",  src13,  src14, vl);   _RVV_min_vv_fp_double_("v8",  src15, src1,  vl);
    _RVV_min_vv_fp_double_("v9",  src2,   src3,  vl);   _RVV_min_vv_fp_double_("v10", src4,  src5,  vl);
    _RVV_min_vv_fp_double_("v11", src6,   src7,  vl);   _RVV_min_vv_fp_double_("v12", src8,  src9,  vl);
    _RVV_min_vv_fp_double_("v13", src10,  src11, vl);   _RVV_min_vv_fp_double_("v14", src12, src13, vl);
    _RVV_min_vv_fp_double_("v15", src14,  src15, vl);
  }
  return 30;
}

// vmflt_vv (FP32)
static long peak_rvv_vmflt_vv_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src1 = __riscv_vfmv_v_f_f32m1(654.0f, vl);
  vfloat32m1_t src2 = __riscv_vfmv_v_f_f32m1(456.0f, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmflt_vv_fp_single_("v1",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v2",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v3",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v4",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v5",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v6",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v7",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v8",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v9",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v10", src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v11", src1, src2, vl); _RVV_vmflt_vv_fp_single_("v12", src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v13", src1, src2, vl); _RVV_vmflt_vv_fp_single_("v14", src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v15", src1, src2, vl);

    _RVV_vmflt_vv_fp_single_("v1",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v2",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v3",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v4",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v5",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v6",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v7",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v8",  src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v9",  src1, src2, vl); _RVV_vmflt_vv_fp_single_("v10", src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v11", src1, src2, vl); _RVV_vmflt_vv_fp_single_("v12", src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v13", src1, src2, vl); _RVV_vmflt_vv_fp_single_("v14", src1, src2, vl);
    _RVV_vmflt_vv_fp_single_("v15", src1, src2, vl);
  }
  return 30;
}

// vmflt_vv (FP64)
static long peak_rvv_vmflt_vv_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src1 = __riscv_vfmv_v_f_f64m1(654.0, vl);
  vfloat64m1_t src2 = __riscv_vfmv_v_f_f64m1(456.0, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmflt_vv_fp_double_("v1",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v2",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v3",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v4",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v5",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v6",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v7",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v8",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v9",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v10", src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v11", src1, src2, vl); _RVV_vmflt_vv_fp_double_("v12", src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v13", src1, src2, vl); _RVV_vmflt_vv_fp_double_("v14", src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v15", src1, src2, vl);

    _RVV_vmflt_vv_fp_double_("v1",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v2",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v3",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v4",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v5",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v6",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v7",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v8",  src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v9",  src1, src2, vl); _RVV_vmflt_vv_fp_double_("v10", src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v11", src1, src2, vl); _RVV_vmflt_vv_fp_double_("v12", src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v13", src1, src2, vl); _RVV_vmflt_vv_fp_double_("v14", src1, src2, vl);
    _RVV_vmflt_vv_fp_double_("v15", src1, src2, vl);
  }
  return 30;
}

// vfslide1up.vf (FP32)
static long peak_rvv_vfslide1up_vf_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src1 = __riscv_vfmv_v_f_f32m1(654.0f, vl);
  float src2 = 456.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfslide1up_vf_fp_single_("v1",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v2",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v3",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v4",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v5",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v6",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v7",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v8",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v9",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v10", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v11", src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v12", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v13", src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v14", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v15", src1, src2, vl);

    _RVV_vfslide1up_vf_fp_single_("v1",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v2",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v3",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v4",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v5",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v6",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v7",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v8",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v9",  src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v10", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v11", src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v12", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v13", src1, src2, vl); _RVV_vfslide1up_vf_fp_single_("v14", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_single_("v15", src1, src2, vl);
  }
  return 30;
}

// vfslide1up.vf (FP64)
static long peak_rvv_vfslide1up_vf_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src1 = __riscv_vfmv_v_f_f64m1(654.0, vl);
  double src2 = 456.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfslide1up_vf_fp_double_("v1",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v2",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v3",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v4",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v5",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v6",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v7",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v8",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v9",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v10", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v11", src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v12", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v13", src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v14", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v15", src1, src2, vl);

    _RVV_vfslide1up_vf_fp_double_("v1",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v2",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v3",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v4",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v5",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v6",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v7",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v8",  src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v9",  src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v10", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v11", src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v12", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v13", src1, src2, vl); _RVV_vfslide1up_vf_fp_double_("v14", src1, src2, vl);
    _RVV_vfslide1up_vf_fp_double_("v15", src1, src2, vl);
  }
  return 30;
}

// vfslide1down.vf (FP32)
static long peak_rvv_vfslide1down_vf_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src1 = __riscv_vfmv_v_f_f32m1(654.0f, vl);
  float src2 = 456.0f;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfslide1down_vf_fp_single_("v1",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v2",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v3",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v4",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v5",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v6",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v7",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v8",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v9",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v10", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v11", src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v12", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v13", src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v14", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v15", src1, src2, vl);

    _RVV_vfslide1down_vf_fp_single_("v1",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v2",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v3",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v4",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v5",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v6",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v7",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v8",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v9",  src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v10", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v11", src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v12", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v13", src1, src2, vl); _RVV_vfslide1down_vf_fp_single_("v14", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_single_("v15", src1, src2, vl);
  }
  return 30;
}

// vfslide1down.vf (FP64)
static long peak_rvv_vfslide1down_vf_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src1 = __riscv_vfmv_v_f_f64m1(654.0, vl);
  double src2 = 456.0;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfslide1down_vf_fp_double_("v1",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v2",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v3",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v4",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v5",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v6",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v7",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v8",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v9",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v10", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v11", src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v12", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v13", src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v14", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v15", src1, src2, vl);

    _RVV_vfslide1down_vf_fp_double_("v1",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v2",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v3",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v4",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v5",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v6",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v7",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v8",  src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v9",  src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v10", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v11", src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v12", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v13", src1, src2, vl); _RVV_vfslide1down_vf_fp_double_("v14", src1, src2, vl);
    _RVV_vfslide1down_vf_fp_double_("v15", src1, src2, vl);
  }
  return 30;
}

// vmerge.vvm (FP32)
static long peak_rvv_vmerge_fp_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src1 = __riscv_vfmv_v_f_f32m1(654.0f, vl);
  vfloat32m1_t src2 = __riscv_vfmv_v_f_f32m1(456.0f, vl);
  vbool32_t mask = __riscv_vmfne_vv_f32m1_b32(src1, src2, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmerge_vvm_fp_single_("v1",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v2",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v3",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v4",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v5",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v6",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v7",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v8",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v9",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v10", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v11", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v12", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v13", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v14", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v15", src1, src2, mask, vl);

    _RVV_vmerge_vvm_fp_single_("v1",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v2",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v3",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v4",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v5",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v6",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v7",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v8",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v9",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v10", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v11", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v12", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v13", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_single_("v14", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_single_("v15", src1, src2, mask, vl);
  }
  return 30;
}

// vmerge.vvm (FP64)
static long peak_rvv_vmerge_fp_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src1 = __riscv_vfmv_v_f_f64m1(654.0, vl);
  vfloat64m1_t src2 = __riscv_vfmv_v_f_f64m1(456.0, vl);
  vbool64_t mask = __riscv_vmfne_vv_f64m1_b64(src1, src2, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmerge_vvm_fp_double_("v1",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v2",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v3",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v4",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v5",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v6",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v7",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v8",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v9",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v10", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v11", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v12", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v13", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v14", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v15", src1, src2, mask, vl);

    _RVV_vmerge_vvm_fp_double_("v1",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v2",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v3",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v4",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v5",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v6",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v7",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v8",  src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v9",  src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v10", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v11", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v12", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v13", src1, src2, mask, vl); _RVV_vmerge_vvm_fp_double_("v14", src1, src2, mask, vl);
    _RVV_vmerge_vvm_fp_double_("v15", src1, src2, mask, vl);
  }
  return 30;
}

// vfmerge.vfm (FP32)
static long peak_rvv_vfmerge_vfm_fp_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vfloat32m1_t src1 = __riscv_vfmv_v_f_f32m1(654.0f, vl);
  vfloat32m1_t srcm = __riscv_vfmv_v_f_f32m1(456.0f, vl);
  float src2 = 123.0f;
  vbool32_t mask = __riscv_vmfne_vv_f32m1_b32(src1, srcm, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfmerge_vfm_fp_single_("v1",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v2",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v3",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v4",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v5",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v6",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v7",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v8",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v9",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v10", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v11", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v12", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v13", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v14", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v15", src1, src2, mask, vl);

    _RVV_vfmerge_vfm_fp_single_("v1",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v2",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v3",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v4",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v5",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v6",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v7",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v8",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v9",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v10", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v11", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v12", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v13", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_single_("v14", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_single_("v15", src1, src2, mask, vl);
  }
  return 30;
}

// vfmerge.vfm (FP64)
static long peak_rvv_vfmerge_vfm_fp_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vfloat64m1_t src1 = __riscv_vfmv_v_f_f64m1(654.0, vl);
  vfloat64m1_t srcm = __riscv_vfmv_v_f_f64m1(456.0, vl);
  double src2 = 123.0;
  vbool64_t mask = __riscv_vmfne_vv_f64m1_b64(src1, srcm, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfmerge_vfm_fp_double_("v1",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v2",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v3",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v4",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v5",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v6",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v7",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v8",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v9",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v10", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v11", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v12", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v13", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v14", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v15", src1, src2, mask, vl);

    _RVV_vfmerge_vfm_fp_double_("v1",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v2",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v3",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v4",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v5",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v6",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v7",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v8",  src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v9",  src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v10", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v11", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v12", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v13", src1, src2, mask, vl); _RVV_vfmerge_vfm_fp_double_("v14", src1, src2, mask, vl);
    _RVV_vfmerge_vfm_fp_double_("v15", src1, src2, mask, vl);
  }
  return 30;
}

// vfsqrt_v (FP32)
static long peak_rvv_vfsqrt_single(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_sqrt_fp_single_("v1",  vl); _RVV_sqrt_fp_single_("v2",  vl);
    _RVV_sqrt_fp_single_("v3",  vl); _RVV_sqrt_fp_single_("v4",  vl);
    _RVV_sqrt_fp_single_("v5",  vl); _RVV_sqrt_fp_single_("v6",  vl);
    _RVV_sqrt_fp_single_("v7",  vl); _RVV_sqrt_fp_single_("v8",  vl);
    _RVV_sqrt_fp_single_("v9",  vl); _RVV_sqrt_fp_single_("v10", vl);
    _RVV_sqrt_fp_single_("v11", vl); _RVV_sqrt_fp_single_("v12", vl);
    _RVV_sqrt_fp_single_("v13", vl); _RVV_sqrt_fp_single_("v14", vl);
    _RVV_sqrt_fp_single_("v15", vl);

    _RVV_sqrt_fp_single_("v1",  vl); _RVV_sqrt_fp_single_("v2",  vl);
    _RVV_sqrt_fp_single_("v3",  vl); _RVV_sqrt_fp_single_("v4",  vl);
    _RVV_sqrt_fp_single_("v5",  vl); _RVV_sqrt_fp_single_("v6",  vl);
    _RVV_sqrt_fp_single_("v7",  vl); _RVV_sqrt_fp_single_("v8",  vl);
    _RVV_sqrt_fp_single_("v9",  vl); _RVV_sqrt_fp_single_("v10", vl);
    _RVV_sqrt_fp_single_("v11", vl); _RVV_sqrt_fp_single_("v12", vl);
    _RVV_sqrt_fp_single_("v13", vl); _RVV_sqrt_fp_single_("v14", vl);
    _RVV_sqrt_fp_single_("v15", vl);
  }
  return 30;
}

// vfsqrt_v (FP64)
static long peak_rvv_vfsqrt_double(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_sqrt_fp_double_("v1",  vl); _RVV_sqrt_fp_double_("v2",  vl);
    _RVV_sqrt_fp_double_("v3",  vl); _RVV_sqrt_fp_double_("v4",  vl);
    _RVV_sqrt_fp_double_("v5",  vl); _RVV_sqrt_fp_double_("v6",  vl);
    _RVV_sqrt_fp_double_("v7",  vl); _RVV_sqrt_fp_double_("v8",  vl);
    _RVV_sqrt_fp_double_("v9",  vl); _RVV_sqrt_fp_double_("v10", vl);
    _RVV_sqrt_fp_double_("v11", vl); _RVV_sqrt_fp_double_("v12", vl);
    _RVV_sqrt_fp_double_("v13", vl); _RVV_sqrt_fp_double_("v14", vl);
    _RVV_sqrt_fp_double_("v15", vl);

    _RVV_sqrt_fp_double_("v1",  vl); _RVV_sqrt_fp_double_("v2",  vl);
    _RVV_sqrt_fp_double_("v3",  vl); _RVV_sqrt_fp_double_("v4",  vl);
    _RVV_sqrt_fp_double_("v5",  vl); _RVV_sqrt_fp_double_("v6",  vl);
    _RVV_sqrt_fp_double_("v7",  vl); _RVV_sqrt_fp_double_("v8",  vl);
    _RVV_sqrt_fp_double_("v9",  vl); _RVV_sqrt_fp_double_("v10", vl);
    _RVV_sqrt_fp_double_("v11", vl); _RVV_sqrt_fp_double_("v12", vl);
    _RVV_sqrt_fp_double_("v13", vl); _RVV_sqrt_fp_double_("v14", vl);
    _RVV_sqrt_fp_double_("v15", vl);
  }
  return 30;
}


// fsw (FP32)
static long peak_rvv_fsw_single(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vfloat32m1_t src = __riscv_vfmv_v_f_f32m1(65456.0f, vl);
  static float buf[64] = {0.0f};

  for (long i = 0; i < iterations; ++i) {
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);

    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
    _RVV_fsw_fp_single_(buf, src);  _RVV_fsw_fp_single_(buf, src);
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
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);

    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);  _RVV_fsw_fp_double_(buf, src);
    _RVV_fsw_fp_double_(buf, src);
  }

  volatile double sink = buf[0];
  (void)sink;
  return 30;
}

#endif // defined(__RISCV) && defined(USE_RVV)

#endif // __PEAK_RVV_FUS_FP_H
