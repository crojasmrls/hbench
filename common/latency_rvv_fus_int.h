#ifndef __LATENCY_RVV_FUS_INT_H
#define __LATENCY_RVV_FUS_INT_H

#if defined(__RISCV) && defined(USE_RVV)
#if defined(__riscv_vector)

#include "asm_riscv_int.h"
#include <riscv_vector.h>

// **********************************************************
// ***************** RISCV implementation *******************
// ***************** vector implementation ******************

// max (INT32)
static long lat_rvv_max_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_int32_("v2",   "v1", vl); _RVV_max_int32_("v3",   "v2", vl);
    _RVV_max_int32_("v4",   "v3", vl); _RVV_max_int32_("v5",   "v4", vl);
    _RVV_max_int32_("v6",   "v5", vl); _RVV_max_int32_("v7",   "v6", vl);
    _RVV_max_int32_("v8",   "v7", vl); _RVV_max_int32_("v9",   "v8", vl);
    _RVV_max_int32_("v10",  "v9", vl); _RVV_max_int32_("v11", "v10", vl);
    _RVV_max_int32_("v12", "v11", vl); _RVV_max_int32_("v13", "v12", vl);
    _RVV_max_int32_("v14", "v13", vl); _RVV_max_int32_("v15", "v14", vl);
    _RVV_max_int32_("v16", "v15", vl);

    _RVV_max_int32_("v2",   "v1", vl); _RVV_max_int32_("v3",   "v2", vl);
    _RVV_max_int32_("v4",   "v3", vl); _RVV_max_int32_("v5",   "v4", vl);
    _RVV_max_int32_("v6",   "v5", vl); _RVV_max_int32_("v7",   "v6", vl);
    _RVV_max_int32_("v8",   "v7", vl); _RVV_max_int32_("v9",   "v8", vl);
    _RVV_max_int32_("v10",  "v9", vl); _RVV_max_int32_("v11", "v10", vl);
    _RVV_max_int32_("v12", "v11", vl); _RVV_max_int32_("v13", "v12", vl);
    _RVV_max_int32_("v14", "v13", vl); _RVV_max_int32_("v15", "v14", vl);
    _RVV_max_int32_("v16", "v15", vl);
  }
  return 30;
}

// max (INT64)
static long lat_rvv_max_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_int64_("v2",   "v1", vl); _RVV_max_int64_("v3",   "v2", vl);
    _RVV_max_int64_("v4",   "v3", vl); _RVV_max_int64_("v5",   "v4", vl);
    _RVV_max_int64_("v6",   "v5", vl); _RVV_max_int64_("v7",   "v6", vl);
    _RVV_max_int64_("v8",   "v7", vl); _RVV_max_int64_("v9",   "v8", vl);
    _RVV_max_int64_("v10",  "v9", vl); _RVV_max_int64_("v11", "v10", vl);
    _RVV_max_int64_("v12", "v11", vl); _RVV_max_int64_("v13", "v12", vl);
    _RVV_max_int64_("v14", "v13", vl); _RVV_max_int64_("v15", "v14", vl);
    _RVV_max_int64_("v16", "v15", vl);

    _RVV_max_int64_("v2",   "v1", vl); _RVV_max_int64_("v3",   "v2", vl);
    _RVV_max_int64_("v4",   "v3", vl); _RVV_max_int64_("v5",   "v4", vl);
    _RVV_max_int64_("v6",   "v5", vl); _RVV_max_int64_("v7",   "v6", vl);
    _RVV_max_int64_("v8",   "v7", vl); _RVV_max_int64_("v9",   "v8", vl);
    _RVV_max_int64_("v10",  "v9", vl); _RVV_max_int64_("v11", "v10", vl);
    _RVV_max_int64_("v12", "v11", vl); _RVV_max_int64_("v13", "v12", vl);
    _RVV_max_int64_("v14", "v13", vl); _RVV_max_int64_("v15", "v14", vl);
    _RVV_max_int64_("v16", "v15", vl);
  }
  return 30;
}

// vmsne.vv (INT32)
static long lat_rvv_vmsne_vv_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x0u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src1, src2, vl);

    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int32_reg_("v1", src2, src1, vl);
  }
  return 30;
}

// vmsne.vv (INT64)
static long lat_rvv_vmsne_vv_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x0ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x89ABCDEF01234567ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl); _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src1, src2, vl);

    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl); _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
    _RVV_vmsne_vv_int64_reg_("v1", src2, src1, vl);
  }
  return 30;
}

// vmseq.vi (INT32)
static long lat_rvv_vmseq_vi_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x1u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);

    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int32_reg_("v1", src1, 1, vl);
  }
  return 30;
}

// vmseq.vi (INT64)
static long lat_rvv_vmseq_vi_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x1ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);

    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl); _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
    _RVV_vmseq_vi_int64_reg_("v1", src1, 1, vl);
  }
  return 30;
}

// vmor.mm (SEW32 mask)
static long lat_rvv_vmor_mm_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x1u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x2u, vl);
  vbool32_t mask1 = __riscv_vmsne_vv_u32m1_b32(src1, src2, vl);
  vbool32_t mask2 = __riscv_vmsne_vv_u32m1_b32(src2, src1, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl);

    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2, vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl);
  }
  return 30;
}

// vmor.mm (SEW64 mask)
static long lat_rvv_vmor_mm_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x1ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x2ULL, vl);
  vbool64_t mask1 = __riscv_vmsne_vv_u64m1_b64(src1, src2, vl);
  vbool64_t mask2 = __riscv_vmsne_vv_u64m1_b64(src2, src1, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl);

    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl); _RVV_vmor_mm_("v1", mask1, mask2,vl);
    _RVV_vmor_mm_("v1", mask1, mask2, vl);
  }
  return 30;
}

