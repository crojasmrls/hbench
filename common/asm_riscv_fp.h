#ifndef __ASM_RISCV_FP_H
#define __ASM_RISCV_FP_H

#include "asm_riscv.h"

// *****************************************************************************
// ********************************* FP32 **************************************

// *********** Add (scalar implementation, fp32): dest = src1 + src2 ***********
#define _add_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.s " destination ", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Add (vector implementation, fp32): dest = src1 + src2 ************
#define _RVV_add_fp_single_(destination, source_1, source_2, vl)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vv " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********** Add (vector-scalar implementation, fp32): dest = dest + src1 *****
#define _RVV_add_vf_fp_single_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vf " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "fp"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Sub (scalar implementation, fp32): dest = src1 - src2 ***********
#define _sub_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsub.s " destination ", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2)                                                 \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Sub (vector implementation, fp32): dest = src1 - src2 ************
#define _RVV_sub_fp_single_(destination, source_1, source_2, vl)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsub.vv " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ************* Reduce (scalar implementation, fp32): dest += src1 ************
#define _redosum_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.s " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ************ Reduce (vector implementation, fp32): dest += src1 *************
#define _RVV_redosum_fp_single_(destination, source_1, vl)                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfredosum.vs " destination ", "source_1", " destination " \n\t"       \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********** FSGNJN (scalar implementation, fp32): dest = fsgnjn.s ************
#define _fsgnjn_fp_single_(destination, source_1, source_2)                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnjn.s " destination ", "source_1", %[src2] \n\t"                   \
        : /*[dest] "=fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** FSGNJN (vector implementation, fp32): dest = vfsgnjn.vv **********
#define _RVV_vfsgnjn_fp_single_(destination, source_1, source_2, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsgnjn.vv " destination ", " source_1 ", %[src2] \n\t"               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********** FSGNJX (vector implementation, fp32): dest = vfsgnjx.vv **********
#define _RVV_vfsgnjx_fp_single_(destination, source_1, source_2, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsgnjx.vv " destination ", " source_1 ", %[src2] \n\t"               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Div (scalar implementation, fp32): dest = dest / src2 ***********
#define _div_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    (void)(source_1);                                                          \
    __asm__ __volatile__(                                                      \
        "fdiv.s " destination ", " source_1 ", %[src2] \n\t"                   \
        : /*[dest] "+fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Div (vector implementation, fp32): dest = src1 / src2 ************
#define _RVV_div_fp_single_(destination, source_1, source_2, vl)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv " destination ", "source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Sqrt (scalar implementation, fp32): dest = sqrt(dest) ***********
#define _sqrt_fp_single_(destination, source_1)                                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsqrt.s " destination ", " source_1 " \n\t"                           \
        : /*[dest] "+fp"(destination)*/                                        \
        :                                                                      \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Sqrt (vector implementation, fp32): dest = sqrt(dest) ***********
#define _RVV_sqrt_fp_single_(destination, source_1, vl)                        \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsqrt.v " destination ", " source_1 " \n\t"                          \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ************ Load stride (scalar implementation, fp32): dest = *src *********
#define _flw_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "flw " destination ", 0(%[src]) \n\t"                                  \
        : /*[dest] "=f"(destination)*/                                         \
        : [src] "r"(source_1)                                                  \
        : "memory",                                                            \
          "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ************ Store stride (scalar implementation, fp32): *dest = src ********
#define _fsw_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsw %[src], 0(%[dest]) \n\t"                                          \
        : /*[dest] "=f"(destination)*/                                         \
        : [dest] "r"(destination), [src] "f"(source_1)                         \
        : "memory");                                                           \
  })

// ************ Store stride (vector implementation, fp32): *dest = src ********
#define _RVV_fsw_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vse32.v %[src1], (%[dest]) \n\t"                                      \
        : /*[dest] "=f"(destination)*/                                         \
        : [dest] "r"(destination), [src1] "vr"(source_1)                       \
        : "memory");                                                           \
  })

