#ifndef __ASM_RISCV_FP_H
#define __ASM_RISCV_FP_H

#include "asm_riscv.h"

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

// *********** Sub (scalar implementation, fp32): dest = src1 - src2 ***********
#define _sub_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsub.s %[dest], %[src1], %[src2] \n\t"                                \
        : [dest] "=f"(destination)                                             \
        : [src1] "f"(source_1), [src2] "f"(source_2));                         \
  })

// ********** Sub (vector implementation, fp32): dest = src1 - src2 ************
#define _RVV_sub_fp_single_(destination, source_1, source_2)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsub.vv %[dest], %[src1], %[src2] \n\t"                              \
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

// ********** FSGNJN (scalar implementation, fp32): dest = fsgnjn.s ************
#define _fsgnjn_fp_single_(destination, source_1, source_2)                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnjn.s %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=fp"(destination)                                            \
        : [src1] "fp"(source_1), [src2] "fp"(source_2));                       \
  })

// ********** FSGNJN (vector implementation, fp32): dest = vfsgnjn.vv **********
#define _RVV_vfsgnjn_fp_single_(destination, source_1, source_2)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsgnjn.vv %[dest], %[src1], %[src2] \n\t"                            \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// *********** Div (scalar implementation, fp32): dest = src1 / src2 ***********
#define _div_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    (destination) = (source_1);                                                \
    __asm__ __volatile__(                                                      \
        "fdiv.s %[dest], %[dest], %[src2] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src2] "fp"(source_2)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** Div (vector implementation, fp32): dest = src1 / src2 ************
#define _RVV_div_fp_single_(destination, source_1, source_2)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1),            /* vector source register 1   */   \
          [src2] "vr"(source_2));           /* vector source register 2   */   \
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

// ************ Load stride (scalar implementation, fp32): dest = *src *********
#define _flw_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "flw " destination ", 0(%[src]) \n\t"                                  \
        : /*[dest] "=f"(destination)*/                                         \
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

// **** Convert (scalar implementation, fp32): dest = double(source_float) *****
#define _vfcvt_fp_single_(destination, source_1)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fcvt.d.s %[dest], %[src] \n\t"                                        \
        : [dest] "+fp"(destination)                                            \
        : [src] "fp"(source_1)                                                 \
        :);                                                                    \
  })

// *** Convert (vector implementation, fp32): dest = widen_fp64(source_fp32) ***
#define _RVV_vfcvt_fp_single_(destination, source_1)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfwcvt.f.f.v %[dest], %[src] \n\t"                                    \
        : [dest] "+vr"(destination)                                            \
        : [src] "vr"(source_1)                                                 \
        :);                                                                    \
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

// ********* Min (scalar implementation, fp32): dest = min(dest, src1) *********
#define _min_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmin.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********* Flt (scalar implementation, fp32): dest = (src1 < src2) ***********
#define _flt_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "flt.s %[dest], %[src1], %[src2] \n\t"                                 \
        : [dest] "=r"(destination)                                             \
        : [src1] "fp"(source_1), [src2] "fp"(source_2)                         \
        :);                                                                    \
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

// ******** Min (vector-scalar implementation, fp32): dest = min(dest, src1) ***
#define _RVV_min_vf_fp_single_(destination, source_1)                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vf %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)                                            \
        : [src1] "f"(source_1)                                                 \
        :);                                                                    \
  })

// ******** Min (vector-vector implementation, fp32): dest = min(src1, src2) ***
#define _RVV_min_vv_fp_single_(destination, source_1, source_2)                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ********* Flt (vector implementation, fp32): dest = (src1 < src2) ***********
#define _RVV_vmflt_vv_fp_single_(destination, source_1, source_2)              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmflt.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vm"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ******** VFSLIDE1UP.VF (vector implementation, fp32) ************************
#define _RVV_vfslide1up_vf_fp_single_(destination, source_1, source_2)         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1up.vf %[dest], %[src1], %[src2] \n\t"                         \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "f"(source_2));                        \
  })

// ******** VFSLIDE1DOWN.VF (vector implementation, fp32) **********************
#define _RVV_vfslide1down_vf_fp_single_(destination, source_1, source_2)       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1down.vf %[dest], %[src1], %[src2] \n\t"                       \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "f"(source_2));                        \
  })

// ******** Merge (vector implementation, fp32): dest = merge(src1, src2) *****
#define _RVV_vmerge_vvm_fp_single_(destination, source_1, source_2, mask)       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmerge.vvm %[dest], %[src1], %[src2], %[mask] \n\t"                   \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2), [mask] "vm"(mask));    \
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

// *********** Sub (scalar implementation, fp64): dest = src1 - src2 ***********
#define _sub_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsub.d %[dest], %[src1], %[src2] \n\t"                                \
        : [dest] "=f"(destination)                                             \
        : [src1] "f"(source_1), [src2] "f"(source_2));                         \
  })

