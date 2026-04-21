#ifndef __ASM_RISCV_H
#define __ASM_RISCV_H

// ************* Config (config implementation, e32) **************************
#define _config_vsetvl_e32_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli " destination ", %[src], e32, m1 \n\t"                        \
        : /*[dest] "+r"(destination)*/                                         \
        : [src] "r"(source_1)                                                  \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ************ Config (config implementation, e64) ***************************
#define _config_vsetvl_e64_(destination, source_1)                             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsetvli " destination ", %[src], e64, m1 \n\t"                        \
        : /*[dest] "+r"(destination)*/                                         \
        : [src] "r"(source_1)                                                  \
        : "a0", "a1", "a2", "a3", "a4", "a5", "a6", "a7",                      \
          "t0", "t1", "t2", "t3", "t4", "t5", "t6");                            \
  })

// ************* Move (scalar implementation, fp32): dest = src1 ***************
#define _move_fp_single_(destination, source_1)                                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.s " destination ", %[src1], %[src1] \n\t"                       \
        : /*[dest] "+fp"(destination)*/                                        \
        : [src1] "fp"(source_1)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",               \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                     \
  })

// ************* Move (scalar implementation, fp64): dest = src1 ***************
#define _move_fp_double_(destination, source_1)                                \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "fsgnj.d " destination ", %[src1], %[src1] \n\t"                       \
        : /*[dest] "+fp"(destination)*/                                        \
        : [src1] "fp"(source_1)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",               \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                     \
  })

// ************* Move (vector implementation, sew32): dest = src1 ***************
#define _RV_vmv_sew32_(destination, source_1, vl)                              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v " destination ", %[src1] \n\t"                                \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                     \
  })

// ************* Move (vector implementation, sew64): dest = src1 ***************
#define _RV_vmv_sew64_(destination, source_1, vl)                              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.v " destination ", %[src1] \n\t"                               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Move (vector -> scalar, fp32): dest = src[0] ********************
#define _RV_vfmv_f_s_fp_single_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.f.s " destination ", %[src1] \n\t"                               \
        : /*[dest] "=f"(destination)*/                                         \
        : [src1] "vr"(source_1)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",               \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                     \
  })

// ********** Move (vector -> scalar, fp64): dest = src[0] ********************
#define _RV_vfmv_f_s_fp_double_(destination, source_1)                         \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.f.s " destination ", %[src1] \n\t"                               \
        : /*[dest] "=f"(destination)*/                                         \
        : [src1] "vr"(source_1)                                                \
        : "fa0", "fa1", "fa2", "fa3", "fa4", "fa5", "fa6", "fa7",               \
          "ft0", "ft1", "ft2", "ft3", "ft4", "ft5", "ft6");                     \
  })

// ********** Move (scalar -> vector, fp32): dest = broadcast(src) ************
#define _RV_vfmv_v_f_fp_single_(destination, source_1, vl)                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.v.f " destination ", %[src1] \n\t"                               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "f"(source_1), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Move (scalar -> vector, fp64): dest = broadcast(src) ************
#define _RV_vfmv_v_f_fp_double_(destination, source_1, vl)                     \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vfmv.v.f " destination ", %[src1] \n\t"                               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "f"(source_1), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Move (scalar -> vector element 0, fp32): dest[0] = src **********
#define _RV_vmv_s_x_sew32_(destination, source_1, vl)                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.s.x " destination ", %[src1] \n\t"                               \
        : /*[dest] "+vr"(destination)*/                                       \
        : [src1] "r"(source_1), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Move (scalar -> vector element 0, fp64): dest[0] = src **********
#define _RV_vmv_s_x_sew64_(destination, source_1, vl)                          \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.s.x " destination ", %[src1] \n\t"                               \
        : /*[dest] "+vr"(destination)*/                                       \
        : [src1] "r"(source_1), "r"(vl)                                        \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Move (vector = immediate, fp32): dest = imm *********************
#define _RV_vmv_vi_sew32_(destination, imm_val, vl)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.i " destination ", %[imm] \n\t"                                \
        : /*[dest] "=vr"(destination)*/                                        \
        : [imm] "i"(imm_val), "r"(vl)                                          \
        : "memory",                                                            \
          "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Move (vector = immediate, fp64): dest = imm *********************
#define _RV_vmv_vi_sew64_(destination, imm_val, vl)                           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv.v.i " destination ", %[imm] \n\t"                                \
        : /*[dest] "=vr"(destination)*/                                        \
        : [imm] "i"(imm_val), "r"(vl)                                          \
        : "memory",                                                            \
          "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Move (vector copy, vmv1r.v) fp32 ********************************
