#ifndef __ASM_RISCV_INT_H
#define __ASM_RISCV_INT_H

// *****************************************************************************
// ********************************* INT32 *************************************

// *********** Add (scalar implementation, int32): dest = src1 + src2 **********
#define _add_int32_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "addw " destination ", %[src1], %[src2] \n\t"                          \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// *********** Sub (scalar implementation, int32): dest = src1 - src2 **********
#define _sub_int32_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "subw " destination ", %[src1], %[src2] \n\t"                          \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ******** Reduce add (scalar implementation, int32): dest += src *********
#define _redosum_int32_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "addw " destination ", " destination ", %[src1] \n\t"                  \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// *********** Mul (scalar implementation, int32): dest = src1 * src2 **********
#define _mul_int32_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "mulw " destination ", %[src1], %[src2] \n\t"                          \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ******** macc (scalar implementation, int32): dest += src1 * src2 **********
#define _macc_int32_(destination, source_1, source_2)                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "mulw t0, %[src1], %[src2] \n\t"                                       \
        "addw " destination ", " destination ", t0 \n\t"                       \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ********** Add (vector implementation, int32): dest = src1 + src2 ***********
#define _RVV_add_int32_(destination, source_1, source_2, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vadd.vv " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Add (vector-scalar implementation, int32): dest = src1 + src2 ****
#define _RVV_add_vx_int32_(destination, source_1, source_2, vl)                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vadd.vx " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "r"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Sub (vector implementation, int32): dest = src1 - src2 ***********
#define _RVV_sub_int32_(destination, source_1, source_2, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsub.vv " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Reduce add (vector implementation, int32): dest += sum(src) *****
#define _RVV_redosum_int32_(destination, source_1, vl)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vredsum.vs " destination ", %[src1], " destination " \n\t"            \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Mul (vector implementation, int32): dest = src1 * src2 ***********
#define _RVV_mul_int32_(destination, source_1, source_2, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmul.vv " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** macc (vector implementation, int32): dest += src1 * src2 ***********
#define _RVV_macc_int32_(destination, source_1, source_2, vl)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmacc.vv " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Div (vector implementation, int32): dest = src1 / src2 **********
#define _RVV_div_vx_int32_(destination, source_1, source_2, vl)                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vdiv.vx "destination", "source_1", %[src2] \n\t"                      \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "r"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// *********** Div (scalar implementation, int32): dest = src1 / src2 *********
#define _div_int32_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "divw " destination ", %[src1], %[src2] \n\t"                          \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// *********** SLLI (scalar implementation, int32): dest <<= imm ***********
#define _slli_int32_(destination, source_1)                                    \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "slli " destination ", " destination ", %[src1] \n\t"                   \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "i"(source_1)                                                  \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ******** SLLI (vector implementation, int32): dest <<= imm ************
#define _RVV_slli_int32_(destination, source_1, vl)                            \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "vsll.vi " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                         \
        : [src1] "i"(source_1), "r"(vl)                                         \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// *********** VSLL (scalar implementation, int32): dest <<= src ***********
#define _vsll_int32_(destination, source_1)                                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "sllw " destination ", " destination ", %[src1] \n\t"                  \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ********** VSLL (vector implementation, int32): dest <<= src ***********
#define _RVV_vsll_int32_(destination, source_1, vl)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsll.vv " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })


// *************** AND (scalar implementation, int32): dest &= src *************
#define _and_int32_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "and " destination ", " destination ", %[src1] \n\t"                   \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ************* Max (scalar implementation, int32): dest = max(dest, src) ****
#if defined(__riscv_zbb)
#define _max_int32_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "maxw " destination ", " destination ", %[src1] \n\t"                  \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })
#else
#define _max_int32_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        /* Emulate signed 32-bit max without Zbb. */                           \
        "sext.w t0, " destination " \n\t"                                      \
        "sext.w t1, %[src1] \n\t"                                              \
        "slt t2, t0, t1 \n\t"                                                  \
        "neg t2, t2 \n\t"                                                      \
        "xor t3, t0, t1 \n\t"                                                  \
        "and t3, t3, t2 \n\t"                                                  \
        "xor " destination ", t0, t3 \n\t"                                     \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })
#endif

// ************* AND (vector implementation, int32): dest &= src ***************
#define _RVV_and_int32_(destination, source_1, vl)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vand.vv " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ************* MSNE (vector implementation, int32): dest reg name ***********
#define _RVV_vmsne_vv_int32_reg_(destination, source_1, source_2, vl)          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmsne.vv "destination", %[src1], %[src2] \n\t"                        \
        : /*[dest] "=f"(destination)*/                                         \
        : [src1] "vr"(source_1), [src2] "vr"(source_2), "r"(vl)                \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ************* MSEQ (vector implementation, int32): dest reg name ***********