// vfirst.m (SEW32 mask)
static long lat_rvv_vfirst_m_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x1u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x2u, vl);
  vbool32_t mask = __riscv_vmsne_vv_u32m1_b32(src1, src2, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask);

    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask);
  }
  return 30;
}

// vfirst.m (SEW64 mask)
static long lat_rvv_vfirst_m_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x1ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x2ULL, vl);
  vbool64_t mask = __riscv_vmsne_vv_u64m1_b64(src1, src2, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask);

    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask); _RVV_vfirst_m_("a1", mask);
    _RVV_vfirst_m_("a1", mask);
  }
  return 30;
}

// vmerge.vvm (INT32)
static long lat_rvv_vmerge_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vbool32_t mask = __riscv_vmsne_vv_u32m1_b32(src1, src2, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);

    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int32_("v1", src1, src2, mask, vl);

  }
  return 30;
}

// vmerge.vvm (INT64)
static long lat_rvv_vmerge_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x89ABCDEF01234567ULL, vl);
  vbool64_t mask = __riscv_vmsne_vv_u64m1_b64(src1, src2, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);

    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl); _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
    _RVV_vmerge_vvm_int64_("v1", src1, src2, mask, vl);
  }
  return 30;
}


// redosum (INT32)
static long lat_rvv_redosum_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_int32_( "v2",  "v1", vl); _RVV_redosum_int32_( "v3",  "v2", vl);
    _RVV_redosum_int32_( "v4",  "v3", vl); _RVV_redosum_int32_( "v5",  "v4", vl);
    _RVV_redosum_int32_( "v6",  "v5", vl); _RVV_redosum_int32_( "v7",  "v6", vl);
    _RVV_redosum_int32_( "v8",  "v7", vl); _RVV_redosum_int32_( "v9",  "v8", vl);
    _RVV_redosum_int32_("v10",  "v9", vl); _RVV_redosum_int32_("v11", "v10", vl);
    _RVV_redosum_int32_("v12", "v11", vl); _RVV_redosum_int32_("v13", "v12", vl);
    _RVV_redosum_int32_("v14", "v13", vl); _RVV_redosum_int32_("v15", "v14", vl);
    _RVV_redosum_int32_("v16", "v15", vl);

    _RVV_redosum_int32_( "v2",  "v1", vl); _RVV_redosum_int32_( "v3",  "v2", vl);
    _RVV_redosum_int32_( "v4",  "v3", vl); _RVV_redosum_int32_( "v5",  "v4", vl);
    _RVV_redosum_int32_( "v6",  "v5", vl); _RVV_redosum_int32_( "v7",  "v6", vl);
    _RVV_redosum_int32_( "v8",  "v7", vl); _RVV_redosum_int32_( "v9",  "v8", vl);
    _RVV_redosum_int32_("v10",  "v9", vl); _RVV_redosum_int32_("v11", "v10", vl);
    _RVV_redosum_int32_("v12", "v11", vl); _RVV_redosum_int32_("v13", "v12", vl);
    _RVV_redosum_int32_("v14", "v13", vl); _RVV_redosum_int32_("v15", "v14", vl);
    _RVV_redosum_int32_("v16", "v15", vl);
  }
  return 30;
}

// redosum (INT64)
static long lat_rvv_redosum_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_int64_( "v2",  "v1", vl); _RVV_redosum_int64_( "v3",  "v2", vl);
    _RVV_redosum_int64_( "v4",  "v3", vl); _RVV_redosum_int64_( "v5",  "v4", vl);
    _RVV_redosum_int64_( "v6",  "v5", vl); _RVV_redosum_int64_( "v7",  "v6", vl);
    _RVV_redosum_int64_( "v8",  "v7", vl); _RVV_redosum_int64_( "v9",  "v8", vl);
    _RVV_redosum_int64_("v10",  "v9", vl); _RVV_redosum_int64_("v11", "v10", vl);
    _RVV_redosum_int64_("v12", "v11", vl); _RVV_redosum_int64_("v13", "v12", vl);
    _RVV_redosum_int64_("v14", "v13", vl); _RVV_redosum_int64_("v15", "v14", vl);
    _RVV_redosum_int64_("v16", "v15", vl);

    _RVV_redosum_int64_( "v2",  "v1", vl); _RVV_redosum_int64_( "v3",  "v2", vl);
    _RVV_redosum_int64_( "v4",  "v3", vl); _RVV_redosum_int64_( "v5",  "v4", vl);
    _RVV_redosum_int64_( "v6",  "v5", vl); _RVV_redosum_int64_( "v7",  "v6", vl);
    _RVV_redosum_int64_( "v8",  "v7", vl); _RVV_redosum_int64_( "v9",  "v8", vl);
    _RVV_redosum_int64_("v10",  "v9", vl); _RVV_redosum_int64_("v11", "v10", vl);
    _RVV_redosum_int64_("v12", "v11", vl); _RVV_redosum_int64_("v13", "v12", vl);
    _RVV_redosum_int64_("v14", "v13", vl); _RVV_redosum_int64_("v15", "v14", vl);
    _RVV_redosum_int64_("v16", "v15", vl);
  }
  return 30;
}

