#ifndef __ASM_RISCV_H
#define __ASM_RISCV_H

// *****************************************************************************
// ********************************* FP32 **************************************

// *********** Add (scalar implementation, fp32): dest = src1 + src2 ***********
#define _add_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.s %[dest], %[src1], %[src2] \n\t"                                \
        : [dest] "=fp"(destination)                                            \
        : [src1] "fp"(source_1), [src2] "fp"(source_2));                       \
  })

// ********** Add (vector implementation, fp32): dest = src1 + src2 ************
#define _RVV_add_fp_single_(destination, source_1, source_2)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ************* Reduce (scalar implementation, fp32): dest += src1 ************
#define _redosum_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************ Reduce (vector implementation, fp32): dest += src1 *************
#define _RVV_redosum_fp_single_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfredosum.vs %[dest], %[src1], %[dest] \n\t"                          \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1)                                                \
        :);                                                                    \
  })

// *********** Div (scalar implementation, fp32): dest = dest / src1 ***********
#define _div_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fdiv.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** Div (vector implementation, fp32): dest = dest / src1 ************
#define _RVV_div_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// *********** Sqrt (scalar implementation, fp32): dest = sqrt(dest) ***********
#define _sqrt_fp_single_(destination)                                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsqrt.s %[dest], %[dest] \n\t"                                        \
        : [dest] "+fp"(destination)                                            \
        :                                                                      \
        :);                                                                    \
  })

// ********** Sqrt (vector implementation, fp32): dest = sqrt(dest) ***********
#define _RVV_sqrt_fp_single_(destination)                                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsqrt.v %[dest], %[dest] \n\t"                                       \
        : [dest] "+vr"(destination)                                            \
        :                                                                      \
        :);                                                                    \
  })

// ************ Config (config implementation, e32) ***************************
#define _config_vsetvl_e32_(destination, source_1)                            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e32, m1 \n\t"                                \
        : [dest] "+r"(destination)                          /* output    */    \
        : [src] "r"(source_1)                                /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************ Load stride (scalar implementation, fp32): dest = *src *********
#define _flw_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "flw %[dest], 0(%[src]) \n\t"                                          \
        : [dest] "=f"(destination)                                             \
        : [src] "r"(source_1)                                                  \
        : "memory");                                                           \
  })

// ************ Load stride (vector implementation, fp32): dest = *src *********
#define _RVV_flw_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle32.v %[dest], (%[src]) \n\t"                                       \
        : [dest] "=vr"(destination)                                            \
        : [src] "r"(source_1)                                                  \
        : "memory");                                                           \
  })

// ************ Store stride (scalar implementation, fp32): *dest = src ********
#define _fsw_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsw %[src], 0(%[dest]) \n\t"                                          \
        :                                                                      \
        : [dest] "r"(destination), [src] "f"(source_1)                         \
        : "memory");                                                           \
  })

// ************ Store stride (vector implementation, fp32): *dest = src ********
#define _RVV_fsw_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vse32.v %[src1], (%[dest]) \n\t"                                      \
        :                                                                      \
        : [dest] "r"(destination), [src1] "vr"(source_1)                       \
        : "memory");                                                           \
  })

// **** Convert (scalar implementation, fp32): dest = float(source_int) ********
#define _vfcvt_fp_single_from_int_(destination, source_1)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fcvt.s.w %[dest], %[src] \n\t"                                        \
        : [dest] "+fp"(destination)                                            \
        : [src] "r"(source_1)                                                  \
        :);                                                                    \
  })

// *** Convert (vector implementation, fp32): dest = float(source_int) *********
#define _RVV_vfcvt_fp_single_from_int_(destination, source_1)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfcvt.f.x.v %[dest], %[src] \n\t"                                     \
        : [dest] "+vr"(destination)                                            \
        : [src] "vr"(source_1)                                                 \
        :);                                                                    \
  })

// ************* Move (scalar implementation, fp32): dest = src1 ***************
#define _vmv_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.s %[dest], %[src1], %[src1] \n\t"                               \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************* Move (vector implementation, fp32): dest = src1 ***************
#define _RVV_vmv_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ********* Max (scalar implementation, fp32): dest = max(dest, src1) *********
#define _max_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmax.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** Max (vector implementation, fp32): dest = max(dest, src1) **********
#define _RVV_max_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** MACC (scalar implementation, fp32): dest = src1 * src2 + src2 ******
#define _macc_fp_single_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmadd.s %[dest], %[src1], %[src2], %[src2]\n\t"                       \
        : [dest] "+fp"(destination)                                            \
        : [src1] "fp"(source_1), [src2] "fp"(source_2)                         \
        :);                                                                    \
  })

