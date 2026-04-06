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
  vuint32m1_t src1  = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
  vuint32m1_t src2  = __riscv_vmv_v_x_u32m1(0x11121314u, vl);
  vuint32m1_t src3  = __riscv_vmv_v_x_u32m1(0x21222324u, vl);
  vuint32m1_t src4  = __riscv_vmv_v_x_u32m1(0x31323334u, vl);
  vuint32m1_t src5  = __riscv_vmv_v_x_u32m1(0x41424344u, vl);
  vuint32m1_t src6  = __riscv_vmv_v_x_u32m1(0x51525354u, vl);
  vuint32m1_t src7  = __riscv_vmv_v_x_u32m1(0x61626364u, vl);
  vuint32m1_t src8  = __riscv_vmv_v_x_u32m1(0x71727374u, vl);
  vuint32m1_t src9  = __riscv_vmv_v_x_u32m1(0x81828384u, vl);
  vuint32m1_t src10 = __riscv_vmv_v_x_u32m1(0x91929394u, vl);
  vuint32m1_t src11 = __riscv_vmv_v_x_u32m1(0xA1A2A3A4u, vl);
  vuint32m1_t src12 = __riscv_vmv_v_x_u32m1(0xB1B2B3B4u, vl);
  vuint32m1_t src13 = __riscv_vmv_v_x_u32m1(0xC1C2C3C4u, vl);
  vuint32m1_t src14 = __riscv_vmv_v_x_u32m1(0xD1D2D3D4u, vl);
  vuint32m1_t src15 = __riscv_vmv_v_x_u32m1(0xE1E2E3E4u, vl);

  uint32_t offset1 = 1;
  uint32_t offset2 = 2;
  uint32_t offset3 = 3;
  uint32_t offset4 = 4;
  uint32_t offset5 = 5;
  uint32_t offset6 = 6;
  uint32_t offset7 = 7;
  uint32_t offset8 = 8;
  uint32_t offset9 = 9;
  uint32_t offset10 = 10;
  uint32_t offset11 = 11;
  uint32_t offset12 = 12;
  uint32_t offset13 = 13;
  uint32_t offset14 = 14;
  uint32_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew32_("v1",  src1,  offset1,  vl); _RVV_vslideup_vx_sew32_("v2",  src2,  offset2,  vl);
    _RVV_vslideup_vx_sew32_("v3",  src3,  offset3,  vl); _RVV_vslideup_vx_sew32_("v4",  src4,  offset4,  vl);
    _RVV_vslideup_vx_sew32_("v5",  src5,  offset5,  vl); _RVV_vslideup_vx_sew32_("v6",  src6,  offset6,  vl);
    _RVV_vslideup_vx_sew32_("v7",  src7,  offset7,  vl); _RVV_vslideup_vx_sew32_("v8",  src8,  offset8,  vl);
    _RVV_vslideup_vx_sew32_("v9",  src9,  offset9,  vl); _RVV_vslideup_vx_sew32_("v10", src10, offset10, vl);
    _RVV_vslideup_vx_sew32_("v11", src11, offset11, vl); _RVV_vslideup_vx_sew32_("v12", src12, offset12, vl);
    _RVV_vslideup_vx_sew32_("v13", src13, offset13, vl); _RVV_vslideup_vx_sew32_("v14", src14, offset14, vl);
    _RVV_vslideup_vx_sew32_("v15", src15, offset15, vl);

    _RVV_vslideup_vx_sew32_("v1",  src1,  offset1,  vl); _RVV_vslideup_vx_sew32_("v2",  src2,  offset2,  vl);
    _RVV_vslideup_vx_sew32_("v3",  src3,  offset3,  vl); _RVV_vslideup_vx_sew32_("v4",  src4,  offset4,  vl);
    _RVV_vslideup_vx_sew32_("v5",  src5,  offset5,  vl); _RVV_vslideup_vx_sew32_("v6",  src6,  offset6,  vl);
    _RVV_vslideup_vx_sew32_("v7",  src7,  offset7,  vl); _RVV_vslideup_vx_sew32_("v8",  src8,  offset8,  vl);
    _RVV_vslideup_vx_sew32_("v9",  src9,  offset9,  vl); _RVV_vslideup_vx_sew32_("v10", src10, offset10, vl);
    _RVV_vslideup_vx_sew32_("v11", src11, offset11, vl); _RVV_vslideup_vx_sew32_("v12", src12, offset12, vl);
    _RVV_vslideup_vx_sew32_("v13", src13, offset13, vl); _RVV_vslideup_vx_sew32_("v14", src14, offset14, vl);
    _RVV_vslideup_vx_sew32_("v15", src15, offset15, vl);
  }
  return 30;
}