// mul (INT32)
static long lat_rvv_mul_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_int32_("v2",  "v1",  src, vl); _RVV_mul_int32_("v3",   "v2", src, vl);
    _RVV_mul_int32_("v4",  "v3",  src, vl); _RVV_mul_int32_("v5",   "v4", src, vl);
    _RVV_mul_int32_("v6",  "v5",  src, vl); _RVV_mul_int32_("v7",   "v6", src, vl);
    _RVV_mul_int32_("v8",  "v7",  src, vl); _RVV_mul_int32_("v9",   "v8", src, vl);
    _RVV_mul_int32_("v10", "v9",  src, vl); _RVV_mul_int32_("v11", "v10", src, vl);
    _RVV_mul_int32_("v12", "v11", src, vl); _RVV_mul_int32_("v13", "v12", src, vl);
    _RVV_mul_int32_("v14", "v13", src, vl); _RVV_mul_int32_("v15", "v14", src, vl);
    _RVV_mul_int32_("v16", "v15", src, vl);

    _RVV_mul_int32_("v2",  "v1",  src, vl); _RVV_mul_int32_("v3",   "v2", src, vl);
    _RVV_mul_int32_("v4",  "v3",  src, vl); _RVV_mul_int32_("v5",   "v4", src, vl);
    _RVV_mul_int32_("v6",  "v5",  src, vl); _RVV_mul_int32_("v7",   "v6", src, vl);
    _RVV_mul_int32_("v8",  "v7",  src, vl); _RVV_mul_int32_("v9",   "v8", src, vl);
    _RVV_mul_int32_("v10", "v9",  src, vl); _RVV_mul_int32_("v11", "v10", src, vl);
    _RVV_mul_int32_("v12", "v11", src, vl); _RVV_mul_int32_("v13", "v12", src, vl);
    _RVV_mul_int32_("v14", "v13", src, vl); _RVV_mul_int32_("v15", "v14", src, vl);
    _RVV_mul_int32_("v16", "v15", src, vl);
  }
  return 30;
}

// mul (INT64)
static long lat_rvv_mul_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_int64_("v2",  "v1",  src, vl); _RVV_mul_int64_("v3",   "v2", src, vl);
    _RVV_mul_int64_("v4",  "v3",  src, vl); _RVV_mul_int64_("v5",   "v4", src, vl);
    _RVV_mul_int64_("v6",  "v5",  src, vl); _RVV_mul_int64_("v7",   "v6", src, vl);
    _RVV_mul_int64_("v8",  "v7",  src, vl); _RVV_mul_int64_("v9",   "v8", src, vl);
    _RVV_mul_int64_("v10", "v9",  src, vl); _RVV_mul_int64_("v11", "v10", src, vl);
    _RVV_mul_int64_("v12", "v11", src, vl); _RVV_mul_int64_("v13", "v12", src, vl);
    _RVV_mul_int64_("v14", "v13", src, vl); _RVV_mul_int64_("v15", "v14", src, vl);
    _RVV_mul_int64_("v16", "v15", src, vl);

    _RVV_mul_int64_("v2",  "v1",  src, vl); _RVV_mul_int64_("v3",   "v2", src, vl);
    _RVV_mul_int64_("v4",  "v3",  src, vl); _RVV_mul_int64_("v5",   "v4", src, vl);
    _RVV_mul_int64_("v6",  "v5",  src, vl); _RVV_mul_int64_("v7",   "v6", src, vl);
    _RVV_mul_int64_("v8",  "v7",  src, vl); _RVV_mul_int64_("v9",   "v8", src, vl);
    _RVV_mul_int64_("v10", "v9",  src, vl); _RVV_mul_int64_("v11", "v10", src, vl);
    _RVV_mul_int64_("v12", "v11", src, vl); _RVV_mul_int64_("v13", "v12", src, vl);
    _RVV_mul_int64_("v14", "v13", src, vl); _RVV_mul_int64_("v15", "v14", src, vl);
    _RVV_mul_int64_("v16", "v15", src, vl);
  }
  return 30;
}

// macc (INT32)
static long lat_rvv_macc_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_int32_("v2",   "v1", src, vl); _RVV_macc_int32_("v3",   "v2", src, vl);
    _RVV_macc_int32_("v4",   "v3", src, vl); _RVV_macc_int32_("v5",   "v4", src, vl);
    _RVV_macc_int32_("v6",   "v5", src, vl); _RVV_macc_int32_("v7",   "v6", src, vl);
    _RVV_macc_int32_("v8",   "v7", src, vl); _RVV_macc_int32_("v9",   "v8", src, vl);
    _RVV_macc_int32_("v10",  "v9", src, vl); _RVV_macc_int32_("v11", "v10", src, vl);
    _RVV_macc_int32_("v12", "v11", src, vl); _RVV_macc_int32_("v13", "v12", src, vl);
    _RVV_macc_int32_("v14", "v13", src, vl); _RVV_macc_int32_("v15", "v14", src, vl);
    _RVV_macc_int32_("v16", "v15", src, vl);

    _RVV_macc_int32_("v2",   "v1", src, vl); _RVV_macc_int32_("v3",   "v2", src, vl);
    _RVV_macc_int32_("v4",   "v3", src, vl); _RVV_macc_int32_("v5",   "v4", src, vl);
    _RVV_macc_int32_("v6",   "v5", src, vl); _RVV_macc_int32_("v7",   "v6", src, vl);
    _RVV_macc_int32_("v8",   "v7", src, vl); _RVV_macc_int32_("v9",   "v8", src, vl);
    _RVV_macc_int32_("v10",  "v9", src, vl); _RVV_macc_int32_("v11", "v10", src, vl);
    _RVV_macc_int32_("v12", "v11", src, vl); _RVV_macc_int32_("v13", "v12", src, vl);
    _RVV_macc_int32_("v14", "v13", src, vl); _RVV_macc_int32_("v15", "v14", src, vl);
    _RVV_macc_int32_("v16", "v15", src, vl);
  }
  return 30;
}

