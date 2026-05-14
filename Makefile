XLEN ?= 64

default: exe

src_dir = .

build_dir = $(src_dir)/build
OUT_DIR_PERF ?= output_perf
OUT_DIR_BLABBER ?= output_blabber
OUT_DIR ?= $(OUT_DIR_PERF)

#--------------------------------------------------------------------
# Sources: 
# To run a specific kernel
# make run -j1 bmarks="peak-vfirst_m-vector-int32"
#--------------------------------------------------------------------

# CACHE
#bmarks =        \
	lat-cache-irregular \
	#lat-cache-regular   \
	peak-cache-loads-mixed \
	peak-cache-loads-int64 \
	peak-cache-loads-fp64  \

# ******************************* fsw *******************************
# -------- Store Floating-Point Word (32 bits) ----------------------
# STRIDEDSTOREOP
# bmarks  +=      \
# 	peak-fsw-scalar-fp32  \
# 	lat-fsw-scalar-fp32   \
# 	peak-fsw-scalar-fp64  \
# 	lat-fsw-scalar-fp64   \
# SIMDSTRIDEDSTOREOP
# bmarks  +=      \
# 	lat-fsw-vector-fp32   \
# 	peak-fsw-vector-fp32  \
# 	peak-fsw-vector-fp64  \
# 	lat-fsw-vector-fp64   \

# *******************************************************************
# ********** forcing explicit vector destination registers **********
# *******************************************************************

# ******************************* and *******************************
# -------- Logical AND (register–register) --------------------------
# ALUOP
# bmarks +=	\
 	peak-and-scalar-int32  \
 	lat-and-scalar-int32   \
 	peak-and-scalar-int64  \
 	lat-and-scalar-int64   \
# SIMDALUOP
# bmarks +=	\
 	peak-and-vector-int32  \
 	lat-and-vector-int32   \
 	peak-and-vector-int64  \
 	lat-and-vector-int64   \

# **************************** vsll.vv ******************************
# -------- Vector Shift Left Logical (vector–vector) ----------------
# --------------------------- sll.vv --------------------------------
# SHIFTOP - sllw/sll
# bmarks +=	\
 	peak-vsll-scalar-int32  \
 	lat-vsll-scalar-int32   \
 	peak-vsll-scalar-int64  \
 	lat-vsll-scalar-int64   \
# SIMDSHIFTOP
# bmarks +=	\
 	peak-vsll-vector-int32  \
 	lat-vsll-vector-int32   \
 	peak-vsll-vector-int64  \
 	lat-vsll-vector-int64   \
# ------------------------- vsll.vi----------------------------------
# SHIFTOP - slli/slli
# bmarks +=	\
 	peak-vsll_vi-scalar-int32  \
 	lat-vsll_vi-scalar-int32   \
 	peak-vsll_vi-scalar-int64  \
 	lat-vsll_vi-scalar-int64   \
# SIMDSHIFTOP
# bmarks +=       \
 	peak-vsll_vi-vector-int32  \
 	lat-vsll_vi-vector-int32   \
 	peak-vsll_vi-vector-int64  \
 	lat-vsll_vi-vector-int64   \

# **************************** vmv **********************************
# -------- Vector Move (vector–vector) ------------------------------
# MISCOP
# bmarks +=	\
# 	peak-move-scalar-fp32  \
# 	lat-move-scalar-fp32   \
# 	peak-move-scalar-fp64  \
# 	lat-move-scalar-fp64   \
# ------------- MOVE_VV ---- SEW (Standard Element Width) -----------
# SIMDMISCOP
# bmarks +=	\
# 	peak-vmv-sew32  \
# 	lat-vmv-sew32   \
# 	peak-vmv-sew64  \
# 	lat-vmv-sew64   \
# -------------------- MOVE_V0_TO_F ---------------------------------
# SIMDMISCOP
# bmarks +=       \
# 	peak-vfmv_fs-fp32  \
# 	lat-vfmv_fs-fp32   \
# 	peak-vfmv_fs-fp64  \
# 	lat-vfmv_fs-fp64   \
# -------------------- MOVE_X_TO_V0 ---------------------------------
# SIMDMISCOP
# bmarks +=       \
# 	peak-vmv_sx-sew32  \
# 	lat-vmv_sx-sew32   \
# 	peak-vmv_sx-sew64  \
# 	lat-vmv_sx-sew64   \
# ------------------ MOVE_VREG_TO_VREG_WHOLE ------------------------
# SIMDMISCOP
# bmarks +=       \
# 	lat-vmv1r_v   \
# 	peak-vmv1r_v  \

