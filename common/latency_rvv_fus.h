#ifndef __LATENCY_RVV_FUS_H
#define __LATENCY_RVV_FUS_H

#if defined(__RISCV) && defined(__riscv_vector)

#include "asm_riscv.h"
#include <riscv_vector.h>
#include <stddef.h>
#include <stdint.h>

// vslideup.vx (SEW32)
static long lat_rvv_vslideup_vx_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src   = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
  uint32_t offset1  = 1;
  uint32_t offset2  = 2;
  uint32_t offset3  = 3;
  uint32_t offset4  = 4;
  uint32_t offset5  = 5;
  uint32_t offset6  = 6;
  uint32_t offset7  = 7;
  uint32_t offset8  = 8;
  uint32_t offset9  = 9;
  uint32_t offset10 = 10;
  uint32_t offset11 = 11;
  uint32_t offset12 = 12;
  uint32_t offset13 = 13;
  uint32_t offset14 = 14;
  uint32_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew32_("v1", src, offset1);  _RVV_vslideup_vx_sew32_("v1", src, offset2);
    _RVV_vslideup_vx_sew32_("v1", src, offset3);  _RVV_vslideup_vx_sew32_("v1", src, offset4);
    _RVV_vslideup_vx_sew32_("v1", src, offset5);  _RVV_vslideup_vx_sew32_("v1", src, offset6);
    _RVV_vslideup_vx_sew32_("v1", src, offset7);  _RVV_vslideup_vx_sew32_("v1", src, offset8);
    _RVV_vslideup_vx_sew32_("v1", src, offset9);  _RVV_vslideup_vx_sew32_("v1", src, offset10);
    _RVV_vslideup_vx_sew32_("v1", src, offset11); _RVV_vslideup_vx_sew32_("v1", src, offset12);
    _RVV_vslideup_vx_sew32_("v1", src, offset13); _RVV_vslideup_vx_sew32_("v1", src, offset14);
    _RVV_vslideup_vx_sew32_("v1", src, offset15);

    _RVV_vslideup_vx_sew32_("v1", src, offset1);  _RVV_vslideup_vx_sew32_("v1", src, offset2);
    _RVV_vslideup_vx_sew32_("v1", src, offset3);  _RVV_vslideup_vx_sew32_("v1", src, offset4);
    _RVV_vslideup_vx_sew32_("v1", src, offset5);  _RVV_vslideup_vx_sew32_("v1", src, offset6);
    _RVV_vslideup_vx_sew32_("v1", src, offset7);  _RVV_vslideup_vx_sew32_("v1", src, offset8);
    _RVV_vslideup_vx_sew32_("v1", src, offset9);  _RVV_vslideup_vx_sew32_("v1", src, offset10);
    _RVV_vslideup_vx_sew32_("v1", src, offset11); _RVV_vslideup_vx_sew32_("v1", src, offset12);
    _RVV_vslideup_vx_sew32_("v1", src, offset13); _RVV_vslideup_vx_sew32_("v1", src, offset14);
    _RVV_vslideup_vx_sew32_("v1", src, offset15);
  }
  return 30;
}