// macc (INT64)
static long lat_rvv_macc_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_int64_("v2",   "v1", src, vl); _RVV_macc_int64_("v3",   "v2", src, vl);
    _RVV_macc_int64_("v4",   "v3", src, vl); _RVV_macc_int64_("v5",   "v4", src, vl);
    _RVV_macc_int64_("v6",   "v5", src, vl); _RVV_macc_int64_("v7",   "v6", src, vl);
    _RVV_macc_int64_("v8",   "v7", src, vl); _RVV_macc_int64_("v9",   "v8", src, vl);
    _RVV_macc_int64_("v10",  "v9", src, vl); _RVV_macc_int64_("v11", "v10", src, vl);
    _RVV_macc_int64_("v12", "v11", src, vl); _RVV_macc_int64_("v13", "v12", src, vl);
    _RVV_macc_int64_("v14", "v13", src, vl); _RVV_macc_int64_("v15", "v14", src, vl);
    _RVV_macc_int64_("v16", "v15", src, vl);

    _RVV_macc_int64_("v2",   "v1", src, vl); _RVV_macc_int64_("v3",   "v2", src, vl);
    _RVV_macc_int64_("v4",   "v3", src, vl); _RVV_macc_int64_("v5",   "v4", src, vl);
    _RVV_macc_int64_("v6",   "v5", src, vl); _RVV_macc_int64_("v7",   "v6", src, vl);
    _RVV_macc_int64_("v8",   "v7", src, vl); _RVV_macc_int64_("v9",   "v8", src, vl);
    _RVV_macc_int64_("v10",  "v9", src, vl); _RVV_macc_int64_("v11", "v10", src, vl);
    _RVV_macc_int64_("v12", "v11", src, vl); _RVV_macc_int64_("v13", "v12", src, vl);
    _RVV_macc_int64_("v14", "v13", src, vl); _RVV_macc_int64_("v15", "v14", src, vl);
    _RVV_macc_int64_("v16", "v15", src, vl);
  }
  return 30;
}

// add (INT32)
static long lat_rvv_add_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_int32_("v2",   "v1", src, vl); _RVV_add_int32_("v3",   "v2", src, vl);
    _RVV_add_int32_("v4",   "v3", src, vl); _RVV_add_int32_("v5",   "v4", src, vl);
    _RVV_add_int32_("v6",   "v5", src, vl); _RVV_add_int32_("v7",   "v6", src, vl);
    _RVV_add_int32_("v8",   "v7", src, vl); _RVV_add_int32_("v9",   "v8", src, vl);
    _RVV_add_int32_("v10",  "v9", src, vl); _RVV_add_int32_("v11", "v10", src, vl);
    _RVV_add_int32_("v12", "v11", src, vl); _RVV_add_int32_("v13", "v12", src, vl);
    _RVV_add_int32_("v14", "v13", src, vl); _RVV_add_int32_("v15", "v14", src, vl);
    _RVV_add_int32_("v16", "v15", src, vl);

    _RVV_add_int32_("v2",   "v1", src, vl); _RVV_add_int32_("v3",   "v2", src, vl);
    _RVV_add_int32_("v4",   "v3", src, vl); _RVV_add_int32_("v5",   "v4", src, vl);
    _RVV_add_int32_("v6",   "v5", src, vl); _RVV_add_int32_("v7",   "v6", src, vl);
    _RVV_add_int32_("v8",   "v7", src, vl); _RVV_add_int32_("v9",   "v8", src, vl);
    _RVV_add_int32_("v10",  "v9", src, vl); _RVV_add_int32_("v11", "v10", src, vl);
    _RVV_add_int32_("v12", "v11", src, vl); _RVV_add_int32_("v13", "v12", src, vl);
    _RVV_add_int32_("v14", "v13", src, vl); _RVV_add_int32_("v15", "v14", src, vl);
    _RVV_add_int32_("v16", "v15", src, vl);
  }
  return 30;
}

// sub (INT32)
static long lat_rvv_sub_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_int32_("v2",   "v1", src, vl); _RVV_sub_int32_("v3",   "v2", src, vl);
    _RVV_sub_int32_("v4",   "v3", src, vl); _RVV_sub_int32_("v5",   "v4", src, vl);
    _RVV_sub_int32_("v6",   "v5", src, vl); _RVV_sub_int32_("v7",   "v6", src, vl);
    _RVV_sub_int32_("v8",   "v7", src, vl); _RVV_sub_int32_("v9",   "v8", src, vl);
    _RVV_sub_int32_("v10",  "v9", src, vl); _RVV_sub_int32_("v11", "v10", src, vl);
    _RVV_sub_int32_("v12", "v11", src, vl); _RVV_sub_int32_("v13", "v12", src, vl);
    _RVV_sub_int32_("v14", "v13", src, vl); _RVV_sub_int32_("v15", "v14", src, vl);
    _RVV_sub_int32_("v16", "v15", src, vl);

    _RVV_sub_int32_("v2",   "v1", src, vl); _RVV_sub_int32_("v3",   "v2", src, vl);
    _RVV_sub_int32_("v4",   "v3", src, vl); _RVV_sub_int32_("v5",   "v4", src, vl);
    _RVV_sub_int32_("v6",   "v5", src, vl); _RVV_sub_int32_("v7",   "v6", src, vl);
    _RVV_sub_int32_("v8",   "v7", src, vl); _RVV_sub_int32_("v9",   "v8", src, vl);
    _RVV_sub_int32_("v10",  "v9", src, vl); _RVV_sub_int32_("v11", "v10", src, vl);
    _RVV_sub_int32_("v12", "v11", src, vl); _RVV_sub_int32_("v13", "v12", src, vl);
    _RVV_sub_int32_("v14", "v13", src, vl); _RVV_sub_int32_("v15", "v14", src, vl);
    _RVV_sub_int32_("v16", "v15", src, vl);
  }
  return 30;
}