# ---------------------- MOVE_I_TO_V --------------------------------
# SIMDMISCOP
# bmarks +=       \
# 	peak-vmv_vi-sew32  \
# 	lat-vmv_vi-sew32   \
# 	peak-vmv_vi-sew64  \
# 	lat-vmv_vi-sew64   \
# ---------------------- MOVE_F_TO_V --------------------------------
# SIMDMISCOP
# bmarks +=       \
# 	peak-vfmv_vf-fp32  \
# 	lat-vfmv_vf-fp32   \
# 	peak-vfmv_vf-fp64  \
# 	lat-vfmv_vf-fp64   \

# ************************ load-scalar ******************************
# --------- Scalar Load from Memory (flw, fld, lw, ld) --------------
#FLOATMEMREAD
# bmarks +=	\
# 	peak-load-scalar-fp32  \
# 	lat-load-scalar-fp32   \
# 	peak-load-scalar-fp64  \
# 	lat-load-scalar-fp64   \
#MEMREAD
# bmarks +=	\
# 	peak-load-scalar-int32  \
# 	lat-load-scalar-int32   \
# 	peak-load-scalar-int64  \
# 	lat-load-scalar-int64   \
# ------------ Vector Load from Memory (vle32, vle64) ---------------
#SIMDUNITSTRIDELOADOP
# bmarks +=	\
# 	peak-load-vector-e32  \
# 	lat-load-vector-e32   \
# 	peak-load-vector-e64  \
# 	lat-load-vector-e64   \
# --------- Vector Strided Load from Memory (vlse32, vlse64) -----------------
#SIMDSTRIDEDLOADOP
# bmarks +=	\
#	peak-vlse64_v-vector-e64  \
#	lat-vlse64_v-vector-e64   \
#	peak-vlse32_v-vector-e32  \
#	lat-vlse32_v-vector-e32   \
# --------- Vector Unit-Stride Store to Memory (vse32, vse64) ---------------
#SIMDUNITSTRIDESTOREOP
# bmarks +=	\
#	peak-vse64_v-vector-e64  \
#	lat-vse64_v-vector-e64   \
#	peak-vse32_v-vector-e32  \
#	lat-vse32_v-vector-e32   \
# --------- Vector Strided Store to Memory (vsse32, vsse64) -----------------
#SIMDSTRIDEDSTOREOP
# bmarks +=	\
#	peak-vsse64_v-vector-e64  \
#	lat-vsse64_v-vector-e64   \
#	peak-vsse32_v-vector-e32  \
#	lat-vsse32_v-vector-e32   \

# *************************** vfirst.m ******************************
# ----------------------- Vector First Set Bit ----------------------
#SIMDMISCOP
# bmarks += \
 	peak-vfirst_m-vector-int32 \
 	lat-vfirst_m-vector-int32  \
 	peak-vfirst_m-vector-int64 \
 	lat-vfirst_m-vector-int64  \

# *************************** vmor.mm *******************************
# -------------------- Vector Mask OR (mask–mask) -------------------
# SIMDALUOP
# bmarks += \
 	peak-vmor_mm-mask-sew32 \
 	lat-vmor_mm-mask-sew32  \
 	peak-vmor_mm-mask-sew64 \
 	lat-vmor_mm-mask-sew64  \

# **************************** vmseq.vi *****************************
# ---------- Vector Mask Set Equal (vector–immediate) ---------------
# SIMDCMPOP
# bmarks  +=      \
 	peak-vmseq_vi-vector-int32   \
 	lat-vmseq_vi-vector-int32    \
 	peak-vmseq_vi-vector-int64   \
 	lat-vmseq_vi-vector-int64    \

# **************************** vmsne.vv *****************************
# ---------- Vector Mask Set Not Equal (vector–vector) --------------
# SIMDCMPOP
# bmarks  +=      \
 	peak-vmsne_vv-vector-int32   \
 	lat-vmsne_vv-vector-int32    \
 	peak-vmsne_vv-vector-int64   \
 	lat-vmsne_vv-vector-int64    \

# **************************** vle8ff.v *****************************
# ----------- Vector Load, Element = 8 bits, Fault-Only-First -------
#SIMDUNITSTRIDEFAULTONLYFIRSTLOADOP
# bmarks  +=      \
# 	lat-load-vector-e8ff	\
# 	peak-load-vector-e8ff	\

# **************************** vmflt ********************************
# -------- Vector Mask Set Less Than (float–float) ------------------
# -------------------------- flt.s / flt.d---------------------------
# FLOATCMPOP
# bmarks +=	\
 	peak-flt-scalar-fp32  \
 	lat-flt-scalar-fp32   \
 	peak-flt-scalar-fp64  \
 	lat-flt-scalar-fp64   \
# -------------------------- vmflt.vv -------------------------------
# SIMDFLOATCMPOP
# bmarks +=	\
# 	peak-vmflt-vector-fp32  \
# 	lat-vmflt-vector-fp32   \
# 	peak-vmflt-vector-fp64  \
# 	lat-vmflt-vector-fp64   \

