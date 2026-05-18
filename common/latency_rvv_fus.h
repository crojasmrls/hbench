#ifndef __LATENCY_RVV_FUS_H
#define __LATENCY_RVV_FUS_H

#if defined(__RISCV) && defined(__riscv_vector)

#include "asm_riscv.h"
#include <riscv_vector.h>
#include <stddef.h>
#include <stdint.h>

// vslideup.vx (SEW32)
static long lat_rvv_vslideup_vx_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  uint32_t offset  = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew32_("v2",   "v1", offset, vl); _RVV_vslideup_vx_sew32_("v3",  "v2",  offset, vl);
    _RVV_vslideup_vx_sew32_("v4",   "v3", offset, vl); _RVV_vslideup_vx_sew32_("v5",  "v4",  offset, vl);
    _RVV_vslideup_vx_sew32_("v6",   "v5", offset, vl); _RVV_vslideup_vx_sew32_("v7",  "v6",  offset, vl);
    _RVV_vslideup_vx_sew32_("v8",   "v7", offset, vl); _RVV_vslideup_vx_sew32_("v9",  "v8",  offset, vl);
    _RVV_vslideup_vx_sew32_("v10",  "v9", offset, vl); _RVV_vslideup_vx_sew32_("v11", "v10", offset, vl);
    _RVV_vslideup_vx_sew32_("v12", "v11", offset, vl); _RVV_vslideup_vx_sew32_("v13", "v12", offset, vl);
    _RVV_vslideup_vx_sew32_("v14", "v13", offset, vl); _RVV_vslideup_vx_sew32_("v15", "v14", offset, vl);
    _RVV_vslideup_vx_sew32_("v16", "v15", offset, vl);

    _RVV_vslideup_vx_sew32_("v2",   "v1", offset, vl); _RVV_vslideup_vx_sew32_("v3",  "v2",  offset, vl);
    _RVV_vslideup_vx_sew32_("v4",   "v3", offset, vl); _RVV_vslideup_vx_sew32_("v5",  "v4",  offset, vl);
    _RVV_vslideup_vx_sew32_("v6",   "v5", offset, vl); _RVV_vslideup_vx_sew32_("v7",  "v6",  offset, vl);
    _RVV_vslideup_vx_sew32_("v8",   "v7", offset, vl); _RVV_vslideup_vx_sew32_("v9",  "v8",  offset, vl);
    _RVV_vslideup_vx_sew32_("v10",  "v9", offset, vl); _RVV_vslideup_vx_sew32_("v11", "v10", offset, vl);
    _RVV_vslideup_vx_sew32_("v12", "v11", offset, vl); _RVV_vslideup_vx_sew32_("v13", "v12", offset, vl);
    _RVV_vslideup_vx_sew32_("v14", "v13", offset, vl); _RVV_vslideup_vx_sew32_("v15", "v14", offset, vl);
    _RVV_vslideup_vx_sew32_("v16", "v15", offset, vl);
  }
  return 30;
}