// add (INT64)
static long lat_rvv_add_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_int64_("v2",   "v1", src, vl); _RVV_add_int64_("v3",   "v2", src, vl);
    _RVV_add_int64_("v4",   "v3", src, vl); _RVV_add_int64_("v5",   "v4", src, vl);
    _RVV_add_int64_("v6",   "v5", src, vl); _RVV_add_int64_("v7",   "v6", src, vl);
    _RVV_add_int64_("v8",   "v7", src, vl); _RVV_add_int64_("v9",   "v8", src, vl);
    _RVV_add_int64_("v10",  "v9", src, vl); _RVV_add_int64_("v11", "v10", src, vl);
    _RVV_add_int64_("v12", "v11", src, vl); _RVV_add_int64_("v13", "v12", src, vl);
    _RVV_add_int64_("v14", "v13", src, vl); _RVV_add_int64_("v15", "v14", src, vl);
    _RVV_add_int64_("v16", "v15", src, vl);

    _RVV_add_int64_("v2",   "v1", src, vl); _RVV_add_int64_("v3",   "v2", src, vl);
    _RVV_add_int64_("v4",   "v3", src, vl); _RVV_add_int64_("v5",   "v4", src, vl);
    _RVV_add_int64_("v6",   "v5", src, vl); _RVV_add_int64_("v7",   "v6", src, vl);
    _RVV_add_int64_("v8",   "v7", src, vl); _RVV_add_int64_("v9",   "v8", src, vl);
    _RVV_add_int64_("v10",  "v9", src, vl); _RVV_add_int64_("v11", "v10", src, vl);
    _RVV_add_int64_("v12", "v11", src, vl); _RVV_add_int64_("v13", "v12", src, vl);
    _RVV_add_int64_("v14", "v13", src, vl); _RVV_add_int64_("v15", "v14", src, vl);
    _RVV_add_int64_("v16", "v15", src, vl);
  }
  return 30;
}

// vadd_vx (INT32)
static long lat_rvv_vadd_vx_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  uint32_t src = 0x12345678u;

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_vx_int32_("v2",   "v1", src, vl); _RVV_add_vx_int32_("v3",   "v2", src, vl);
    _RVV_add_vx_int32_("v4",   "v3", src, vl); _RVV_add_vx_int32_("v5",   "v4", src, vl);
    _RVV_add_vx_int32_("v6",   "v5", src, vl); _RVV_add_vx_int32_("v7",   "v6", src, vl);
    _RVV_add_vx_int32_("v8",   "v7", src, vl); _RVV_add_vx_int32_("v9",   "v8", src, vl);
    _RVV_add_vx_int32_("v10",  "v9", src, vl); _RVV_add_vx_int32_("v11", "v10", src, vl);
    _RVV_add_vx_int32_("v12", "v11", src, vl); _RVV_add_vx_int32_("v13", "v12", src, vl);
    _RVV_add_vx_int32_("v14", "v13", src, vl); _RVV_add_vx_int32_("v15", "v14", src, vl);
    _RVV_add_vx_int32_("v16", "v15", src, vl);
  
    _RVV_add_vx_int32_("v2",   "v1", src, vl); _RVV_add_vx_int32_("v3",   "v2", src, vl);
    _RVV_add_vx_int32_("v4",   "v3", src, vl); _RVV_add_vx_int32_("v5",   "v4", src, vl);
    _RVV_add_vx_int32_("v6",   "v5", src, vl); _RVV_add_vx_int32_("v7",   "v6", src, vl);
    _RVV_add_vx_int32_("v8",   "v7", src, vl); _RVV_add_vx_int32_("v9",   "v8", src, vl);
    _RVV_add_vx_int32_("v10",  "v9", src, vl); _RVV_add_vx_int32_("v11", "v10", src, vl);
    _RVV_add_vx_int32_("v12", "v11", src, vl); _RVV_add_vx_int32_("v13", "v12", src, vl);
    _RVV_add_vx_int32_("v14", "v13", src, vl); _RVV_add_vx_int32_("v15", "v14", src, vl);
    _RVV_add_vx_int32_("v16", "v15", src, vl);
  }
  return 30;
}

