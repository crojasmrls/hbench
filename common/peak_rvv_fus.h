#ifndef __PEAK_RVV_FUS_H
#define __PEAK_RVV_FUS_H

#if defined(__RISCV) && defined(__riscv_vector)

#include "asm_riscv.h"
#include <riscv_vector.h>
#include <stddef.h>
#include <stdint.h>

// **********************************************************
// ***************** RISCV implementation *******************
// ***************** vector implementation ******************

// vslideup.vx (SEW32)
static long peak_rvv_vslideup_vx_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  uint32_t offset = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew32_("v1",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v2",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v3",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v4",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v5",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v6",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v7",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v8",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v9",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v10", "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v11", "v16", offset, vl); _RVV_vslideup_vx_sew32_("v12", "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v13", "v16", offset, vl); _RVV_vslideup_vx_sew32_("v14", "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v15", "v16", offset, vl);

    _RVV_vslideup_vx_sew32_("v1",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v2",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v3",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v4",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v5",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v6",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v7",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v8",  "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v9",  "v16", offset, vl); _RVV_vslideup_vx_sew32_("v10", "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v11", "v16", offset, vl); _RVV_vslideup_vx_sew32_("v12", "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v13", "v16", offset, vl); _RVV_vslideup_vx_sew32_("v14", "v16", offset, vl);
    _RVV_vslideup_vx_sew32_("v15", "v16", offset, vl);
  }
  return 30;
}

// vslideup.vx (SEW64)
static long peak_rvv_vslideup_vx_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  uint64_t offset = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew64_("v1",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v2",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v3",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v4",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v5",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v6",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v7",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v8",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v9",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v10", "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v11", "v16", offset, vl); _RVV_vslideup_vx_sew64_("v12", "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v13", "v16", offset, vl); _RVV_vslideup_vx_sew64_("v14", "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v15", "v16", offset, vl);

    _RVV_vslideup_vx_sew64_("v1",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v2",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v3",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v4",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v5",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v6",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v7",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v8",  "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v9",  "v16", offset, vl); _RVV_vslideup_vx_sew64_("v10", "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v11", "v16", offset, vl); _RVV_vslideup_vx_sew64_("v12", "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v13", "v16", offset, vl); _RVV_vslideup_vx_sew64_("v14", "v16", offset, vl);
    _RVV_vslideup_vx_sew64_("v15", "v16", offset, vl);
  }
  return 30;
}

// vslideup.vi (SEW32)
static long peak_rvv_vslideup_vi_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew32_("v1",  "v16", 1,  vl); _RVV_vslideup_vi_sew32_("v2",  "v16",  2, vl);
    _RVV_vslideup_vi_sew32_("v3",  "v16", 3,  vl); _RVV_vslideup_vi_sew32_("v4",  "v16",  4, vl);
    _RVV_vslideup_vi_sew32_("v5",  "v16", 5,  vl); _RVV_vslideup_vi_sew32_("v6",  "v16",  6, vl);
    _RVV_vslideup_vi_sew32_("v7",  "v16", 7,  vl); _RVV_vslideup_vi_sew32_("v8",  "v16",  8, vl);
    _RVV_vslideup_vi_sew32_("v9",  "v16", 9,  vl); _RVV_vslideup_vi_sew32_("v10", "v16", 10, vl);
    _RVV_vslideup_vi_sew32_("v11", "v16", 11, vl); _RVV_vslideup_vi_sew32_("v12", "v16", 12, vl);
    _RVV_vslideup_vi_sew32_("v13", "v16", 13, vl); _RVV_vslideup_vi_sew32_("v14", "v16", 14, vl);
    _RVV_vslideup_vi_sew32_("v15", "v16", 15, vl);

    _RVV_vslideup_vi_sew32_("v1",  "v16", 1,  vl); _RVV_vslideup_vi_sew32_("v2",  "v16",  2, vl);
    _RVV_vslideup_vi_sew32_("v3",  "v16", 3,  vl); _RVV_vslideup_vi_sew32_("v4",  "v16",  4, vl);
    _RVV_vslideup_vi_sew32_("v5",  "v16", 5,  vl); _RVV_vslideup_vi_sew32_("v6",  "v16",  6, vl);
    _RVV_vslideup_vi_sew32_("v7",  "v16", 7,  vl); _RVV_vslideup_vi_sew32_("v8",  "v16",  8, vl);
    _RVV_vslideup_vi_sew32_("v9",  "v16", 9,  vl); _RVV_vslideup_vi_sew32_("v10", "v16", 10, vl);
    _RVV_vslideup_vi_sew32_("v11", "v16", 11, vl); _RVV_vslideup_vi_sew32_("v12", "v16", 12, vl);
    _RVV_vslideup_vi_sew32_("v13", "v16", 13, vl); _RVV_vslideup_vi_sew32_("v14", "v16", 14, vl);
    _RVV_vslideup_vi_sew32_("v15", "v16", 15, vl);
  }
  return 30;
}