#define _RVV_vmseq_vi_int32_reg_(destination, source_1, imm_val, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmseq.vi "destination", %[src1], %[imm] \n\t"                         \
        : /*[dest] "=vm"(destination)*/                                        \
        : [src1] "vr"(source_1), [imm] "i"(imm_val), "r"(vl)                   \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                     \
  })

// ************* Max (vector implementation, int32): dest = max(dest, src) *****
#define _RVV_max_int32_(destination, source_1, vl)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmax.vv " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// *********** Merge (vector implementation, int32): dest = merge(src1, src2) *
#define _RVV_vmerge_vvm_int32_(destination, source_1, source_2, mask, vl)       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmerge.vvm "destination", %[src1], %[src2], %[mask] \n\t"             \
        : /*[dest] "=f"(destination)*/                                         \
        : [src1] "vr"(source_1), [src2] "vr"(source_2), [mask] "vm"(mask),      \
          "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })


// ***************************************************************************** 
// ********************************* INT64 *************************************

// *********** Add (scalar implementation, int64): dest = src1 + src2 **********
#define _add_int64_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "add " destination ", %[src1], %[src2] \n\t"                           \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// *********** Sub (scalar implementation, int64): dest = src1 - src2 **********
#define _sub_int64_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "sub " destination ", %[src1], %[src2] \n\t"                           \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ******** Reduce add (scalar implementation, int64): dest += src *********
#define _redosum_int64_(destination, source_1)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "add " destination ", " destination ", %[src1] \n\t"                   \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// *********** Mul (scalar implementation, int64): dest = src1 * src2 **********
#define _mul_int64_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "mul " destination ", %[src1], %[src2] \n\t"                           \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ******** macc (scalar implementation, int64): dest += src1 * src2 **********
#define _macc_int64_(destination, source_1, source_2)                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "mul t0, %[src1], %[src2] \n\t"                                        \
        "add " destination ", " destination ", t0 \n\t"                        \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ********** Add (vector implementation, int64): dest = src1 + src2 ***********
#define _RVV_add_int64_(destination, source_1, source_2, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vadd.vv " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Add (vector-scalar implementation, int64): dest = src1 + src2 ****
#define _RVV_add_vx_int64_(destination, source_1, source_2, vl)                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vadd.vx " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "r"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Sub (vector implementation, int64): dest = src1 - src2 ***********
#define _RVV_sub_int64_(destination, source_1, source_2, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsub.vv " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Reduce add (vector implementation, int64): dest += sum(src) *****
#define _RVV_redosum_int64_(destination, source_1, vl)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vredsum.vs " destination ", %[src1], " destination " \n\t"            \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Mul (vector implementation, int64): dest = src1 * src2 ***********
#define _RVV_mul_int64_(destination, source_1, source_2, vl)                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmul.vv " destination ", " source_1 ", %[src2] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** macc (vector implementation, int64): dest += src1 * src2 ***********
#define _RVV_macc_int64_(destination, source_1, source_2, vl)                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmacc.vv " destination ", " source_1 ", %[src2] \n\t"                 \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src2] "vr"(source_2), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Div (vector implementation, int64): dest = src1 / src2 **********
#define _RVV_div_vx_int64_(destination, source_1, source_2, vl)                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vdiv.vx "destination", "source_1", %[src2] \n\t"                      \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src2] "r"(source_2), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// *********** Div (scalar implementation, int64): dest = src1 / src2 *********
#define _div_int64_(destination, source_1, source_2)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "div " destination ", %[src1], %[src2] \n\t"                           \
        : /*[dest] "=r"(destination)*/                                         \
        : [src1] "r"(source_1), [src2] "r"(source_2)                           \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// *********** SLLI (scalar implementation, int64): dest <<= imm ***********