// vslideup.vx (SEW64)
static long peak_rvv_vslideup_vx_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1  = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  vuint64m1_t src2  = __riscv_vmv_v_x_u64m1(0x1112131415161718ULL, vl);
  vuint64m1_t src3  = __riscv_vmv_v_x_u64m1(0x2122232425262728ULL, vl);
  vuint64m1_t src4  = __riscv_vmv_v_x_u64m1(0x3132333435363738ULL, vl);
  vuint64m1_t src5  = __riscv_vmv_v_x_u64m1(0x4142434445464748ULL, vl);
  vuint64m1_t src6  = __riscv_vmv_v_x_u64m1(0x5152535455565758ULL, vl);
  vuint64m1_t src7  = __riscv_vmv_v_x_u64m1(0x6162636465666768ULL, vl);
  vuint64m1_t src8  = __riscv_vmv_v_x_u64m1(0x7172737475767778ULL, vl);
  vuint64m1_t src9  = __riscv_vmv_v_x_u64m1(0x8182838485868788ULL, vl);
  vuint64m1_t src10 = __riscv_vmv_v_x_u64m1(0x9192939495969798ULL, vl);
  vuint64m1_t src11 = __riscv_vmv_v_x_u64m1(0xA1A2A3A4A5A6A7A8ULL, vl);
  vuint64m1_t src12 = __riscv_vmv_v_x_u64m1(0xB1B2B3B4B5B6B7B8ULL, vl);
  vuint64m1_t src13 = __riscv_vmv_v_x_u64m1(0xC1C2C3C4C5C6C7C8ULL, vl);
  vuint64m1_t src14 = __riscv_vmv_v_x_u64m1(0xD1D2D3D4D5D6D7D8ULL, vl);
  vuint64m1_t src15 = __riscv_vmv_v_x_u64m1(0xE1E2E3E4E5E6E7E8ULL, vl);

  uint64_t offset1 = 1;
  uint64_t offset2 = 2;
  uint64_t offset3 = 3;
  uint64_t offset4 = 4;
  uint64_t offset5 = 5;
  uint64_t offset6 = 6;
  uint64_t offset7 = 7;
  uint64_t offset8 = 8;
  uint64_t offset9 = 9;
  uint64_t offset10 = 10;
  uint64_t offset11 = 11;
  uint64_t offset12 = 12;
  uint64_t offset13 = 13;
  uint64_t offset14 = 14;
  uint64_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew64_("v1",  src1,  offset1,  vl); _RVV_vslideup_vx_sew64_("v2",  src2,  offset2,  vl);
    _RVV_vslideup_vx_sew64_("v3",  src3,  offset3,  vl); _RVV_vslideup_vx_sew64_("v4",  src4,  offset4,  vl);
    _RVV_vslideup_vx_sew64_("v5",  src5,  offset5,  vl); _RVV_vslideup_vx_sew64_("v6",  src6,  offset6,  vl);
    _RVV_vslideup_vx_sew64_("v7",  src7,  offset7,  vl); _RVV_vslideup_vx_sew64_("v8",  src8,  offset8,  vl);
    _RVV_vslideup_vx_sew64_("v9",  src9,  offset9,  vl); _RVV_vslideup_vx_sew64_("v10", src10, offset10, vl);
    _RVV_vslideup_vx_sew64_("v11", src11, offset11, vl); _RVV_vslideup_vx_sew64_("v12", src12, offset12, vl);
    _RVV_vslideup_vx_sew64_("v13", src13, offset13, vl); _RVV_vslideup_vx_sew64_("v14", src14, offset14, vl);
    _RVV_vslideup_vx_sew64_("v15", src15, offset15, vl);

    _RVV_vslideup_vx_sew64_("v1",  src1,  offset1,  vl); _RVV_vslideup_vx_sew64_("v2",  src2,  offset2,  vl);
    _RVV_vslideup_vx_sew64_("v3",  src3,  offset3,  vl); _RVV_vslideup_vx_sew64_("v4",  src4,  offset4,  vl);
    _RVV_vslideup_vx_sew64_("v5",  src5,  offset5,  vl); _RVV_vslideup_vx_sew64_("v6",  src6,  offset6,  vl);
    _RVV_vslideup_vx_sew64_("v7",  src7,  offset7,  vl); _RVV_vslideup_vx_sew64_("v8",  src8,  offset8,  vl);
    _RVV_vslideup_vx_sew64_("v9",  src9,  offset9,  vl); _RVV_vslideup_vx_sew64_("v10", src10, offset10, vl);
    _RVV_vslideup_vx_sew64_("v11", src11, offset11, vl); _RVV_vslideup_vx_sew64_("v12", src12, offset12, vl);
    _RVV_vslideup_vx_sew64_("v13", src13, offset13, vl); _RVV_vslideup_vx_sew64_("v14", src14, offset14, vl);
    _RVV_vslideup_vx_sew64_("v15", src15, offset15, vl);
  }
  return 30;
}

