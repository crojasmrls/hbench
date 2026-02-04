#ifndef __PEAK_RVV_FUS_INT_H
#define __PEAK_RVV_FUS_INT_H

#if defined(__RISCV) && defined(__riscv_vector)

#include "asm_riscv_int.h"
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

// max (INT32)
static long peak_rvv_max_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x33333333u, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x44444444u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x66666666u, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x77777777u, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0x01234567u, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0xF0F0F0F0u, vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0x13579BDFu, vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0xAAAAAAAAu, vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x55555555u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_int32_(dest1,  src); _RVV_max_int32_(dest2,  src);
    _RVV_max_int32_(dest3,  src); _RVV_max_int32_(dest4,  src);
    _RVV_max_int32_(dest5,  src); _RVV_max_int32_(dest6,  src);
    _RVV_max_int32_(dest7,  src); _RVV_max_int32_(dest8,  src);
    _RVV_max_int32_(dest9,  src); _RVV_max_int32_(dest10, src);
    _RVV_max_int32_(dest11, src); _RVV_max_int32_(dest12, src);
    _RVV_max_int32_(dest13, src); _RVV_max_int32_(dest14, src);

    _RVV_max_int32_(dest1,  src); _RVV_max_int32_(dest2,  src);
    _RVV_max_int32_(dest3,  src); _RVV_max_int32_(dest4,  src);
    _RVV_max_int32_(dest5,  src); _RVV_max_int32_(dest6,  src);
    _RVV_max_int32_(dest7,  src); _RVV_max_int32_(dest8,  src);
    _RVV_max_int32_(dest9,  src); _RVV_max_int32_(dest10, src);
    _RVV_max_int32_(dest11, src); _RVV_max_int32_(dest12, src);
    _RVV_max_int32_(dest13, src); _RVV_max_int32_(dest14, src);
  }
  return 28;
}

// max (INT64)
static long peak_rvv_max_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x89ABCDEF01234567ULL, vl);

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x3333333333333333ULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x4444444444444444ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x6666666666666666ULL, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x7777777777777777ULL, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0x0123456789ABCDEFULL, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0x0FEDCBA987654321ULL, vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0xF0F0F0F0F0F0F0F0ULL, vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0xCAFEBABECAFEBABEULL, vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x13579BDF2468ACE0ULL, vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0xAAAAAAAAAAAAAAAAULL, vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_int64_(dest1,  src); _RVV_max_int64_(dest2,  src);
    _RVV_max_int64_(dest3,  src); _RVV_max_int64_(dest4,  src);
    _RVV_max_int64_(dest5,  src); _RVV_max_int64_(dest6,  src);
    _RVV_max_int64_(dest7,  src); _RVV_max_int64_(dest8,  src);
    _RVV_max_int64_(dest9,  src); _RVV_max_int64_(dest10, src);
    _RVV_max_int64_(dest11, src); _RVV_max_int64_(dest12, src);
    _RVV_max_int64_(dest13, src); _RVV_max_int64_(dest14, src);

    _RVV_max_int64_(dest1,  src); _RVV_max_int64_(dest2,  src);
    _RVV_max_int64_(dest3,  src); _RVV_max_int64_(dest4,  src);
    _RVV_max_int64_(dest5,  src); _RVV_max_int64_(dest6,  src);
    _RVV_max_int64_(dest7,  src); _RVV_max_int64_(dest8,  src);
    _RVV_max_int64_(dest9,  src); _RVV_max_int64_(dest10, src);
    _RVV_max_int64_(dest11, src); _RVV_max_int64_(dest12, src);
    _RVV_max_int64_(dest13, src); _RVV_max_int64_(dest14, src);
  }
  return 28;
}

// vmsne.vv (SEW32)
static long peak_rvv_vmsne_vv_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);

  vbool32_t dest1;
  vbool32_t dest2;
  vbool32_t dest3;
  vbool32_t dest4;
  vbool32_t dest5;
  vbool32_t dest6;
  vbool32_t dest7;
  vbool32_t dest8;
  vbool32_t dest9;
  vbool32_t dest10;
  vbool32_t dest11;
  vbool32_t dest12;
  vbool32_t dest13;
  vbool32_t dest14;
  vbool32_t dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmsne_vv_int32_(dest1,  src1, src2);
    _RVV_vmsne_vv_int32_(dest2,  src1, src2);
    _RVV_vmsne_vv_int32_(dest3,  src1, src2);
    _RVV_vmsne_vv_int32_(dest4,  src1, src2);
    _RVV_vmsne_vv_int32_(dest5,  src1, src2);
    _RVV_vmsne_vv_int32_(dest6,  src1, src2);
    _RVV_vmsne_vv_int32_(dest7,  src1, src2);
    _RVV_vmsne_vv_int32_(dest8,  src1, src2);
    _RVV_vmsne_vv_int32_(dest9,  src1, src2);
    _RVV_vmsne_vv_int32_(dest10, src1, src2);
    _RVV_vmsne_vv_int32_(dest11, src1, src2);
    _RVV_vmsne_vv_int32_(dest12, src1, src2);
    _RVV_vmsne_vv_int32_(dest13, src1, src2);
    _RVV_vmsne_vv_int32_(dest14, src1, src2);
    _RVV_vmsne_vv_int32_(dest15, src1, src2);

    _RVV_vmsne_vv_int32_(dest1,  src2, src1);
    _RVV_vmsne_vv_int32_(dest2,  src2, src1);
    _RVV_vmsne_vv_int32_(dest3,  src2, src1);
    _RVV_vmsne_vv_int32_(dest4,  src2, src1);
    _RVV_vmsne_vv_int32_(dest5,  src2, src1);
    _RVV_vmsne_vv_int32_(dest6,  src2, src1);
    _RVV_vmsne_vv_int32_(dest7,  src2, src1);
    _RVV_vmsne_vv_int32_(dest8,  src2, src1);
    _RVV_vmsne_vv_int32_(dest9,  src2, src1);
    _RVV_vmsne_vv_int32_(dest10, src2, src1);
    _RVV_vmsne_vv_int32_(dest11, src2, src1);
    _RVV_vmsne_vv_int32_(dest12, src2, src1);
    _RVV_vmsne_vv_int32_(dest13, src2, src1);
    _RVV_vmsne_vv_int32_(dest14, src2, src1);
    _RVV_vmsne_vv_int32_(dest15, src2, src1);
  }
  return 30;
}

// vmsne.vv (SEW64)
static long peak_rvv_vmsne_vv_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x89ABCDEF01234567ULL, vl);

  vbool64_t dest1;
  vbool64_t dest2;
  vbool64_t dest3;
  vbool64_t dest4;
  vbool64_t dest5;
  vbool64_t dest6;
  vbool64_t dest7;
  vbool64_t dest8;
  vbool64_t dest9;
  vbool64_t dest10;
  vbool64_t dest11;
  vbool64_t dest12;
  vbool64_t dest13;
  vbool64_t dest14;
  vbool64_t dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmsne_vv_int64_(dest1,  src1, src2);
    _RVV_vmsne_vv_int64_(dest2,  src1, src2);
    _RVV_vmsne_vv_int64_(dest3,  src1, src2);
    _RVV_vmsne_vv_int64_(dest4,  src1, src2);
    _RVV_vmsne_vv_int64_(dest5,  src1, src2);
    _RVV_vmsne_vv_int64_(dest6,  src1, src2);
    _RVV_vmsne_vv_int64_(dest7,  src1, src2);
    _RVV_vmsne_vv_int64_(dest8,  src1, src2);
    _RVV_vmsne_vv_int64_(dest9,  src1, src2);
    _RVV_vmsne_vv_int64_(dest10, src1, src2);
    _RVV_vmsne_vv_int64_(dest11, src1, src2);
    _RVV_vmsne_vv_int64_(dest12, src1, src2);
    _RVV_vmsne_vv_int64_(dest13, src1, src2);
    _RVV_vmsne_vv_int64_(dest14, src1, src2);
    _RVV_vmsne_vv_int64_(dest15, src1, src2);

    _RVV_vmsne_vv_int64_(dest1,  src2, src1);
    _RVV_vmsne_vv_int64_(dest2,  src2, src1);
    _RVV_vmsne_vv_int64_(dest3,  src2, src1);
    _RVV_vmsne_vv_int64_(dest4,  src2, src1);
    _RVV_vmsne_vv_int64_(dest5,  src2, src1);
    _RVV_vmsne_vv_int64_(dest6,  src2, src1);
    _RVV_vmsne_vv_int64_(dest7,  src2, src1);
    _RVV_vmsne_vv_int64_(dest8,  src2, src1);
    _RVV_vmsne_vv_int64_(dest9,  src2, src1);
    _RVV_vmsne_vv_int64_(dest10, src2, src1);
    _RVV_vmsne_vv_int64_(dest11, src2, src1);
    _RVV_vmsne_vv_int64_(dest12, src2, src1);
    _RVV_vmsne_vv_int64_(dest13, src2, src1);
    _RVV_vmsne_vv_int64_(dest14, src2, src1);
    _RVV_vmsne_vv_int64_(dest15, src2, src1);
  }
  return 30;
}