// vadd_vx (INT64)
static long lat_rvv_vadd_vx_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  uint64_t src = 0x123456789ABCDEF0ULL;

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_vx_int64_("v2",   "v1", src, vl); _RVV_add_vx_int64_("v3",   "v2", src, vl);
    _RVV_add_vx_int64_("v4",   "v3", src, vl); _RVV_add_vx_int64_("v5",   "v4", src, vl);
    _RVV_add_vx_int64_("v6",   "v5", src, vl); _RVV_add_vx_int64_("v7",   "v6", src, vl);
    _RVV_add_vx_int64_("v8",   "v7", src, vl); _RVV_add_vx_int64_("v9",   "v8", src, vl);
    _RVV_add_vx_int64_("v10",  "v9", src, vl); _RVV_add_vx_int64_("v11", "v10", src, vl);
    _RVV_add_vx_int64_("v12", "v11", src, vl); _RVV_add_vx_int64_("v13", "v12", src, vl);
    _RVV_add_vx_int64_("v14", "v13", src, vl); _RVV_add_vx_int64_("v15", "v14", src, vl);
    _RVV_add_vx_int64_("v16", "v15", src, vl);

    _RVV_add_vx_int64_("v2",   "v1", src, vl); _RVV_add_vx_int64_("v3",   "v2", src, vl);
    _RVV_add_vx_int64_("v4",   "v3", src, vl); _RVV_add_vx_int64_("v5",   "v4", src, vl);
    _RVV_add_vx_int64_("v6",   "v5", src, vl); _RVV_add_vx_int64_("v7",   "v6", src, vl);
    _RVV_add_vx_int64_("v8",   "v7", src, vl); _RVV_add_vx_int64_("v9",   "v8", src, vl);
    _RVV_add_vx_int64_("v10",  "v9", src, vl); _RVV_add_vx_int64_("v11", "v10", src, vl);
    _RVV_add_vx_int64_("v12", "v11", src, vl); _RVV_add_vx_int64_("v13", "v12", src, vl);
    _RVV_add_vx_int64_("v14", "v13", src, vl); _RVV_add_vx_int64_("v15", "v14", src, vl);
    _RVV_add_vx_int64_("v16", "v15", src, vl);
  }
  return 30;
}

// sub (INT64)
static long lat_rvv_sub_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_int64_("v2",   "v1", src, vl); _RVV_sub_int64_("v3",   "v2", src, vl);
    _RVV_sub_int64_("v4",   "v3", src, vl); _RVV_sub_int64_("v5",   "v4", src, vl);
    _RVV_sub_int64_("v6",   "v5", src, vl); _RVV_sub_int64_("v7",   "v6", src, vl);
    _RVV_sub_int64_("v8",   "v7", src, vl); _RVV_sub_int64_("v9",   "v8", src, vl);
    _RVV_sub_int64_("v10",  "v9", src, vl); _RVV_sub_int64_("v11", "v10", src, vl);
    _RVV_sub_int64_("v12", "v11", src, vl); _RVV_sub_int64_("v13", "v12", src, vl);
    _RVV_sub_int64_("v14", "v13", src, vl); _RVV_sub_int64_("v15", "v14", src, vl);
    _RVV_sub_int64_("v16", "v15", src, vl);

    _RVV_sub_int64_("v2",   "v1", src, vl); _RVV_sub_int64_("v3",   "v2", src, vl);
    _RVV_sub_int64_("v4",   "v3", src, vl); _RVV_sub_int64_("v5",   "v4", src, vl);
    _RVV_sub_int64_("v6",   "v5", src, vl); _RVV_sub_int64_("v7",   "v6", src, vl);
    _RVV_sub_int64_("v8",   "v7", src, vl); _RVV_sub_int64_("v9",   "v8", src, vl);
    _RVV_sub_int64_("v10",  "v9", src, vl); _RVV_sub_int64_("v11", "v10", src, vl);
    _RVV_sub_int64_("v12", "v11", src, vl); _RVV_sub_int64_("v13", "v12", src, vl);
    _RVV_sub_int64_("v14", "v13", src, vl); _RVV_sub_int64_("v15", "v14", src, vl);
    _RVV_sub_int64_("v16", "v15", src, vl);
  }
  return 30;
}

// and (INT32)
static long lat_rvv_and_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl);

    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl); _RVV_and_int32_("v1", src, vl);
    _RVV_and_int32_("v1", src, vl);
  }
  return 30;
}

// and (INT64)
static long lat_rvv_and_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl);

    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl); _RVV_and_int64_("v1", src, vl);
    _RVV_and_int64_("v1", src, vl);
  }
  return 30;
}

// vsll (INT32)
static long lat_rvv_vsll_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t shift1 = __riscv_vmv_v_x_u32m1(1, vl);
  vuint32m1_t shift2 = __riscv_vmv_v_x_u32m1(3, vl);
  vuint32m1_t shift3 = __riscv_vmv_v_x_u32m1(5, vl);
  vuint32m1_t shift4 = __riscv_vmv_v_x_u32m1(7, vl);
  vuint32m1_t shift5 = __riscv_vmv_v_x_u32m1(9, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vsll_int32_("v1", shift1, vl); _RVV_vsll_int32_("v1", shift2, vl);
    _RVV_vsll_int32_("v1", shift3, vl); _RVV_vsll_int32_("v1", shift4, vl);
    _RVV_vsll_int32_("v1", shift5, vl); _RVV_vsll_int32_("v1", shift2, vl);
    _RVV_vsll_int32_("v1", shift3, vl); _RVV_vsll_int32_("v1", shift4, vl);
    _RVV_vsll_int32_("v1", shift5, vl); _RVV_vsll_int32_("v1", shift1, vl);
    _RVV_vsll_int32_("v1", shift3, vl); _RVV_vsll_int32_("v1", shift4, vl);
    _RVV_vsll_int32_("v1", shift5, vl); _RVV_vsll_int32_("v1", shift1, vl);
    _RVV_vsll_int32_("v1", shift2, vl);

    _RVV_vsll_int32_("v1", shift1, vl); _RVV_vsll_int32_("v1", shift2, vl);
    _RVV_vsll_int32_("v1", shift3, vl); _RVV_vsll_int32_("v1", shift4, vl);
    _RVV_vsll_int32_("v1", shift5, vl); _RVV_vsll_int32_("v1", shift2, vl);
    _RVV_vsll_int32_("v1", shift3, vl); _RVV_vsll_int32_("v1", shift4, vl);
    _RVV_vsll_int32_("v1", shift5, vl); _RVV_vsll_int32_("v1", shift1, vl);
    _RVV_vsll_int32_("v1", shift3, vl); _RVV_vsll_int32_("v1", shift4, vl);
    _RVV_vsll_int32_("v1", shift5, vl); _RVV_vsll_int32_("v1", shift1, vl);
    _RVV_vsll_int32_("v1", shift2, vl);
  }
  return 30;
}