# **************************** vfcvt ********************************
# ------ Vector Floating-Point Convert (type conversion) ------------
# FLOATCVTOP
# bmarks +=	\
 	peak-vfcvt-scalar-fp32  \
 	lat-vfcvt-scalar-fp32   \
 	peak-vfcvt-scalar-fp64  \
 	lat-vfcvt-scalar-fp64   \
# SIMDFLOATCVTOP
# --  RVV floating-point widening conversion (vfwcvt.f.f.v) --
# --  					e16 -> f16->f32						--
# --  					e32 -> f32->f64						--
# bmarks +=	\
  	peak-vfwcvt-vector  \
 	lat-vfwcvt-vector   \
# -- RVV floating-point narrowing conversion (vfncvt.f.f.w) --
# --  					  f32 -> f16						--	
# --  					  f64 -> f32						--
# bmarks +=	\
 	peak-vfncvt-vector  \
 	lat-vfncvt-vector   \
# SIMDFLOATCVTOP
# bmarks +=	\
 	peak-vfcvt_xfv-vector-fp32  \
 	lat-vfcvt_xfv-vector-fp32   \
 	peak-vfcvt_xfv-vector-fp64  \
 	lat-vfcvt_xfv-vector-fp64   \
# SIMDFLOATCVTOP
# bmarks +=	\
 	peak-vfcvt_fxv-vector-fp32  \
 	lat-vfcvt_fxv-vector-fp32   \
 	peak-vfcvt_fxv-vector-fp64  \
 	lat-vfcvt_fxv-vector-fp64   \

# **************************** vfmin ********************************
# -------- Vector Floating-Point Minimum (vector–vector) ------------
# --------------------- fmin.s / fmin.d -----------------------------
# FLOATCMPOP
# bmarks +=	\
 	peak-fmin-scalar-fp32  \
 	lat-fmin-scalar-fp32   \
 	peak-fmin-scalar-fp64  \
 	lat-fmin-scalar-fp64   \
# ------------------------- vfmin.vf -------------------------------
# SIMDFLOATCMPOP
# bmarks +=	\
# 	peak-vfmin-vector-sew32  \
# 	lat-vfmin-vector-sew32   \
# 	peak-vfmin-vector-sew64  \
# 	lat-vfmin-vector-sew64   \
# --------------------------- vfmin.vv ------------------------------
# SIMDFLOATCMPOP
# bmarks +=	\
# 	peak-vfmin-vector-fp32  \
# 	lat-vfmin-vector-fp32   \
# 	peak-vfmin-vector-fp64  \
# 	lat-vfmin-vector-fp64   \

# ************************* vfslide1up.vf ***************************
# ------------ Vector Floating-Point Slide Up by 1 ------------------
#SIMDMISCOP
# bmarks += \
# 	peak-vfslide1up_vf-vector-fp32 \
# 	lat-vfslide1up_vf-vector-fp32  \
# 	peak-vfslide1up_vf-vector-fp64 \
# 	lat-vfslide1up_vf-vector-fp64  \

# ************************ vfslide1down.vf **************************
# -------------- Vector Floating-Point Slide Down by 1 --------------
#SIMDMISCOP
# bmarks += \
# 	peak-vfslide1down_vf-vector-fp32 \
# 	lat-vfslide1down_vf-vector-fp32  \
# 	peak-vfslide1down_vf-vector-fp64 \
# 	lat-vfslide1down_vf-vector-fp64  \

# ************************* vslideup ********************************
# ------------ Vector Slide Up (by scalar offset) -------------------
# ---------------------- vslideup.vx --------------------------------
# SIMDMISCOP
# bmarks +=	\
# 	peak-vslideup_vx-vector-sew32  \
# 	lat-vslideup_vx-vector-sew32   \
# 	peak-vslideup_vx-vector-sew64  \
# 	lat-vslideup_vx-vector-sew64   \
# ---------------------- vslideup.vi --------------------------------
# SIMDMISCOP
# bmarks +=	\
# 	peak-vslideup_vi-vector-sew32  \
# 	lat-vslideup_vi-vector-sew32   \
# 	peak-vslideup_vi-vector-sew64  \
# 	lat-vslideup_vi-vector-sew64   \

# ************************ vslidedown *******************************
# ----------- Vector Slide Down (by scalar offset) ------------------
# ---------------------- vslidedown.vx ------------------------------
# SIMDMISCOP
# bmarks +=	\
# 	peak-vslidedown_vx-vector-sew32  \
# 	lat-vslidedown_vx-vector-sew32 	 \
# 	peak-vslidedown_vx-vector-sew64  \
# 	lat-vslidedown_vx-vector-sew64   \
# ---------------------- vslidedown.vi ------------------------------
# SIMDMISCOP
# bmarks +=	\
# 	peak-vslidedown_vi-vector-sew32  \
# 	lat-vslidedown_vi-vector-sew32   \
# 	peak-vslidedown_vi-vector-sew64  \
# 	lat-vslidedown_vi-vector-sew64   \