// **** Convert (scalar implementation, fp32): dest = double(source_float) *****
#define _vfcvt_fp_single_(destination, source_1)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fcvt.d.s " destination ", "source_1" \n\t"                            \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src] "fp"(source_1)*/                                             \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// *** Convert (vector implementation, fp32): dest = widen_fp64(source_fp32) ***
// ***              RVV floating-point widening conversion                   ***
// *** Converts:
// ***                      e16 -> f16->f32
// ***                      e32 -> f32->f64
#define _RVV_vfcvt_fp_widening_(destination, source_1, vl)                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfwcvt.f.f.v "destination", "source_1" \n\t"                          \
        : /*[dest] "=f"(destination)*/                                         \
        : "r"(vl)                                                              \
        : "v1",  "v2",  "v3",  "v4",  "v5",  "v6",  "v7",  "v8",               \
          "v9",  "v10", "v11", "v12", "v13", "v14", "v15", "v16",              \
          "v17", "v18", "v19", "v20", "v21", "v22", "v23", "v24",              \
          "v25", "v26", "v27", "v28", "v29", "v30", "v31");                    \
  })

// *** Convert (vector implementation, fp32): dest = int32(source_fp32) *******
#define _RVV_vfcvt_xfv_fp_single_(destination, source_1, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfcvt.x.f.v "destination", "source_1" \n\t"                           \
        : /*[dest] "=vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *** Convert (vector implementation, fp32): dest = fp32(source_int32) *******
#define _RVV_vfcvt_fxv_fp_single_(destination, source_1, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfcvt.f.x.v "destination", "source_1" \n\t"                           \
        : /*[dest] "=vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********* Max (scalar implementation, fp32): dest = max(dest, src1) *********
#define _max_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmax.s " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********* Min (scalar implementation, fp32): dest = min(dest, src1) *********
#define _min_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmin.s " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********* Flt (scalar implementation, fp32): dest = (src1 < src2) ***********
#define _flt_fp_single_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "flt.s " destination ", "source_1", %[src2] \n\t"                      \
        : /*[dest] "+r"(destination)*/                                         \
        : [src2] "fp"(source_2)                                                \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6",                            \
          "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ******** Max (vector implementation, fp32): dest = max(dest, src1) **********
#define _RVV_max_fp_single_(destination, source_1, vl)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vv " destination ", " destination ", "source_1" \n\t"           \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Min (vector-scalar implementation, fp32): dest = min(dest, src1) ***
#define _RVV_min_vf_fp_single_(destination, source_1, source_2, vl)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vf " destination ", "source_1", %[src2] \n\t"                   \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "fp"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16",               \
          "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ******** Mul (vector-scalar implementation, fp32): dest = dest * src1 *******
#define _RVV_mul_vf_fp_single_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vf " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Max (vector-scalar implementation, fp32): dest = max(dest, src1) ***
#define _RVV_max_vf_fp_single_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vf " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Min (vector-vector implementation, fp32): dest = min(src1, src2) ***
#define _RVV_min_vv_fp_single_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vv "destination", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********* Flt (vector implementation, fp32): dest = (src1 < src2) ***********
#define _RVV_vmflt_vv_fp_single_(destination, source_1, source_2, vl)          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmflt.vv "destination", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** VFSLIDE1UP.VF (vector implementation, fp32) ************************
#define _RVV_vfslide1up_vf_fp_single_(destination, source_1, source_2, vl)     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1up.vf "destination", "source_1", %[src2] \n\t"                \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** VFSLIDE1DOWN.VF (vector implementation, fp32) **********************
#define _RVV_vfslide1down_vf_fp_single_(destination, source_1, source_2, vl)   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1down.vf "destination", "source_1", %[src2] \n\t"              \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Merge (vector implementation, fp32): dest = merge(src1, src2) *****
#define _RVV_vmerge_vvm_fp_single_(destination, source_1, source_2, mask, vl)  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmerge.vvm "destination", "source_1", %[src2], %[mask] \n\t"          \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "vr"(source_2), [mask] "vm"(mask),                            \
          "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Merge (vector implementation, fp32): dest = merge(src1, fsrc) *****
