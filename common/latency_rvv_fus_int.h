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
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x89ABCDEFu, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src);

    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src); _RVV_max_int32_(src, src);
    _RVV_max_int32_(src, src);
  }
  volatile uint32_t sink = __riscv_vmv_x_s_u32m1_u32(src);
  (void)sink;
  return 30;
}

// max (INT64)
static long lat_rvv_max_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x89ABCDEF01234567ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src);

    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src); _RVV_max_int64_(src, src);
    _RVV_max_int64_(src, src);
  }
  volatile uint64_t sink = __riscv_vmv_x_s_u64m1_u64(src);
  (void)sink;
  return 30;
}

// redosum (INT32)
static long lat_rvv_redosum_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);
  vuint32m1_t acc = __riscv_vmv_v_x_u32m1(0x0u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src);

    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src); _RVV_redosum_int32_(acc, src);
    _RVV_redosum_int32_(acc, src);
  }
  return 30;
}

// redosum (INT64)
static long lat_rvv_redosum_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);
  vuint64m1_t acc = __riscv_vmv_v_x_u64m1(0x0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src);

    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src); _RVV_redosum_int64_(acc, src);
    _RVV_redosum_int64_(acc, src);
  }
  return 30;
}

// mul (INT32)
static long lat_rvv_mul_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src);

    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src); _RVV_mul_int32_(src, src, src);
    _RVV_mul_int32_(src, src, src);
  }
  return 30;
}

// mul (INT64)
static long lat_rvv_mul_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src);

    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src); _RVV_mul_int64_(src, src, src);
    _RVV_mul_int64_(src, src, src);
  }
  return 30;
}

// macc (INT32)
static long lat_rvv_macc_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src);

    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src); _RVV_macc_int32_(src, src, src);
    _RVV_macc_int32_(src, src, src);
  }
  return 30;
}

// macc (INT64)
static long lat_rvv_macc_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src);

    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src); _RVV_macc_int64_(src, src, src);
    _RVV_macc_int64_(src, src, src);
  }
  return 30;
}

// add (INT32)
static long lat_rvv_add_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src);

    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src); _RVV_add_int32_(src, src, src);
    _RVV_add_int32_(src, src, src);
  }
  return 30;
}

// sub (INT32)
static long lat_rvv_sub_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x12345678u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src);

    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src); _RVV_sub_int32_(src, src, src);
    _RVV_sub_int32_(src, src, src);
  }
  return 30;
}

// add (INT64)
static long lat_rvv_add_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src);

    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src); _RVV_add_int64_(src, src, src);
    _RVV_add_int64_(src, src, src);
  }
  return 30;
}

// sub (INT64)
static long lat_rvv_sub_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x123456789ABCDEF0ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src);

    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src); _RVV_sub_int64_(src, src, src);
    _RVV_sub_int64_(src, src, src);
  }
  return 30;
}

// and (INT32)
static long lat_rvv_and_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t src = __riscv_vmv_v_x_u32m1(0x0F0F0F0Fu, vl);
  vuint32m1_t value = __riscv_vmv_v_x_u32m1(0xFFFFFFFFu, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src);

    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src); _RVV_and_int32_(value, src);
    _RVV_and_int32_(value, src);
  }
  return 30;
}

// and (INT64)
static long lat_rvv_and_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t src = __riscv_vmv_v_x_u64m1(0x0F0F0F0F0F0F0F0FULL, vl);
  vuint64m1_t value = __riscv_vmv_v_x_u64m1(0xFFFFFFFFFFFFFFFFULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src);

    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src); _RVV_and_int64_(value, src);
    _RVV_and_int64_(value, src);
  }
  return 30;
}