// vslideup.vi (SEW32)
static long peak_rvv_vslideup_vi_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src1  = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
  vuint32m1_t src2  = __riscv_vmv_v_x_u32m1(0x11121314u, vl);
  vuint32m1_t src3  = __riscv_vmv_v_x_u32m1(0x21222324u, vl);
  vuint32m1_t src4  = __riscv_vmv_v_x_u32m1(0x31323334u, vl);
  vuint32m1_t src5  = __riscv_vmv_v_x_u32m1(0x41424344u, vl);
  vuint32m1_t src6  = __riscv_vmv_v_x_u32m1(0x51525354u, vl);
  vuint32m1_t src7  = __riscv_vmv_v_x_u32m1(0x61626364u, vl);
  vuint32m1_t src8  = __riscv_vmv_v_x_u32m1(0x71727374u, vl);
  vuint32m1_t src9  = __riscv_vmv_v_x_u32m1(0x81828384u, vl);
  vuint32m1_t src10 = __riscv_vmv_v_x_u32m1(0x91929394u, vl);
  vuint32m1_t src11 = __riscv_vmv_v_x_u32m1(0xA1A2A3A4u, vl);
  vuint32m1_t src12 = __riscv_vmv_v_x_u32m1(0xB1B2B3B4u, vl);
  vuint32m1_t src13 = __riscv_vmv_v_x_u32m1(0xC1C2C3C4u, vl);
  vuint32m1_t src14 = __riscv_vmv_v_x_u32m1(0xD1D2D3D4u, vl);
  vuint32m1_t src15 = __riscv_vmv_v_x_u32m1(0xE1E2E3E4u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew32_("v1",  src1,  1,  vl); _RVV_vslideup_vi_sew32_("v2",  src2,  2,  vl);
    _RVV_vslideup_vi_sew32_("v3",  src3,  3,  vl); _RVV_vslideup_vi_sew32_("v4",  src4,  4,  vl);
    _RVV_vslideup_vi_sew32_("v5",  src5,  5,  vl); _RVV_vslideup_vi_sew32_("v6",  src6,  6,  vl);
    _RVV_vslideup_vi_sew32_("v7",  src7,  7,  vl); _RVV_vslideup_vi_sew32_("v8",  src8,  8,  vl);
    _RVV_vslideup_vi_sew32_("v9",  src9,  9,  vl); _RVV_vslideup_vi_sew32_("v10", src10, 10, vl);
    _RVV_vslideup_vi_sew32_("v11", src11, 11, vl); _RVV_vslideup_vi_sew32_("v12", src12, 12, vl);
    _RVV_vslideup_vi_sew32_("v13", src13, 13, vl); _RVV_vslideup_vi_sew32_("v14", src14, 14, vl);
    _RVV_vslideup_vi_sew32_("v15", src15, 15, vl);

    _RVV_vslideup_vi_sew32_("v1",  src1,  1,  vl); _RVV_vslideup_vi_sew32_("v2",  src2,  2,  vl);
    _RVV_vslideup_vi_sew32_("v3",  src3,  3,  vl); _RVV_vslideup_vi_sew32_("v4",  src4,  4,  vl);
    _RVV_vslideup_vi_sew32_("v5",  src5,  5,  vl); _RVV_vslideup_vi_sew32_("v6",  src6,  6,  vl);
    _RVV_vslideup_vi_sew32_("v7",  src7,  7,  vl); _RVV_vslideup_vi_sew32_("v8",  src8,  8,  vl);
    _RVV_vslideup_vi_sew32_("v9",  src9,  9,  vl); _RVV_vslideup_vi_sew32_("v10", src10, 10, vl);
    _RVV_vslideup_vi_sew32_("v11", src11, 11, vl); _RVV_vslideup_vi_sew32_("v12", src12, 12, vl);
    _RVV_vslideup_vi_sew32_("v13", src13, 13, vl); _RVV_vslideup_vi_sew32_("v14", src14, 14, vl);
    _RVV_vslideup_vi_sew32_("v15", src15, 15, vl);
  }
  return 30;
}