// vslideup.vx (SEW64)
static long lat_rvv_vslideup_vx_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src   = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  uint64_t offset1  = 1;
  uint64_t offset2  = 2;
  uint64_t offset3  = 3;
  uint64_t offset4  = 4;
  uint64_t offset5  = 5;
  uint64_t offset6  = 6;
  uint64_t offset7  = 7;
  uint64_t offset8  = 8;
  uint64_t offset9  = 9;
  uint64_t offset10 = 10;
  uint64_t offset11 = 11;
  uint64_t offset12 = 12;
  uint64_t offset13 = 13;
  uint64_t offset14 = 14;
  uint64_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vx_sew64_("v1", src, offset1);  _RVV_vslideup_vx_sew64_("v1", src, offset2);
    _RVV_vslideup_vx_sew64_("v1", src, offset3);  _RVV_vslideup_vx_sew64_("v1", src, offset4);
    _RVV_vslideup_vx_sew64_("v1", src, offset5);  _RVV_vslideup_vx_sew64_("v1", src, offset6);
    _RVV_vslideup_vx_sew64_("v1", src, offset7);  _RVV_vslideup_vx_sew64_("v1", src, offset8);
    _RVV_vslideup_vx_sew64_("v1", src, offset9);  _RVV_vslideup_vx_sew64_("v1", src, offset10);
    _RVV_vslideup_vx_sew64_("v1", src, offset11); _RVV_vslideup_vx_sew64_("v1", src, offset12);
    _RVV_vslideup_vx_sew64_("v1", src, offset13); _RVV_vslideup_vx_sew64_("v1", src, offset14);
    _RVV_vslideup_vx_sew64_("v1", src, offset15);

    _RVV_vslideup_vx_sew64_("v1", src, offset1);  _RVV_vslideup_vx_sew64_("v1", src, offset2);
    _RVV_vslideup_vx_sew64_("v1", src, offset3);  _RVV_vslideup_vx_sew64_("v1", src, offset4);
    _RVV_vslideup_vx_sew64_("v1", src, offset5);  _RVV_vslideup_vx_sew64_("v1", src, offset6);
    _RVV_vslideup_vx_sew64_("v1", src, offset7);  _RVV_vslideup_vx_sew64_("v1", src, offset8);
    _RVV_vslideup_vx_sew64_("v1", src, offset9);  _RVV_vslideup_vx_sew64_("v1", src, offset10);
    _RVV_vslideup_vx_sew64_("v1", src, offset11); _RVV_vslideup_vx_sew64_("v1", src, offset12);
    _RVV_vslideup_vx_sew64_("v1", src, offset13); _RVV_vslideup_vx_sew64_("v1", src, offset14);
    _RVV_vslideup_vx_sew64_("v1", src, offset15);
  }
  return 30;
}

// vslideup.vi (SEW32)
static long lat_rvv_vslideup_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src   = __riscv_vmv_v_x_u32m1(0x01020304u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew32_("v1", src, 1);  _RVV_vslideup_vi_sew32_("v1", src, 2);
    _RVV_vslideup_vi_sew32_("v1", src, 3);  _RVV_vslideup_vi_sew32_("v1", src, 4);
    _RVV_vslideup_vi_sew32_("v1", src, 5);  _RVV_vslideup_vi_sew32_("v1", src, 6);
    _RVV_vslideup_vi_sew32_("v1", src, 7);  _RVV_vslideup_vi_sew32_("v1", src, 8);
    _RVV_vslideup_vi_sew32_("v1", src, 9);  _RVV_vslideup_vi_sew32_("v1", src, 10);
    _RVV_vslideup_vi_sew32_("v1", src, 11); _RVV_vslideup_vi_sew32_("v1", src, 12);
    _RVV_vslideup_vi_sew32_("v1", src, 13); _RVV_vslideup_vi_sew32_("v1", src, 14);
    _RVV_vslideup_vi_sew32_("v1", src, 15);

    _RVV_vslideup_vi_sew32_("v1", src, 1);  _RVV_vslideup_vi_sew32_("v1", src, 2);
    _RVV_vslideup_vi_sew32_("v1", src, 3);  _RVV_vslideup_vi_sew32_("v1", src, 4);
    _RVV_vslideup_vi_sew32_("v1", src, 5);  _RVV_vslideup_vi_sew32_("v1", src, 6);
    _RVV_vslideup_vi_sew32_("v1", src, 7);  _RVV_vslideup_vi_sew32_("v1", src, 8);
    _RVV_vslideup_vi_sew32_("v1", src, 9);  _RVV_vslideup_vi_sew32_("v1", src, 10);
    _RVV_vslideup_vi_sew32_("v1", src, 11); _RVV_vslideup_vi_sew32_("v1", src, 12);
    _RVV_vslideup_vi_sew32_("v1", src, 13); _RVV_vslideup_vi_sew32_("v1", src, 14);
    _RVV_vslideup_vi_sew32_("v1", src, 15);
  }
  return 30;
}