// vsll (INT32)
static long lat_rvv_vsll_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t dest   = __riscv_vmv_v_x_u32m1(0x01020304u, vl);
  vuint32m1_t shift1 = __riscv_vmv_v_x_u32m1(1, vl);
  vuint32m1_t shift2 = __riscv_vmv_v_x_u32m1(3, vl);
  vuint32m1_t shift3 = __riscv_vmv_v_x_u32m1(5, vl);
  vuint32m1_t shift4 = __riscv_vmv_v_x_u32m1(7, vl);
  vuint32m1_t shift5 = __riscv_vmv_v_x_u32m1(9, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vsll_int32_(dest, shift1); _RVV_vsll_int32_(dest, shift2);
    _RVV_vsll_int32_(dest, shift3); _RVV_vsll_int32_(dest, shift4);
    _RVV_vsll_int32_(dest, shift5); _RVV_vsll_int32_(dest, shift2);
    _RVV_vsll_int32_(dest, shift3); _RVV_vsll_int32_(dest, shift4);
    _RVV_vsll_int32_(dest, shift5); _RVV_vsll_int32_(dest, shift1);
    _RVV_vsll_int32_(dest, shift3); _RVV_vsll_int32_(dest, shift4);
    _RVV_vsll_int32_(dest, shift5); _RVV_vsll_int32_(dest, shift1);
    _RVV_vsll_int32_(dest, shift2);

    _RVV_vsll_int32_(dest, shift4); _RVV_vsll_int32_(dest, shift5);
    _RVV_vsll_int32_(dest, shift1); _RVV_vsll_int32_(dest, shift2);
    _RVV_vsll_int32_(dest, shift3); _RVV_vsll_int32_(dest, shift5);
    _RVV_vsll_int32_(dest, shift1); _RVV_vsll_int32_(dest, shift2);
    _RVV_vsll_int32_(dest, shift3); _RVV_vsll_int32_(dest, shift4);
    _RVV_vsll_int32_(dest, shift1); _RVV_vsll_int32_(dest, shift2);
    _RVV_vsll_int32_(dest, shift3); _RVV_vsll_int32_(dest, shift4);
    _RVV_vsll_int32_(dest, shift5);
  }

  volatile vuint32m1_t sink = dest;
  (void)sink;
  return 30;
}

// slli (INT32)
static long lat_rvv_slli_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vuint32m1_t dest = __riscv_vmv_v_x_u32m1(0x01020304u, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_slli_int32_(dest, 1);  _RVV_slli_int32_(dest, 3);
    _RVV_slli_int32_(dest, 5);  _RVV_slli_int32_(dest, 7);
    _RVV_slli_int32_(dest, 9);  _RVV_slli_int32_(dest, 2);
    _RVV_slli_int32_(dest, 3);  _RVV_slli_int32_(dest, 4);
    _RVV_slli_int32_(dest, 5);  _RVV_slli_int32_(dest, 6);
    _RVV_slli_int32_(dest, 7);  _RVV_slli_int32_(dest, 8);
    _RVV_slli_int32_(dest, 9);  _RVV_slli_int32_(dest, 10);
    _RVV_slli_int32_(dest, 11);

    _RVV_slli_int32_(dest, 1);  _RVV_slli_int32_(dest, 3);
    _RVV_slli_int32_(dest, 5);  _RVV_slli_int32_(dest, 7);
    _RVV_slli_int32_(dest, 9);  _RVV_slli_int32_(dest, 2);
    _RVV_slli_int32_(dest, 3);  _RVV_slli_int32_(dest, 4);
    _RVV_slli_int32_(dest, 5);  _RVV_slli_int32_(dest, 6);
    _RVV_slli_int32_(dest, 7);  _RVV_slli_int32_(dest, 8);
    _RVV_slli_int32_(dest, 9);  _RVV_slli_int32_(dest, 10);
    _RVV_slli_int32_(dest, 11);
  }

  volatile vuint32m1_t sink = dest;
  (void)sink;
  return 30;
}

// slli (INT64)
static long lat_rvv_slli_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t dest = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_slli_int64_(dest, 1);  _RVV_slli_int64_(dest, 4);
    _RVV_slli_int64_(dest, 8);  _RVV_slli_int64_(dest, 12);
    _RVV_slli_int64_(dest, 16); _RVV_slli_int64_(dest, 2);
    _RVV_slli_int64_(dest, 3);  _RVV_slli_int64_(dest, 4);
    _RVV_slli_int64_(dest, 5);  _RVV_slli_int64_(dest, 6);
    _RVV_slli_int64_(dest, 7);  _RVV_slli_int64_(dest, 8);
    _RVV_slli_int64_(dest, 9);  _RVV_slli_int64_(dest, 10);
    _RVV_slli_int64_(dest, 11);

    _RVV_slli_int64_(dest, 1);  _RVV_slli_int64_(dest, 4);
    _RVV_slli_int64_(dest, 8);  _RVV_slli_int64_(dest, 12);
    _RVV_slli_int64_(dest, 16); _RVV_slli_int64_(dest, 2);
    _RVV_slli_int64_(dest, 3);  _RVV_slli_int64_(dest, 4);
    _RVV_slli_int64_(dest, 5);  _RVV_slli_int64_(dest, 6);
    _RVV_slli_int64_(dest, 7);  _RVV_slli_int64_(dest, 8);
    _RVV_slli_int64_(dest, 9);  _RVV_slli_int64_(dest, 10);
    _RVV_slli_int64_(dest, 11);
  }

  volatile vuint64m1_t sink = dest;
  (void)sink;
  return 30;
}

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