// vslideup.vx (SEW64)
static long lat_rvv_vslideup_vx_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  uint64_t offset  = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew64_("v2",   "v1", offset, vl); _RVV_vslideup_vx_sew64_("v3",  "v2",  offset, vl);
    _RVV_vslideup_vx_sew64_("v4",   "v3", offset, vl); _RVV_vslideup_vx_sew64_("v5",  "v4",  offset, vl);
    _RVV_vslideup_vx_sew64_("v6",   "v5", offset, vl); _RVV_vslideup_vx_sew64_("v7",  "v6",  offset, vl);
    _RVV_vslideup_vx_sew64_("v8",   "v7", offset, vl); _RVV_vslideup_vx_sew64_("v9",  "v8",  offset, vl);
    _RVV_vslideup_vx_sew64_("v10",  "v9", offset, vl); _RVV_vslideup_vx_sew64_("v11", "v10", offset, vl);
    _RVV_vslideup_vx_sew64_("v12", "v11", offset, vl); _RVV_vslideup_vx_sew64_("v13", "v12", offset, vl);
    _RVV_vslideup_vx_sew64_("v14", "v13", offset, vl); _RVV_vslideup_vx_sew64_("v15", "v14", offset, vl);
    _RVV_vslideup_vx_sew64_("v16", "v15", offset, vl);

    _RVV_vslideup_vx_sew64_("v2",   "v1", offset, vl); _RVV_vslideup_vx_sew64_("v3",  "v2",  offset, vl);
    _RVV_vslideup_vx_sew64_("v4",   "v3", offset, vl); _RVV_vslideup_vx_sew64_("v5",  "v4",  offset, vl);
    _RVV_vslideup_vx_sew64_("v6",   "v5", offset, vl); _RVV_vslideup_vx_sew64_("v7",  "v6",  offset, vl);
    _RVV_vslideup_vx_sew64_("v8",   "v7", offset, vl); _RVV_vslideup_vx_sew64_("v9",  "v8",  offset, vl);
    _RVV_vslideup_vx_sew64_("v10",  "v9", offset, vl); _RVV_vslideup_vx_sew64_("v11", "v10", offset, vl);
    _RVV_vslideup_vx_sew64_("v12", "v11", offset, vl); _RVV_vslideup_vx_sew64_("v13", "v12", offset, vl);
    _RVV_vslideup_vx_sew64_("v14", "v13", offset, vl); _RVV_vslideup_vx_sew64_("v15", "v14", offset, vl);
    _RVV_vslideup_vx_sew64_("v16", "v15", offset, vl);
  }
  return 30;
}

// vslideup.vi (SEW32)
static long lat_rvv_vslideup_vi_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew32_("v2",   "v1",  1, vl); _RVV_vslideup_vi_sew32_("v3",   "v2",  2, vl);
    _RVV_vslideup_vi_sew32_("v4",   "v3",  3, vl); _RVV_vslideup_vi_sew32_("v5",   "v4",  4, vl);
    _RVV_vslideup_vi_sew32_("v6",   "v5",  5, vl); _RVV_vslideup_vi_sew32_("v7",   "v6",  6, vl);
    _RVV_vslideup_vi_sew32_("v8",   "v7",  7, vl); _RVV_vslideup_vi_sew32_("v9",   "v8",  8, vl);
    _RVV_vslideup_vi_sew32_("v10",  "v9",  9, vl); _RVV_vslideup_vi_sew32_("v11", "v10", 10, vl);
    _RVV_vslideup_vi_sew32_("v12", "v11", 11, vl); _RVV_vslideup_vi_sew32_("v13", "v12", 12, vl);
    _RVV_vslideup_vi_sew32_("v14", "v13", 13, vl); _RVV_vslideup_vi_sew32_("v15", "v14", 14, vl);
    _RVV_vslideup_vi_sew32_("v16", "v15", 15, vl);

    _RVV_vslideup_vi_sew32_("v2",   "v1",  1, vl); _RVV_vslideup_vi_sew32_("v3",   "v2",  2, vl);
    _RVV_vslideup_vi_sew32_("v4",   "v3",  3, vl); _RVV_vslideup_vi_sew32_("v5",   "v4",  4, vl);
    _RVV_vslideup_vi_sew32_("v6",   "v5",  5, vl); _RVV_vslideup_vi_sew32_("v7",   "v6",  6, vl);
    _RVV_vslideup_vi_sew32_("v8",   "v7",  7, vl); _RVV_vslideup_vi_sew32_("v9",   "v8",  8, vl);
    _RVV_vslideup_vi_sew32_("v10",  "v9",  9, vl); _RVV_vslideup_vi_sew32_("v11", "v10", 10, vl);
    _RVV_vslideup_vi_sew32_("v12", "v11", 11, vl); _RVV_vslideup_vi_sew32_("v13", "v12", 12, vl);
    _RVV_vslideup_vi_sew32_("v14", "v13", 13, vl); _RVV_vslideup_vi_sew32_("v15", "v14", 14, vl);
    _RVV_vslideup_vi_sew32_("v16", "v15", 15, vl);
  }
  return 30;
}