// vmseq.vi (SEW32)
static long peak_rvv_vmseq_vi_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x1u, vl);

  vbool32_t dest1;
  vbool32_t dest2;
  vbool32_t dest3;
  vbool32_t dest4;
  vbool32_t dest5;
  vbool32_t dest6;
  vbool32_t dest7;
  vbool32_t dest8;
  vbool32_t dest9;
  vbool32_t dest10;
  vbool32_t dest11;
  vbool32_t dest12;
  vbool32_t dest13;
  vbool32_t dest14;
  vbool32_t dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmseq_vi_int32_(dest1,  src1, 1);
    _RVV_vmseq_vi_int32_(dest2,  src1, 1);
    _RVV_vmseq_vi_int32_(dest3,  src1, 1);
    _RVV_vmseq_vi_int32_(dest4,  src1, 1);
    _RVV_vmseq_vi_int32_(dest5,  src1, 1);
    _RVV_vmseq_vi_int32_(dest6,  src1, 1);
    _RVV_vmseq_vi_int32_(dest7,  src1, 1);
    _RVV_vmseq_vi_int32_(dest8,  src1, 1);
    _RVV_vmseq_vi_int32_(dest9,  src1, 1);
    _RVV_vmseq_vi_int32_(dest10, src1, 1);
    _RVV_vmseq_vi_int32_(dest11, src1, 1);
    _RVV_vmseq_vi_int32_(dest12, src1, 1);
    _RVV_vmseq_vi_int32_(dest13, src1, 1);
    _RVV_vmseq_vi_int32_(dest14, src1, 1);
    _RVV_vmseq_vi_int32_(dest15, src1, 1);

    _RVV_vmseq_vi_int32_(dest1,  src1, 1);
    _RVV_vmseq_vi_int32_(dest2,  src1, 1);
    _RVV_vmseq_vi_int32_(dest3,  src1, 1);
    _RVV_vmseq_vi_int32_(dest4,  src1, 1);
    _RVV_vmseq_vi_int32_(dest5,  src1, 1);
    _RVV_vmseq_vi_int32_(dest6,  src1, 1);
    _RVV_vmseq_vi_int32_(dest7,  src1, 1);
    _RVV_vmseq_vi_int32_(dest8,  src1, 1);
    _RVV_vmseq_vi_int32_(dest9,  src1, 1);
    _RVV_vmseq_vi_int32_(dest10, src1, 1);
    _RVV_vmseq_vi_int32_(dest11, src1, 1);
    _RVV_vmseq_vi_int32_(dest12, src1, 1);
    _RVV_vmseq_vi_int32_(dest13, src1, 1);
    _RVV_vmseq_vi_int32_(dest14, src1, 1);
    _RVV_vmseq_vi_int32_(dest15, src1, 1);
  }
  return 30;
}

// vmseq.vi (SEW64)
static long peak_rvv_vmseq_vi_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x1ULL, vl);

  vbool64_t dest1;
  vbool64_t dest2;
  vbool64_t dest3;
  vbool64_t dest4;
  vbool64_t dest5;
  vbool64_t dest6;
  vbool64_t dest7;
  vbool64_t dest8;
  vbool64_t dest9;
  vbool64_t dest10;
  vbool64_t dest11;
  vbool64_t dest12;
  vbool64_t dest13;
  vbool64_t dest14;
  vbool64_t dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmseq_vi_int64_(dest1,  src1, 1);
    _RVV_vmseq_vi_int64_(dest2,  src1, 1);
    _RVV_vmseq_vi_int64_(dest3,  src1, 1);
    _RVV_vmseq_vi_int64_(dest4,  src1, 1);
    _RVV_vmseq_vi_int64_(dest5,  src1, 1);
    _RVV_vmseq_vi_int64_(dest6,  src1, 1);
    _RVV_vmseq_vi_int64_(dest7,  src1, 1);
    _RVV_vmseq_vi_int64_(dest8,  src1, 1);
    _RVV_vmseq_vi_int64_(dest9,  src1, 1);
    _RVV_vmseq_vi_int64_(dest10, src1, 1);
    _RVV_vmseq_vi_int64_(dest11, src1, 1);
    _RVV_vmseq_vi_int64_(dest12, src1, 1);
    _RVV_vmseq_vi_int64_(dest13, src1, 1);
    _RVV_vmseq_vi_int64_(dest14, src1, 1);
    _RVV_vmseq_vi_int64_(dest15, src1, 1);

    _RVV_vmseq_vi_int64_(dest1,  src1, 1);
    _RVV_vmseq_vi_int64_(dest2,  src1, 1);
    _RVV_vmseq_vi_int64_(dest3,  src1, 1);
    _RVV_vmseq_vi_int64_(dest4,  src1, 1);
    _RVV_vmseq_vi_int64_(dest5,  src1, 1);
    _RVV_vmseq_vi_int64_(dest6,  src1, 1);
    _RVV_vmseq_vi_int64_(dest7,  src1, 1);
    _RVV_vmseq_vi_int64_(dest8,  src1, 1);
    _RVV_vmseq_vi_int64_(dest9,  src1, 1);
    _RVV_vmseq_vi_int64_(dest10, src1, 1);
    _RVV_vmseq_vi_int64_(dest11, src1, 1);
    _RVV_vmseq_vi_int64_(dest12, src1, 1);
    _RVV_vmseq_vi_int64_(dest13, src1, 1);
    _RVV_vmseq_vi_int64_(dest14, src1, 1);
    _RVV_vmseq_vi_int64_(dest15, src1, 1);
  }
  return 30;
}

// vmor.mm (SEW32 mask)
static long peak_rvv_vmor_mm_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x1u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x2u, vl);
  vbool32_t mask1 = __riscv_vmsne_vv_u32m1_b32(src1, src2, vl);
  vbool32_t mask2 = __riscv_vmsne_vv_u32m1_b32(src2, src1, vl);

  vbool32_t dest1;
  vbool32_t dest2;
  vbool32_t dest3;
  vbool32_t dest4;
  vbool32_t dest5;
  vbool32_t dest6;
  vbool32_t dest7;
  vbool32_t dest8;
  vbool32_t dest9;
  vbool32_t dest10;
  vbool32_t dest11;
  vbool32_t dest12;
  vbool32_t dest13;
  vbool32_t dest14;
  vbool32_t dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmor_mm_(dest1,  mask1, mask2);
    _RVV_vmor_mm_(dest2,  mask1, mask2);
    _RVV_vmor_mm_(dest3,  mask1, mask2);
    _RVV_vmor_mm_(dest4,  mask1, mask2);
    _RVV_vmor_mm_(dest5,  mask1, mask2);
    _RVV_vmor_mm_(dest6,  mask1, mask2);
    _RVV_vmor_mm_(dest7,  mask1, mask2);
    _RVV_vmor_mm_(dest8,  mask1, mask2);
    _RVV_vmor_mm_(dest9,  mask1, mask2);
    _RVV_vmor_mm_(dest10, mask1, mask2);
    _RVV_vmor_mm_(dest11, mask1, mask2);
    _RVV_vmor_mm_(dest12, mask1, mask2);
    _RVV_vmor_mm_(dest13, mask1, mask2);
    _RVV_vmor_mm_(dest14, mask1, mask2);
    _RVV_vmor_mm_(dest15, mask1, mask2);

    _RVV_vmor_mm_(dest1,  mask2, mask1);
    _RVV_vmor_mm_(dest2,  mask2, mask1);
    _RVV_vmor_mm_(dest3,  mask2, mask1);
    _RVV_vmor_mm_(dest4,  mask2, mask1);
    _RVV_vmor_mm_(dest5,  mask2, mask1);
    _RVV_vmor_mm_(dest6,  mask2, mask1);
    _RVV_vmor_mm_(dest7,  mask2, mask1);
    _RVV_vmor_mm_(dest8,  mask2, mask1);
    _RVV_vmor_mm_(dest9,  mask2, mask1);
    _RVV_vmor_mm_(dest10, mask2, mask1);
    _RVV_vmor_mm_(dest11, mask2, mask1);
    _RVV_vmor_mm_(dest12, mask2, mask1);
    _RVV_vmor_mm_(dest13, mask2, mask1);
    _RVV_vmor_mm_(dest14, mask2, mask1);
    _RVV_vmor_mm_(dest15, mask2, mask1);
  }
  return 30;
}

