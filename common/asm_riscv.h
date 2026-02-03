#ifndef __ASM_RISCV_H
#define __ASM_RISCV_H

// ************ Config (config implementation, e32) ***************************
#define _config_vsetvl_e32_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e32, m1 \n\t"                                \
        : [dest] "+r"(destination)                                             \
        : [src] "r"(source_1));                                                \
  })

// ************ Config (config implementation, e64) ***************************
#define _config_vsetvl_e64_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e64, m1 \n\t"                                \
        : [dest] "+r"(destination)                                             \
        : [src] "r"(source_1));                                                \
  })

// ************* Move (scalar implementation, fp32): dest = src1 ***************
#define _move_fp_single_(destination, source_1)                                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.s %[dest], %[src1], %[src1] \n\t"                               \
        : [dest] "+fp"(destination)                                            \
        : [src1] "fp"(source_1));                                              \
  })

// ************* Move (scalar implementation, fp64): dest = src1 ***************
#define _move_fp_double_(destination, source_1)                                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.d %[dest], %[src1], %[src1] \n\t"                               \
        : [dest] "+fp"(destination)                                            \
        : [src1] "fp"(source_1));                                              \
  })

// ************* Move (vector implementation, fp32): dest = src1 ***************
#define _RV_vmv_sew32_(destination, source_1)                                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v %[dest], %[src1] \n\t"                                        \
        : [dest] "=vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1));           /* vector source register     */   \
  })

// ************* Move (vector implementation, fp64): dest = src1 ***************
#define _RV_vmv_sew64_(destination, source_1)                                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v %[dest], %[src1] \n\t"                                        \
        : [dest] "=vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1));           /* vector source register     */   \
  })

// ********** Move (vector -> scalar, fp32): dest = src[0] ********************
#define _RV_vfmv_f_s_fp_single_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.f.s %[dest], %[src1] \n\t"                                       \
        : [dest] "=f"(destination)                                             \
        : [src1] "vr"(source_1));                                              \
  })

// ********** Move (vector -> scalar, fp64): dest = src[0] ********************
#define _RV_vfmv_f_s_fp_double_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.f.s %[dest], %[src1] \n\t"                                       \
        : [dest] "=f"(destination)                                             \
        : [src1] "vr"(source_1));                                              \
  })

// ********** Move (scalar -> vector element 0, fp32): dest[0] = src **********
#define _RV_vmv_s_x_sew32_(destination, source_1)                              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.s.x %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)                                            \
        : [src1] "r"(source_1));                                               \
  })

// ********** Move (scalar -> vector element 0, fp64): dest[0] = src **********
#define _RV_vmv_s_x_sew64_(destination, source_1)                              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.s.x %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)                                            \
        : [src1] "r"(source_1));                                               \
  })

// ********** Move (vector = immediate, fp32): dest = imm *********************
#define _RV_vmv_vi_sew32_(destination, imm_val)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.i %[dest], %[imm] \n\t"                                         \
        : [dest] "=vr"(destination)                                            \
        : [imm] "i"(imm_val)                                                   \
        : "memory");                                                           \
  })

// ********** Move (vector = immediate, fp64): dest = imm *********************
#define _RV_vmv_vi_sew64_(destination, imm_val)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.i %[dest], %[imm] \n\t"                                         \
        : [dest] "=vr"(destination)                                            \
        : [imm] "i"(imm_val)                                                   \
        : "memory");                                                           \
  })

// ********** Move (vector copy, vmv1r.v) fp32 ********************************
#define _RV_vmv1r_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv1r.v %[dest], %[src1] \n\t"                                        \
        : [dest] "=vr"(destination)                                            \
        : [src1] "vr"(source_1));                                              \
  })

// ******** VSLIDEUP.VX (vector implementation, SEW32) **********************
#define _RVV_vslideup_vx_sew32_(destination, source_1, offset)                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vx %[dest], %[src1], %[off] \n\t"                            \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "r"(offset)                             \
        :);                                                                    \
  })

// ******** VSLIDEUP.VI (vector implementation, SEW32) **********************
#define _RVV_vslideup_vi_sew32_(destination, source_1, offset)                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vi %[dest], %[src1], %[off] \n\t"                            \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "i"(offset)                             \
        :);                                                                    \
  })

// ******** VSLIDEUP.VX (vector implementation, SEW64) **********************
#define _RVV_vslideup_vx_sew64_(destination, source_1, offset)                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vx %[dest], %[src1], %[off] \n\t"                            \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "r"(offset)                             \
        :);                                                                    \
  })

// ******** VSLIDEUP.VI (vector implementation, SEW64) **********************
#define _RVV_vslideup_vi_sew64_(destination, source_1, offset)                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vi %[dest], %[src1], %[off] \n\t"                            \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "i"(offset)                             \
        :);                                                                    \
  })

// ******** VSLIDEDOWN.VX (vector implementation, SEW32) ********************
#define _RVV_vslidedown_vx_sew32_(destination, source_1, offset)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vx %[dest], %[src1], %[off] \n\t"                          \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "r"(offset)                             \
        :);                                                                    \
  })

// ******** VSLIDEDOWN.VI (vector implementation, SEW32) ********************
#define _RVV_vslidedown_vi_sew32_(destination, source_1, offset)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vi %[dest], %[src1], %[off] \n\t"                          \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "i"(offset)                             \
        :);                                                                    \
  })

// ******** VSLIDEDOWN.VX (vector implementation, SEW64) ********************
#define _RVV_vslidedown_vx_sew64_(destination, source_1, offset)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vx %[dest], %[src1], %[off] \n\t"                          \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "r"(offset)                             \
        :);                                                                    \
  })

// ******** VSLIDEDOWN.VI (vector implementation, SEW64) ********************
#define _RVV_vslidedown_vi_sew64_(destination, source_1, offset)               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vi %[dest], %[src1], %[off] \n\t"                          \
        : [dest] "+vr"(destination)                                            \
        : [src1] "vr"(source_1), [off] "i"(offset)                             \
        :);                                                                    \
  })

// ************ Load stride (vector implementation, fp32): dest = *src *********
#define _RVV_vle_e32_(destination, source_1, vl)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle32.v "destination", (%[src]) \n\t"                                 \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), "r"(vl)                                         \
        : "memory");                                                           \
  })

// ****** Fault-only-first load (vector implementation, e8): dest = *src ******
#define _RVV_vle_e8ff_(destination, source_1, vl)                              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle8ff.v "destination", (%[src]) \n\t"                                \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), "r"(vl)                                         \
        : "memory");                                                           \
  })

// *********** Load stride (vector implementation, fp64): dest = *src **********
#define _RVV_vle_e64_(destination, source_1, vl)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle64.v "destination", (%[src]) \n\t"                                       \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), "r"(vl)                                         \
        : "memory");                                                           \
  })

#endif // __ASM_RISCV_H