// vsll (INT64)
static long lat_rvv_vsll_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vuint64m1_t dest   = __riscv_vmv_v_x_u64m1(0x0102030405060708ULL, vl);
  vuint64m1_t shift1 = __riscv_vmv_v_x_u64m1(1, vl);
  vuint64m1_t shift2 = __riscv_vmv_v_x_u64m1(4, vl);
  vuint64m1_t shift3 = __riscv_vmv_v_x_u64m1(8, vl);
  vuint64m1_t shift4 = __riscv_vmv_v_x_u64m1(12, vl);
  vuint64m1_t shift5 = __riscv_vmv_v_x_u64m1(16, vl);

  for (long i = 0; i < iterations; ++i) {
    _RVV_vsll_int64_(dest, shift1); _RVV_vsll_int64_(dest, shift2);
    _RVV_vsll_int64_(dest, shift3); _RVV_vsll_int64_(dest, shift4);
    _RVV_vsll_int64_(dest, shift5); _RVV_vsll_int64_(dest, shift2);
    _RVV_vsll_int64_(dest, shift3); _RVV_vsll_int64_(dest, shift4);
    _RVV_vsll_int64_(dest, shift5); _RVV_vsll_int64_(dest, shift1);
    _RVV_vsll_int64_(dest, shift3); _RVV_vsll_int64_(dest, shift4);
    _RVV_vsll_int64_(dest, shift5); _RVV_vsll_int64_(dest, shift1);
    _RVV_vsll_int64_(dest, shift2);

    _RVV_vsll_int64_(dest, shift4); _RVV_vsll_int64_(dest, shift5);
    _RVV_vsll_int64_(dest, shift1); _RVV_vsll_int64_(dest, shift2);
    _RVV_vsll_int64_(dest, shift3); _RVV_vsll_int64_(dest, shift5);
    _RVV_vsll_int64_(dest, shift1); _RVV_vsll_int64_(dest, shift2);
    _RVV_vsll_int64_(dest, shift3); _RVV_vsll_int64_(dest, shift4);
    _RVV_vsll_int64_(dest, shift1); _RVV_vsll_int64_(dest, shift2);
    _RVV_vsll_int64_(dest, shift3); _RVV_vsll_int64_(dest, shift4);
    _RVV_vsll_int64_(dest, shift5);
  }

  volatile vuint64m1_t sink = dest;
  (void)sink;
  return 30;
}

// div (INT32 vector)
static long lat_rv_div_vector_int32(long iterations) {
  size_t vl = __riscv_vsetvlmax_e32m1();
  vint32m1_t dest = __riscv_vmv_v_x_i32m1(987654321, vl);
  int32_t divisor = 3;

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor);

    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor); _RVV_div_vx_int32_(dest, dest, divisor);
    _RVV_div_vx_int32_(dest, dest, divisor);
  }
  volatile int32_t sink = __riscv_vmv_x_s_i32m1_i32(dest);
  (void)sink;
  return 30;
}

// div (INT64 vector)
static long lat_rv_div_vector_int64(long iterations) {
  size_t vl = __riscv_vsetvlmax_e64m1();
  vint64m1_t dest = __riscv_vmv_v_x_i64m1(0x123456789ABCLL, vl);
  int64_t divisor = 5;

  for (long i = 0; i < iterations; ++i) {
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor);

    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor); _RVV_div_vx_int64_(dest, dest, divisor);
    _RVV_div_vx_int64_(dest, dest, divisor);
  }
  volatile int64_t sink = __riscv_vmv_x_s_i64m1_i64(dest);
  (void)sink;
  return 30;
}

#endif // defined(__riscv_vector)
#endif // defined(__RISCV) && defined(USE_RVV)

#endif // __LATENCY_RVV_FUS_INT_H