// vslideup.vi (SEW64)
static long lat_rvv_vslideup_vi_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew64_("v2",   "v1",  1, vl); _RVV_vslideup_vi_sew64_("v3",   "v2",  2, vl);
    _RVV_vslideup_vi_sew64_("v4",   "v3",  3, vl); _RVV_vslideup_vi_sew64_("v5",   "v4",  4, vl);
    _RVV_vslideup_vi_sew64_("v6",   "v5",  5, vl); _RVV_vslideup_vi_sew64_("v7",   "v6",  6, vl);
    _RVV_vslideup_vi_sew64_("v8",   "v7",  7, vl); _RVV_vslideup_vi_sew64_("v9",   "v8",  8, vl);
    _RVV_vslideup_vi_sew64_("v10",  "v9",  9, vl); _RVV_vslideup_vi_sew64_("v11", "v10", 10, vl);
    _RVV_vslideup_vi_sew64_("v12", "v11", 11, vl); _RVV_vslideup_vi_sew64_("v13", "v12", 12, vl);
    _RVV_vslideup_vi_sew64_("v14", "v13", 13, vl); _RVV_vslideup_vi_sew64_("v15", "v14", 14, vl);
    _RVV_vslideup_vi_sew64_("v16", "v15", 15, vl);

    _RVV_vslideup_vi_sew64_("v2",   "v1",  1, vl); _RVV_vslideup_vi_sew64_("v3",   "v2",  2, vl);
    _RVV_vslideup_vi_sew64_("v4",   "v3",  3, vl); _RVV_vslideup_vi_sew64_("v5",   "v4",  4, vl);
    _RVV_vslideup_vi_sew64_("v6",   "v5",  5, vl); _RVV_vslideup_vi_sew64_("v7",   "v6",  6, vl);
    _RVV_vslideup_vi_sew64_("v8",   "v7",  7, vl); _RVV_vslideup_vi_sew64_("v9",   "v8",  8, vl);
    _RVV_vslideup_vi_sew64_("v10",  "v9",  9, vl); _RVV_vslideup_vi_sew64_("v11", "v10", 10, vl);
    _RVV_vslideup_vi_sew64_("v12", "v11", 11, vl); _RVV_vslideup_vi_sew64_("v13", "v12", 12, vl);
    _RVV_vslideup_vi_sew64_("v14", "v13", 13, vl); _RVV_vslideup_vi_sew64_("v15", "v14", 14, vl);
    _RVV_vslideup_vi_sew64_("v16", "v15", 15, vl);
  }
  return 30;
}

// vslidedown.vx (SEW32)
static long lat_rvv_vslidedown_vx_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  uint32_t offset  = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew32_("v2",   "v1", offset,  vl); _RVV_vslidedown_vx_sew32_("v3",   "v2", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v4",   "v3", offset,  vl); _RVV_vslidedown_vx_sew32_("v5",   "v4", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v6",   "v5", offset,  vl); _RVV_vslidedown_vx_sew32_("v7",   "v6", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v8",   "v7", offset,  vl); _RVV_vslidedown_vx_sew32_("v9",   "v8", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v10",  "v9", offset,  vl); _RVV_vslidedown_vx_sew32_("v11", "v10", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v12", "v11", offset,  vl); _RVV_vslidedown_vx_sew32_("v13", "v12", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v14", "v13", offset,  vl); _RVV_vslidedown_vx_sew32_("v15", "v14", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v16", "v15", offset,  vl);

    _RVV_vslidedown_vx_sew32_("v2",   "v1", offset,  vl); _RVV_vslidedown_vx_sew32_("v3",   "v2", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v4",   "v3", offset,  vl); _RVV_vslidedown_vx_sew32_("v5",   "v4", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v6",   "v5", offset,  vl); _RVV_vslidedown_vx_sew32_("v7",   "v6", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v8",   "v7", offset,  vl); _RVV_vslidedown_vx_sew32_("v9",   "v8", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v10",  "v9", offset,  vl); _RVV_vslidedown_vx_sew32_("v11", "v10", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v12", "v11", offset,  vl); _RVV_vslidedown_vx_sew32_("v13", "v12", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v14", "v13", offset,  vl); _RVV_vslidedown_vx_sew32_("v15", "v14", offset,  vl);
    _RVV_vslidedown_vx_sew32_("v16", "v15", offset,  vl);
  }
  return 30;
}