# *************************** vfsqrt ********************************
# -------- Vector Floating-Point Square Root ------------------------
# FLOATSQRTOP
# bmarks +=	\
 	peak-vfsqrt-scalar-fp32  \
 	lat-vfsqrt-scalar-fp32   \
 	peak-vfsqrt-scalar-fp64  \
 	lat-vfsqrt-scalar-fp64   \

# SIMDFLOATSQRTOP
# bmarks +=	\
 	peak-vfsqrt-vector-fp32  \
 	lat-vfsqrt-vector-fp32   \
 	peak-vfsqrt-vector-fp64  \
 	lat-vfsqrt-vector-fp64   \

# ******************************* div *******************************
# -------- Integer Divide (register–register) -----------------------
# FLOATDIVOP
# bmarks +=	\
 	peak-div-scalar-fp32  \
 	lat-div-scalar-fp32   \
 	peak-div-scalar-fp64  \
 	lat-div-scalar-fp64   \
# SIMDFLOATDIVOP
# bmarks +=	\
 	peak-div-vector-fp32  \
 	lat-div-vector-fp32   \
 	peak-div-vector-fp64  \
 	lat-div-vector-fp64   \
# DIVOP
# bmarks +=	\
 	peak-div-scalar-int32  \
 	lat-div-scalar-int32   \
 	peak-div-scalar-int64  \
 	lat-div-scalar-int64   \
# SIMDDIVOP
# bmarks +=	\
 	peak-div-vector-int32  \
 	lat-div-vector-int32   \
 	peak-div-vector-int64  \
 	lat-div-vector-int64   \

# ***************************** vsetvl *******************************
# -------- Vector Set Vector Length ---------------------------------
# SIMDCONFIGOP
# bmarks +=	\
# 	peak-vsetvl-e32  \
# 	lat-vsetvl-e32   \
# 	peak-vsetvl-e64  \
# 	lat-vsetvl-e64   \

# *************************** vredosum ******************************
# -------- Vector Ordered Reduction Sum -----------------------------
# FLOATREDUCEADDOP
# bmarks +=	\
 	peak-redosum-scalar-fp32  \
 	lat-redosum-scalar-fp32   \
 	peak-redosum-scalar-fp64  \
 	lat-redosum-scalar-fp64   \
# SIMDFLOATREDUCEADDOP
# bmarks +=	\
 	peak-redosum-vector-fp32  \
 	lat-redosum-vector-fp32   \
 	peak-redosum-vector-fp64  \
 	lat-redosum-vector-fp64   \
# REDUCEADDOP
# bmarks +=	\
 	peak-redosum-scalar-int32  \
 	lat-redosum-scalar-int32   \
 	peak-redosum-scalar-int64  \
 	lat-redosum-scalar-int64   \
# SIMDREDUCEADDOP
# bmarks +=	\
	peak-redosum-vector-int32  \
 	lat-redosum-vector-int32   \
 	peak-redosum-vector-int64  \
 	lat-redosum-vector-int64   \

# ******************************* max *******************************
# -------- Integer Maximum (register–register) ----------------------
# FLOATCMPOP
# bmarks +=	\
 	peak-max-scalar-fp32  \
 	lat-max-scalar-fp32   \
 	peak-max-scalar-fp64  \
 	lat-max-scalar-fp64   \
# SIMDFLOATCMPOP
# bmarks +=	\
 	peak-max-vector-fp32  \
 	lat-max-vector-fp32   \
 	peak-max-vector-fp64  \
 	lat-max-vector-fp64   \
# SIMDFLOATCMPOP
# bmarks +=	\
 	peak-vfmax_vf-vector-fp32  \
 	lat-vfmax_vf-vector-fp32   \
 	peak-vfmax_vf-vector-fp64  \
 	lat-vfmax_vf-vector-fp64   \
# CMPOP
# bmarks +=	\
 	peak-max-scalar-int32  \
 	lat-max-scalar-int32   \
 	peak-max-scalar-int64  \
 	lat-max-scalar-int64   \
# SIMDCMPOP
# bmarks +=	\
 	peak-max-vector-int32  \
 	lat-max-vector-int32   \
 	peak-max-vector-int64  \
 	lat-max-vector-int64   \

# ******************************* mul *******************************
# -------- Integer Multiply (register–register) ---------------------
# FLOATMULTOP
# bmarks +=	\
 	peak-mul-scalar-fp32  \
 	lat-mul-scalar-fp32   \
 	peak-mul-scalar-fp64  \
 	lat-mul-scalar-fp64   \
