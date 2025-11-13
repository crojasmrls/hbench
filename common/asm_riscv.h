#ifndef __ASM_RISCV_H
#define __ASM_RISCV_H

// *****************************************************************************
// ********************************* FP32 **************************************

// ******** add (scalar implementation): dest = src1 + src1 ********************
#define _add_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.s %[dest], %[src1], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** add (vector implementation): dest = src1 + src1 ******************
#define _RVV_add_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vv %[dest], %[src1], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** reduce (scalar implementation): dest += src1 **********************
#define _redosum_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** reduce (vector implementation): vfredosum *************************
#define _RVV_redosum_fp_single_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfredosum.vs %[dest], %[src1], %[dest] \n\t"                         \
        : [dest] "+vr"(destination)                                           \
        : [src1] "vr"(source_1)                                              \
        :);                                                                   \
  })

// ******** div (scalar implementation): dest = dest / src1 ********************
#define _div_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fdiv.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** div (vector implementation): dest = dest / src1 ********************
#define _RVV_div_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** config (scalar implementation): vsetvl e32 ************************
#define _config_vsetvl_fp32_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e32, m1 \n\t"                               \
        : [dest] "+r"(destination)                          /* output    */   \
        : [src] "r"(source_1)                                /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** config (vector implementation): vsetvl e32 ************************
#define _RVV_config_vsetvl_fp32_(destination, source_1)                         \
  _config_vsetvl_fp32_(destination, source_1)

// ******** max (scalar implementation): dest = max(dest, src1) ***************
#define _max_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmax.s %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** max (vector implementation): dest = max(dest, src1) *************
#define _RVV_max_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** macc (scalar implementation): dest = dest + src1 * src2 ************
#define _macc_fp_single_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmadd.s %[dest], %[src1], %[src2], %[src2]\n\t"                       \
        : [dest] "+fp"(destination) /* output    */                            \
        : [src1] "fp"(source_1),                                               \
          [src2] "fp"(source_2) /* [src3] "fp"  (source_3)*/ /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********* macc (vector implementation): dest = dest + src1 * src2 ***********
#define _RVV_macc_fp_single_(destination, source_1, source_2)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vv %[dest], %[src1], %[src2] \n\t"                             \
        : [dest] "+vr"(destination)        /* vector destino (acumulador) */   \
        : [src1] "vr"(source_1),           /* vector multiplicando 1      */   \
          [src2] "vr"(source_2)            /* vector multiplicando 2      */   \
        :);                                                                    \
  })

// *****************************************************************************
// ********************************* FP64 **************************************

// ******** add (scalar implementation, fp64): dest = src1 + src1 **************
#define _add_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.d %[dest], %[src1], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** add (vector implementation, fp64): dest = src1 + src1 ************
#define _RVV_add_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfadd.vv %[dest], %[src1], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

#define _redosum_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fadd.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

#define _RVV_redosum_fp_double_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfredosum.vs %[dest], %[src1], %[dest] \n\t"                         \
        : [dest] "+vr"(destination)                                           \
        : [src1] "vr"(source_1)                                              \
        :);                                                                   \
  })

// ******** mul (scalar implementation, fp64): dest = dest * src1 *************
#define _mul_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmul.d %[dest], %[src1], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** mul (vector implementation, fp64): dest = dest * src1 *************
#define _RVV_mul_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** div (scalar implementation, fp64): dest = dest / src1 **************
#define _div_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fdiv.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** div (vector implementation, fp64): dest = dest / src1 **************
#define _RVV_div_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfdiv.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** config (scalar implementation, fp64): vsetvl e64 ******************
#define _config_vsetvl_fp64_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli %[dest], %[src], e64, m1 \n\t"                               \
        : [dest] "+r"(destination)                          /* output    */   \
        : [src] "r"(source_1)                                /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** config (vector implementation, fp64): vsetvl e64 ******************
#define _RVV_config_vsetvl_fp64_(destination, source_1)                         \
  _config_vsetvl_fp64_(destination, source_1)