#define _RVV_vfmerge_vfm_fp_single_(destination, source_1, source_2, mask)     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmerge.vfm "destination", "source_1", %[src2], %[mask] \n\t"         \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2), [mask] "vm"(mask)                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** MACC (scalar implementation, fp32): dest = src1 * src2 + src2 ******
#define _macc_fp_single_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmadd.s " destination ", "source_1", %[src2], %[src2]  \n\t"          \
        : /*[dest] "+fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** MACC (vector implementation, fp32): dest += src1 * src2 **********
#define _RVV_macc_fp_single_(destination, source_1, source_2, vl)              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vv " destination ", "source_1", %[src2] \n\t"                  \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********* FMADD (vector implementation, fp32): dest = dest + src1*src2 ******
#define _RVV_fmadd_fp_single_(destination, source_1, source_2, vl)             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmadd.vv " destination ", "source_1", %[src2] \n\t"                  \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Mul (scalar implementation, fp32): dest = dest * src1 ***********
#define _mul_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmul.s " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Mul (vector implementation, fp32): dest = dest * src1 ************
#define _RVV_mul_fp_single_(destination, source_1, vl)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vv " destination ", " destination ", " source_1 " \n\t"         \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *****************************************************************************
// ********************************* FP64 **************************************

// *********** Add (scalar implementation, fp64): dest = src1 + src2 ***********
#define _add_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.d " destination ", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Add (vector implementation, fp64): dest = src1 + src2 ************
#define _RVV_add_fp_double_(destination, source_1, source_2, vl)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vv " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********** Add (vector-scalar implementation, fp64): dest = dest + src1 *****
#define _RVV_add_vf_fp_double_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vf " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "fp"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Sub (scalar implementation, fp64): dest = src1 - src2 ***********
#define _sub_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsub.d " destination ", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2)                                                 \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Sub (vector implementation, fp64): dest = src1 - src2 ************
#define _RVV_sub_fp_double_(destination, source_1, source_2, vl)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsub.vv " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ************* Reduce (scalar implementation, fp64): dest += src1 ************
#define _redosum_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.d " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ************ Reduce (vector implementation, fp64): dest += src1 *************
#define _RVV_redosum_fp_double_(destination, source_1, vl)                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfredosum.vs " destination ", "source_1", " destination " \n\t"       \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********** FSGNJN (scalar implementation, fp64): dest = fsgnjn.d ************
#define _fsgnjn_fp_double_(destination, source_1, source_2)                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnjn.d " destination ", "source_1", %[src2] \n\t"                   \
        : /*[dest] "=fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** FSGNJN (vector implementation, fp64): dest = vfsgnjn.vv **********
#define _RVV_vfsgnjn_fp_double_(destination, source_1, source_2, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsgnjn.vv " destination ", " source_1 ", %[src2] \n\t"               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********** FSGNJX (vector implementation, fp64): dest = vfsgnjx.vv **********
#define _RVV_vfsgnjx_fp_double_(destination, source_1, source_2, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsgnjx.vv " destination ", " source_1 ", %[src2] \n\t"               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** macc vf (vector implementation, fp32): dest += scalar * src ****
#define _RVV_macc_vf_fp_single_(destination, source_1, source_2, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vf " destination ", %[src2],  "source_1" \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** macc vf (vector implementation, fp64): dest += scalar * src ****
#define _RVV_macc_vf_fp_double_(destination, source_1, source_2, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vf " destination ", %[src2],  "source_1" \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Div (scalar implementation, fp64): dest = dest / src2 ***********
#define _div_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    (void)(source_1);                                                          \
    __asm__ __volatile__(                                                      \
        "fdiv.d " destination ", " source_1 ", %[src2] \n\t"                   \
        : /*[dest] "+fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Div (vector implementation, fp64): dest = src1 / src2 ************
#define _RVV_div_fp_double_(destination, source_1, source_2, vl)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv " destination ", "source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Sqrt (scalar implementation, fp64): dest = sqrt(dest) ***********
#define _sqrt_fp_double_(destination, source_1)                                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsqrt.d " destination ", " source_1 " \n\t"                           \
        : /*[dest] "+fp"(destination)*/                                        \
        :                                                                      \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Sqrt (vector implementation, fp64): dest = sqrt(dest) ***********