// vmor.mm (SEW64 mask)
static long peak_rvv_vmor_mm_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x1ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x2ULL, vl);
  vbool64_t mask1 = __riscv_vmsne_vv_u64m1_b64(src1, src2, vl);
  vbool64_t mask2 = __riscv_vmsne_vv_u64m1_b64(src2, src1, vl);

  vbool64_t dest1;
  vbool64_t dest2;
  vbool64_t dest3;
  vbool64_t dest4;
  vbool64_t dest5;
  vbool64_t dest6;
  vbool64_t dest7;
  vbool64_t dest8;
  vbool64_t dest9;
  vbool64_t dest10;
  vbool64_t dest11;
  vbool64_t dest12;
  vbool64_t dest13;
  vbool64_t dest14;
  vbool64_t dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmor_mm_(dest1,  mask1, mask2);
    _RVV_vmor_mm_(dest2,  mask1, mask2);
    _RVV_vmor_mm_(dest3,  mask1, mask2);
    _RVV_vmor_mm_(dest4,  mask1, mask2);
    _RVV_vmor_mm_(dest5,  mask1, mask2);
    _RVV_vmor_mm_(dest6,  mask1, mask2);
    _RVV_vmor_mm_(dest7,  mask1, mask2);
    _RVV_vmor_mm_(dest8,  mask1, mask2);
    _RVV_vmor_mm_(dest9,  mask1, mask2);
    _RVV_vmor_mm_(dest10, mask1, mask2);
    _RVV_vmor_mm_(dest11, mask1, mask2);
    _RVV_vmor_mm_(dest12, mask1, mask2);
    _RVV_vmor_mm_(dest13, mask1, mask2);
    _RVV_vmor_mm_(dest14, mask1, mask2);
    _RVV_vmor_mm_(dest15, mask1, mask2);

    _RVV_vmor_mm_(dest1,  mask2, mask1);
    _RVV_vmor_mm_(dest2,  mask2, mask1);
    _RVV_vmor_mm_(dest3,  mask2, mask1);
    _RVV_vmor_mm_(dest4,  mask2, mask1);
    _RVV_vmor_mm_(dest5,  mask2, mask1);
    _RVV_vmor_mm_(dest6,  mask2, mask1);
    _RVV_vmor_mm_(dest7,  mask2, mask1);
    _RVV_vmor_mm_(dest8,  mask2, mask1);
    _RVV_vmor_mm_(dest9,  mask2, mask1);
    _RVV_vmor_mm_(dest10, mask2, mask1);
    _RVV_vmor_mm_(dest11, mask2, mask1);
    _RVV_vmor_mm_(dest12, mask2, mask1);
    _RVV_vmor_mm_(dest13, mask2, mask1);
    _RVV_vmor_mm_(dest14, mask2, mask1);
    _RVV_vmor_mm_(dest15, mask2, mask1);
  }
  return 30;
}

// vfirst.m (SEW32 mask)
static long peak_rvv_vfirst_m_sew32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x1u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x2u, vl);
  vbool32_t mask = __riscv_vmsne_vv_u32m1_b32(src1, src2, vl);

  long dest1;
  long dest2;
  long dest3;
  long dest4;
  long dest5;
  long dest6;
  long dest7;
  long dest8;
  long dest9;
  long dest10;
  long dest11;
  long dest12;
  long dest13;
  long dest14;
  long dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfirst_m_(dest1,  mask);
    _RVV_vfirst_m_(dest2,  mask);
    _RVV_vfirst_m_(dest3,  mask);
    _RVV_vfirst_m_(dest4,  mask);
    _RVV_vfirst_m_(dest5,  mask);
    _RVV_vfirst_m_(dest6,  mask);
    _RVV_vfirst_m_(dest7,  mask);
    _RVV_vfirst_m_(dest8,  mask);
    _RVV_vfirst_m_(dest9,  mask);
    _RVV_vfirst_m_(dest10, mask);
    _RVV_vfirst_m_(dest11, mask);
    _RVV_vfirst_m_(dest12, mask);
    _RVV_vfirst_m_(dest13, mask);
    _RVV_vfirst_m_(dest14, mask);
    _RVV_vfirst_m_(dest15, mask);

    _RVV_vfirst_m_(dest1,  mask);
    _RVV_vfirst_m_(dest2,  mask);
    _RVV_vfirst_m_(dest3,  mask);
    _RVV_vfirst_m_(dest4,  mask);
    _RVV_vfirst_m_(dest5,  mask);
    _RVV_vfirst_m_(dest6,  mask);
    _RVV_vfirst_m_(dest7,  mask);
    _RVV_vfirst_m_(dest8,  mask);
    _RVV_vfirst_m_(dest9,  mask);
    _RVV_vfirst_m_(dest10, mask);
    _RVV_vfirst_m_(dest11, mask);
    _RVV_vfirst_m_(dest12, mask);
    _RVV_vfirst_m_(dest13, mask);
    _RVV_vfirst_m_(dest14, mask);
    _RVV_vfirst_m_(dest15, mask);
  }
  return 30;
}

// vfirst.m (SEW64 mask)
static long peak_rvv_vfirst_m_sew64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x1ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x2ULL, vl);
  vbool64_t mask = __riscv_vmsne_vv_u64m1_b64(src1, src2, vl);

  long dest1;
  long dest2;
  long dest3;
  long dest4;
  long dest5;
  long dest6;
  long dest7;
  long dest8;
  long dest9;
  long dest10;
  long dest11;
  long dest12;
  long dest13;
  long dest14;
  long dest15;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vfirst_m_(dest1,  mask);
    _RVV_vfirst_m_(dest2,  mask);
    _RVV_vfirst_m_(dest3,  mask);
    _RVV_vfirst_m_(dest4,  mask);
    _RVV_vfirst_m_(dest5,  mask);
    _RVV_vfirst_m_(dest6,  mask);
    _RVV_vfirst_m_(dest7,  mask);
    _RVV_vfirst_m_(dest8,  mask);
    _RVV_vfirst_m_(dest9,  mask);
    _RVV_vfirst_m_(dest10, mask);
    _RVV_vfirst_m_(dest11, mask);
    _RVV_vfirst_m_(dest12, mask);
    _RVV_vfirst_m_(dest13, mask);
    _RVV_vfirst_m_(dest14, mask);
    _RVV_vfirst_m_(dest15, mask);

    _RVV_vfirst_m_(dest1,  mask);
    _RVV_vfirst_m_(dest2,  mask);
    _RVV_vfirst_m_(dest3,  mask);
    _RVV_vfirst_m_(dest4,  mask);
    _RVV_vfirst_m_(dest5,  mask);
    _RVV_vfirst_m_(dest6,  mask);
    _RVV_vfirst_m_(dest7,  mask);
    _RVV_vfirst_m_(dest8,  mask);
    _RVV_vfirst_m_(dest9,  mask);
    _RVV_vfirst_m_(dest10, mask);
    _RVV_vfirst_m_(dest11, mask);
    _RVV_vfirst_m_(dest12, mask);
    _RVV_vfirst_m_(dest13, mask);
    _RVV_vfirst_m_(dest14, mask);
    _RVV_vfirst_m_(dest15, mask);
  }
  return 30;
}