// vslideup.vi (SEW64)
static long peak_rvv_vslideup_vi_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1  = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  vuint64m1_t src2  = __riscv_vmv_v_x_u64m1(0x1112131415161718ULL, vl);
  vuint64m1_t src3  = __riscv_vmv_v_x_u64m1(0x2122232425262728ULL, vl);
  vuint64m1_t src4  = __riscv_vmv_v_x_u64m1(0x3132333435363738ULL, vl);
  vuint64m1_t src5  = __riscv_vmv_v_x_u64m1(0x4142434445464748ULL, vl);
  vuint64m1_t src6  = __riscv_vmv_v_x_u64m1(0x5152535455565758ULL, vl);
  vuint64m1_t src7  = __riscv_vmv_v_x_u64m1(0x6162636465666768ULL, vl);
  vuint64m1_t src8  = __riscv_vmv_v_x_u64m1(0x7172737475767778ULL, vl);
  vuint64m1_t src9  = __riscv_vmv_v_x_u64m1(0x8182838485868788ULL, vl);
  vuint64m1_t src10 = __riscv_vmv_v_x_u64m1(0x9192939495969798ULL, vl);
  vuint64m1_t src11 = __riscv_vmv_v_x_u64m1(0xA1A2A3A4A5A6A7A8ULL, vl);
  vuint64m1_t src12 = __riscv_vmv_v_x_u64m1(0xB1B2B3B4B5B6B7B8ULL, vl);
  vuint64m1_t src13 = __riscv_vmv_v_x_u64m1(0xC1C2C3C4C5C6C7C8ULL, vl);
  vuint64m1_t src14 = __riscv_vmv_v_x_u64m1(0xD1D2D3D4D5D6D7D8ULL, vl);
  vuint64m1_t src15 = __riscv_vmv_v_x_u64m1(0xE1E2E3E4E5E6E7E8ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew64_("v1",  src1,  1,  vl); _RVV_vslideup_vi_sew64_("v2",  src2,  2,  vl);
    _RVV_vslideup_vi_sew64_("v3",  src3,  3,  vl); _RVV_vslideup_vi_sew64_("v4",  src4,  4,  vl);
    _RVV_vslideup_vi_sew64_("v5",  src5,  5,  vl); _RVV_vslideup_vi_sew64_("v6",  src6,  6,  vl);
    _RVV_vslideup_vi_sew64_("v7",  src7,  7,  vl); _RVV_vslideup_vi_sew64_("v8",  src8,  8,  vl);
    _RVV_vslideup_vi_sew64_("v9",  src9,  9,  vl); _RVV_vslideup_vi_sew64_("v10", src10, 10, vl);
    _RVV_vslideup_vi_sew64_("v11", src11, 11, vl); _RVV_vslideup_vi_sew64_("v12", src12, 12, vl);
    _RVV_vslideup_vi_sew64_("v13", src13, 13, vl); _RVV_vslideup_vi_sew64_("v14", src14, 14, vl);
    _RVV_vslideup_vi_sew64_("v15", src15, 15, vl);

    _RVV_vslideup_vi_sew64_("v1",  src1,  1,  vl); _RVV_vslideup_vi_sew64_("v2",  src2,  2,  vl);
    _RVV_vslideup_vi_sew64_("v3",  src3,  3,  vl); _RVV_vslideup_vi_sew64_("v4",  src4,  4,  vl);
    _RVV_vslideup_vi_sew64_("v5",  src5,  5,  vl); _RVV_vslideup_vi_sew64_("v6",  src6,  6,  vl);
    _RVV_vslideup_vi_sew64_("v7",  src7,  7,  vl); _RVV_vslideup_vi_sew64_("v8",  src8,  8,  vl);
    _RVV_vslideup_vi_sew64_("v9",  src9,  9,  vl); _RVV_vslideup_vi_sew64_("v10", src10, 10, vl);
    _RVV_vslideup_vi_sew64_("v11", src11, 11, vl); _RVV_vslideup_vi_sew64_("v12", src12, 12, vl);
    _RVV_vslideup_vi_sew64_("v13", src13, 13, vl); _RVV_vslideup_vi_sew64_("v14", src14, 14, vl);
    _RVV_vslideup_vi_sew64_("v15", src15, 15, vl);
  }
  return 30;
}

