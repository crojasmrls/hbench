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
  vuint32m1_t dest = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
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
    _RVV_vslideup_vx_sew32_(dest, dest, offset1);
    _RVV_vslideup_vx_sew32_(dest, dest, offset2);
    _RVV_vslideup_vx_sew32_(dest, dest, offset3);
    _RVV_vslideup_vx_sew32_(dest, dest, offset4);
    _RVV_vslideup_vx_sew32_(dest, dest, offset5);
    _RVV_vslideup_vx_sew32_(dest, dest, offset6);
    _RVV_vslideup_vx_sew32_(dest, dest, offset7);
    _RVV_vslideup_vx_sew32_(dest, dest, offset8);
    _RVV_vslideup_vx_sew32_(dest, dest, offset9);
    _RVV_vslideup_vx_sew32_(dest, dest, offset10);
    _RVV_vslideup_vx_sew32_(dest, dest, offset11);
    _RVV_vslideup_vx_sew32_(dest, dest, offset12);
    _RVV_vslideup_vx_sew32_(dest, dest, offset13);
    _RVV_vslideup_vx_sew32_(dest, dest, offset14);
    _RVV_vslideup_vx_sew32_(dest, dest, offset15);

    _RVV_vslideup_vx_sew32_(dest, dest, offset1);
    _RVV_vslideup_vx_sew32_(dest, dest, offset2);
    _RVV_vslideup_vx_sew32_(dest, dest, offset3);
    _RVV_vslideup_vx_sew32_(dest, dest, offset4);
    _RVV_vslideup_vx_sew32_(dest, dest, offset5);
    _RVV_vslideup_vx_sew32_(dest, dest, offset6);
    _RVV_vslideup_vx_sew32_(dest, dest, offset7);
    _RVV_vslideup_vx_sew32_(dest, dest, offset8);
    _RVV_vslideup_vx_sew32_(dest, dest, offset9);
    _RVV_vslideup_vx_sew32_(dest, dest, offset10);
    _RVV_vslideup_vx_sew32_(dest, dest, offset11);
    _RVV_vslideup_vx_sew32_(dest, dest, offset12);
    _RVV_vslideup_vx_sew32_(dest, dest, offset13);
    _RVV_vslideup_vx_sew32_(dest, dest, offset14);
    _RVV_vslideup_vx_sew32_(dest, dest, offset15);
  }

  volatile vuint32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vslideup.vx (SEW64)
static long lat_rvv_vslideup_vx_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t dest = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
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
    _RVV_vslideup_vx_sew64_(dest, dest, offset1);
    _RVV_vslideup_vx_sew64_(dest, dest, offset2);
    _RVV_vslideup_vx_sew64_(dest, dest, offset3);
    _RVV_vslideup_vx_sew64_(dest, dest, offset4);
    _RVV_vslideup_vx_sew64_(dest, dest, offset5);
    _RVV_vslideup_vx_sew64_(dest, dest, offset6);
    _RVV_vslideup_vx_sew64_(dest, dest, offset7);
    _RVV_vslideup_vx_sew64_(dest, dest, offset8);
    _RVV_vslideup_vx_sew64_(dest, dest, offset9);
    _RVV_vslideup_vx_sew64_(dest, dest, offset10);
    _RVV_vslideup_vx_sew64_(dest, dest, offset11);
    _RVV_vslideup_vx_sew64_(dest, dest, offset12);
    _RVV_vslideup_vx_sew64_(dest, dest, offset13);
    _RVV_vslideup_vx_sew64_(dest, dest, offset14);
    _RVV_vslideup_vx_sew64_(dest, dest, offset15);

    _RVV_vslideup_vx_sew64_(dest, dest, offset1);
    _RVV_vslideup_vx_sew64_(dest, dest, offset2);
    _RVV_vslideup_vx_sew64_(dest, dest, offset3);
    _RVV_vslideup_vx_sew64_(dest, dest, offset4);
    _RVV_vslideup_vx_sew64_(dest, dest, offset5);
    _RVV_vslideup_vx_sew64_(dest, dest, offset6);
    _RVV_vslideup_vx_sew64_(dest, dest, offset7);
    _RVV_vslideup_vx_sew64_(dest, dest, offset8);
    _RVV_vslideup_vx_sew64_(dest, dest, offset9);
    _RVV_vslideup_vx_sew64_(dest, dest, offset10);
    _RVV_vslideup_vx_sew64_(dest, dest, offset11);
    _RVV_vslideup_vx_sew64_(dest, dest, offset12);
    _RVV_vslideup_vx_sew64_(dest, dest, offset13);
    _RVV_vslideup_vx_sew64_(dest, dest, offset14);
    _RVV_vslideup_vx_sew64_(dest, dest, offset15);
  }

  volatile vuint64m1_t sink = dest;
  (void)sink;
  return 30;
}