// vmerge.vvm (INT32)
static long peak_rvv_vmerge_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t src1 = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t src2 = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vbool32_t mask = __riscv_vmsne_vv_u32m1_b32(src1, src2, vl);

  vuint32m1_t dest1;
  vuint32m1_t dest2;
  vuint32m1_t dest3;
  vuint32m1_t dest4;
  vuint32m1_t dest5;
  vuint32m1_t dest6;
  vuint32m1_t dest7;
  vuint32m1_t dest8;
  vuint32m1_t dest9;
  vuint32m1_t dest10;
  vuint32m1_t dest11;
  vuint32m1_t dest12;
  vuint32m1_t dest13;
  vuint32m1_t dest14;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmerge_vvm_int32_(dest1,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest2,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest3,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest4,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest5,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest6,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest7,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest8,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest9,  src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest10, src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest11, src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest12, src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest13, src1, src2, mask);
    _RVV_vmerge_vvm_int32_(dest14, src1, src2, mask);

    _RVV_vmerge_vvm_int32_(dest1,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest2,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest3,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest4,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest5,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest6,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest7,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest8,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest9,  src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest10, src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest11, src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest12, src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest13, src2, src1, mask);
    _RVV_vmerge_vvm_int32_(dest14, src2, src1, mask);
  }
  return 28;
}

// vmerge.vvm (INT64)
static long peak_rvv_vmerge_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t src1 = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t src2 = __riscv_vmv_v_x_u64m1(0x89ABCDEF01234567ULL, vl);
  vbool64_t mask = __riscv_vmsne_vv_u64m1_b64(src1, src2, vl);

  vuint64m1_t dest1;
  vuint64m1_t dest2;
  vuint64m1_t dest3;
  vuint64m1_t dest4;
  vuint64m1_t dest5;
  vuint64m1_t dest6;
  vuint64m1_t dest7;
  vuint64m1_t dest8;
  vuint64m1_t dest9;
  vuint64m1_t dest10;
  vuint64m1_t dest11;
  vuint64m1_t dest12;
  vuint64m1_t dest13;
  vuint64m1_t dest14;

  for (long i = 0; i < iterations; ++i) {
    _RVV_vmerge_vvm_int64_(dest1,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest2,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest3,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest4,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest5,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest6,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest7,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest8,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest9,  src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest10, src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest11, src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest12, src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest13, src1, src2, mask);
    _RVV_vmerge_vvm_int64_(dest14, src1, src2, mask);

    _RVV_vmerge_vvm_int64_(dest1,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest2,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest3,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest4,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest5,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest6,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest7,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest8,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest9,  src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest10, src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest11, src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest12, src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest13, src2, src1, mask);
    _RVV_vmerge_vvm_int64_(dest14, src2, src1, mask);
  }
  return 28;
}

// redosum (INT32)
static long peak_rvv_redosum_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x11111111u, vl);

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x33333333u, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x44444444u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x66666666u, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x77777777u, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0x01234567u, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0xF0F0F0F0u, vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0x13579BDFu, vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0xAAAAAAAAu, vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x55555555u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_int32_(dest1,  src); _RVV_redosum_int32_(dest2,  src);
    _RVV_redosum_int32_(dest3,  src); _RVV_redosum_int32_(dest4,  src);
    _RVV_redosum_int32_(dest5,  src); _RVV_redosum_int32_(dest6,  src);
    _RVV_redosum_int32_(dest7,  src); _RVV_redosum_int32_(dest8,  src);
    _RVV_redosum_int32_(dest9,  src); _RVV_redosum_int32_(dest10, src);
    _RVV_redosum_int32_(dest11, src); _RVV_redosum_int32_(dest12, src);
    _RVV_redosum_int32_(dest13, src); _RVV_redosum_int32_(dest14, src);

    _RVV_redosum_int32_(dest1,  src); _RVV_redosum_int32_(dest2,  src);
    _RVV_redosum_int32_(dest3,  src); _RVV_redosum_int32_(dest4,  src);
    _RVV_redosum_int32_(dest5,  src); _RVV_redosum_int32_(dest6,  src);
    _RVV_redosum_int32_(dest7,  src); _RVV_redosum_int32_(dest8,  src);
    _RVV_redosum_int32_(dest9,  src); _RVV_redosum_int32_(dest10, src);
    _RVV_redosum_int32_(dest11, src); _RVV_redosum_int32_(dest12, src);
    _RVV_redosum_int32_(dest13, src); _RVV_redosum_int32_(dest14, src);
  }
  return 28;
}

// redosum (INT64)
static long peak_rvv_redosum_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x1111111111111111ULL, vl);

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x3333333333333333ULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x4444444444444444ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x6666666666666666ULL, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x7777777777777777ULL, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0x0123456789ABCDEFULL, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0x0FEDCBA987654321ULL, vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0xF0F0F0F0F0F0F0F0ULL, vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0xCAFEBABECAFEBABEULL, vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x13579BDF2468ACE0ULL, vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0xAAAAAAAAAAAAAAAAULL, vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_int64_(dest1,  src); _RVV_redosum_int64_(dest2,  src);
    _RVV_redosum_int64_(dest3,  src); _RVV_redosum_int64_(dest4,  src);
    _RVV_redosum_int64_(dest5,  src); _RVV_redosum_int64_(dest6,  src);
    _RVV_redosum_int64_(dest7,  src); _RVV_redosum_int64_(dest8,  src);
    _RVV_redosum_int64_(dest9,  src); _RVV_redosum_int64_(dest10, src);
    _RVV_redosum_int64_(dest11, src); _RVV_redosum_int64_(dest12, src);
    _RVV_redosum_int64_(dest13, src); _RVV_redosum_int64_(dest14, src);

    _RVV_redosum_int64_(dest1,  src); _RVV_redosum_int64_(dest2,  src);
    _RVV_redosum_int64_(dest3,  src); _RVV_redosum_int64_(dest4,  src);
    _RVV_redosum_int64_(dest5,  src); _RVV_redosum_int64_(dest6,  src);
    _RVV_redosum_int64_(dest7,  src); _RVV_redosum_int64_(dest8,  src);
    _RVV_redosum_int64_(dest9,  src); _RVV_redosum_int64_(dest10, src);
    _RVV_redosum_int64_(dest11, src); _RVV_redosum_int64_(dest12, src);
    _RVV_redosum_int64_(dest13, src); _RVV_redosum_int64_(dest14, src);
  }
  return 28;
}

// mul (INT32)
static long peak_rvv_mul_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x11111111u, vl);

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x33333333u, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x44444444u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x66666666u, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x77777777u, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0x01234567u, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0xF0F0F0F0u, vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0x13579BDFu, vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0xAAAAAAAAu, vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x55555555u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_int32_(dest1,  src, src); _RVV_mul_int32_(dest2,  src, src);
    _RVV_mul_int32_(dest3,  src, src); _RVV_mul_int32_(dest4,  src, src);
    _RVV_mul_int32_(dest5,  src, src); _RVV_mul_int32_(dest6,  src, src);
    _RVV_mul_int32_(dest7,  src, src); _RVV_mul_int32_(dest8,  src, src);
    _RVV_mul_int32_(dest9,  src, src); _RVV_mul_int32_(dest10, src, src);
    _RVV_mul_int32_(dest11, src, src); _RVV_mul_int32_(dest12, src, src);
    _RVV_mul_int32_(dest13, src, src); _RVV_mul_int32_(dest14, src, src);

    _RVV_mul_int32_(dest1,  src, src); _RVV_mul_int32_(dest2,  src, src);
    _RVV_mul_int32_(dest3,  src, src); _RVV_mul_int32_(dest4,  src, src);
    _RVV_mul_int32_(dest5,  src, src); _RVV_mul_int32_(dest6,  src, src);
    _RVV_mul_int32_(dest7,  src, src); _RVV_mul_int32_(dest8,  src, src);
    _RVV_mul_int32_(dest9,  src, src); _RVV_mul_int32_(dest10, src, src);
    _RVV_mul_int32_(dest11, src, src); _RVV_mul_int32_(dest12, src, src);
    _RVV_mul_int32_(dest13, src, src); _RVV_mul_int32_(dest14, src, src);
  }
  return 28;
}