// ********** Sub (vector implementation, fp64): dest = src1 - src2 ************
#define _RVV_sub_fp_double_(destination, source_1, source_2)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsub.vv %[dest], %[src1], %[src2] \n\t"                              \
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

// ********** FSGNJN (scalar implementation, fp64): dest = fsgnjn.d ************
#define _fsgnjn_fp_double_(destination, source_1, source_2)                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnjn.d %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=fp"(destination)                                            \
        : [src1] "fp"(source_1), [src2] "fp"(source_2));                       \
  })

// ********** FSGNJN (vector implementation, fp64): dest = vfsgnjn.vv **********
#define _RVV_vfsgnjn_fp_double_(destination, source_1, source_2)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsgnjn.vv %[dest], %[src1], %[src2] \n\t"                            \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// *********** macc vf (vector implementation, fp32): dest += scalar * src ****
#define _RVV_macc_vf_fp_single_(destination, source_1, source_2)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vf %[dest], %[s1], %[src2] \n\t"                               \
        : [dest] "+vr"(destination)                                            \
        : [s1] "f"(source_1), [src2] "vr"(source_2));                          \
  })

// *********** macc vf (vector implementation, fp64): dest += scalar * src ****
#define _RVV_macc_vf_fp_double_(destination, source_1, source_2)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vf %[dest], %[s1], %[src2] \n\t"                               \
        : [dest] "+vr"(destination)                                            \
        : [s1] "f"(source_1), [src2] "vr"(source_2));                          \
  })

// *********** Div (scalar implementation, fp64): dest = src1 / src2 ***********
#define _div_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    (destination) = (source_1);                                                \
    __asm__ __volatile__(                                                      \
        "fdiv.d %[dest], %[dest], %[src2] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src2] "fp"(source_2)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** Div (vector implementation, fp64): dest = src1 / src2 ************
#define _RVV_div_fp_double_(destination, source_1, source_2)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1),            /* vector source register 1   */   \
          [src2] "vr"(source_2));           /* vector source register 2   */   \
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

// *********** Load stride (scalar implementation, fp64): dest = *src **********
#define _flw_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fld " destination ", 0(%[src]) \n\t"                                  \
        : /*[dest] "=f"(destination)*/                                         \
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

// **** Convert (scalar implementation, fp64): dest = float(source_double) ****
#define _vfcvt_fp_double_(destination, source_1)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fcvt.s.d %[dest], %[src] \n\t"                                        \
        : [dest] "+fp"(destination)                                            \
        : [src] "fp"(source_1)                                                 \
        :);                                                                    \
  })

// *** Convert (vector implementation, fp64): dest = widen_fp64(source_fp32) ***
#define _RVV_vfcvt_fp_double_(destination, source_1)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfwcvt.f.f.v %[dest], %[src] \n\t"                                    \
        : [dest] "+vr"(destination)                                            \
        : [src] "vr"(source_1)                                                 \
        :);                                                                    \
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

// ********* Min (scalar implementation, fp64): dest = min(dest, src1) *********
#define _min_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmin.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********* Flt (scalar implementation, fp64): dest = (src1 < src2) ***********
#define _flt_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "flt.d %[dest], %[src1], %[src2] \n\t"                                 \
        : [dest] "=r"(destination)                                             \
        : [src1] "fp"(source_1), [src2] "fp"(source_2)                         \
        :);                                                                    \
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

// ******** Min (vector-scalar implementation, fp64): dest = min(dest, src1) ***
#define _RVV_min_vf_fp_double_(destination, source_1)                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vf %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)                                            \
        : [src1] "f"(source_1)                                                 \
        :);                                                                    \
  })

// ******** Min (vector-vector implementation, fp64): dest = min(src1, src2) ***
#define _RVV_min_vv_fp_double_(destination, source_1, source_2)                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ********* Flt (vector implementation, fp64): dest = (src1 < src2) ***********
#define _RVV_vmflt_vv_fp_double_(destination, source_1, source_2)              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmflt.vv %[dest], %[src1], %[src2] \n\t"                              \
        : [dest] "=vm"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2));                       \
  })

// ******** VFSLIDE1UP.VF (vector implementation, fp64) ************************
#define _RVV_vfslide1up_vf_fp_double_(destination, source_1, source_2)         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1up.vf %[dest], %[src1], %[src2] \n\t"                         \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "f"(source_2));                        \
  })

// ******** VFSLIDE1DOWN.VF (vector implementation, fp64) **********************
#define _RVV_vfslide1down_vf_fp_double_(destination, source_1, source_2)       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1down.vf %[dest], %[src1], %[src2] \n\t"                       \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "f"(source_2));                        \
  })

// ******** Merge (vector implementation, fp64): dest = merge(src1, src2) *****
#define _RVV_vmerge_vvm_fp_double_(destination, source_1, source_2, mask)       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmerge.vvm %[dest], %[src1], %[src2], %[mask] \n\t"                   \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1), [src2] "vr"(source_2), [mask] "vm"(mask));    \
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

#endif // __ASM_RISCV_FP_H