// vslideup.vi (SEW64)
static long lat_rvv_vslideup_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src   = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew64_("v1", src, 1);  _RVV_vslideup_vi_sew64_("v1", src, 2);
    _RVV_vslideup_vi_sew64_("v1", src, 3);  _RVV_vslideup_vi_sew64_("v1", src, 4);
    _RVV_vslideup_vi_sew64_("v1", src, 5);  _RVV_vslideup_vi_sew64_("v1", src, 6);
    _RVV_vslideup_vi_sew64_("v1", src, 7);  _RVV_vslideup_vi_sew64_("v1", src, 8);
    _RVV_vslideup_vi_sew64_("v1", src, 9);  _RVV_vslideup_vi_sew64_("v1", src, 10);
    _RVV_vslideup_vi_sew64_("v1", src, 11); _RVV_vslideup_vi_sew64_("v1", src, 12);
    _RVV_vslideup_vi_sew64_("v1", src, 13); _RVV_vslideup_vi_sew64_("v1", src, 14);
    _RVV_vslideup_vi_sew64_("v1", src, 15);

    _RVV_vslideup_vi_sew64_("v1", src, 1);  _RVV_vslideup_vi_sew64_("v1", src, 2);
    _RVV_vslideup_vi_sew64_("v1", src, 3);  _RVV_vslideup_vi_sew64_("v1", src, 4);
    _RVV_vslideup_vi_sew64_("v1", src, 5);  _RVV_vslideup_vi_sew64_("v1", src, 6);
    _RVV_vslideup_vi_sew64_("v1", src, 7);  _RVV_vslideup_vi_sew64_("v1", src, 8);
    _RVV_vslideup_vi_sew64_("v1", src, 9);  _RVV_vslideup_vi_sew64_("v1", src, 10);
    _RVV_vslideup_vi_sew64_("v1", src, 11); _RVV_vslideup_vi_sew64_("v1", src, 12);
    _RVV_vslideup_vi_sew64_("v1", src, 13); _RVV_vslideup_vi_sew64_("v1", src, 14);
    _RVV_vslideup_vi_sew64_("v1", src, 15);
  }
  return 30;
}

// vslidedown.vx (SEW32)
static long lat_rvv_vslidedown_vx_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src   = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
  uint32_t offset1  = 1;
  uint32_t offset2  = 2;
  uint32_t offset3  = 3;
  uint32_t offset4  = 4;
  uint32_t offset5  = 5;
  uint32_t offset6  = 6;
  uint32_t offset7  = 7;
  uint32_t offset8  = 8;
  uint32_t offset9  = 9;
  uint32_t offset10 = 10;
  uint32_t offset11 = 11;
  uint32_t offset12 = 12;
  uint32_t offset13 = 13;
  uint32_t offset14 = 14;
  uint32_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew32_("v1", src, offset1);  _RVV_vslidedown_vx_sew32_("v1", src, offset2);
    _RVV_vslidedown_vx_sew32_("v1", src, offset3);  _RVV_vslidedown_vx_sew32_("v1", src, offset4);
    _RVV_vslidedown_vx_sew32_("v1", src, offset5);  _RVV_vslidedown_vx_sew32_("v1", src, offset6);
    _RVV_vslidedown_vx_sew32_("v1", src, offset7);  _RVV_vslidedown_vx_sew32_("v1", src, offset8);
    _RVV_vslidedown_vx_sew32_("v1", src, offset9);  _RVV_vslidedown_vx_sew32_("v1", src, offset10);
    _RVV_vslidedown_vx_sew32_("v1", src, offset11); _RVV_vslidedown_vx_sew32_("v1", src, offset12);
    _RVV_vslidedown_vx_sew32_("v1", src, offset13); _RVV_vslidedown_vx_sew32_("v1", src, offset14);
    _RVV_vslidedown_vx_sew32_("v1", src, offset15);

    _RVV_vslidedown_vx_sew32_("v1", src, offset1);  _RVV_vslidedown_vx_sew32_("v1", src, offset2);
    _RVV_vslidedown_vx_sew32_("v1", src, offset3);  _RVV_vslidedown_vx_sew32_("v1", src, offset4);
    _RVV_vslidedown_vx_sew32_("v1", src, offset5);  _RVV_vslidedown_vx_sew32_("v1", src, offset6);
    _RVV_vslidedown_vx_sew32_("v1", src, offset7);  _RVV_vslidedown_vx_sew32_("v1", src, offset8);
    _RVV_vslidedown_vx_sew32_("v1", src, offset9);  _RVV_vslidedown_vx_sew32_("v1", src, offset10);
    _RVV_vslidedown_vx_sew32_("v1", src, offset11); _RVV_vslidedown_vx_sew32_("v1", src, offset12);
    _RVV_vslidedown_vx_sew32_("v1", src, offset13); _RVV_vslidedown_vx_sew32_("v1", src, offset14);
    _RVV_vslidedown_vx_sew32_("v1", src, offset15);
  }
  return 30;
}