// ********** MACC (vector implementation, fp32): dest += src1 * src2 **********
#define _RVV_macc_fp_single_(destination, source_1, source_2)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vv %[dest], %[src1], %[src2] \n\t"                             \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1),                                               \
          [src2] "vr"(source_2)                                                \
        :);                                                                    \
  })

// *********** Mul (scalar implementation, fp32): dest = dest * src1 ***********
#define _mul_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmul.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                                            \
        : [src1] "fp"(source_1));                                              \
  })

// ********** Mul (vector implementation, fp32): dest = dest * src1 ************
#define _RVV_mul_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// *****************************************************************************
// ********************************* FP64 **************************************

// *********** Add (scalar implementation, fp64): dest = src1 + src2 ***********
#define _add_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.d %[dest], %[src1], %[src2] \n\t"                                \
        : [dest] "=fp"(destination)                                            \
        : [src1] "fp"(source_1), [src2] "fp"(source_2));                       \
  })

// ********** Add (vector implementation, fp64): dest = src1 + src2 ************
#define _RVV_add_fp_double_(destination, source_1, source_2)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ************* Reduce (scalar implementation, fp64): dest += src1 ************
#define _redosum_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************ Reduce (vector implementation, fp64): dest += src1 *************
#define _RVV_redosum_fp_double_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfredosum.vs %[dest], %[src1], %[dest] \n\t"                          \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1)                                                \
        :);                                                                    \
  })

// *********** Div (scalar implementation, fp64): dest = dest / src1 ***********
#define _div_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fdiv.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** Div (vector implementation, fp64): dest = dest / src1 ************
#define _RVV_div_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// *********** Sqrt (scalar implementation, fp64): dest = sqrt(dest) ***********
#define _sqrt_fp_double_(destination)                                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsqrt.d %[dest], %[dest] \n\t"                                        \
        : [dest] "+fp"(destination)                                            \
        :                                                                      \
        :);                                                                    \
  })

// ********** Sqrt (vector implementation, fp64): dest = sqrt(dest) ***********
#define _RVV_sqrt_fp_double_(destination)                                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsqrt.v %[dest], %[dest] \n\t"                                       \
        : [dest] "+vr"(destination)                                            \
        :                                                                      \
        :);                                                                    \
  })

// ************ Config (config implementation, e64) ***************************
#define _config_vsetvl_e64_(destination, source_1)                            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e64, m1 \n\t"                                \
        : [dest] "+r"(destination)                          /* output    */    \
        : [src] "r"(source_1)                                /* input     */   \
        :);                                                  /* clobbered */   \
  })

// *********** Load stride (scalar implementation, fp64): dest = *src **********
#define _flw_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fld %[dest], 0(%[src]) \n\t"                                          \
        : [dest] "=f"(destination)                                             \
        : [src] "r"(source_1)                                                  \
        : "memory");                                                           \
  })

// *********** Load stride (vector implementation, fp64): dest = *src **********
#define _RVV_flw_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle64.v %[dest], (%[src]) \n\t"                                       \
        : [dest] "=vr"(destination)                                            \
        : [src] "r"(source_1)                                                  \
        : "memory");                                                           \
  })

// *********** Store stride (scalar implementation, fp64): *dest = src *********
#define _fsw_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsd %[src], 0(%[dest]) \n\t"                                          \
        :                                                                      \
        : [dest] "r"(destination), [src] "f"(source_1)                         \
        : "memory");                                                           \
  })

// *********** Store stride (vector implementation, fp64): *dest = src *********
#define _RVV_fsw_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vse64.v %[src1], (%[dest]) \n\t"                                      \
        :                                                                      \
        : [dest] "r"(destination), [src1] "vr"(source_1)                       \
        : "memory");                                                           \
  })

// **** Convert (scalar implementation, fp64): dest = float(source_int) ********
#define _vfcvt_fp_double_from_int_(destination, source_1)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fcvt.d.l %[dest], %[src] \n\t"                                        \
        : [dest] "+fp"(destination)                                            \
        : [src] "r"(source_1)                                                  \
        :);                                                                    \
  })