// ******** move (scalar implementation, fp32): dest = src1 *******************
#define _vmv_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.s %[dest], %[src1], %[src1] \n\t"                               \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** move (vector implementation, fp32): dest = src1 *******************
#define _RVV_vmv_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** move (scalar implementation, fp64): dest = src1 *******************
#define _vmv_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.d %[dest], %[src1], %[src1] \n\t"                               \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ******** move (vector implementation, fp64): dest = src1 *******************
#define _RVV_vmv_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v %[dest], %[src1] \n\t"                                        \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ******** max (scalar implementation, fp64): dest = max(dest, src1) *********
#define _max_fp_double_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmax.d %[dest], %[dest], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1)                              /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********** max (vector implementation, fp64): dest = max(dest, src1) *******
#define _RVV_max_fp_double_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmax.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

// ********* macc (scalar implementation): dest = dest + src1 * src2 ***********
#define _macc_fp_double_(destination, source_1, source_2)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmadd.d %[dest], %[src1], %[src2], %[src2]\n\t"                       \
        : [dest] "=fp"(destination) /* output    */                            \
        : [src1] "fp"(source_1),                                               \
          [src2] "fp"(source_2) /* [src3] "fp"  (source_3)*/ /* input     */   \
        :);                                                  /* clobbered */   \
  })

// ********* macc (vector implementation): dest = dest + src1 * src2 ***********
#define _RVV_macc_fp_double_(destination, source_1, source_2)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmacc.vv %[dest], %[src1], %[src2]\n\t"                              \
        : [dest] "+vr"(destination)                          /* output    */   \
        : [src1] "vr"(source_1),                                               \
          [src2] "vr"(source_2) /* [src3] "fp"  (source_3)*/ /* input     */   \
        :);                                                  /* clobbered */   \
  })

#define _ld_fp_double_(destination, source_1)                                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fld %[dest], 0(%[src1]) \n\t"                                         \
        : [dest] "+fp"(destination)                         /* output     */   \
        : [src1] "r"(source_1) /* [src3] "fp"  (source_3)*/ /* input      */   \
        :);                                                 /* clobbered  */   \
  })

#define _ld_8_bytes_(destination, source_1)                                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "ld %[dest], 0(%[src1]) \n\t"                                          \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1) /* [src3] "fp"  (source_3)*/ /* input      */   \
        :);                                                 /* clobbered  */   \
  })

#define _mul_fp_single_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fmul.s %[dest], %[src1], %[src1] \n\t"                                \
        : [dest] "+fp"(destination)                          /* output    */   \
        : [src1] "fp"(source_1) /* [src3] "fp"  (source_3)*/ /* input     */   \
        :);                                                  /* clobbered */   \
  })

#define _RVV_mul_fp_single_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmul.vv %[dest], %[dest], %[src1] \n\t"                              \
        : [dest] "+vr"(destination)         /* vector destination register*/   \
        : [src1] "vr"(source_1)             /* vector source register     */   \
        :);                                                  /* clobbered */   \
  })

#define _and_int32_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "and %[dest], %[dest], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1)                               /* input      */   \
        :);                                                  /* clobbered */   \
  })

#define _and_int64_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "and %[dest], %[dest], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1)                               /* input      */   \
        :);                                                  /* clobbered */   \
  })

#define _RVV_and_int32_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vand.vv %[dest], %[dest], %[src1] \n\t"                               \
        : [dest] "+vr"(destination)                          /* output     */   \
        : [src1] "vr"(source_1)                               /* input      */   \
        :);                                                  /* clobbered */   \
  })

#define _RVV_and_int64_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vand.vv %[dest], %[dest], %[src1] \n\t"                               \
        : [dest] "+vr"(destination)                          /* output     */   \
        : [src1] "vr"(source_1)                               /* input      */   \
        :);                                                  /* clobbered */   \
  })

#define _add_int_(destination, source_1)                                       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "add %[dest], %[src1], %[src1] \n\t"                                   \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1) /* [src3] "fp"  (source_3)*/ /* input      */   \
        :);                                                 /* clobbered  */   \
  })

#define _mul_int_(destination, destination_hi, source_1, source_2)             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "mul  %[dest], %[src1], %[src2] \n\t"                                  \
        "mulh  %[dest_hi], %[src1], %[src2] \n\t"                              \
        : [dest] "=r"(destination),                          /* output    */   \
          [dest_hi] "=r"(destination)                        /* output    */   \
        : [src1] "r"(source_1), [src2] "r"(source_2)         /* input     */   \
        :);                                                  /* clobbered */   \
  })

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