// slli (INT32)
static long lat_rvv_slli_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_slli_int32_("v1", 1,  vl);  _RVV_slli_int32_("v1", 3,  vl);
    _RVV_slli_int32_("v1", 5,  vl);  _RVV_slli_int32_("v1", 7,  vl);
    _RVV_slli_int32_("v1", 9,  vl);  _RVV_slli_int32_("v1", 2,  vl);
    _RVV_slli_int32_("v1", 3,  vl);  _RVV_slli_int32_("v1", 4,  vl);
    _RVV_slli_int32_("v1", 5,  vl);  _RVV_slli_int32_("v1", 6,  vl);
    _RVV_slli_int32_("v1", 7,  vl);  _RVV_slli_int32_("v1", 8,  vl);
    _RVV_slli_int32_("v1", 9,  vl);  _RVV_slli_int32_("v1", 10, vl);
    _RVV_slli_int32_("v1", 11, vl);

    _RVV_slli_int32_("v1", 1,  vl);  _RVV_slli_int32_("v1", 3,  vl);
    _RVV_slli_int32_("v1", 5,  vl);  _RVV_slli_int32_("v1", 7,  vl);
    _RVV_slli_int32_("v1", 9,  vl);  _RVV_slli_int32_("v1", 2,  vl);
    _RVV_slli_int32_("v1", 3,  vl);  _RVV_slli_int32_("v1", 4,  vl);
    _RVV_slli_int32_("v1", 5,  vl);  _RVV_slli_int32_("v1", 6,  vl);
    _RVV_slli_int32_("v1", 7,  vl);  _RVV_slli_int32_("v1", 8,  vl);
    _RVV_slli_int32_("v1", 9,  vl);  _RVV_slli_int32_("v1", 10, vl);
    _RVV_slli_int32_("v1", 11, vl);
  }
  return 30;
}

// slli (INT64)
static long lat_rvv_slli_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));

  for (long i = 0; i < iterations; ++i) {
    _RVV_slli_int64_("v1", 1,  vl);  _RVV_slli_int64_("v1", 4,  vl);
    _RVV_slli_int64_("v1", 8,  vl);  _RVV_slli_int64_("v1", 12, vl);
    _RVV_slli_int64_("v1", 16, vl);  _RVV_slli_int64_("v1", 2,  vl);
    _RVV_slli_int64_("v1", 3,  vl);  _RVV_slli_int64_("v1", 4,  vl);
    _RVV_slli_int64_("v1", 5,  vl);  _RVV_slli_int64_("v1", 6,  vl);
    _RVV_slli_int64_("v1", 7,  vl);  _RVV_slli_int64_("v1", 8,  vl);
    _RVV_slli_int64_("v1", 9,  vl);  _RVV_slli_int64_("v1", 10, vl);
    _RVV_slli_int64_("v1", 11, vl);

    _RVV_slli_int64_("v1", 1,  vl);  _RVV_slli_int64_("v1", 4,  vl);
    _RVV_slli_int64_("v1", 8,  vl);  _RVV_slli_int64_("v1", 12, vl);
    _RVV_slli_int64_("v1", 16, vl);  _RVV_slli_int64_("v1", 2,  vl);
    _RVV_slli_int64_("v1", 3,  vl);  _RVV_slli_int64_("v1", 4,  vl);
    _RVV_slli_int64_("v1", 5,  vl);  _RVV_slli_int64_("v1", 6,  vl);
    _RVV_slli_int64_("v1", 7,  vl);  _RVV_slli_int64_("v1", 8,  vl);
    _RVV_slli_int64_("v1", 9,  vl);  _RVV_slli_int64_("v1", 10, vl);
    _RVV_slli_int64_("v1", 11, vl);
  }
  return 30;
}