#define _RV_vmv1r_(destination, source_1, vl)                                 \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vmv1r.v " destination ", %[src1] \n\t"                               \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), "r"(vl)                                       \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEUP.VX (vector implementation, SEW32) **********************
#define _RVV_vslideup_vx_sew32_(destination, source_1, offset, vl)             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vx " destination ", %[src1], %[off] \n\t"                    \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "r"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEUP.VI (vector implementation, SEW32) **********************
#define _RVV_vslideup_vi_sew32_(destination, source_1, offset, vl)             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vi " destination ", %[src1], %[off] \n\t"                    \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "i"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEUP.VX (vector implementation, SEW64) **********************
#define _RVV_vslideup_vx_sew64_(destination, source_1, offset, vl)             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vx " destination ", %[src1], %[off] \n\t"                    \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "r"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEUP.VI (vector implementation, SEW64) **********************
#define _RVV_vslideup_vi_sew64_(destination, source_1, offset, vl)             \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslideup.vi " destination ", %[src1], %[off] \n\t"                    \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "i"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEDOWN.VX (vector implementation, SEW32) ********************
#define _RVV_vslidedown_vx_sew32_(destination, source_1, offset, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vx " destination ", %[src1], %[off] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "r"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEDOWN.VI (vector implementation, SEW32) ********************
#define _RVV_vslidedown_vi_sew32_(destination, source_1, offset, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vi " destination ", %[src1], %[off] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "i"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEDOWN.VX (vector implementation, SEW64) ********************
#define _RVV_vslidedown_vx_sew64_(destination, source_1, offset, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vx " destination ", %[src1], %[off] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "r"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ******** VSLIDEDOWN.VI (vector implementation, SEW64) ********************
#define _RVV_vslidedown_vi_sew64_(destination, source_1, offset, vl)           \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vslidedown.vi " destination ", %[src1], %[off] \n\t"                  \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src1] "vr"(source_1), [off] "i"(offset), "r"(vl)                    \
        : "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ************ Load stride (vector implementation, fp32): dest = *src *********
#define _RVV_vle_e32_(destination, source_1, vl)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle32.v "destination", (%[src]) \n\t"                                 \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), "r"(vl)                                         \
        : "memory",                                                            \
          "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Store unit-stride (vector implementation, e32): *dest = src ******
#define _RVV_vse_e32_(source_1, destination, vl)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vse32.v " source_1 ", (%[dest]) \n\t"                                 \
        :                                                                      \
        : [dest] "r"(destination), "r"(vl)                                     \
        : "memory");                                                           \
  })

// ***** Strided load (vector implementation, e32): dest = *(src + i*stride) ***
#define _RVV_vlse_e32_(destination, source_1, stride, vl)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vlse32.v " destination ", (%[src]), %[stride] \n\t"                   \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), [stride] "r"(stride), "r"(vl)                   \
        : "memory",                                                            \
          "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                     \
  })

// **** Strided store (vector implementation, e32): *(dest + i*stride) = src ***
#define _RVV_vsse_e32_(source_1, destination, stride, vl)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsse32.v " source_1 ", (%[dest]), %[stride] \n\t"                     \
        :                                                                      \
        : [dest] "r"(destination), [stride] "r"(stride), "r"(vl)               \
        : "memory");                                                           \
  })

// ****** Fault-only-first load (vector implementation, e8): dest = *src ******
#define _RVV_vle_e8ff_(destination, source_1, vl)                              \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle8ff.v "destination", (%[src]) \n\t"                                \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), "r"(vl)                                         \
        : "memory",                                                            \
          "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// *********** Load stride (vector implementation, fp64): dest = *src **********
#define _RVV_vle_e64_(destination, source_1, vl)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vle64.v "destination", (%[src]) \n\t"                                       \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), "r"(vl)                                         \
        : "memory",                                                            \
          "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                       \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                      \
  })

// ********** Store unit-stride (vector implementation, e64): *dest = src ******
#define _RVV_vse_e64_(source_1, destination, vl)                               \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vse64.v " source_1 ", (%[dest]) \n\t"                                 \
        :                                                                      \
        : [dest] "r"(destination), "r"(vl)                                     \
        : "memory");                                                           \
  })

// ***** Strided load (vector implementation, e64): dest = *(src + i*stride) ***
#define _RVV_vlse_e64_(destination, source_1, stride, vl)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vlse64.v "destination", (%[src]), %[stride] \n\t"                     \
        : /*[dest] "=vr"(destination)*/                                        \
        : [src] "r"(source_1), [stride] "r"(stride), "r"(vl)                   \
        : "memory",                                                            \
          "v1", "v2", "v3", "v4", "v5", "v6", "v7", "v8",                      \
          "v9", "v10", "v11", "v12", "v13", "v14", "v15");                     \
  })

// **** Strided store (vector implementation, e64): *(dest + i*stride) = src ***
#define _RVV_vsse_e64_(source_1, destination, stride, vl)                      \
  ({                                                                           \
    __asm__ __volatile__(                                                      \
        "vsse64.v " source_1 ", (%[dest]), %[stride] \n\t"                     \
        :                                                                      \
        : [dest] "r"(destination), [stride] "r"(stride), "r"(vl)               \
        : "memory");                                                           \
  })

#endif // __ASM_RISCV_H