// *** Convert (vector implementation, fp64): dest = float(source_int) *********
#define _RVV_vfcvt_fp_double_from_int_(destination, source_1)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfcvt.f.x.v %[dest], %[src] \n\t"                                     \
        : [dest] "+vr"(destination)                                            \
        : [src] "vr"(source_1)                                                 \
        :);                                                                    \
  })

// ************* Move (scalar implementation, fp64): dest = src1 ***************
#define _vmv_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.d %[dest], %[src1], %[src1] \n\t"                               \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************* Move (vector implementation, fp64): dest = src1 ***************
#define _RVV_vmv_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ********* Max (scalar implementation, fp64): dest = max(dest, src1) *********
#define _max_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmax.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********* Max (vector implementation, fp64): dest = max(dest, src1) *********
#define _RVV_max_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ****** MACC (scalar implementation, fp64): dest += src1 * src2 + src2 ********
#define _macc_fp_double_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmadd.d %[dest], %[src1], %[src2], %[src2]\n\t"                       \
        : [dest] "+fp"(destination)                                            \
        : [src1] "fp"(source_1), [src2] "fp"(source_2)                         \
        :);                                                                    \
  })

// ********** MACC (vector implementation, fp64): dest += src1 * src2 **********
#define _RVV_macc_fp_double_(destination, source_1, source_2)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vv %[dest], %[src1], %[src2]\n\t"                              \
        : [dest] "+vr"(destination)                          /* output    */   \
        : [src1] "vr"(source_1),                                               \
          [src2] "vr"(source_2) /* [src3] "fp"  (source_3)*/ /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************* Load (scalar implementation, fp64): dest = *src ***************
#define _ld_fp_double_(destination, source_1)                                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fld %[dest], 0(%[src1]) \n\t"                                         \
        : [dest] "+fp"(destination)                         /* output     */   \
        : [src1] "r"(source_1) /* [src3] "fp"  (source_3)*/ /* input      */   \
        :);                                                 /* clobbered  */   \
  })

// *********** Mul (scalar implementation, fp64): dest = dest * src1 ***********
#define _mul_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmul.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                                            \
        : [src1] "fp"(source_1));                                              \
  })

// ********** Mul (vector implementation, fp64): dest = dest * src1 ************
#define _RVV_mul_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// *****************************************************************************
// ********************************* INT32 *************************************

// *********** Add (scalar implementation, int32): dest = src1 + src2 **********
#define _add_int32_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "addw %[dest], %[src1], %[src2] \n\t"                                  \
        : [dest] "=r"(destination)                                             \
        : [src1] "r"(source_1), [src2] "r"(source_2));                         \
  })

// ******** macc (scalar implementation, int32): dest += src1 * src2 **********
#define _macc_int32_(destination, source_1, source_2)                          \
  ({                                                                           \
    register long _tmp;                                                        \
    __asm__ __volatile__(                                                      \
        "mulw %[tmp], %[src1], %[src2] \n\t"                                   \
        "addw %[dest], %[dest], %[tmp] \n\t"                                   \
        : [dest] "+r"(destination), [tmp] "=&r"(_tmp)                          \
        : [src1] "r"(source_1), [src2] "r"(source_2));                         \
  })

// ********** Add (vector implementation, int32): dest = src1 + src2 ***********
#define _RVV_add_int32_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vadd.vv %[dest], %[src1], %[src2] \n\t"                               \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ******** macc (vector implementation, int32): dest += src1 * src2 ***********
#define _RVV_macc_int32_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmacc.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// *********** SLLI (scalar implementation, int32): dest <<= imm ***********
#define _slli_int32_(destination, source_1)                                    \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "slli %[dest], %[dest], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                                              \
        : [src1] "i"(source_1)                                                  \
        :);                                                                     \
  })

// ******** SLLI (vector implementation, int32): dest <<= imm ************
#define _RVV_slli_int32_(destination, source_1)                                \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "vsll.vi %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+vr"(destination)         /* vector destination register*/    \
        : [src1] "i"(source_1)              /* immediate shift amount      */   \
        :);                                                                     \
  })

// *********** VSLL (scalar implementation, int32): dest <<= src ***********
#define _vsll_int32_(destination, source_1)                                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "sllw %[dest], %[dest], %[src1] \n\t"                                  \
        : [dest] "+r"(destination)                                             \
        : [src1] "r"(source_1)                                                 \
        :);                                                                    \
  })