// vslidedown.vx (SEW64)
static long lat_rvv_vslidedown_vx_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  uint64_t offset  = 10;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew64_("v2",   "v1", offset,  vl); _RVV_vslidedown_vx_sew64_("v3",   "v2", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v4",   "v3", offset,  vl); _RVV_vslidedown_vx_sew64_("v5",   "v4", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v6",   "v5", offset,  vl); _RVV_vslidedown_vx_sew64_("v7",   "v6", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v8",   "v7", offset,  vl); _RVV_vslidedown_vx_sew64_("v9",   "v8", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v10",  "v9", offset,  vl); _RVV_vslidedown_vx_sew64_("v11", "v10", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v12", "v11", offset,  vl); _RVV_vslidedown_vx_sew64_("v13", "v12", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v14", "v13", offset,  vl); _RVV_vslidedown_vx_sew64_("v15", "v14", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v16", "v15", offset,  vl);

    _RVV_vslidedown_vx_sew64_("v2",   "v1", offset,  vl); _RVV_vslidedown_vx_sew64_("v3",   "v2", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v4",   "v3", offset,  vl); _RVV_vslidedown_vx_sew64_("v5",   "v4", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v6",   "v5", offset,  vl); _RVV_vslidedown_vx_sew64_("v7",   "v6", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v8",   "v7", offset,  vl); _RVV_vslidedown_vx_sew64_("v9",   "v8", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v10",  "v9", offset,  vl); _RVV_vslidedown_vx_sew64_("v11", "v10", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v12", "v11", offset,  vl); _RVV_vslidedown_vx_sew64_("v13", "v12", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v14", "v13", offset,  vl); _RVV_vslidedown_vx_sew64_("v15", "v14", offset,  vl);
    _RVV_vslidedown_vx_sew64_("v16", "v15", offset,  vl);
  }
  return 30;
}

// vslidedown.vi (SEW32)
static long lat_rvv_vslidedown_vi_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew32_("v2",   "v1", 1,  vl); _RVV_vslidedown_vi_sew32_("v3",   "v2", 2,  vl);
    _RVV_vslidedown_vi_sew32_("v4",   "v3", 3,  vl); _RVV_vslidedown_vi_sew32_("v5",   "v4", 4,  vl);
    _RVV_vslidedown_vi_sew32_("v6",   "v5", 5,  vl); _RVV_vslidedown_vi_sew32_("v7",   "v6", 6,  vl);
    _RVV_vslidedown_vi_sew32_("v8",   "v7", 7,  vl); _RVV_vslidedown_vi_sew32_("v9",   "v8", 8,  vl);
    _RVV_vslidedown_vi_sew32_("v10",  "v9", 9,  vl); _RVV_vslidedown_vi_sew32_("v11", "v10", 10, vl);
    _RVV_vslidedown_vi_sew32_("v12", "v11", 11, vl); _RVV_vslidedown_vi_sew32_("v13", "v12", 12, vl);
    _RVV_vslidedown_vi_sew32_("v14", "v13", 13, vl); _RVV_vslidedown_vi_sew32_("v15", "v14", 14, vl);
    _RVV_vslidedown_vi_sew32_("v16", "v15", 15, vl);

    _RVV_vslidedown_vi_sew32_("v2",   "v1", 1,  vl); _RVV_vslidedown_vi_sew32_("v3",   "v2", 2,  vl);
    _RVV_vslidedown_vi_sew32_("v4",   "v3", 3,  vl); _RVV_vslidedown_vi_sew32_("v5",   "v4", 4,  vl);
    _RVV_vslidedown_vi_sew32_("v6",   "v5", 5,  vl); _RVV_vslidedown_vi_sew32_("v7",   "v6", 6,  vl);
    _RVV_vslidedown_vi_sew32_("v8",   "v7", 7,  vl); _RVV_vslidedown_vi_sew32_("v9",   "v8", 8,  vl);
    _RVV_vslidedown_vi_sew32_("v10",  "v9", 9,  vl); _RVV_vslidedown_vi_sew32_("v11", "v10", 10, vl);
    _RVV_vslidedown_vi_sew32_("v12", "v11", 11, vl); _RVV_vslidedown_vi_sew32_("v13", "v12", 12, vl);
    _RVV_vslidedown_vi_sew32_("v14", "v13", 13, vl); _RVV_vslidedown_vi_sew32_("v15", "v14", 14, vl);
    _RVV_vslidedown_vi_sew32_("v16", "v15", 15, vl);
  }
  return 30;
}