// vslidedown.vx (SEW32)
static long peak_rvv_vslidedown_vx_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src1  = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
  vuint32m1_t src2  = __riscv_vmv_v_x_u32m1(0x11121314u, vl);
  vuint32m1_t src3  = __riscv_vmv_v_x_u32m1(0x21222324u, vl);
  vuint32m1_t src4  = __riscv_vmv_v_x_u32m1(0x31323334u, vl);
  vuint32m1_t src5  = __riscv_vmv_v_x_u32m1(0x41424344u, vl);
  vuint32m1_t src6  = __riscv_vmv_v_x_u32m1(0x51525354u, vl);
  vuint32m1_t src7  = __riscv_vmv_v_x_u32m1(0x61626364u, vl);
  vuint32m1_t src8  = __riscv_vmv_v_x_u32m1(0x71727374u, vl);
  vuint32m1_t src9  = __riscv_vmv_v_x_u32m1(0x81828384u, vl);
  vuint32m1_t src10 = __riscv_vmv_v_x_u32m1(0x91929394u, vl);
  vuint32m1_t src11 = __riscv_vmv_v_x_u32m1(0xA1A2A3A4u, vl);
  vuint32m1_t src12 = __riscv_vmv_v_x_u32m1(0xB1B2B3B4u, vl);
  vuint32m1_t src13 = __riscv_vmv_v_x_u32m1(0xC1C2C3C4u, vl);
  vuint32m1_t src14 = __riscv_vmv_v_x_u32m1(0xD1D2D3D4u, vl);
  vuint32m1_t src15 = __riscv_vmv_v_x_u32m1(0xE1E2E3E4u, vl);

  uint32_t offset1 = 1;
  uint32_t offset2 = 2;
  uint32_t offset3 = 3;
  uint32_t offset4 = 4;
  uint32_t offset5 = 5;
  uint32_t offset6 = 6;
  uint32_t offset7 = 7;
  uint32_t offset8 = 8;
  uint32_t offset9 = 9;
  uint32_t offset10 = 10;
  uint32_t offset11 = 11;
  uint32_t offset12 = 12;
  uint32_t offset13 = 13;
  uint32_t offset14 = 14;
  uint32_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew32_("v1",  src1,  offset1,  vl); _RVV_vslidedown_vx_sew32_("v2",  src2,  offset2,  vl);
    _RVV_vslidedown_vx_sew32_("v3",  src3,  offset3,  vl); _RVV_vslidedown_vx_sew32_("v4",  src4,  offset4,  vl);
    _RVV_vslidedown_vx_sew32_("v5",  src5,  offset5,  vl); _RVV_vslidedown_vx_sew32_("v6",  src6,  offset6,  vl);
    _RVV_vslidedown_vx_sew32_("v7",  src7,  offset7,  vl); _RVV_vslidedown_vx_sew32_("v8",  src8,  offset8,  vl);
    _RVV_vslidedown_vx_sew32_("v9",  src9,  offset9,  vl); _RVV_vslidedown_vx_sew32_("v10", src10, offset10, vl);
    _RVV_vslidedown_vx_sew32_("v11", src11, offset11, vl); _RVV_vslidedown_vx_sew32_("v12", src12, offset12, vl);
    _RVV_vslidedown_vx_sew32_("v13", src13, offset13, vl); _RVV_vslidedown_vx_sew32_("v14", src14, offset14, vl);
    _RVV_vslidedown_vx_sew32_("v15", src15, offset15, vl);

    _RVV_vslidedown_vx_sew32_("v1",  src1,  offset1,  vl); _RVV_vslidedown_vx_sew32_("v2",  src2,  offset2,  vl);
    _RVV_vslidedown_vx_sew32_("v3",  src3,  offset3,  vl); _RVV_vslidedown_vx_sew32_("v4",  src4,  offset4,  vl);
    _RVV_vslidedown_vx_sew32_("v5",  src5,  offset5,  vl); _RVV_vslidedown_vx_sew32_("v6",  src6,  offset6,  vl);
    _RVV_vslidedown_vx_sew32_("v7",  src7,  offset7,  vl); _RVV_vslidedown_vx_sew32_("v8",  src8,  offset8,  vl);
    _RVV_vslidedown_vx_sew32_("v9",  src9,  offset9,  vl); _RVV_vslidedown_vx_sew32_("v10", src10, offset10, vl);
    _RVV_vslidedown_vx_sew32_("v11", src11, offset11, vl); _RVV_vslidedown_vx_sew32_("v12", src12, offset12, vl);
    _RVV_vslidedown_vx_sew32_("v13", src13, offset13, vl); _RVV_vslidedown_vx_sew32_("v14", src14, offset14, vl);
    _RVV_vslidedown_vx_sew32_("v15", src15, offset15, vl);
  }
  return 30;
}