// ********** VSLL (vector implementation, int32): dest <<= src ***********
#define _RVV_vsll_int32_(destination, source_1)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsll.vv %[dest], %[dest], %[src1] \n\t"                               \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1)                                                \
        :);                                                                    \
  })

// *************** AND (scalar implementation, int32): dest &= src *************
#define _and_int32_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "and %[dest], %[dest], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1)                               /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************* AND (vector implementation, int32): dest &= src ***************
#define _RVV_and_int32_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vand.vv %[dest], %[dest], %[src1] \n\t"                               \
        : [dest] "+vr"(destination)                          /* output    */   \
        : [src1] "vr"(source_1)                               /* input    */   \
        :);                                                  /* clobbered */   \
  })

// ***************************************************************************** 
// ********************************* INT64 *************************************

// *********** Add (scalar implementation, int64): dest = src1 + src2 **********
#define _add_int64_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "add %[dest], %[src1], %[src2] \n\t"                                   \
        : [dest] "=r"(destination)                                             \
        : [src1] "r"(source_1), [src2] "r"(source_2));                         \
  })

// ******** macc (scalar implementation, int64): dest += src1 * src2 **********
#define _macc_int64_(destination, source_1, source_2)                          \
  ({                                                                           \
    register long _tmp;                                                        \
    __asm__ __volatile__(                                                      \
        "mul %[tmp], %[src1], %[src2] \n\t"                                    \
        "add %[dest], %[dest], %[tmp] \n\t"                                    \
        : [dest] "+r"(destination), [tmp] "=&r"(_tmp)                          \
        : [src1] "r"(source_1), [src2] "r"(source_2));                         \
  })

// ********** Add (vector implementation, int64): dest = src1 + src2 ***********
#define _RVV_add_int64_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vadd.vv %[dest], %[src1], %[src2] \n\t"                               \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ******** macc (vector implementation, int64): dest += src1 * src2 ***********
#define _RVV_macc_int64_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmacc.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// *********** SLLI (scalar implementation, int64): dest <<= imm ***********
#define _slli_int64_(destination, source_1)                                    \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "slli %[dest], %[dest], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                                              \
        : [src1] "i"(source_1)                                                  \
        :);                                                                     \
  })

// ******** SLLI (vector implementation, int64): dest <<= imm ************
#define _RVV_slli_int64_(destination, source_1)                                \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "vsll.vi %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+vr"(destination)         /* vector destination register*/    \
        : [src1] "i"(source_1)              /* immediate shift amount      */   \
        :);                                                                     \
  })

// *********** VSLL (scalar implementation, int64): dest <<= src ***********
#define _vsll_int64_(destination, source_1)                                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "sll %[dest], %[dest], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                                             \
        : [src1] "r"(source_1)                                                 \
        :);                                                                    \
  })

// ********** VSLL (vector implementation, int64): dest <<= src ***********
#define _RVV_vsll_int64_(destination, source_1)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsll.vv %[dest], %[dest], %[src1] \n\t"                               \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1)                                                \
        :);                                                                    \
  })

// ************* AND (scalar implementation, int64): dest &= src ***************
#define _and_int64_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "and %[dest], %[dest], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1)                               /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ************* AND (vector implementation, int64): dest &= src ***************
#define _RVV_and_int64_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vand.vv %[dest], %[dest], %[src1] \n\t"                               \
        : [dest] "+vr"(destination)                          /* output    */   \
        : [src1] "vr"(source_1)                               /* input    */   \
        :);                                                  /* clobbered */   \
  })

// ************* Load (scalar implementation, int64): dest = *src **************
#define _ld_8_bytes_(destination, source_1)                                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "ld %[dest], 0(%[src1]) \n\t"                                          \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1) /* [src3] "fp"  (source_3)*/ /* input      */   \
        :);                                                 /* clobbered  */   \
  })

// *****************************************************************************

#ifndef __MAGICS_H
#define __MAGICS_H

#define _sim_magic_1_()                                                        \
  ({                                                                           \
    __asm__ __volatile__("addi zero, zero, 1\n\t"                              \
                         :                                   /* output    */   \
                         :                                   /* input     */   \
                         :);                                 /* clobbered */   \
  })

#define _sim_magic_2_()                                                        \
  ({                                                                           \
    __asm__ __volatile__("addi zero, zero, 2\n\t"                              \
                         :                                   /* output    */   \
                         :                                   /* input     */   \
                         :);                                 /* clobbered */   \
  })

#endif //__MAGICS_H

#endif //__ASM_RISCV_H