// mul (INT64)
static long peak_rvv_mul_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x1111111111111111ULL, vl);

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x3333333333333333ULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x4444444444444444ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x6666666666666666ULL, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x7777777777777777ULL, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0x0123456789ABCDEFULL, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0x0FEDCBA987654321ULL, vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0xF0F0F0F0F0F0F0F0ULL, vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0xCAFEBABECAFEBABEULL, vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x13579BDF2468ACE0ULL, vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0xAAAAAAAAAAAAAAAAULL, vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_int64_(dest1,  src, src); _RVV_mul_int64_(dest2,  src, src);
    _RVV_mul_int64_(dest3,  src, src); _RVV_mul_int64_(dest4,  src, src);
    _RVV_mul_int64_(dest5,  src, src); _RVV_mul_int64_(dest6,  src, src);
    _RVV_mul_int64_(dest7,  src, src); _RVV_mul_int64_(dest8,  src, src);
    _RVV_mul_int64_(dest9,  src, src); _RVV_mul_int64_(dest10, src, src);
    _RVV_mul_int64_(dest11, src, src); _RVV_mul_int64_(dest12, src, src);
    _RVV_mul_int64_(dest13, src, src); _RVV_mul_int64_(dest14, src, src);

    _RVV_mul_int64_(dest1,  src, src); _RVV_mul_int64_(dest2,  src, src);
    _RVV_mul_int64_(dest3,  src, src); _RVV_mul_int64_(dest4,  src, src);
    _RVV_mul_int64_(dest5,  src, src); _RVV_mul_int64_(dest6,  src, src);
    _RVV_mul_int64_(dest7,  src, src); _RVV_mul_int64_(dest8,  src, src);
    _RVV_mul_int64_(dest9,  src, src); _RVV_mul_int64_(dest10, src, src);
    _RVV_mul_int64_(dest11, src, src); _RVV_mul_int64_(dest12, src, src);
    _RVV_mul_int64_(dest13, src, src); _RVV_mul_int64_(dest14, src, src);
  }
  return 28;
}

// macc (INT32)
static long peak_rvv_macc_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x654321, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x456123, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x123456, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x852963, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x478512, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x196834, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0x798641, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0x4156,   vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x1223,   vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0x789,    vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0x457,    vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0x7893,   vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0x55651,  vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x784893, vl);
  vuint32m1_t dest15 = __riscv_vmv_v_x_u32m1(0x789365, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_int32_(dest1,  src, src); _RVV_macc_int32_(dest2,  src, src);
    _RVV_macc_int32_(dest3,  src, src); _RVV_macc_int32_(dest4,  src, src);
    _RVV_macc_int32_(dest5,  src, src); _RVV_macc_int32_(dest6,  src, src);
    _RVV_macc_int32_(dest7,  src, src); _RVV_macc_int32_(dest8,  src, src);
    _RVV_macc_int32_(dest9,  src, src); _RVV_macc_int32_(dest10, src, src);
    _RVV_macc_int32_(dest11, src, src); _RVV_macc_int32_(dest12, src, src);
    _RVV_macc_int32_(dest13, src, src); _RVV_macc_int32_(dest14, src, src);
    _RVV_macc_int32_(dest15, src, src);

    _RVV_macc_int32_(dest1,  src, src); _RVV_macc_int32_(dest2,  src, src);
    _RVV_macc_int32_(dest3,  src, src); _RVV_macc_int32_(dest4,  src, src);
    _RVV_macc_int32_(dest5,  src, src); _RVV_macc_int32_(dest6,  src, src);
    _RVV_macc_int32_(dest7,  src, src); _RVV_macc_int32_(dest8,  src, src);
    _RVV_macc_int32_(dest9,  src, src); _RVV_macc_int32_(dest10, src, src);
    _RVV_macc_int32_(dest11, src, src); _RVV_macc_int32_(dest12, src, src);
    _RVV_macc_int32_(dest13, src, src); _RVV_macc_int32_(dest14, src, src);
    _RVV_macc_int32_(dest15, src, src);
  }
  return 30;
}

// macc (INT64)
static long peak_rvv_macc_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x654321, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x456123, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x123456, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x852963, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x478512, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x196834, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0x798641, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0x4156,   vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x1223,   vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0x789,    vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0x457,    vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x7893,   vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0x55651,  vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0x784893, vl);
  vuint64m1_t dest15 = __riscv_vmv_v_x_u64m1(0x789365, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_int64_(dest1,  src, src); _RVV_macc_int64_(dest2,  src, src);
    _RVV_macc_int64_(dest3,  src, src); _RVV_macc_int64_(dest4,  src, src);
    _RVV_macc_int64_(dest5,  src, src); _RVV_macc_int64_(dest6,  src, src);
    _RVV_macc_int64_(dest7,  src, src); _RVV_macc_int64_(dest8,  src, src);
    _RVV_macc_int64_(dest9,  src, src); _RVV_macc_int64_(dest10, src, src);
    _RVV_macc_int64_(dest11, src, src); _RVV_macc_int64_(dest12, src, src);
    _RVV_macc_int64_(dest13, src, src); _RVV_macc_int64_(dest14, src, src);
    _RVV_macc_int64_(dest15, src, src);

    _RVV_macc_int64_(dest1,  src, src); _RVV_macc_int64_(dest2,  src, src);
    _RVV_macc_int64_(dest3,  src, src); _RVV_macc_int64_(dest4,  src, src);
    _RVV_macc_int64_(dest5,  src, src); _RVV_macc_int64_(dest6,  src, src);
    _RVV_macc_int64_(dest7,  src, src); _RVV_macc_int64_(dest8,  src, src);
    _RVV_macc_int64_(dest9,  src, src); _RVV_macc_int64_(dest10, src, src);
    _RVV_macc_int64_(dest11, src, src); _RVV_macc_int64_(dest12, src, src);
    _RVV_macc_int64_(dest13, src, src); _RVV_macc_int64_(dest14, src, src);
    _RVV_macc_int64_(dest15, src, src);
  }
  return 30;
}

// add (INT32)
static long peak_rvv_add_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x11111111u, vl);

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x33333333u, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x44444444u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x66666666u, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x77777777u, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0x01234567u, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0xF0F0F0F0u, vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0x13579BDFu, vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0xAAAAAAAAu, vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest15 = __riscv_vmv_v_x_u32m1(0xDEADBEEFu, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_int32_(dest1,  src, src); _RVV_add_int32_(dest2,  src, src);
    _RVV_add_int32_(dest3,  src, src); _RVV_add_int32_(dest4,  src, src);
    _RVV_add_int32_(dest5,  src, src); _RVV_add_int32_(dest6,  src, src);
    _RVV_add_int32_(dest7,  src, src); _RVV_add_int32_(dest8,  src, src);
    _RVV_add_int32_(dest9,  src, src); _RVV_add_int32_(dest10, src, src);
    _RVV_add_int32_(dest11, src, src); _RVV_add_int32_(dest12, src, src);
    _RVV_add_int32_(dest13, src, src); _RVV_add_int32_(dest14, src, src);
    _RVV_add_int32_(dest15, src, src);

    _RVV_add_int32_(dest1,  src, src); _RVV_add_int32_(dest2,  src, src);
    _RVV_add_int32_(dest3,  src, src); _RVV_add_int32_(dest4,  src, src);
    _RVV_add_int32_(dest5,  src, src); _RVV_add_int32_(dest6,  src, src);
    _RVV_add_int32_(dest7,  src, src); _RVV_add_int32_(dest8,  src, src);
    _RVV_add_int32_(dest9,  src, src); _RVV_add_int32_(dest10, src, src);
    _RVV_add_int32_(dest11, src, src); _RVV_add_int32_(dest12, src, src);
    _RVV_add_int32_(dest13, src, src); _RVV_add_int32_(dest14, src, src);
    _RVV_add_int32_(dest15, src, src);
  }
  return 30;
}

// sub (INT32)
static long peak_rvv_sub_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x11111111u, vl);

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x33333333u, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x44444444u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x66666666u, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x77777777u, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0x01234567u, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0xF0F0F0F0u, vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0x13579BDFu, vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0xAAAAAAAAu, vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest15 = __riscv_vmv_v_x_u32m1(0xDEADBEEFu, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_int32_(dest1,  src, src); _RVV_sub_int32_(dest2,  src, src);
    _RVV_sub_int32_(dest3,  src, src); _RVV_sub_int32_(dest4,  src, src);
    _RVV_sub_int32_(dest5,  src, src); _RVV_sub_int32_(dest6,  src, src);
    _RVV_sub_int32_(dest7,  src, src); _RVV_sub_int32_(dest8,  src, src);
    _RVV_sub_int32_(dest9,  src, src); _RVV_sub_int32_(dest10, src, src);
    _RVV_sub_int32_(dest11, src, src); _RVV_sub_int32_(dest12, src, src);
    _RVV_sub_int32_(dest13, src, src); _RVV_sub_int32_(dest14, src, src);
    _RVV_sub_int32_(dest15, src, src);

    _RVV_sub_int32_(dest1,  src, src); _RVV_sub_int32_(dest2,  src, src);
    _RVV_sub_int32_(dest3,  src, src); _RVV_sub_int32_(dest4,  src, src);
    _RVV_sub_int32_(dest5,  src, src); _RVV_sub_int32_(dest6,  src, src);
    _RVV_sub_int32_(dest7,  src, src); _RVV_sub_int32_(dest8,  src, src);
    _RVV_sub_int32_(dest9,  src, src); _RVV_sub_int32_(dest10, src, src);
    _RVV_sub_int32_(dest11, src, src); _RVV_sub_int32_(dest12, src, src);
    _RVV_sub_int32_(dest13, src, src); _RVV_sub_int32_(dest14, src, src);
    _RVV_sub_int32_(dest15, src, src);
  }
  return 30;
}