#define _RVV_sqrt_fp_double_(destination, source_1, vl)                        \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfsqrt.v " destination ", " source_1 " \n\t"                          \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *********** Load stride (scalar implementation, fp64): dest = *src **********
#define _flw_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fld " destination ", 0(%[src]) \n\t"                                  \
        : /*[dest] "=f"(destination)*/                                         \
        : [src] "r"(source_1)                                                  \
        : "memory",                                                            \
          "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// *********** Store stride (scalar implementation, fp64): *dest = src *********
#define _fsw_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsd %[src], 0(%[dest]) \n\t"                                          \
        : /*[dest] "=f"(destination)*/                                         \
        : [dest] "r"(destination), [src] "f"(source_1)                         \
        : "memory");                                                           \
  })

// *********** Store stride (vector implementation, fp64): *dest = src *********
#define _RVV_fsw_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vse64.v %[src1], (%[dest]) \n\t"                                      \
        : /*[dest] "=f"(destination)*/                                         \
        : [dest] "r"(destination), [src1] "vr"(source_1)                       \
        : "memory");                                                           \
  })

// **** Convert (scalar implementation, fp64): dest = float(source_double) ****
#define _vfcvt_fp_double_(destination, source_1)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fcvt.s.d " destination ", "source_1" \n\t"                            \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src] "fp"(source_1)*/                                             \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// *** Convert (vector implementation, fp64): dest = narrow_fp64(source_fp32)***
// ***              RVV floating-point narrowing conversion                  ***
// *** Converts:
// ***                         f32 -> f16
// ***                         f64 -> f32
#define _RVV_vfcvt_fp_narrowing_(destination, source_1, vl)                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfncvt.f.f.w "destination", "source_1" \n\t"                          \
        : /*[dest] "=f"(destination)*/                                         \
        : "r"(vl)                                                              \
        : "v1",  "v2",  "v3",  "v4",  "v5",  "v6",  "v7",  "v8",               \
          "v9",  "v10", "v11", "v12", "v13", "v14", "v15", "v16",              \
          "v17", "v18", "v19", "v20", "v21", "v22", "v23", "v24",              \
          "v25", "v26", "v27", "v28", "v29", "v30", "v31");                    \
  })

// *** Convert (vector implementation, fp64): dest = int64(source_fp64) *******
#define _RVV_vfcvt_xfv_fp_double_(destination, source_1, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfcvt.x.f.v "destination", "source_1" \n\t"                           \
        : /*[dest] "=vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// *** Convert (vector implementation, fp64): dest = fp64(source_int64) *******
#define _RVV_vfcvt_fxv_fp_double_(destination, source_1, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfcvt.f.x.v "destination", "source_1" \n\t"                           \
        : /*[dest] "=vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********* Max (scalar implementation, fp64): dest = max(dest, src1) *********
#define _max_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmax.d " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********* Min (scalar implementation, fp64): dest = min(dest, src1) *********
#define _min_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmin.d " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********* Flt (scalar implementation, fp64): dest = (src1 < src2) ***********
#define _flt_fp_double_(destination, source_1, source_2)                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "flt.d " destination ", "source_1", %[src2] \n\t"                      \
        : /*[dest] "+r"(destination)*/                                         \
        : [src2] "fp"(source_2)                                                \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6",                            \
          "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********* Max (vector implementation, fp64): dest = max(dest, src1) *********