# SIMDFLOATMULTOP
# bmarks +=	\
 	peak-mul-vector-fp32  \
 	lat-mul-vector-fp32   \
 	peak-mul-vector-fp64  \
 	lat-mul-vector-fp64   \
# SIMDFLOATMULTOP
# bmarks +=	\
 	peak-vfmul_vf-vector-fp32  \
 	lat-vfmul_vf-vector-fp32   \
 	peak-vfmul_vf-vector-fp64  \
 	lat-vfmul_vf-vector-fp64   \
# MULTOP
# bmarks +=	\
 	peak-mul-scalar-int32  \
 	lat-mul-scalar-int32   \
 	peak-mul-scalar-int64  \
 	lat-mul-scalar-int64   \
# SIMDMULTOP
# bmarks +=	\
 	peak-mul-vector-int32  \
 	lat-mul-vector-int32   \
 	peak-mul-vector-int64  \
 	lat-mul-vector-int64   \

# ******************************* add *******************************
# -------- Integer Addition (register–register) ---------------------
# FLOATADDOP
# bmarks +=	\
 	peak-add-scalar-fp32  \
 	lat-add-scalar-fp32   \
 	peak-add-scalar-fp64  \
 	lat-add-scalar-fp64   \
# SIMDFLOATADDOP
# bmarks +=	\
 	peak-add-vector-fp32  \
 	lat-add-vector-fp32   \
 	peak-add-vector-fp64  \
 	lat-add-vector-fp64   \
# SIMDFLOATADDOP
# bmarks +=	\
 	peak-vfadd_vf-vector-fp32  \
 	lat-vfadd_vf-vector-fp32   \
 	peak-vfadd_vf-vector-fp64  \
 	lat-vfadd_vf-vector-fp64   \
# ADDOP
# bmarks +=	\
 	peak-add-scalar-int32  \
 	lat-add-scalar-int32   \
 	peak-add-scalar-int64  \
 	lat-add-scalar-int64   \
#SIMDADDOP
# bmarks +=	\
 	peak-add-vector-int32  \
 	lat-add-vector-int32   \
 	peak-add-vector-int64  \
 	lat-add-vector-int64   \
#SIMDADDOP
# bmarks +=	\
	peak-vadd_vx-vector-int32  \
 	lat-vadd_vx-vector-int32   \
 	peak-vadd_vx-vector-int64  \
 	lat-vadd_vx-vector-int64   \

# ******************************* macc ******************************
# -------- Multiply-Accumulate -------------------------------------
# FLOATMULTACCOP
# bmarks +=       \
 	peak-macc-scalar-fp32  \
 	lat-macc-scalar-fp32   \
 	peak-macc-scalar-fp64  \
 	lat-macc-scalar-fp64   \
 #SIMDFLOATMULTACCOP
# bmarks +=       \
 	peak-macc-vector-fp32  \
 	lat-macc-vector-fp32   \
 	peak-macc-vector-fp64  \
 	lat-macc-vector-fp64   \
# MULTACCOP
# bmarks +=	\
 	peak-macc-scalar-int32  \
 	lat-macc-scalar-int32   \
 	peak-macc-scalar-int64  \
 	lat-macc-scalar-int64   \
# SIMDMULTACCOP
# bmarks +=	\
 	peak-macc-vector-int32  \
 	lat-macc-vector-int32   \
 	peak-macc-vector-int64  \
 	lat-macc-vector-int64   \
# --------------------------MACC_VF----------------------------------
# SIMDFLOATMULTACCOP
# bmarks +=       \
 	peak-macc_vf-vector-fp32  \
 	lat-macc_vf-vector-fp32   \
 	peak-macc_vf-vector-fp64  \
 	lat-macc_vf-vector-fp64   \
# --------------------------VFMADD_VV--------------------------------
# SIMDFLOATMULTACCOP
# bmarks +=       \
 	peak-vfmadd_vv-vector-fp32  \
 	lat-vfmadd_vv-vector-fp32   \
 	peak-vfmadd_vv-vector-fp64  \
 	lat-vfmadd_vv-vector-fp64   \

# *************************** vfsgnjn *******************************
# ---- Vector Floating-Point Sign Inject Negated (vector–vector) ----
# ---------------------- fsgnjn.s / fsgnjn.d ------------------------
# FLOATMISCOP
 bmarks +=	\
 	peak-vfsgnjn-scalar-fp32  \
 	lat-vfsgnjn-scalar-fp32   \
 	peak-vfsgnjn-scalar-fp64  \
 	lat-vfsgnjn-scalar-fp64   \