// add (INT64)
static long peak_rvv_add_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x1111111111111111ULL, vl);

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x3333333333333333ULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x4444444444444444ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x6666666666666666ULL, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x7777777777777777ULL, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0x0123456789ABCDEFULL, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0x0FEDCBA987654321ULL, vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0xF0F0F0F0F0F0F0F0ULL, vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0xCAFEBABECAFEBABEULL, vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x13579BDF2468ACE0ULL, vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0xAAAAAAAAAAAAAAAAULL, vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest15 = __riscv_vmv_v_x_u64m1(0xDEADBEEFDEADBEEFULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_int64_(dest1,  src, src); _RVV_add_int64_(dest2,  src, src);
    _RVV_add_int64_(dest3,  src, src); _RVV_add_int64_(dest4,  src, src);
    _RVV_add_int64_(dest5,  src, src); _RVV_add_int64_(dest6,  src, src);
    _RVV_add_int64_(dest7,  src, src); _RVV_add_int64_(dest8,  src, src);
    _RVV_add_int64_(dest9,  src, src); _RVV_add_int64_(dest10, src, src);
    _RVV_add_int64_(dest11, src, src); _RVV_add_int64_(dest12, src, src);
    _RVV_add_int64_(dest13, src, src); _RVV_add_int64_(dest14, src, src);
    _RVV_add_int64_(dest15, src, src);

    _RVV_add_int64_(dest1,  src, src); _RVV_add_int64_(dest2,  src, src);
    _RVV_add_int64_(dest3,  src, src); _RVV_add_int64_(dest4,  src, src);
    _RVV_add_int64_(dest5,  src, src); _RVV_add_int64_(dest6,  src, src);
    _RVV_add_int64_(dest7,  src, src); _RVV_add_int64_(dest8,  src, src);
    _RVV_add_int64_(dest9,  src, src); _RVV_add_int64_(dest10, src, src);
    _RVV_add_int64_(dest11, src, src); _RVV_add_int64_(dest12, src, src);
    _RVV_add_int64_(dest13, src, src); _RVV_add_int64_(dest14, src, src);
    _RVV_add_int64_(dest15, src, src);

  }
  return 30;
}

// sub (INT64)
static long peak_rvv_sub_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x1111111111111111ULL, vl);

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x3333333333333333ULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x4444444444444444ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x6666666666666666ULL, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x7777777777777777ULL, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0x0123456789ABCDEFULL, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0x0FEDCBA987654321ULL, vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0xF0F0F0F0F0F0F0F0ULL, vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0xCAFEBABECAFEBABEULL, vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x13579BDF2468ACE0ULL, vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0xAAAAAAAAAAAAAAAAULL, vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest15 = __riscv_vmv_v_x_u64m1(0xDEADBEEFDEADBEEFULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_int64_(dest1,  src, src); _RVV_sub_int64_(dest2,  src, src);
    _RVV_sub_int64_(dest3,  src, src); _RVV_sub_int64_(dest4,  src, src);
    _RVV_sub_int64_(dest5,  src, src); _RVV_sub_int64_(dest6,  src, src);
    _RVV_sub_int64_(dest7,  src, src); _RVV_sub_int64_(dest8,  src, src);
    _RVV_sub_int64_(dest9,  src, src); _RVV_sub_int64_(dest10, src, src);
    _RVV_sub_int64_(dest11, src, src); _RVV_sub_int64_(dest12, src, src);
    _RVV_sub_int64_(dest13, src, src); _RVV_sub_int64_(dest14, src, src);
    _RVV_sub_int64_(dest15, src, src);

    _RVV_sub_int64_(dest1,  src, src); _RVV_sub_int64_(dest2,  src, src);
    _RVV_sub_int64_(dest3,  src, src); _RVV_sub_int64_(dest4,  src, src);
    _RVV_sub_int64_(dest5,  src, src); _RVV_sub_int64_(dest6,  src, src);
    _RVV_sub_int64_(dest7,  src, src); _RVV_sub_int64_(dest8,  src, src);
    _RVV_sub_int64_(dest9,  src, src); _RVV_sub_int64_(dest10, src, src);
    _RVV_sub_int64_(dest11, src, src); _RVV_sub_int64_(dest12, src, src);
    _RVV_sub_int64_(dest13, src, src); _RVV_sub_int64_(dest14, src, src);
    _RVV_sub_int64_(dest15, src, src);
  }
  return 30;
}

// and (INT32)
static long peak_rvv_and_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0xFFFFFFFFu, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0xAAAAAAAau, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x12345678u, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x87654321u, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0xF0F0F0F0u, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0xCCCCCCCCu, vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x33333333u, vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0xAAAAAAAAu, vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0x13579BDFu, vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0xFEDCBA98u, vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x0u, vl);
  vuint32m1_t dest15 = __riscv_vmv_v_x_u32m1(0xFFFFFFFFu, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_and_int32_(dest1,  src); _RVV_and_int32_(dest2,  src);
    _RVV_and_int32_(dest3,  src); _RVV_and_int32_(dest4,  src);
    _RVV_and_int32_(dest5,  src); _RVV_and_int32_(dest6,  src);
    _RVV_and_int32_(dest7,  src); _RVV_and_int32_(dest8,  src);
    _RVV_and_int32_(dest9,  src); _RVV_and_int32_(dest10, src);
    _RVV_and_int32_(dest11, src); _RVV_and_int32_(dest12, src);
    _RVV_and_int32_(dest13, src); _RVV_and_int32_(dest14, src);
    _RVV_and_int32_(dest15, src);

    _RVV_and_int32_(dest1,  src); _RVV_and_int32_(dest2,  src);
    _RVV_and_int32_(dest3,  src); _RVV_and_int32_(dest4,  src);
    _RVV_and_int32_(dest5,  src); _RVV_and_int32_(dest6,  src);
    _RVV_and_int32_(dest7,  src); _RVV_and_int32_(dest8,  src);
    _RVV_and_int32_(dest9,  src); _RVV_and_int32_(dest10, src);
    _RVV_and_int32_(dest11, src); _RVV_and_int32_(dest12, src);
    _RVV_and_int32_(dest13, src); _RVV_and_int32_(dest14, src);
    _RVV_and_int32_(dest15, src);
  }
  return 30;
}

// and (INT64)
static long peak_rvv_and_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0xFFFFFFFFFFFFFFFFULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0xAAAAAAAAAAAAAAAAULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x0FEDCBA987654321ULL, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x00FF00FF00FF00FFULL, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0xFF00FF00FF00FF00ULL, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0xCCCCCCCCCCCCCCCCULL, vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x3333333333333333ULL, vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0xDEADBEEFDEADBEEFULL, vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0x13579BDF2468ACE0ULL, vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x0123456789ABCDEFULL, vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0xFEDCBA9876543210ULL, vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0xCAFEBABECAFEBABEULL, vl);
  vuint64m1_t dest15 = __riscv_vmv_v_x_u64m1(0x0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_and_int64_(dest1,  src); _RVV_and_int64_(dest2,  src);
    _RVV_and_int64_(dest3,  src); _RVV_and_int64_(dest4,  src);
    _RVV_and_int64_(dest5,  src); _RVV_and_int64_(dest6,  src);
    _RVV_and_int64_(dest7,  src); _RVV_and_int64_(dest8,  src);
    _RVV_and_int64_(dest9,  src); _RVV_and_int64_(dest10, src);
    _RVV_and_int64_(dest11, src); _RVV_and_int64_(dest12, src);
    _RVV_and_int64_(dest13, src); _RVV_and_int64_(dest14, src);
    _RVV_and_int64_(dest15, src);

    _RVV_and_int64_(dest1,  src); _RVV_and_int64_(dest2,  src);
    _RVV_and_int64_(dest3,  src); _RVV_and_int64_(dest4,  src);
    _RVV_and_int64_(dest5,  src); _RVV_and_int64_(dest6,  src);
    _RVV_and_int64_(dest7,  src); _RVV_and_int64_(dest8,  src);
    _RVV_and_int64_(dest9,  src); _RVV_and_int64_(dest10, src);
    _RVV_and_int64_(dest11, src); _RVV_and_int64_(dest12, src);
    _RVV_and_int64_(dest13, src); _RVV_and_int64_(dest14, src);
    _RVV_and_int64_(dest15, src);
  }
  return 30;
}