// vslidedown.vx (SEW64)
static long lat_rvv_vslidedown_vx_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src   = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  uint64_t offset1  = 1;
  uint64_t offset2  = 2;
  uint64_t offset3  = 3;
  uint64_t offset4  = 4;
  uint64_t offset5  = 5;
  uint64_t offset6  = 6;
  uint64_t offset7  = 7;
  uint64_t offset8  = 8;
  uint64_t offset9  = 9;
  uint64_t offset10 = 10;
  uint64_t offset11 = 11;
  uint64_t offset12 = 12;
  uint64_t offset13 = 13;
  uint64_t offset14 = 14;
  uint64_t offset15 = 15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vx_sew64_("v1", src, offset1);  _RVV_vslidedown_vx_sew64_("v1", src, offset2);
    _RVV_vslidedown_vx_sew64_("v1", src, offset3);  _RVV_vslidedown_vx_sew64_("v1", src, offset4);
    _RVV_vslidedown_vx_sew64_("v1", src, offset5);  _RVV_vslidedown_vx_sew64_("v1", src, offset6);
    _RVV_vslidedown_vx_sew64_("v1", src, offset7);  _RVV_vslidedown_vx_sew64_("v1", src, offset8);
    _RVV_vslidedown_vx_sew64_("v1", src, offset9);  _RVV_vslidedown_vx_sew64_("v1", src, offset10);
    _RVV_vslidedown_vx_sew64_("v1", src, offset11); _RVV_vslidedown_vx_sew64_("v1", src, offset12);
    _RVV_vslidedown_vx_sew64_("v1", src, offset13); _RVV_vslidedown_vx_sew64_("v1", src, offset14);
    _RVV_vslidedown_vx_sew64_("v1", src, offset15);

    _RVV_vslidedown_vx_sew64_("v1", src, offset1);  _RVV_vslidedown_vx_sew64_("v1", src, offset2);
    _RVV_vslidedown_vx_sew64_("v1", src, offset3);  _RVV_vslidedown_vx_sew64_("v1", src, offset4);
    _RVV_vslidedown_vx_sew64_("v1", src, offset5);  _RVV_vslidedown_vx_sew64_("v1", src, offset6);
    _RVV_vslidedown_vx_sew64_("v1", src, offset7);  _RVV_vslidedown_vx_sew64_("v1", src, offset8);
    _RVV_vslidedown_vx_sew64_("v1", src, offset9);  _RVV_vslidedown_vx_sew64_("v1", src, offset10);
    _RVV_vslidedown_vx_sew64_("v1", src, offset11); _RVV_vslidedown_vx_sew64_("v1", src, offset12);
    _RVV_vslidedown_vx_sew64_("v1", src, offset13); _RVV_vslidedown_vx_sew64_("v1", src, offset14);
    _RVV_vslidedown_vx_sew64_("v1", src, offset15);
  }
  return 30;
}