// vslidedown.vx (SEW64)
static long peak_rvv_vslidedown_vx_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1  = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  vuint64m1_t src2  = __riscv_vmv_v_x_u64m1(0x1112131415161718ULL, vl);
  vuint64m1_t src3  = __riscv_vmv_v_x_u64m1(0x2122232425262728ULL, vl);
  vuint64m1_t src4  = __riscv_vmv_v_x_u64m1(0x3132333435363738ULL, vl);
  vuint64m1_t src5  = __riscv_vmv_v_x_u64m1(0x4142434445464748ULL, vl);
  vuint64m1_t src6  = __riscv_vmv_v_x_u64m1(0x5152535455565758ULL, vl);
  vuint64m1_t src7  = __riscv_vmv_v_x_u64m1(0x6162636465666768ULL, vl);
  vuint64m1_t src8  = __riscv_vmv_v_x_u64m1(0x7172737475767778ULL, vl);
  vuint64m1_t src9  = __riscv_vmv_v_x_u64m1(0x8182838485868788ULL, vl);
  vuint64m1_t src10 = __riscv_vmv_v_x_u64m1(0x9192939495969798ULL, vl);
  vuint64m1_t src11 = __riscv_vmv_v_x_u64m1(0xA1A2A3A4A5A6A7A8ULL, vl);
  vuint64m1_t src12 = __riscv_vmv_v_x_u64m1(0xB1B2B3B4B5B6B7B8ULL, vl);
  vuint64m1_t src13 = __riscv_vmv_v_x_u64m1(0xC1C2C3C4C5C6C7C8ULL, vl);
  vuint64m1_t src14 = __riscv_vmv_v_x_u64m1(0xD1D2D3D4D5D6D7D8ULL, vl);
  vuint64m1_t src15 = __riscv_vmv_v_x_u64m1(0xE1E2E3E4E5E6E7E8ULL, vl);

  uint64_t offset1 = 1;
  uint64_t offset2 = 2;
  uint64_t offset3 = 3;
  uint64_t offset4 = 4;
  uint64_t offset5 = 5;
  uint64_t offset6 = 6;
  uint64_t offset7 = 7;
  uint64_t offset8 = 8;
  uint64_t offset9 = 9;
  uint64_t offset10 = 10;
  uint64_t offset11 = 11;
  uint64_t offset12 = 12;
  uint64_t offset13 = 13;
  uint64_t offset14 = 14;
  uint64_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew64_("v1",  src1,  offset1,  vl); _RVV_vslidedown_vx_sew64_("v2",  src2,  offset2,  vl);
    _RVV_vslidedown_vx_sew64_("v3",  src3,  offset3,  vl); _RVV_vslidedown_vx_sew64_("v4",  src4,  offset4,  vl);
    _RVV_vslidedown_vx_sew64_("v5",  src5,  offset5,  vl); _RVV_vslidedown_vx_sew64_("v6",  src6,  offset6,  vl);
    _RVV_vslidedown_vx_sew64_("v7",  src7,  offset7,  vl); _RVV_vslidedown_vx_sew64_("v8",  src8,  offset8,  vl);
    _RVV_vslidedown_vx_sew64_("v9",  src9,  offset9,  vl); _RVV_vslidedown_vx_sew64_("v10", src10, offset10, vl);
    _RVV_vslidedown_vx_sew64_("v11", src11, offset11, vl); _RVV_vslidedown_vx_sew64_("v12", src12, offset12, vl);
    _RVV_vslidedown_vx_sew64_("v13", src13, offset13, vl); _RVV_vslidedown_vx_sew64_("v14", src14, offset14, vl);
    _RVV_vslidedown_vx_sew64_("v15", src15, offset15, vl);

    _RVV_vslidedown_vx_sew64_("v1",  src1,  offset1,  vl); _RVV_vslidedown_vx_sew64_("v2",  src2,  offset2,  vl);
    _RVV_vslidedown_vx_sew64_("v3",  src3,  offset3,  vl); _RVV_vslidedown_vx_sew64_("v4",  src4,  offset4,  vl);
    _RVV_vslidedown_vx_sew64_("v5",  src5,  offset5,  vl); _RVV_vslidedown_vx_sew64_("v6",  src6,  offset6,  vl);
    _RVV_vslidedown_vx_sew64_("v7",  src7,  offset7,  vl); _RVV_vslidedown_vx_sew64_("v8",  src8,  offset8,  vl);
    _RVV_vslidedown_vx_sew64_("v9",  src9,  offset9,  vl); _RVV_vslidedown_vx_sew64_("v10", src10, offset10, vl);
    _RVV_vslidedown_vx_sew64_("v11", src11, offset11, vl); _RVV_vslidedown_vx_sew64_("v12", src12, offset12, vl);
    _RVV_vslidedown_vx_sew64_("v13", src13, offset13, vl); _RVV_vslidedown_vx_sew64_("v14", src14, offset14, vl);
    _RVV_vslidedown_vx_sew64_("v15", src15, offset15, vl);
  }
  return 30;
}