// vslideup.vi (SEW32)
static long lat_rvv_vslideup_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t dest = __riscv_vmv_v_x_u32m1(0x01020304u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew32_(dest, dest, 1);  _RVV_vslideup_vi_sew32_(dest, dest, 2);
    _RVV_vslideup_vi_sew32_(dest, dest, 3);  _RVV_vslideup_vi_sew32_(dest, dest, 4);
    _RVV_vslideup_vi_sew32_(dest, dest, 5);  _RVV_vslideup_vi_sew32_(dest, dest, 6);
    _RVV_vslideup_vi_sew32_(dest, dest, 7);  _RVV_vslideup_vi_sew32_(dest, dest, 8);
    _RVV_vslideup_vi_sew32_(dest, dest, 9);  _RVV_vslideup_vi_sew32_(dest, dest, 10);
    _RVV_vslideup_vi_sew32_(dest, dest, 11); _RVV_vslideup_vi_sew32_(dest, dest, 12);
    _RVV_vslideup_vi_sew32_(dest, dest, 13); _RVV_vslideup_vi_sew32_(dest, dest, 14);
    _RVV_vslideup_vi_sew32_(dest, dest, 15);

    _RVV_vslideup_vi_sew32_(dest, dest, 1);  _RVV_vslideup_vi_sew32_(dest, dest, 2);
    _RVV_vslideup_vi_sew32_(dest, dest, 3);  _RVV_vslideup_vi_sew32_(dest, dest, 4);
    _RVV_vslideup_vi_sew32_(dest, dest, 5);  _RVV_vslideup_vi_sew32_(dest, dest, 6);
    _RVV_vslideup_vi_sew32_(dest, dest, 7);  _RVV_vslideup_vi_sew32_(dest, dest, 8);
    _RVV_vslideup_vi_sew32_(dest, dest, 9);  _RVV_vslideup_vi_sew32_(dest, dest, 10);
    _RVV_vslideup_vi_sew32_(dest, dest, 11); _RVV_vslideup_vi_sew32_(dest, dest, 12);
    _RVV_vslideup_vi_sew32_(dest, dest, 13); _RVV_vslideup_vi_sew32_(dest, dest, 14);
    _RVV_vslideup_vi_sew32_(dest, dest, 15);
  }

  volatile vuint32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vslideup.vi (SEW64)
