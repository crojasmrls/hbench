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
#define _vmv_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.s %[dest], %[src1], %[src1] \n\t"                               \
        : [dest] "+fp"(destination)                                            \
        : [src1] "fp"(source_1));                                              \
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

// ************* Move (vector implementation, fp32): dest = src1 ***************
#define _RVV_vmv_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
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

// ********** Move (vector -> scalar, fp32): dest = src[0] ********************
#define _RVV_vfmv_f_s_fp_single_(destination, source_1)                        \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.f.s %[dest], %[src1] \n\t"                                       \
        : [dest] "=f"(destination)                                             \
        : [src1] "vr"(source_1));                                              \
  })

// ********** Move (vector -> scalar, fp64): dest = src[0] ********************
#define _RVV_vfmv_f_s_fp_double_(destination, source_1)                        \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.f.s %[dest], %[src1] \n\t"                                       \
        : [dest] "=f"(destination)                                             \
        : [src1] "vr"(source_1));                                              \
  })

// ********** Move (scalar -> vector element 0, fp32): dest[0] = src **********
#define _RVV_vmv_s_x_fp_single_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.s.x %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)                                            \
        : [src1] "r"(source_1));                                               \
  })

// ********** Move (scalar -> vector element 0, fp64): dest[0] = src **********
#define _RVV_vmv_s_x_fp_double_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.s.x %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)                                            \
        : [src1] "r"(source_1));                                               \
  })

#endif // __ASM_RISCV_H