// vslideup.vi (SEW64)
static long peak_rvv_vslideup_vi_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew64_("v1",  "v16", 1,  vl); _RVV_vslideup_vi_sew64_("v2",  "v16",  2, vl);
    _RVV_vslideup_vi_sew64_("v3",  "v16", 3,  vl); _RVV_vslideup_vi_sew64_("v4",  "v16",  4, vl);
    _RVV_vslideup_vi_sew64_("v5",  "v16", 5,  vl); _RVV_vslideup_vi_sew64_("v6",  "v16",  6, vl);
    _RVV_vslideup_vi_sew64_("v7",  "v16", 7,  vl); _RVV_vslideup_vi_sew64_("v8",  "v16",  8, vl);
    _RVV_vslideup_vi_sew64_("v9",  "v16", 9,  vl); _RVV_vslideup_vi_sew64_("v10", "v16", 10, vl);
    _RVV_vslideup_vi_sew64_("v11", "v16", 11, vl); _RVV_vslideup_vi_sew64_("v12", "v16", 12, vl);
    _RVV_vslideup_vi_sew64_("v13", "v16", 13, vl); _RVV_vslideup_vi_sew64_("v14", "v16", 14, vl);
    _RVV_vslideup_vi_sew64_("v15", "v16", 15, vl);

    _RVV_vslideup_vi_sew64_("v1",  "v16", 1,  vl); _RVV_vslideup_vi_sew64_("v2",  "v16",  2, vl);
    _RVV_vslideup_vi_sew64_("v3",  "v16", 3,  vl); _RVV_vslideup_vi_sew64_("v4",  "v16",  4, vl);
    _RVV_vslideup_vi_sew64_("v5",  "v16", 5,  vl); _RVV_vslideup_vi_sew64_("v6",  "v16",  6, vl);
    _RVV_vslideup_vi_sew64_("v7",  "v16", 7,  vl); _RVV_vslideup_vi_sew64_("v8",  "v16",  8, vl);
    _RVV_vslideup_vi_sew64_("v9",  "v16", 9,  vl); _RVV_vslideup_vi_sew64_("v10", "v16", 10, vl);
    _RVV_vslideup_vi_sew64_("v11", "v16", 11, vl); _RVV_vslideup_vi_sew64_("v12", "v16", 12, vl);
    _RVV_vslideup_vi_sew64_("v13", "v16", 13, vl); _RVV_vslideup_vi_sew64_("v14", "v16", 14, vl);
    _RVV_vslideup_vi_sew64_("v15", "v16", 15, vl);
  }
  return 30;
}

// vslidedown.vx (SEW32)
static long peak_rvv_vslidedown_vx_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  uint32_t offset = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew32_("v1",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v2",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v3",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v4",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v5",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v6",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v7",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v8",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v9",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v10", "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v11", "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v12", "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v13", "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v14", "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v15", "v16", offset, vl);

    _RVV_vslidedown_vx_sew32_("v1",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v2",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v3",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v4",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v5",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v6",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v7",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v8",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v9",  "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v10", "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v11", "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v12", "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v13", "v16", offset, vl); _RVV_vslidedown_vx_sew32_("v14", "v16", offset, vl);
    _RVV_vslidedown_vx_sew32_("v15", "v16", offset, vl);
  }
  return 30;
}

// vslidedown.vx (SEW64)
static long peak_rvv_vslidedown_vx_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  uint64_t offset = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew64_("v1",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v2",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v3",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v4",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v5",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v6",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v7",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v8",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v9",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v10", "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v11", "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v12", "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v13", "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v14", "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v15", "v16", offset, vl);

    _RVV_vslidedown_vx_sew64_("v1",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v2",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v3",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v4",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v5",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v6",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v7",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v8",  "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v9",  "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v10", "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v11", "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v12", "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v13", "v16", offset, vl); _RVV_vslidedown_vx_sew64_("v14", "v16", offset, vl);
    _RVV_vslidedown_vx_sew64_("v15", "v16", offset, vl);
  }
  return 30;
}