static long lat_rvv_vslideup_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t dest = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslideup_vi_sew64_(dest, dest, 1);  _RVV_vslideup_vi_sew64_(dest, dest, 2);
    _RVV_vslideup_vi_sew64_(dest, dest, 3);  _RVV_vslideup_vi_sew64_(dest, dest, 4);
    _RVV_vslideup_vi_sew64_(dest, dest, 5);  _RVV_vslideup_vi_sew64_(dest, dest, 6);
    _RVV_vslideup_vi_sew64_(dest, dest, 7);  _RVV_vslideup_vi_sew64_(dest, dest, 8);
    _RVV_vslideup_vi_sew64_(dest, dest, 9);  _RVV_vslideup_vi_sew64_(dest, dest, 10);
    _RVV_vslideup_vi_sew64_(dest, dest, 11); _RVV_vslideup_vi_sew64_(dest, dest, 12);
    _RVV_vslideup_vi_sew64_(dest, dest, 13); _RVV_vslideup_vi_sew64_(dest, dest, 14);
    _RVV_vslideup_vi_sew64_(dest, dest, 15);

    _RVV_vslideup_vi_sew64_(dest, dest, 1);  _RVV_vslideup_vi_sew64_(dest, dest, 2);
    _RVV_vslideup_vi_sew64_(dest, dest, 3);  _RVV_vslideup_vi_sew64_(dest, dest, 4);
    _RVV_vslideup_vi_sew64_(dest, dest, 5);  _RVV_vslideup_vi_sew64_(dest, dest, 6);
    _RVV_vslideup_vi_sew64_(dest, dest, 7);  _RVV_vslideup_vi_sew64_(dest, dest, 8);
    _RVV_vslideup_vi_sew64_(dest, dest, 9);  _RVV_vslideup_vi_sew64_(dest, dest, 10);
    _RVV_vslideup_vi_sew64_(dest, dest, 11); _RVV_vslideup_vi_sew64_(dest, dest, 12);
    _RVV_vslideup_vi_sew64_(dest, dest, 13); _RVV_vslideup_vi_sew64_(dest, dest, 14);
    _RVV_vslideup_vi_sew64_(dest, dest, 15);
  }

  volatile vuint64m1_t sink = dest;
  (void)sink;
  return 30;
}

// vslidedown.vx (SEW32)
static long lat_rvv_vslidedown_vx_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t dest = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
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
    _RVV_vslidedown_vx_sew32_(dest, dest, offset1);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset2);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset3);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset4);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset5);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset6);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset7);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset8);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset9);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset10);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset11);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset12);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset13);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset14);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset15);

    _RVV_vslidedown_vx_sew32_(dest, dest, offset1);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset2);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset3);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset4);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset5);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset6);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset7);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset8);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset9);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset10);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset11);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset12);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset13);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset14);
    _RVV_vslidedown_vx_sew32_(dest, dest, offset15);
  }

  volatile vuint32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vslidedown.vx (SEW64)
static long lat_rvv_vslidedown_vx_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t dest = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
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
    _RVV_vslidedown_vx_sew64_(dest, dest, offset1);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset2);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset3);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset4);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset5);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset6);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset7);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset8);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset9);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset10);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset11);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset12);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset13);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset14);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset15);

    _RVV_vslidedown_vx_sew64_(dest, dest, offset1);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset2);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset3);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset4);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset5);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset6);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset7);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset8);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset9);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset10);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset11);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset12);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset13);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset14);
    _RVV_vslidedown_vx_sew64_(dest, dest, offset15);
  }

  volatile vuint64m1_t sink = dest;
  (void)sink;
  return 30;
}