// vslidedown.vi (SEW32)
static long peak_rvv_vslidedown_vi_sew32(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e32, m1, ta, ma" : "=r"(vl));
  vuint32m1_t src1  = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
  vuint32m1_t src2  = __riscv_vmv_v_x_u32m1(0x11121314u, vl);
  vuint32m1_t src3  = __riscv_vmv_v_x_u32m1(0x21222324u, vl);
  vuint32m1_t src4  = __riscv_vmv_v_x_u32m1(0x31323334u, vl);
  vuint32m1_t src5  = __riscv_vmv_v_x_u32m1(0x41424344u, vl);
  vuint32m1_t src6  = __riscv_vmv_v_x_u32m1(0x51525354u, vl);
  vuint32m1_t src7  = __riscv_vmv_v_x_u32m1(0x61626364u, vl);
  vuint32m1_t src8  = __riscv_vmv_v_x_u32m1(0x71727374u, vl);
  vuint32m1_t src9  = __riscv_vmv_v_x_u32m1(0x81828384u, vl);
  vuint32m1_t src10 = __riscv_vmv_v_x_u32m1(0x91929394u, vl);
  vuint32m1_t src11 = __riscv_vmv_v_x_u32m1(0xA1A2A3A4u, vl);
  vuint32m1_t src12 = __riscv_vmv_v_x_u32m1(0xB1B2B3B4u, vl);
  vuint32m1_t src13 = __riscv_vmv_v_x_u32m1(0xC1C2C3C4u, vl);
  vuint32m1_t src14 = __riscv_vmv_v_x_u32m1(0xD1D2D3D4u, vl);
  vuint32m1_t src15 = __riscv_vmv_v_x_u32m1(0xE1E2E3E4u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew32_("v1",  src1,  1,  vl); _RVV_vslidedown_vi_sew32_("v2",  src2,  2,  vl);
    _RVV_vslidedown_vi_sew32_("v3",  src3,  3,  vl); _RVV_vslidedown_vi_sew32_("v4",  src4,  4,  vl);
    _RVV_vslidedown_vi_sew32_("v5",  src5,  5,  vl); _RVV_vslidedown_vi_sew32_("v6",  src6,  6,  vl);
    _RVV_vslidedown_vi_sew32_("v7",  src7,  7,  vl); _RVV_vslidedown_vi_sew32_("v8",  src8,  8,  vl);
    _RVV_vslidedown_vi_sew32_("v9",  src9,  9,  vl); _RVV_vslidedown_vi_sew32_("v10", src10, 10, vl);
    _RVV_vslidedown_vi_sew32_("v11", src11, 11, vl); _RVV_vslidedown_vi_sew32_("v12", src12, 12, vl);
    _RVV_vslidedown_vi_sew32_("v13", src13, 13, vl); _RVV_vslidedown_vi_sew32_("v14", src14, 14, vl);
    _RVV_vslidedown_vi_sew32_("v15", src15, 15, vl);

    _RVV_vslidedown_vi_sew32_("v1",  src1,  1,  vl); _RVV_vslidedown_vi_sew32_("v2",  src2,  2,  vl);
    _RVV_vslidedown_vi_sew32_("v3",  src3,  3,  vl); _RVV_vslidedown_vi_sew32_("v4",  src4,  4,  vl);
    _RVV_vslidedown_vi_sew32_("v5",  src5,  5,  vl); _RVV_vslidedown_vi_sew32_("v6",  src6,  6,  vl);
    _RVV_vslidedown_vi_sew32_("v7",  src7,  7,  vl); _RVV_vslidedown_vi_sew32_("v8",  src8,  8,  vl);
    _RVV_vslidedown_vi_sew32_("v9",  src9,  9,  vl); _RVV_vslidedown_vi_sew32_("v10", src10, 10, vl);
    _RVV_vslidedown_vi_sew32_("v11", src11, 11, vl); _RVV_vslidedown_vi_sew32_("v12", src12, 12, vl);
    _RVV_vslidedown_vi_sew32_("v13", src13, 13, vl); _RVV_vslidedown_vi_sew32_("v14", src14, 14, vl);
    _RVV_vslidedown_vi_sew32_("v15", src15, 15, vl);
  }
  return 30;
}