// vsll (INT64)
static long lat_rvv_vsll_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t shift1 = __riscv_vmv_v_x_u64m1(1, vl);
  vuint64m1_t shift2 = __riscv_vmv_v_x_u64m1(4, vl);
  vuint64m1_t shift3 = __riscv_vmv_v_x_u64m1(8, vl);
  vuint64m1_t shift4 = __riscv_vmv_v_x_u64m1(12, vl);
  vuint64m1_t shift5 = __riscv_vmv_v_x_u64m1(16, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vsll_int64_("v1", shift1, vl); _RVV_vsll_int64_("v1", shift2, vl);
    _RVV_vsll_int64_("v1", shift3, vl); _RVV_vsll_int64_("v1", shift4, vl);
    _RVV_vsll_int64_("v1", shift5, vl); _RVV_vsll_int64_("v1", shift2, vl);
    _RVV_vsll_int64_("v1", shift3, vl); _RVV_vsll_int64_("v1", shift4, vl);
    _RVV_vsll_int64_("v1", shift5, vl); _RVV_vsll_int64_("v1", shift1, vl);
    _RVV_vsll_int64_("v1", shift3, vl); _RVV_vsll_int64_("v1", shift4, vl);
    _RVV_vsll_int64_("v1", shift5, vl); _RVV_vsll_int64_("v1", shift1, vl);
    _RVV_vsll_int64_("v1", shift2, vl);

    _RVV_vsll_int64_("v1", shift1, vl); _RVV_vsll_int64_("v1", shift2, vl);
    _RVV_vsll_int64_("v1", shift3, vl); _RVV_vsll_int64_("v1", shift4, vl);
    _RVV_vsll_int64_("v1", shift5, vl); _RVV_vsll_int64_("v1", shift2, vl);
    _RVV_vsll_int64_("v1", shift3, vl); _RVV_vsll_int64_("v1", shift4, vl);
    _RVV_vsll_int64_("v1", shift5, vl); _RVV_vsll_int64_("v1", shift1, vl);
    _RVV_vsll_int64_("v1", shift3, vl); _RVV_vsll_int64_("v1", shift4, vl);
    _RVV_vsll_int64_("v1", shift5, vl); _RVV_vsll_int64_("v1", shift1, vl);
    _RVV_vsll_int64_("v1", shift2, vl);
  }
  return 30;
}

// div (INT32 vector)
static long lat_rv_div_vector_int32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  int32_t divisor = 3;

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_vx_int32_( "v2",  "v1", divisor, vl); _RVV_div_vx_int32_( "v3",  "v2", divisor, vl);
    _RVV_div_vx_int32_( "v4",  "v3", divisor, vl); _RVV_div_vx_int32_( "v5",  "v4", divisor, vl);
    _RVV_div_vx_int32_( "v6",  "v5", divisor, vl); _RVV_div_vx_int32_( "v7",  "v6", divisor, vl);
    _RVV_div_vx_int32_( "v8",  "v7", divisor, vl); _RVV_div_vx_int32_( "v9",  "v8", divisor, vl);
    _RVV_div_vx_int32_("v10",  "v9", divisor, vl); _RVV_div_vx_int32_("v11", "v10", divisor, vl);
    _RVV_div_vx_int32_("v12", "v11", divisor, vl); _RVV_div_vx_int32_("v13", "v12", divisor, vl);
    _RVV_div_vx_int32_("v15", "v14", divisor, vl);

    _RVV_div_vx_int32_( "v2",  "v1", divisor, vl); _RVV_div_vx_int32_( "v3",  "v2", divisor, vl);
    _RVV_div_vx_int32_( "v4",  "v3", divisor, vl); _RVV_div_vx_int32_( "v5",  "v4", divisor, vl);
    _RVV_div_vx_int32_( "v6",  "v5", divisor, vl); _RVV_div_vx_int32_( "v7",  "v6", divisor, vl);
    _RVV_div_vx_int32_( "v8",  "v7", divisor, vl); _RVV_div_vx_int32_( "v9",  "v8", divisor, vl);
    _RVV_div_vx_int32_("v10",  "v9", divisor, vl); _RVV_div_vx_int32_("v11", "v10", divisor, vl);
    _RVV_div_vx_int32_("v12", "v11", divisor, vl); _RVV_div_vx_int32_("v13", "v12", divisor, vl);
    _RVV_div_vx_int32_("v15", "v14", divisor, vl);
  }
  return 30;
}

// div (INT64 vector)
static long lat_rv_div_vector_int64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  int64_t divisor = 5;

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_vx_int64_( "v2",  "v1", divisor, vl); _RVV_div_vx_int64_( "v3",  "v2", divisor, vl);
    _RVV_div_vx_int64_( "v4",  "v3", divisor, vl); _RVV_div_vx_int64_( "v5",  "v4", divisor, vl);
    _RVV_div_vx_int64_( "v6",  "v5", divisor, vl); _RVV_div_vx_int64_( "v7",  "v6", divisor, vl);
    _RVV_div_vx_int64_( "v8",  "v7", divisor, vl); _RVV_div_vx_int64_( "v9",  "v8", divisor, vl);
    _RVV_div_vx_int64_("v10",  "v9", divisor, vl); _RVV_div_vx_int64_("v11", "v10", divisor, vl);
    _RVV_div_vx_int64_("v12", "v11", divisor, vl); _RVV_div_vx_int64_("v13", "v12", divisor, vl);
    _RVV_div_vx_int64_("v15", "v14", divisor, vl);

    _RVV_div_vx_int64_( "v2",  "v1", divisor, vl); _RVV_div_vx_int64_( "v3",  "v2", divisor, vl);
    _RVV_div_vx_int64_( "v4",  "v3", divisor, vl); _RVV_div_vx_int64_( "v5",  "v4", divisor, vl);
    _RVV_div_vx_int64_( "v6",  "v5", divisor, vl); _RVV_div_vx_int64_( "v7",  "v6", divisor, vl);
    _RVV_div_vx_int64_( "v8",  "v7", divisor, vl); _RVV_div_vx_int64_( "v9",  "v8", divisor, vl);
    _RVV_div_vx_int64_("v10",  "v9", divisor, vl); _RVV_div_vx_int64_("v11", "v10", divisor, vl);
    _RVV_div_vx_int64_("v12", "v11", divisor, vl); _RVV_div_vx_int64_("v13", "v12", divisor, vl);
    _RVV_div_vx_int64_("v15", "v14", divisor, vl);
  }
  return 30;
}

#endif // defined(__riscv_vector)
#endif // defined(__RISCV) && defined(USE_RVV)

#endif // __LATENCY_RVV_FUS_INT_H