// vsll (INT32)
static long peak_rvv_vsll_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x00FF00FFu, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x12345678u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t shift1 = __riscv_vmv_v_x_u32m1(1, vl);
  vuint32m1_t shift2 = __riscv_vmv_v_x_u32m1(3, vl);
  vuint32m1_t shift3 = __riscv_vmv_v_x_u32m1(5, vl);
  vuint32m1_t shift4 = __riscv_vmv_v_x_u32m1(7, vl);
  vuint32m1_t shift5 = __riscv_vmv_v_x_u32m1(9, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vsll_int32_(dest1, shift1); _RVV_vsll_int32_(dest2, shift2);
    _RVV_vsll_int32_(dest3, shift3); _RVV_vsll_int32_(dest4, shift4);
    _RVV_vsll_int32_(dest5, shift5); _RVV_vsll_int32_(dest1, shift2);
    _RVV_vsll_int32_(dest2, shift3); _RVV_vsll_int32_(dest3, shift4);
    _RVV_vsll_int32_(dest4, shift5); _RVV_vsll_int32_(dest5, shift1);
    _RVV_vsll_int32_(dest1, shift3); _RVV_vsll_int32_(dest2, shift4);
    _RVV_vsll_int32_(dest3, shift5); _RVV_vsll_int32_(dest4, shift1);
    _RVV_vsll_int32_(dest5, shift2);

    _RVV_vsll_int32_(dest1, shift4); _RVV_vsll_int32_(dest2, shift5);
    _RVV_vsll_int32_(dest3, shift1); _RVV_vsll_int32_(dest4, shift2);
    _RVV_vsll_int32_(dest5, shift3); _RVV_vsll_int32_(dest1, shift5);
    _RVV_vsll_int32_(dest2, shift1); _RVV_vsll_int32_(dest3, shift2);
    _RVV_vsll_int32_(dest4, shift3); _RVV_vsll_int32_(dest5, shift4);
    _RVV_vsll_int32_(dest1, shift1); _RVV_vsll_int32_(dest2, shift2);
    _RVV_vsll_int32_(dest3, shift3); _RVV_vsll_int32_(dest4, shift4);
    _RVV_vsll_int32_(dest5, shift5);
  }
  return 30;
}

// vsll (INT64)
static long peak_rvv_vsll_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x1122334455667788ULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0xFFEEDDCCBBAA9988ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x89ABCDEF01234567ULL, vl);
  vuint64m1_t shift1 = __riscv_vmv_v_x_u64m1(1,  vl);
  vuint64m1_t shift2 = __riscv_vmv_v_x_u64m1(4,  vl);
  vuint64m1_t shift3 = __riscv_vmv_v_x_u64m1(8,  vl);
  vuint64m1_t shift4 = __riscv_vmv_v_x_u64m1(12, vl);
  vuint64m1_t shift5 = __riscv_vmv_v_x_u64m1(16, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vsll_int64_(dest1, shift1); _RVV_vsll_int64_(dest2, shift2);
    _RVV_vsll_int64_(dest3, shift3); _RVV_vsll_int64_(dest4, shift4);
    _RVV_vsll_int64_(dest5, shift5); _RVV_vsll_int64_(dest1, shift2);
    _RVV_vsll_int64_(dest2, shift3); _RVV_vsll_int64_(dest3, shift4);
    _RVV_vsll_int64_(dest4, shift5); _RVV_vsll_int64_(dest5, shift1);
    _RVV_vsll_int64_(dest1, shift3); _RVV_vsll_int64_(dest2, shift4);
    _RVV_vsll_int64_(dest3, shift5); _RVV_vsll_int64_(dest4, shift1);
    _RVV_vsll_int64_(dest5, shift2);

    _RVV_vsll_int64_(dest1, shift4); _RVV_vsll_int64_(dest2, shift5);
    _RVV_vsll_int64_(dest3, shift1); _RVV_vsll_int64_(dest4, shift2);
    _RVV_vsll_int64_(dest5, shift3); _RVV_vsll_int64_(dest1, shift5);
    _RVV_vsll_int64_(dest2, shift1); _RVV_vsll_int64_(dest3, shift2);
    _RVV_vsll_int64_(dest4, shift3); _RVV_vsll_int64_(dest5, shift4);
    _RVV_vsll_int64_(dest1, shift1); _RVV_vsll_int64_(dest2, shift2);
    _RVV_vsll_int64_(dest3, shift3); _RVV_vsll_int64_(dest4, shift4);
    _RVV_vsll_int64_(dest5, shift5);
  }
  return 30;
}

// slli (INT32)
static long peak_rvv_slli_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();

  vuint32m1_t dest1  = __riscv_vmv_v_x_u32m1(0x22222222u, vl);
  vuint32m1_t dest2  = __riscv_vmv_v_x_u32m1(0x33333333u, vl);
  vuint32m1_t dest3  = __riscv_vmv_v_x_u32m1(0x44444444u, vl);
  vuint32m1_t dest4  = __riscv_vmv_v_x_u32m1(0x55555555u, vl);
  vuint32m1_t dest5  = __riscv_vmv_v_x_u32m1(0x66666666u, vl);
  vuint32m1_t dest6  = __riscv_vmv_v_x_u32m1(0x77777777u, vl);
  vuint32m1_t dest7  = __riscv_vmv_v_x_u32m1(0x01234567u, vl);
  vuint32m1_t dest8  = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);
  vuint32m1_t dest9  = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t dest10 = __riscv_vmv_v_x_u32m1(0xF0F0F0F0u, vl);
  vuint32m1_t dest11 = __riscv_vmv_v_x_u32m1(0xCAFEBABEu, vl);
  vuint32m1_t dest12 = __riscv_vmv_v_x_u32m1(0x13579BDFu, vl);
  vuint32m1_t dest13 = __riscv_vmv_v_x_u32m1(0xAAAAAAAAu, vl);
  vuint32m1_t dest14 = __riscv_vmv_v_x_u32m1(0x88888888u, vl);
  vuint32m1_t dest15 = __riscv_vmv_v_x_u32m1(0x99999999u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_slli_int32_(dest1,  1);  _RVV_slli_int32_(dest2,  2);
    _RVV_slli_int32_(dest3,  3);  _RVV_slli_int32_(dest4,  4);
    _RVV_slli_int32_(dest5,  5);  _RVV_slli_int32_(dest6,  6);
    _RVV_slli_int32_(dest7,  7);  _RVV_slli_int32_(dest8,  8);
    _RVV_slli_int32_(dest9,  9);  _RVV_slli_int32_(dest10, 10);
    _RVV_slli_int32_(dest11, 11); _RVV_slli_int32_(dest12, 12);
    _RVV_slli_int32_(dest13, 13); _RVV_slli_int32_(dest14, 14);
    _RVV_slli_int32_(dest15, 15);

    _RVV_slli_int32_(dest1,  1);  _RVV_slli_int32_(dest2,  2);
    _RVV_slli_int32_(dest3,  3);  _RVV_slli_int32_(dest4,  4);
    _RVV_slli_int32_(dest5,  5);  _RVV_slli_int32_(dest6,  6);
    _RVV_slli_int32_(dest7,  7);  _RVV_slli_int32_(dest8,  8);
    _RVV_slli_int32_(dest9,  9);  _RVV_slli_int32_(dest10, 10);
    _RVV_slli_int32_(dest11, 11); _RVV_slli_int32_(dest12, 12);
    _RVV_slli_int32_(dest13, 13); _RVV_slli_int32_(dest14, 14);
    _RVV_slli_int32_(dest15, 15);
  }

  __attribute__((aligned(64))) uint32_t buf[16 * 4] = {0};
  __riscv_vse32_v_u32m1(&buf[0],  dest1,  vl);
  __riscv_vse32_v_u32m1(&buf[4],  dest2,  vl);
  __riscv_vse32_v_u32m1(&buf[8],  dest3,  vl);
  __riscv_vse32_v_u32m1(&buf[12], dest4,  vl);
  __riscv_vse32_v_u32m1(&buf[16], dest5,  vl);
  __riscv_vse32_v_u32m1(&buf[20], dest6,  vl);
  __riscv_vse32_v_u32m1(&buf[24], dest7,  vl);
  __riscv_vse32_v_u32m1(&buf[28], dest8,  vl);
  __riscv_vse32_v_u32m1(&buf[32], dest9,  vl);
  __riscv_vse32_v_u32m1(&buf[36], dest10, vl);
  __riscv_vse32_v_u32m1(&buf[40], dest11, vl);
  __riscv_vse32_v_u32m1(&buf[44], dest12, vl);
  __riscv_vse32_v_u32m1(&buf[48], dest13, vl);
  __riscv_vse32_v_u32m1(&buf[52], dest14, vl);
  __riscv_vse32_v_u32m1(&buf[56], dest15, vl);

  volatile uint32_t sink = buf[0] + buf[4] + buf[8] + buf[12] + buf[16] +
                           buf[20] + buf[24] + buf[28] + buf[32] + buf[36] +
                           buf[40] + buf[44] + buf[48] + buf[52] + buf[56];
  (void)sink;
  return 30;
}