// vslidedown.vi (SEW32)
static long peak_rvv_vslidedown_vi_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew32_("v1",  "v16",  1, vl); _RVV_vslidedown_vi_sew32_("v2",  "v16",  2, vl);
    _RVV_vslidedown_vi_sew32_("v3",  "v16",  3, vl); _RVV_vslidedown_vi_sew32_("v4",  "v16",  4, vl);
    _RVV_vslidedown_vi_sew32_("v5",  "v16",  5, vl); _RVV_vslidedown_vi_sew32_("v6",  "v16",  6, vl);
    _RVV_vslidedown_vi_sew32_("v7",  "v16",  7, vl); _RVV_vslidedown_vi_sew32_("v8",  "v16",  8, vl);
    _RVV_vslidedown_vi_sew32_("v9",  "v16",  9, vl); _RVV_vslidedown_vi_sew32_("v10", "v16", 10, vl);
    _RVV_vslidedown_vi_sew32_("v11", "v16", 11, vl); _RVV_vslidedown_vi_sew32_("v12", "v16", 12, vl);
    _RVV_vslidedown_vi_sew32_("v13", "v16", 13, vl); _RVV_vslidedown_vi_sew32_("v14", "v16", 14, vl);
    _RVV_vslidedown_vi_sew32_("v15", "v16", 15, vl);

    _RVV_vslidedown_vi_sew32_("v1",  "v16",  1, vl); _RVV_vslidedown_vi_sew32_("v2",  "v16",  2, vl);
    _RVV_vslidedown_vi_sew32_("v3",  "v16",  3, vl); _RVV_vslidedown_vi_sew32_("v4",  "v16",  4, vl);
    _RVV_vslidedown_vi_sew32_("v5",  "v16",  5, vl); _RVV_vslidedown_vi_sew32_("v6",  "v16",  6, vl);
    _RVV_vslidedown_vi_sew32_("v7",  "v16",  7, vl); _RVV_vslidedown_vi_sew32_("v8",  "v16",  8, vl);
    _RVV_vslidedown_vi_sew32_("v9",  "v16",  9, vl); _RVV_vslidedown_vi_sew32_("v10", "v16", 10, vl);
    _RVV_vslidedown_vi_sew32_("v11", "v16", 11, vl); _RVV_vslidedown_vi_sew32_("v12", "v16", 12, vl);
    _RVV_vslidedown_vi_sew32_("v13", "v16", 13, vl); _RVV_vslidedown_vi_sew32_("v14", "v16", 14, vl);
    _RVV_vslidedown_vi_sew32_("v15", "v16", 15, vl);
  }
  return 30;
}

// vslidedown.vi (SEW64)
static long peak_rvv_vslidedown_vi_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew64_("v1",  "v16",  1, vl); _RVV_vslidedown_vi_sew64_("v2",  "v16",  2, vl);
    _RVV_vslidedown_vi_sew64_("v3",  "v16",  3, vl); _RVV_vslidedown_vi_sew64_("v4",  "v16",  4, vl);
    _RVV_vslidedown_vi_sew64_("v5",  "v16",  5, vl); _RVV_vslidedown_vi_sew64_("v6",  "v16",  6, vl);
    _RVV_vslidedown_vi_sew64_("v7",  "v16",  7, vl); _RVV_vslidedown_vi_sew64_("v8",  "v16",  8, vl);
    _RVV_vslidedown_vi_sew64_("v9",  "v16",  9, vl); _RVV_vslidedown_vi_sew64_("v10", "v16", 10, vl);
    _RVV_vslidedown_vi_sew64_("v11", "v16", 11, vl); _RVV_vslidedown_vi_sew64_("v12", "v16", 12, vl);
    _RVV_vslidedown_vi_sew64_("v13", "v16", 13, vl); _RVV_vslidedown_vi_sew64_("v14", "v16", 14, vl);
    _RVV_vslidedown_vi_sew64_("v15", "v16", 15, vl);

    _RVV_vslidedown_vi_sew64_("v1",  "v16",  1, vl); _RVV_vslidedown_vi_sew64_("v2",  "v16",  2, vl);
    _RVV_vslidedown_vi_sew64_("v3",  "v16",  3, vl); _RVV_vslidedown_vi_sew64_("v4",  "v16",  4, vl);
    _RVV_vslidedown_vi_sew64_("v5",  "v16",  5, vl); _RVV_vslidedown_vi_sew64_("v6",  "v16",  6, vl);
    _RVV_vslidedown_vi_sew64_("v7",  "v16",  7, vl); _RVV_vslidedown_vi_sew64_("v8",  "v16",  8, vl);
    _RVV_vslidedown_vi_sew64_("v9",  "v16",  9, vl); _RVV_vslidedown_vi_sew64_("v10", "v16", 10, vl);
    _RVV_vslidedown_vi_sew64_("v11", "v16", 11, vl); _RVV_vslidedown_vi_sew64_("v12", "v16", 12, vl);
    _RVV_vslidedown_vi_sew64_("v13", "v16", 13, vl); _RVV_vslidedown_vi_sew64_("v14", "v16", 14, vl);
    _RVV_vslidedown_vi_sew64_("v15", "v16", 15, vl);
  }
  return 30;
}

#endif // __RISCV && __riscv_vector

#endif // __PEAK_RVV_FUS_H