# ---------------------- vfsgnjn.v.v --------------------------------
# SIMDFLOATCVTOP
# bmarks +=	\
# 	peak-vfsgnjn-vector-fp32  \
# 	peak-vfsgnjn-vector-fp64  \
# 	lat-vfsgnjn-vector-fp32   \
# 	lat-vfsgnjn-vector-fp64   \
# ---------------------- vfsgnjx.vv ---------------------------------
# SIMDFLOATCVTOP
# bmarks +=	\
# 	peak-vfsgnjx_vv-vector-fp32  \
# 	peak-vfsgnjx_vv-vector-fp64  \
# 	lat-vfsgnjx_vv-vector-fp32   \
# 	lat-vfsgnjx_vv-vector-fp64   \

# **************************** vmerge.vvm ***************************
# -------- Vector Merge (mask, vector–vector) -----------------------
# SIMDMISCOP
# bmarks +=	\
# 	peak-vmerge-vector-fp32  \
# 	lat-vmerge-vector-fp32   \
# 	peak-vmerge-vector-fp64  \
# 	lat-vmerge-vector-fp64   \
# SIMDMISCOP
# bmarks +=	\
 	peak-vmerge-vector-int32  \
 	lat-vmerge-vector-int32   \
 	peak-vmerge-vector-int64  \
 	lat-vmerge-vector-int64   \
# SIMDMISCOP
# bmarks +=	\
# 	peak-vmerge_vfm-vector-fp32  \
# 	lat-vmerge_vfm-vector-fp32   \
# 	peak-vmerge_vfm-vector-fp64  \
# 	lat-vmerge_vfm-vector-fp64   \

# **************************** vfsub ********************************
# -------- Vector Floating-Point Subtract (vector–vector) -----------
# FLOATSUBOP
# bmarks +=	\
 	peak-sub-scalar-fp32  \
 	lat-sub-scalar-fp32   \
 	peak-sub-scalar-fp64  \
 	lat-sub-scalar-fp64   \
# SIMDFLOATSUBOP
# bmarks +=	\
 	peak-sub-vector-fp32  \
 	lat-sub-vector-fp32   \
 	peak-sub-vector-fp64  \
 	lat-sub-vector-fp64   \
#SUBOP
# bmarks +=	\
 	peak-sub-scalar-int32  \
 	lat-sub-scalar-int32   \
 	peak-sub-scalar-int64  \
 	lat-sub-scalar-int64   \
#SIMDSUBOP
# bmarks +=	\
 	peak-sub-vector-int32  \
 	lat-sub-vector-int32   \
 	peak-sub-vector-int64  \
 	lat-sub-vector-int64   \

#--------------------------------------------------------------------
# Build rules
#--------------------------------------------------------------------
#All custom defines start with double underscore
#Select architecture, __X86 or __ARM or __RISC-V
ARCH ?= __RISCV
# canonical PERF target used by most of the Makefile
#Select the method to count metrics, __PERF or __GEM5 or __SPIKE
PERF_TARGET ?= __PERF
ifeq ($(strip $(PERF)),)
PERF := __PERF
endif

DEFINES := $(ARCH) $(PERF_TARGET)\
 PREALLOCATE \
 #	VERIFY \

GCC_OPTS ?= \
	-O3 \
	-lm \
	-Wextra \
	-Wshadow \
	-Wconversion \
	-Wsign-conversion \
	-Wuninitialized \
	-Werror \
	$(GCC_FLAGS) \
	$(foreach DEFINE, $(DEFINES), -D$(DEFINE)) \

OBJDUMP_OPTS ?= -d -w --no-show-raw-insn --section=.text
incs  += -I$(src_dir)/common $(addprefix -I$(src_dir)/, $(bmarks))

ZBB_GCC_FLAGS = -march=rv64gc_zbb -mabi=lp64d -static
ZBB_VEC_GCC_FLAGS = -march=rv64gcv_zbb -mabi=lp64d -static -DUSE_RVV
NO_ZBB_GCC_FLAGS = -march=rv64gc -mabi=lp64d -static
NO_ZBB_VEC_GCC_FLAGS = -march=rv64gcv -mabi=lp64d -static -DUSE_RVV