// vslidedown.vi (SEW64)
static long peak_rvv_vslidedown_vi_sew64(long iterations) {
  size_t vl;
  __asm__ volatile("vsetvli %0, zero, e64, m1, ta, ma" : "=r"(vl));
  vuint64m1_t src1  = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  vuint64m1_t src2  = __riscv_vmv_v_x_u64m1(0x1112131415161718ULL, vl);
  vuint64m1_t src3  = __riscv_vmv_v_x_u64m1(0x2122232425262728ULL, vl);
  vuint64m1_t src4  = __riscv_vmv_v_x_u64m1(0x3132333435363738ULL, vl);
  vuint64m1_t src5  = __riscv_vmv_v_x_u64m1(0x4142434445464748ULL, vl);
  vuint64m1_t src6  = __riscv_vmv_v_x_u64m1(0x5152535455565758ULL, vl);
  vuint64m1_t src7  = __riscv_vmv_v_x_u64m1(0x6162636465666768ULL, vl);
  vuint64m1_t src8  = __riscv_vmv_v_x_u64m1(0x7172737475767778ULL, vl);
  vuint64m1_t src9  = __riscv_vmv_v_x_u64m1(0x8182838485868788ULL, vl);
  vuint64m1_t src10 = __riscv_vmv_v_x_u64m1(0x9192939495969798ULL, vl);
  vuint64m1_t src11 = __riscv_vmv_v_x_u64m1(0xA1A2A3A4A5A6A7A8ULL, vl);
  vuint64m1_t src12 = __riscv_vmv_v_x_u64m1(0xB1B2B3B4B5B6B7B8ULL, vl);
  vuint64m1_t src13 = __riscv_vmv_v_x_u64m1(0xC1C2C3C4C5C6C7C8ULL, vl);
  vuint64m1_t src14 = __riscv_vmv_v_x_u64m1(0xD1D2D3D4D5D6D7D8ULL, vl);
  vuint64m1_t src15 = __riscv_vmv_v_x_u64m1(0xE1E2E3E4E5E6E7E8ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew64_("v1",  src1,  1,  vl); _RVV_vslidedown_vi_sew64_("v2",  src2,  2,  vl);
    _RVV_vslidedown_vi_sew64_("v3",  src3,  3,  vl); _RVV_vslidedown_vi_sew64_("v4",  src4,  4,  vl);
    _RVV_vslidedown_vi_sew64_("v5",  src5,  5,  vl); _RVV_vslidedown_vi_sew64_("v6",  src6,  6,  vl);
    _RVV_vslidedown_vi_sew64_("v7",  src7,  7,  vl); _RVV_vslidedown_vi_sew64_("v8",  src8,  8,  vl);
    _RVV_vslidedown_vi_sew64_("v9",  src9,  9,  vl); _RVV_vslidedown_vi_sew64_("v10", src10, 10, vl);
    _RVV_vslidedown_vi_sew64_("v11", src11, 11, vl); _RVV_vslidedown_vi_sew64_("v12", src12, 12, vl);
    _RVV_vslidedown_vi_sew64_("v13", src13, 13, vl); _RVV_vslidedown_vi_sew64_("v14", src14, 14, vl);
    _RVV_vslidedown_vi_sew64_("v15", src15, 15, vl);

    _RVV_vslidedown_vi_sew64_("v1",  src1,  1,  vl); _RVV_vslidedown_vi_sew64_("v2",  src2,  2,  vl);
    _RVV_vslidedown_vi_sew64_("v3",  src3,  3,  vl); _RVV_vslidedown_vi_sew64_("v4",  src4,  4,  vl);
    _RVV_vslidedown_vi_sew64_("v5",  src5,  5,  vl); _RVV_vslidedown_vi_sew64_("v6",  src6,  6,  vl);
    _RVV_vslidedown_vi_sew64_("v7",  src7,  7,  vl); _RVV_vslidedown_vi_sew64_("v8",  src8,  8,  vl);
    _RVV_vslidedown_vi_sew64_("v9",  src9,  9,  vl); _RVV_vslidedown_vi_sew64_("v10", src10, 10, vl);
    _RVV_vslidedown_vi_sew64_("v11", src11, 11, vl); _RVV_vslidedown_vi_sew64_("v12", src12, 12, vl);
    _RVV_vslidedown_vi_sew64_("v13", src13, 13, vl); _RVV_vslidedown_vi_sew64_("v14", src14, 14, vl);
    _RVV_vslidedown_vi_sew64_("v15", src15, 15, vl);
  }
  return 30;
}

#endif // __RISCV && __riscv_vector

#endif // __PEAK_RVV_FUS_H