#define _slli_int64_(destination, source_1)                                    \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "slli " destination ", " destination ", %[src1] \n\t"                   \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "i"(source_1)                                                  \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ******** SLLI (vector implementation, int64): dest <<= imm ************
#define _RVV_slli_int64_(destination, source_1, vl)                            \
  ({                                                                            \
    __asm__ __volatile__(                                                       \
        "vsll.vi " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                         \
        : [src1] "i"(source_1), "r"(vl)                                         \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// *********** VSLL (scalar implementation, int64): dest <<= src ***********
#define _vsll_int64_(destination, source_1)                                   \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "sll " destination ", " destination ", %[src1] \n\t"                   \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ********** VSLL (vector implementation, int64): dest <<= src ***********
#define _RVV_vsll_int64_(destination, source_1, vl)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsll.vv " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })


// ************* AND (scalar implementation, int64): dest &= src ***************
#define _and_int64_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "and " destination ", " destination ", %[src1] \n\t"                   \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ************* Max (scalar implementation, int64): dest = max(dest, src) ****
#if defined(__riscv_zbb)
#define _max_int64_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "max " destination ", " destination ", %[src1] \n\t"                   \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })
#else
#define _max_int64_(destination, source_1)                                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        /* Emulate signed 64-bit max without Zbb. */                           \
        "slt t0, " destination ", %[src1] \n\t"                                \
        "neg t0, t0 \n\t"                                                      \
        "xor t1, " destination ", %[src1] \n\t"                                \
        "and t1, t1, t0 \n\t"                                                  \
        "xor " destination ", " destination ", t1 \n\t"                        \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                                 \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })
#endif

// ************* AND (vector implementation, int64): dest &= src ***************
#define _RVV_and_int64_(destination, source_1, vl)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vand.vv " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ************* MSNE (vector implementation, int64): dest reg name ***********
#define _RVV_vmsne_vv_int64_reg_(destination, source_1, source_2, vl)          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmsne.vv "destination", %[src1], %[src2] \n\t"                        \
        : /*[dest] "=f"(destination)*/                                         \
        : [src1] "vr"(source_1), [src2] "vr"(source_2), "r"(vl)                \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ************* MSEQ (vector implementation, int64): dest reg name ***********
#define _RVV_vmseq_vi_int64_reg_(destination, source_1, imm_val, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmseq.vi "destination", %[src1], %[imm] \n\t"                         \
        : /*[dest] "=vm"(destination)*/                                        \
        : [src1] "vr"(source_1), [imm] "i"(imm_val), "r"(vl)                   \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                     \
  })

// ************* MOR (mask implementation): dest = src1 OR src2 ***************
#define _RVV_vmor_mm_(destination, source_1, source_2, vl)                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmor.mm " destination ", %[src1], %[src2] \n\t"                       \
        : /*[dest] "=vm"(destination)*/                                        \
        : [src1] "vm"(source_1), [src2] "vm"(source_2), "r"(vl)                \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ************* VFIRST (mask implementation, fixed dest reg + clobbers) ******
/*Fixed it by adding GPR clobbers to the fixed‑dest vfirst.m asm so the compiler
 doesn’t reuse those registers.*/
#define _RVV_vfirst_m_(destination, source_1)                                  \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfirst.m " destination ", %[src1] \n\t"                               \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "vm"(source_1)                                                \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                           \
  })

// ************* Max (vector implementation, int64): dest = max(dest, src) *****
#define _RVV_max_int64_(destination, source_1, vl)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmax.vv " destination ", " destination ", %[src1] \n\t"               \
        : /*[dest] "+vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// *********** Merge (vector implementation, int64): dest = merge(src1, src2) *
#define _RVV_vmerge_vvm_int64_(destination, source_1, source_2, mask, vl)       \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmerge.vvm "destination", %[src1], %[src2], %[mask] \n\t"             \
        : /*[dest] "=f"(destination)*/                                         \
        : [src1] "vr"(source_1), [src2] "vr"(source_2), [mask] "vm"(mask),      \
          "r"(vl)                                                              \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })


// ************* Load (scalar implementation, int64): dest = *src **************
#define _ld_8_bytes_reg_(destination, source_1)                                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "ld " destination ", 0(%[src1]) \n\t"                                  \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1) /* [src3] "fp"  (source_3)*/ /* input      */   \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");        /* clobbered  */   \
  })

// ************* Load (scalar implementation, int64): dest = *src **************
#define _ld_8_bytes_(destination, source_1)                                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "ld %[dest], 0(%[src1]) \n\t"                                          \
        : [dest] "+r"(destination)                          /* output     */   \
        : [src1] "r"(source_1) /* [src3] "fp"  (source_3)*/ /* input      */   \
        :);                            \
  })

// ************* Load (scalar implementation, int32): dest = *src **************
#define _ld_4_bytes_(destination, source_1)                                    \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "lw " destination ", 0(%[src1]) \n\t"                                  \
        : /*[dest] "+r"(destination)*/                                         \
        : [src1] "r"(source_1)                                /* input     */  \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");        /* clobbered  */   \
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

#endif // __MAGICS_H

#endif // __ASM_RISCV_INT_H