ifeq ($(ARCH), __X86)
	GCC = gcc
	GCC_FLAGS = -mavx -mfma
	VEC_GCC_FLAGS = -mavx -mfma
	OBJDUMP = objdump
	RUN =
	PERF_STAT_CMD := perf stat -e L1-dcache-load-misses,L1-dcache-loads,LLC-load-misses,LLC-loads
	LINK ?=
	LINK_OPTS ?=
	else ifeq ($(ARCH), __RISCV)
	# Enable Zbb (max/maxw, etc.) by setting ZBB=1 on the make command line.
	# If any max benchmarks are present, force Zbb regardless of ZBB.
	GCC_FLAGS = $(if $(filter %-max-%,$(bmarks)),$(ZBB_GCC_FLAGS),$(if $(filter 1,$(ZBB)),$(ZBB_GCC_FLAGS),$(NO_ZBB_GCC_FLAGS)))
	VEC_GCC_FLAGS = $(if $(filter %-max-%,$(bmarks)),$(ZBB_VEC_GCC_FLAGS),$(if $(filter 1,$(ZBB)),$(ZBB_VEC_GCC_FLAGS),$(NO_ZBB_VEC_GCC_FLAGS)))
	OBJDUMP = $(RISCV_PREFIX)objdump
        ifeq ($(PERF_TARGET), __PERF)
                GCC = gcc
                RUN =
                PERF_STAT_CMD := perf stat -e l1d_load_miss,l1d_load_access,l2_miss,l2_access
        else
                RISCV_PREFIX ?= riscv$(XLEN)-unknown-linux-gnu-
                GCC = $(RISCV_PREFIX)gcc
        endif
	ifeq ($(PERF_TARGET), __SPIKE)
		RUN = spike -l --log=$(SPIKE_LOGFILE) pk
		LINK =
		LINK_OPTS =
	else ifeq ($(PERF_TARGET), __GEM5)
		RUN =
		LINK =
		LINK_OPTS = -L $(src_dir)/common/gem5/riscv/out -lm5
		incs += -I$(src_dir)/common/gem5/riscv/include
		else ifeq ($(PERF_TARGET), __BLABBER)
			# BLABBER path: run the benchmark through QEMU + Fisgon plugin only
			RUN = $(QEMU) -L $(RISCV)/sysroot -cpu rv64,v=true,vlen=256,f=true,d=true -plugin $(LIBFISGON) -D $(BLABBER_OUT_FILE) -d plugin
			LINK =
			LINK_OPTS =
			incs +=
			BLABBER_MODE = 1
			OUT_DIR = $(OUT_DIR_BLABBER)
		else
			RUN =
			LINK =
			LINK_OPTS =
		endif
else
	GCC = gcc
	GCC = objdump
	GCC_FLAGS =
	VEC_GCC_FLAGS =
	RUN =
	LINK =
	LINK_OPTS =
endif