// vslidedown.vi (SEW32)
static long lat_rvv_vslidedown_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t dest = __riscv_vmv_v_x_u32m1(0x01020304u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew32_(dest, dest, 1);  _RVV_vslidedown_vi_sew32_(dest, dest, 2);
    _RVV_vslidedown_vi_sew32_(dest, dest, 3);  _RVV_vslidedown_vi_sew32_(dest, dest, 4);
    _RVV_vslidedown_vi_sew32_(dest, dest, 5);  _RVV_vslidedown_vi_sew32_(dest, dest, 6);
    _RVV_vslidedown_vi_sew32_(dest, dest, 7);  _RVV_vslidedown_vi_sew32_(dest, dest, 8);
    _RVV_vslidedown_vi_sew32_(dest, dest, 9);  _RVV_vslidedown_vi_sew32_(dest, dest, 10);
    _RVV_vslidedown_vi_sew32_(dest, dest, 11); _RVV_vslidedown_vi_sew32_(dest, dest, 12);
    _RVV_vslidedown_vi_sew32_(dest, dest, 13); _RVV_vslidedown_vi_sew32_(dest, dest, 14);
    _RVV_vslidedown_vi_sew32_(dest, dest, 15);

    _RVV_vslidedown_vi_sew32_(dest, dest, 1);  _RVV_vslidedown_vi_sew32_(dest, dest, 2);
    _RVV_vslidedown_vi_sew32_(dest, dest, 3);  _RVV_vslidedown_vi_sew32_(dest, dest, 4);
    _RVV_vslidedown_vi_sew32_(dest, dest, 5);  _RVV_vslidedown_vi_sew32_(dest, dest, 6);
    _RVV_vslidedown_vi_sew32_(dest, dest, 7);  _RVV_vslidedown_vi_sew32_(dest, dest, 8);
    _RVV_vslidedown_vi_sew32_(dest, dest, 9);  _RVV_vslidedown_vi_sew32_(dest, dest, 10);
    _RVV_vslidedown_vi_sew32_(dest, dest, 11); _RVV_vslidedown_vi_sew32_(dest, dest, 12);
    _RVV_vslidedown_vi_sew32_(dest, dest, 13); _RVV_vslidedown_vi_sew32_(dest, dest, 14);
    _RVV_vslidedown_vi_sew32_(dest, dest, 15);
  }

  volatile vuint32m1_t sink = dest;
  (void)sink;
  return 30;
}

// vslidedown.vi (SEW64)
static long lat_rvv_vslidedown_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t dest = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vslidedown_vi_sew64_(dest, dest, 1);  _RVV_vslidedown_vi_sew64_(dest, dest, 2);
    _RVV_vslidedown_vi_sew64_(dest, dest, 3);  _RVV_vslidedown_vi_sew64_(dest, dest, 4);
    _RVV_vslidedown_vi_sew64_(dest, dest, 5);  _RVV_vslidedown_vi_sew64_(dest, dest, 6);
    _RVV_vslidedown_vi_sew64_(dest, dest, 7);  _RVV_vslidedown_vi_sew64_(dest, dest, 8);
    _RVV_vslidedown_vi_sew64_(dest, dest, 9);  _RVV_vslidedown_vi_sew64_(dest, dest, 10);
    _RVV_vslidedown_vi_sew64_(dest, dest, 11); _RVV_vslidedown_vi_sew64_(dest, dest, 12);
    _RVV_vslidedown_vi_sew64_(dest, dest, 13); _RVV_vslidedown_vi_sew64_(dest, dest, 14);
    _RVV_vslidedown_vi_sew64_(dest, dest, 15);

    _RVV_vslidedown_vi_sew64_(dest, dest, 1);  _RVV_vslidedown_vi_sew64_(dest, dest, 2);
    _RVV_vslidedown_vi_sew64_(dest, dest, 3);  _RVV_vslidedown_vi_sew64_(dest, dest, 4);
    _RVV_vslidedown_vi_sew64_(dest, dest, 5);  _RVV_vslidedown_vi_sew64_(dest, dest, 6);
    _RVV_vslidedown_vi_sew64_(dest, dest, 7);  _RVV_vslidedown_vi_sew64_(dest, dest, 8);
    _RVV_vslidedown_vi_sew64_(dest, dest, 9);  _RVV_vslidedown_vi_sew64_(dest, dest, 10);
    _RVV_vslidedown_vi_sew64_(dest, dest, 11); _RVV_vslidedown_vi_sew64_(dest, dest, 12);
    _RVV_vslidedown_vi_sew64_(dest, dest, 13); _RVV_vslidedown_vi_sew64_(dest, dest, 14);
    _RVV_vslidedown_vi_sew64_(dest, dest, 15);
  }

  volatile vuint64m1_t sink = dest;
  (void)sink;
  return 30;
}

#endif // __RISCV && __riscv_vector

#endif // __LATENCY_RVV_FUS_H