// vslidedown.vi (SEW32)
static long lat_rvv_vslidedown_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src   = __riscv_vmv_v_x_u32m1(0x01020304u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew32_("v1", src, 1);  _RVV_vslidedown_vi_sew32_("v1", src, 2);
    _RVV_vslidedown_vi_sew32_("v1", src, 3);  _RVV_vslidedown_vi_sew32_("v1", src, 4);
    _RVV_vslidedown_vi_sew32_("v1", src, 5);  _RVV_vslidedown_vi_sew32_("v1", src, 6);
    _RVV_vslidedown_vi_sew32_("v1", src, 7);  _RVV_vslidedown_vi_sew32_("v1", src, 8);
    _RVV_vslidedown_vi_sew32_("v1", src, 9);  _RVV_vslidedown_vi_sew32_("v1", src, 10);
    _RVV_vslidedown_vi_sew32_("v1", src, 11); _RVV_vslidedown_vi_sew32_("v1", src, 12);
    _RVV_vslidedown_vi_sew32_("v1", src, 13); _RVV_vslidedown_vi_sew32_("v1", src, 14);
    _RVV_vslidedown_vi_sew32_("v1", src, 15);

    _RVV_vslidedown_vi_sew32_("v1", src, 1);  _RVV_vslidedown_vi_sew32_("v1", src, 2);
    _RVV_vslidedown_vi_sew32_("v1", src, 3);  _RVV_vslidedown_vi_sew32_("v1", src, 4);
    _RVV_vslidedown_vi_sew32_("v1", src, 5);  _RVV_vslidedown_vi_sew32_("v1", src, 6);
    _RVV_vslidedown_vi_sew32_("v1", src, 7);  _RVV_vslidedown_vi_sew32_("v1", src, 8);
    _RVV_vslidedown_vi_sew32_("v1", src, 9);  _RVV_vslidedown_vi_sew32_("v1", src, 10);
    _RVV_vslidedown_vi_sew32_("v1", src, 11); _RVV_vslidedown_vi_sew32_("v1", src, 12);
    _RVV_vslidedown_vi_sew32_("v1", src, 13); _RVV_vslidedown_vi_sew32_("v1", src, 14);
    _RVV_vslidedown_vi_sew32_("v1", src, 15);
  }
  return 30;
}

// vslidedown.vi (SEW64)
static long lat_rvv_vslidedown_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src   = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew64_("v1", src, 1);  _RVV_vslidedown_vi_sew64_("v1", src, 2);
    _RVV_vslidedown_vi_sew64_("v1", src, 3);  _RVV_vslidedown_vi_sew64_("v1", src, 4);
    _RVV_vslidedown_vi_sew64_("v1", src, 5);  _RVV_vslidedown_vi_sew64_("v1", src, 6);
    _RVV_vslidedown_vi_sew64_("v1", src, 7);  _RVV_vslidedown_vi_sew64_("v1", src, 8);
    _RVV_vslidedown_vi_sew64_("v1", src, 9);  _RVV_vslidedown_vi_sew64_("v1", src, 10);
    _RVV_vslidedown_vi_sew64_("v1", src, 11); _RVV_vslidedown_vi_sew64_("v1", src, 12);
    _RVV_vslidedown_vi_sew64_("v1", src, 13); _RVV_vslidedown_vi_sew64_("v1", src, 14);
    _RVV_vslidedown_vi_sew64_("v1", src, 15);

    _RVV_vslidedown_vi_sew64_("v1", src, 1);  _RVV_vslidedown_vi_sew64_("v1", src, 2);
    _RVV_vslidedown_vi_sew64_("v1", src, 3);  _RVV_vslidedown_vi_sew64_("v1", src, 4);
    _RVV_vslidedown_vi_sew64_("v1", src, 5);  _RVV_vslidedown_vi_sew64_("v1", src, 6);
    _RVV_vslidedown_vi_sew64_("v1", src, 7);  _RVV_vslidedown_vi_sew64_("v1", src, 8);
    _RVV_vslidedown_vi_sew64_("v1", src, 9);  _RVV_vslidedown_vi_sew64_("v1", src, 10);
    _RVV_vslidedown_vi_sew64_("v1", src, 11); _RVV_vslidedown_vi_sew64_("v1", src, 12);
    _RVV_vslidedown_vi_sew64_("v1", src, 13); _RVV_vslidedown_vi_sew64_("v1", src, 14);
    _RVV_vslidedown_vi_sew64_("v1", src, 15);
  }
  return 30;
}

#endif // __RISCV && __riscv_vector

#endif // __LATENCY_RVV_FUS_H