// slli (INT64)
static long peak_rvv_slli_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();

  vuint64m1_t dest1  = __riscv_vmv_v_x_u64m1(0x2222222222222222ULL, vl);
  vuint64m1_t dest2  = __riscv_vmv_v_x_u64m1(0x3333333333333333ULL, vl);
  vuint64m1_t dest3  = __riscv_vmv_v_x_u64m1(0x4444444444444444ULL, vl);
  vuint64m1_t dest4  = __riscv_vmv_v_x_u64m1(0x5555555555555555ULL, vl);
  vuint64m1_t dest5  = __riscv_vmv_v_x_u64m1(0x6666666666666666ULL, vl);
  vuint64m1_t dest6  = __riscv_vmv_v_x_u64m1(0x7777777777777777ULL, vl);
  vuint64m1_t dest7  = __riscv_vmv_v_x_u64m1(0x0123456789ABCDEFULL, vl);
  vuint64m1_t dest8  = __riscv_vmv_v_x_u64m1(0x0FEDCBA987654321ULL, vl);
  vuint64m1_t dest9  = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t dest10 = __riscv_vmv_v_x_u64m1(0xF0F0F0F0F0F0F0F0ULL, vl);
  vuint64m1_t dest11 = __riscv_vmv_v_x_u64m1(0xCAFEBABECAFEBABEULL, vl);
  vuint64m1_t dest12 = __riscv_vmv_v_x_u64m1(0x13579BDF2468ACE0ULL, vl);
  vuint64m1_t dest13 = __riscv_vmv_v_x_u64m1(0xAAAAAAAAAAAAAAAAULL, vl);
  vuint64m1_t dest14 = __riscv_vmv_v_x_u64m1(0x8888888888888888ULL, vl);
  vuint64m1_t dest15 = __riscv_vmv_v_x_u64m1(0x9999999999999999ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_slli_int64_(dest1,  1);  _RVV_slli_int64_(dest2,  2);
    _RVV_slli_int64_(dest3,  3);  _RVV_slli_int64_(dest4,  4);
    _RVV_slli_int64_(dest5,  5);  _RVV_slli_int64_(dest6,  6);
    _RVV_slli_int64_(dest7,  7);  _RVV_slli_int64_(dest8,  8);
    _RVV_slli_int64_(dest9,  9);  _RVV_slli_int64_(dest10, 10);
    _RVV_slli_int64_(dest11, 11); _RVV_slli_int64_(dest12, 12);
    _RVV_slli_int64_(dest13, 13); _RVV_slli_int64_(dest14, 14);
    _RVV_slli_int64_(dest15, 15);

    _RVV_slli_int64_(dest1,  1);  _RVV_slli_int64_(dest2,  2);
    _RVV_slli_int64_(dest3,  3);  _RVV_slli_int64_(dest4,  4);
    _RVV_slli_int64_(dest5,  5);  _RVV_slli_int64_(dest6,  6);
    _RVV_slli_int64_(dest7,  7);  _RVV_slli_int64_(dest8,  8);
    _RVV_slli_int64_(dest9,  9);  _RVV_slli_int64_(dest10, 10);
    _RVV_slli_int64_(dest11, 11); _RVV_slli_int64_(dest12, 12);
    _RVV_slli_int64_(dest13, 13); _RVV_slli_int64_(dest14, 14);
    _RVV_slli_int64_(dest15, 15);
  }

  __attribute__((aligned(64))) uint64_t buf64[16 * 2] = {0};
  __riscv_vse64_v_u64m1(&buf64[0],  dest1,  vl);
  __riscv_vse64_v_u64m1(&buf64[2],  dest2,  vl);
  __riscv_vse64_v_u64m1(&buf64[4],  dest3,  vl);
  __riscv_vse64_v_u64m1(&buf64[6],  dest4,  vl);
  __riscv_vse64_v_u64m1(&buf64[8],  dest5,  vl);
  __riscv_vse64_v_u64m1(&buf64[10], dest6,  vl);
  __riscv_vse64_v_u64m1(&buf64[12], dest7,  vl);
  __riscv_vse64_v_u64m1(&buf64[14], dest8,  vl);
  __riscv_vse64_v_u64m1(&buf64[16], dest9,  vl);
  __riscv_vse64_v_u64m1(&buf64[18], dest10, vl);
  __riscv_vse64_v_u64m1(&buf64[20], dest11, vl);
  __riscv_vse64_v_u64m1(&buf64[22], dest12, vl);
  __riscv_vse64_v_u64m1(&buf64[24], dest13, vl);
  __riscv_vse64_v_u64m1(&buf64[26], dest14, vl);
  __riscv_vse64_v_u64m1(&buf64[28], dest15, vl);

  volatile uint64_t sink = buf64[0] + buf64[2] + buf64[4] + buf64[6] +
                           buf64[8] + buf64[10] + buf64[12] + buf64[14] +
                           buf64[16] + buf64[18] + buf64[20] + buf64[22] +
                           buf64[24] + buf64[26] + buf64[28];
  (void)sink;
  return 30;
}

// div (INT32 vector)
static long peak_rvv_div_vector_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vint32m1_t dest1 = __riscv_vmv_v_x_i32m1(987654321, vl);
  vint32m1_t dest2 = __riscv_vmv_v_x_i32m1(123456789, vl);
  int32_t divisor = 3;

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_vx_int32_(dest1, dest1, divisor);
    _RVV_div_vx_int32_(dest2, dest2, divisor);
    _RVV_div_vx_int32_(dest1, dest1, divisor);
    _RVV_div_vx_int32_(dest2, dest2, divisor);
    _RVV_div_vx_int32_(dest1, dest1, divisor);
    _RVV_div_vx_int32_(dest2, dest2, divisor);
    _RVV_div_vx_int32_(dest1, dest1, divisor);
    _RVV_div_vx_int32_(dest2, dest2, divisor);
  }

  volatile int32_t sink = __riscv_vmv_x_s_i32m1_i32(dest1);
  (void)sink;
  return 8;
}

// div (INT64 vector)
static long peak_rvv_div_vector_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vint64m1_t dest1 = __riscv_vmv_v_x_i64m1(0x123456789ABCLL, vl);
  vint64m1_t dest2 = __riscv_vmv_v_x_i64m1(0xFEDCBA98765LL, vl);
  int64_t divisor = 5;

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_vx_int64_(dest1, dest1, divisor);
    _RVV_div_vx_int64_(dest2, dest2, divisor);
    _RVV_div_vx_int64_(dest1, dest1, divisor);
    _RVV_div_vx_int64_(dest2, dest2, divisor);
    _RVV_div_vx_int64_(dest1, dest1, divisor);
    _RVV_div_vx_int64_(dest2, dest2, divisor);
    _RVV_div_vx_int64_(dest1, dest1, divisor);
    _RVV_div_vx_int64_(dest2, dest2, divisor);
  }

  volatile int64_t sink = __riscv_vmv_x_s_i64m1_i64(dest1);
  (void)sink;
  return 8;
}

#endif // defined(__RISCV) && defined(__riscv_vector)
#endif // __PEAK_RVV_FUS_INT_H