#define _RVV_max_fp_double_(destination, source_1, vl)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vv " destination ", " destination ", "source_1" \n\t"           \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Min (vector-scalar implementation, fp64): dest = min(dest, src1) ***
#define _RVV_min_vf_fp_double_(destination, source_1, source_2, vl)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vf " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "fp"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16",               \
          "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ******** Mul (vector-scalar implementation, fp64): dest = dest * src1 *******
#define _RVV_mul_vf_fp_double_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vf " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Max (vector-scalar implementation, fp64): dest = max(dest, src1) ***
#define _RVV_max_vf_fp_double_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vf " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Min (vector-vector implementation, fp64): dest = min(src1, src2) ***
#define _RVV_min_vv_fp_double_(destination, source_1, source_2, vl)            \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmin.vv "destination", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********* Flt (vector implementation, fp64): dest = (src1 < src2) ***********
#define _RVV_vmflt_vv_fp_double_(destination, source_1, source_2, vl)          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmflt.vv "destination", "source_1", %[src2] \n\t"                     \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** VFSLIDE1UP.VF (vector implementation, fp64) ************************
#define _RVV_vfslide1up_vf_fp_double_(destination, source_1, source_2, vl)     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1up.vf "destination", "source_1", %[src2] \n\t"                \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** VFSLIDE1DOWN.VF (vector implementation, fp64) **********************
#define _RVV_vfslide1down_vf_fp_double_(destination, source_1, source_2, vl)   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfslide1down.vf "destination", "source_1", %[src2] \n\t"              \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Merge (vector implementation, fp64): dest = merge(src1, src2) *****
#define _RVV_vmerge_vvm_fp_double_(destination, source_1, source_2, mask, vl)  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmerge.vvm "destination", "source_1", %[src2], %[mask] \n\t"          \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "vr"(source_2), [mask] "vm"(mask),                            \
          "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ******** Merge (vector implementation, fp64): dest = merge(src1, fsrc) *****
#define _RVV_vfmerge_vfm_fp_double_(destination, source_1, source_2, mask)     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmerge.vfm "destination", "source_1", %[src2], %[mask] \n\t"         \
        : /*[dest] "=f"(destination)*/                                         \
        : [src2] "f"(source_2), [mask] "vm"(mask)                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ****** MACC (scalar implementation, fp64): dest += src1 * src2 + src2 ********
#define _macc_fp_double_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmadd.d " destination ", "source_1", %[src2], %[src2]  \n\t"          \
        : /*[dest] "+fp"(destination)*/                                        \
        : [src2] "fp"(source_2)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** MACC (vector implementation, fp64): dest += src1 * src2 **********
#define _RVV_macc_fp_double_(destination, source_1, source_2, vl)              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vv " destination ", "source_1", %[src2] \n\t"                  \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

// ********* FMADD (vector implementation, fp64): dest = dest + src1*src2 ******
#define _RVV_fmadd_fp_double_(destination, source_1, source_2, vl)             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmadd.vv " destination ", "source_1", %[src2] \n\t"                  \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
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
        "fmul.d " destination ", " destination ", "source_1" \n\t"             \
        : /*[dest] "+fp"(destination)*/                                        \
        : /*[src1] "fp"(source_1)*/                                            \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",              \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                    \
  })

// ********** Mul (vector implementation, fp64): dest = dest * src1 ************
#define _RVV_mul_fp_double_(destination, source_1, vl)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vv " destination ", " destination ", " source_1 " \n\t"         \
        : /*[dest] "+vr"(destination)*/                                        \
        : "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15", "v16");              \
  })

#endif // __ASM_RISCV_FP_H