// vslidedown.vi (SEW64)
static long lat_rvv_vslidedown_vi_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew64_("v2",   "v1", 1,  vl); _RVV_vslidedown_vi_sew64_("v3",   "v2", 2,  vl);
    _RVV_vslidedown_vi_sew64_("v4",   "v3", 3,  vl); _RVV_vslidedown_vi_sew64_("v5",   "v4", 4,  vl);
    _RVV_vslidedown_vi_sew64_("v6",   "v5", 5,  vl); _RVV_vslidedown_vi_sew64_("v7",   "v6", 6,  vl);
    _RVV_vslidedown_vi_sew64_("v8",   "v7", 7,  vl); _RVV_vslidedown_vi_sew64_("v9",   "v8", 8,  vl);
    _RVV_vslidedown_vi_sew64_("v10",  "v9", 9,  vl); _RVV_vslidedown_vi_sew64_("v11", "v10", 10, vl);
    _RVV_vslidedown_vi_sew64_("v12", "v11", 11, vl); _RVV_vslidedown_vi_sew64_("v13", "v12", 12, vl);
    _RVV_vslidedown_vi_sew64_("v14", "v13", 13, vl); _RVV_vslidedown_vi_sew64_("v15", "v14", 14, vl);
    _RVV_vslidedown_vi_sew64_("v16", "v15", 15, vl);

    _RVV_vslidedown_vi_sew64_("v2",   "v1", 1,  vl); _RVV_vslidedown_vi_sew64_("v3",   "v2", 2,  vl);
    _RVV_vslidedown_vi_sew64_("v4",   "v3", 3,  vl); _RVV_vslidedown_vi_sew64_("v5",   "v4", 4,  vl);
    _RVV_vslidedown_vi_sew64_("v6",   "v5", 5,  vl); _RVV_vslidedown_vi_sew64_("v7",   "v6", 6,  vl);
    _RVV_vslidedown_vi_sew64_("v8",   "v7", 7,  vl); _RVV_vslidedown_vi_sew64_("v9",   "v8", 8,  vl);
    _RVV_vslidedown_vi_sew64_("v10",  "v9", 9,  vl); _RVV_vslidedown_vi_sew64_("v11", "v10", 10, vl);
    _RVV_vslidedown_vi_sew64_("v12", "v11", 11, vl); _RVV_vslidedown_vi_sew64_("v13", "v12", 12, vl);
    _RVV_vslidedown_vi_sew64_("v14", "v13", 13, vl); _RVV_vslidedown_vi_sew64_("v15", "v14", 14, vl);
    _RVV_vslidedown_vi_sew64_("v16", "v15", 15, vl);
  }
  return 30;
}

#endif // __RISCV && __riscv_vector

#endif // __LATENCY_RVV_FUS_H