define compile_template
$(build_dir)/$(1): $(wildcard $(src_dir)/$(1)/*) $(wildcard $(src_dir)/common/*)
	@mkdir -p $$(dir $$@)
	$$(GCC) $$(incs) -o $$@ \
	  $$(if $$(wildcard $(src_dir)/$(1)/$(1).c),$$(wildcard $(src_dir)/$(1)/$(1).c),$$(wildcard $(src_dir)/$(1)/*.c)) \
	  $$(wildcard $(src_dir)/$(1)/*.S) \
	  $$(wildcard $(src_dir)/common/*.c) $$(wildcard $(src_dir)/common/*.S) \
	  $$(LINK_OPTS) $$(GCC_OPTS)
	$$(OBJDUMP) $$(OBJDUMP_OPTS) $$@ > $$@.dump
endef

define asm_template
$(build_dir)/$(1).s: $(wildcard $(src_dir)/$(1)/*) $(wildcard $(src_dir)/common/*) $(build_dir)/$(1)
	$$(GCC) $$(incs) $$(GCC_OPTS) -S \
	  $$(if $$(wildcard $(src_dir)/$(1)/$(1).c),$$(wildcard $(src_dir)/$(1)/$(1).c),$$(wildcard $(src_dir)/$(1)/*.c)) \
	  $$(wildcard $(src_dir)/$(1)/*.S) \
	  $$(wildcard $(src_dir)/common/*.c) $$(wildcard $(src_dir)/common/*.S) \
	  $$(LINK_OPTS)
	@mkdir -p $$(dir $$@)
	mv $(1).s $$@
endef

# Select all benchmarks that need RVV vector flags
rvv_bmarks := $(filter %-vector-fp32,$(bmarks)) $(filter %-vector-fp64,$(bmarks)) \
	$(filter %-vector-int32,$(bmarks)) $(filter %-vector-int64,$(bmarks)) \
	$(filter %-vector-sew32,$(bmarks)) $(filter %-vector-sew64,$(bmarks)) \
	$(filter %-mask-sew32,$(bmarks)) $(filter %-mask-sew64,$(bmarks)) \
	$(filter %-vfmin-scalar-fp32,$(bmarks)) $(filter %-vfmin-scalar-fp64,$(bmarks)) \
	peak-vsetvl-e32 lat-vsetvl-e32 peak-vsetvl-e64 lat-vsetvl-e64 \
	peak-load-vector-e8ff lat-load-vector-e8ff \
	$(filter %vmv-sew32,$(bmarks)) $(filter %vmv-sew64,$(bmarks)) \
	$(filter %vmv_sx-sew32,$(bmarks)) $(filter %vmv_sx-sew64,$(bmarks)) \
	$(filter %vfmv_fs-fp32,$(bmarks)) $(filter %vfmv_fs-fp64,$(bmarks)) \
	$(filter %vfmv_vf-fp32,$(bmarks)) $(filter %vfmv_vf-fp64,$(bmarks)) \
	$(filter %vmv_vi-sew32,$(bmarks)) $(filter %vmv_vi-sew64,$(bmarks)) \
	$(filter %vmv1r_v,$(bmarks)) \
		$(filter %vslideup%,$(bmarks)) $(filter %vslidedown%,$(bmarks)) \
		peak-vfwcvt-vector lat-vfwcvt-vector peak-vfncvt-vector lat-vfncvt-vector \
		peak-load-vector-e32 lat-load-vector-e32 peak-load-vector-e64 lat-load-vector-e64 \
	peak-vlse32_v-vector-e32 lat-vlse32_v-vector-e32 \
	peak-vlse64_v-vector-e64 lat-vlse64_v-vector-e64 \
	peak-vse64_v-vector-e64 lat-vse64_v-vector-e64 \
	peak-vse32_v-vector-e32 lat-vse32_v-vector-e32 \
	peak-vsse64_v-vector-e64 lat-vsse64_v-vector-e64 \
	peak-vsse32_v-vector-e32 lat-vsse32_v-vector-e32

# add the USE_RVV flag to GCC_OPTS to enable RISC-V vector extensions
$(addprefix $(build_dir)/,$(rvv_bmarks)): GCC_FLAGS = $(VEC_GCC_FLAGS)
$(addprefix $(build_dir)/,$(rvv_load_bmarks)): GCC_FLAGS = $(VEC_GCC_FLAGS)
$(build_dir)/peak-vslideup_* \
$(build_dir)/lat-vslideup_* \
$(build_dir)/peak-vslidedown_* \
$(build_dir)/lat-vslidedown_*: GCC_FLAGS = $(VEC_GCC_FLAGS)
$(foreach bmark,$(bmarks),$(eval $(call compile_template,$(bmark))))
$(foreach bmark,$(bmarks),$(eval $(call asm_template,$(bmark))))

#------------------------------------------------------------
# Build

bmarks_exe  = $(addprefix $(build_dir)/, $(bmarks))
bmarks_asm  = $(addprefix $(build_dir)/, $(addsuffix .s,  $(bmarks)))
bmarks_dump = $(addprefix $(build_dir)/, $(addsuffix .dump, $(bmarks)))
bmarks_out  = $(addprefix $(build_dir)/, $(addsuffix .out,  $(bmarks)))

$(bmarks_dump): %.dump: %
	$(OBJDUMP) $(OBJDUMP_OPTS) $< > $@

%.out: SPIKE_LOGFILE = ./$(OUT_DIR)/$(notdir $*).ref.sig
%.out: BLABBER_OUT_FILE = ./$(OUT_DIR)/blabber_$(notdir $*)_metrics.txt
$(build_dir)/lat-cache-%: RUN += $(PERF_STAT_CMD)

# BLABBER runs rely on QEMU + plugin, so LOG_FILE already points into the shared output tree
$(bmarks_out): %.out: %
	mkdir -p $(OUT_DIR)
ifeq ($(strip $(PERF_STAT_CMD)),)
	$(RUN) ./$< > $(OUT_DIR)/$(notdir $@)
else
	tmp=$(OUT_DIR)/$(notdir $@).tmp perf=$(OUT_DIR)/$(notdir $@).perf; \
	$(RUN) ./$< > $$tmp 2> $$perf; \
	cat $$tmp $$perf > $(OUT_DIR)/$(notdir $@); \
	rm -f $$tmp $$perf
endif
	@echo "$(notdir $@) finished"
.PHONY: $(bmarks_out)

exe: $(bmarks_dump)
asm: $(bmarks_asm)
.PHONY: run
run: exe $(bmarks_out)

junk += $(bmarks_exe) $(bmarks_asm) $(bmarks_dump)

#------------------------------------------------------------
# Default

all: $(bmarks_asm) $(bmarks_dump) $(bmarks_out)

#------------------------------------------------------------

# Clean up

clean:
	rm -rf $(junk)

clean-all:
	rm -rf $(junk) build/

#------------------------------------------------------------
.PHONY: results

results: run 
	@echo "== Resultados en $(OUT_DIR)/ =="
	@$(if $(BLABBER_MODE),BLABBER_OUTPUT_DIR=$(OUT_DIR) python3 common/parse_blabber_output.py,PERF_OUTPUT_DIR=$(OUT_DIR) python3 common/parse_perf_output.py)
