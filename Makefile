XLEN ?= 64

default: exe

src_dir = .

build_dir = $(src_dir)/build

#--------------------------------------------------------------------
# Sources
#--------------------------------------------------------------------

# CACHE (ok)
#bmarks =        \
	lat-cache-irregular \
	lat-cache-regular   \
	peak-cache-loads-mixed \
	peak-cache-loads-int64 \
	peak-cache-loads-fp64  \

# SIMDFLOATMULTACCOP (ok)
#bmarks +=       \
	peak-macc-scalar-fp32  \
        peak-macc-vector-fp32  \
        lat-macc-scalar-fp32   \
        lat-macc-vector-fp32   \
        peak-macc-scalar-fp64  \
        peak-macc-vector-fp64  \
	lat-macc-scalar-fp64   \
        lat-macc-vector-fp64   \

# SIMDFLOATADDOP (ok)
#bmarks +=	\
	peak-add-scalar-fp32  \
        #peak-add-vector-fp32  \
        lat-add-scalar-fp32   \
        lat-add-vector-fp32   \
	peak-add-scalar-fp64  \
        peak-add-vector-fp64  \
        lat-add-scalar-fp64   \
        lat-add-vector-fp64   \

# SIMDFLOATMULTOP (ok)
#bmarks +=	\
	peak-mul-scalar-fp32  \
        peak-mul-vector-fp32  \
        lat-mul-scalar-fp32   \
        lat-mul-vector-fp32   \
	peak-mul-scalar-fp64  \
        peak-mul-vector-fp64  \
        lat-mul-scalar-fp64   \
        lat-mul-vector-fp64   \

# SIMDFLOATREDUCEADDOP (ok)
#bmarks +=	\
	peak-redosum-scalar-fp32  \
        peak-redosum-vector-fp32  \
        lat-redosum-scalar-fp32   \
        lat-redosum-vector-fp32   \
	peak-redosum-scalar-fp64  \
        peak-redosum-vector-fp64  \
        lat-redosum-scalar-fp64   \
        lat-redosum-vector-fp64   \

# SIMDFLOATCMPOP (ok)
#bmarks +=	\
	peak-max-scalar-fp32  \
        peak-max-vector-fp32  \
        lat-max-scalar-fp32   \
        lat-max-vector-fp32   \
	peak-max-scalar-fp64  \
        peak-max-vector-fp64  \
        lat-max-scalar-fp64   \
        lat-max-vector-fp64   \

# SIMDFLOATDIVOP (ok)
#bmarks +=	\
	peak-div-scalar-fp32  \
        peak-div-vector-fp32  \
        lat-div-scalar-fp32   \
        lat-div-vector-fp32   \
	peak-div-scalar-fp64  \
        peak-div-vector-fp64  \
        lat-div-scalar-fp64   \
        lat-div-vector-fp64   \

# SIMDCONFIGOP
#bmarks +=	\
	peak-vsetvl-scalar-fp32  \
        peak-vsetvl-vector-fp32  \
        lat-vsetvl-scalar-fp32   \
        lat-vsetvl-vector-fp32   \
	peak-vsetvl-scalar-fp64  \
        peak-vsetvl-vector-fp64  \
        lat-vsetvl-scalar-fp64   \
        lat-vsetvl-vector-fp64   \

# SIMDALUOP (ok)
#bmarks +=	\
	peak-and-scalar-fp32  \
        peak-and-vector-fp32  \
        lat-and-scalar-fp32   \
        lat-and-vector-fp32   \
	peak-and-scalar-fp64  \
        peak-and-vector-fp64  \
        lat-and-scalar-fp64   \
        lat-and-vector-fp64   \

# SIMDMISCOP (ok)
#bmarks +=	\
	peak-vmv-scalar-fp32  \
        peak-vmv-vector-fp32  \
        lat-vmv-scalar-fp32   \
        lat-vmv-vector-fp32   \
	peak-vmv-scalar-fp64  \
        peak-vmv-vector-fp64  \
        lat-vmv-scalar-fp64   \
        lat-vmv-vector-fp64   \

# SIMDSHIFTOP
#bmarks +=	\
	peak-vsll-scalar-fp32  \
        peak-vsll-vector-fp32  \
        lat-vsll-scalar-fp32   \
        lat-vsll-vector-fp32   \
        peak-vsll-scalar-fp64  \
        peak-vsll-vector-fp64  \
        lat-vsll-scalar-fp64   \
        lat-vsll-vector-fp64   \

#bmarks +=       \
	peak-slli-scalar-fp32  \
        peak-slli-vector-fp32  \
        lat-slli-scalar-fp32   \
        lat-slli-vector-fp32   \
	peak-slli-scalar-fp64  \
        peak-slli-vector-fp64  \
        lat-slli-scalar-fp64   \
        lat-slli-vector-fp64   \

# SIMDUNITSTRIDELOADOP
#bmarks +=	\
	peak-vle-scalar-fp32  \
        peak-vle-vector-fp32  \
        lat-vle-scalar-fp32   \
        lat-vle-vector-fp32   \
	peak-vle-scalar-fp64  \
        peak-vle-vector-fp64  \
        lat-vle-scalar-fp64   \
        lat-vle-vector-fp64   \

# SIMDSTRIDEDLOADOP
bmarks  +=      \
	peak-flw-scalar-fp32  \
        peak-flw-vector-fp32  \
        lat-flw-scalar-fp32   \
        lat-flw-vector-fp32   \
	peak-flw-scalar-fp64  \
        peak-flw-vector-fp64  \
        lat-flw-scalar-fp64   \
        lat-flw-vector-fp64   \

# SIMDSTRIDEDSTOREOP
bmarks  +=      \
	peak-fsw-scalar-fp32  \
        peak-fsw-vector-fp32  \
        lat-fsw-scalar-fp32   \
        lat-fsw-vector-fp32   \
	peak-fsw-scalar-fp64  \
        peak-fsw-vector-fp64  \
        lat-fsw-scalar-fp64   \
        lat-fsw-vector-fp64   \

# SIMDFLOATCVTOP
#bmarks +=	\
	peak-vfcvt-f-x-v-scalar-fp32  \
        peak-vfcvt-f-x-v-vector-fp32  \
        lat-vfcvt-f-x-v-scalar-fp32   \
        lat-vfcvt-f-x-v-vector-fp32   \
	peak-vfcvt-f-x-v-scalar-fp64  \
        peak-vfcvt-f-x-v-vector-fp64  \
        lat-vfcvt-f-x-v-scalar-fp64   \
        lat-vfcvt-f-x-v-vector-fp64   \

# SIMDFLOATSQRTOP
#bmarks +=	\
	peak-vfsqrt-v-scalar-fp32  \
        peak-vfsqrt-v-vector-fp32  \
        lat-vfsqrt-v-scalar-fp32   \
        lat-vfsqrt-v-vector-fp32   \
	peak-vfsqrt-v-scalar-fp64  \
        peak-vfsqrt-v-vector-fp64  \
        lat-vfsqrt-v-scalar-fp64   \
        lat-vfsqrt-v-vector-fp64   \

#	int-matmul \
	int-matmul-block \

#--------------------------------------------------------------------
# Build rules
#--------------------------------------------------------------------
#All custom defines start with double underscore
#Select architecture, __X86 or __ARM or __RISC-V
ARCH ?= __RISCV
#Select the method to count metrics, __PERF or __GEM5 or __SPIKE
PERF ?= __PERF
ifeq ($(strip $(PERF)),)
PERF := __PERF
endif

DEFINES ?= $(ARCH) $(PERF)\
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
	$(VEC_GCC_FLAGS) \
	$(foreach DEFINE, $(DEFINES), -D$(DEFINE)) \

OBJDUMP_OPTS ?= -d -w --no-show-raw-insn --section=.text
incs  += -I$(src_dir)/common $(addprefix -I$(src_dir)/, $(bmarks))

ifeq ($(ARCH), __X86)
	GCC = gcc
	VEC_GCC_FLAGS = -mavx -mfma
	OBJDUMP = objdump
	RUN =
        PERF_STAT_CMD := perf stat -e L1-dcache-load-misses,L1-dcache-loads,LLC-load-misses,LLC-loads
	LINK ?=
	LINK_OPTS ?=
else ifeq ($(ARCH), __RISCV)
        VEC_GCC_FLAGS = -march=rv64gcv -mabi=lp64d -static
        DEFINES += USE_RVV 
	OBJDUMP = $(RISCV_PREFIX)objdump
        ifeq ($(PERF), __PERF)
                GCC = gcc
                RUN =
                PERF_STAT_CMD := perf stat -e l1d_load_miss,l1d_load_access,l2_miss,l2_access
        else
                RISCV_PREFIX ?= riscv$(XLEN)-unknown-linux-gnu-
                GCC = $(RISCV_PREFIX)gcc
        endif
	ifeq ($(PERF), __SPIKE)
		RUN = spike -l --log=$(SPIKE_LOGFILE) pk
		LINK =
		LINK_OPTS =
	else ifeq ($(PERF), __GEM5)
		RUN =
		LINK =
		LINK_OPTS = -L $(src_dir)/common/gem5/riscv/out -lm5
		incs += -I$(src_dir)/common/gem5/riscv/include
	else
		RUN =
		LINK =
		LINK_OPTS =
	endif
else
	GCC = gcc
	GCC = objdump
	VEC_GCC_FLAGS =
	RUN =
	LINK =
	LINK_OPTS =
endif


define compile_template
$(build_dir)/$(1): $(wildcard $(src_dir)/$(1)/*) $(wildcard $(src_dir)/common/*)
	@mkdir -p $$(dir $$@)
	$$(GCC) $$(incs) -o $$@ $(wildcard $(src_dir)/$(1)/*.c) $(wildcard $(src_dir)/$(1)/*.S) $(wildcard $(src_dir)/common/*.c) $(wildcard $(src_dir)/common/*.S) $$(LINK_OPTS) $$(GCC_OPTS)
	$$(OBJDUMP) $$(OBJDUMP_OPTS) $$@ > $$@.dump
endef

define asm_template
$(build_dir)/$(1).s: $(wildcard $(src_dir)/$(1)/*) $(wildcard $(src_dir)/common/*) $(build_dir)/$(1)
	$$(GCC) $$(incs) $$(GCC_OPTS) -S $(wildcard $(src_dir)/$(1)/*.c) $(wildcard $(src_dir)/$(1)/*.S) $(wildcard $(src_dir)/common/*.c) $(wildcard $(src_dir)/common/*.S) $$(LINK_OPTS)
	@mkdir -p $$(dir $$@)
	mv $(1).s $$@
endef

$(foreach bmark,$(bmarks),$(eval $(call compile_template,$(bmark))))
$(foreach bmark,$(bmarks),$(eval $(call asm_template,$(bmark))))

#$(build_dir)/peak-add-vector-fp32: GCC_OPTS += -DUSE_RVV
#$(build_dir)/lat-add-vector-fp32: GCC_OPTS += -DUSE_RVV

# Select all benchmarks whose names contain "-vector-"
rvv_bmarks := $(filter %-vector-%,$(bmarks))
# add the USE_RVV flag to GCC_OPTS to enable RISC-V vector extensions
$(addprefix $(build_dir)/,$(rvv_bmarks)): GCC_OPTS += -DUSE_RVV
#------------------------------------------------------------
# Build

bmarks_exe  = $(addprefix $(build_dir)/, $(bmarks))
bmarks_asm  = $(addprefix $(build_dir)/, $(addsuffix .s,  $(bmarks)))
bmarks_dump = $(addprefix $(build_dir)/, $(addsuffix .dump, $(bmarks)))
bmarks_out  = $(addprefix $(build_dir)/, $(addsuffix .out,  $(bmarks)))

$(bmarks_dump): %.dump: %
	$(OBJDUMP) $(OBJDUMP_OPTS) $< > $@

%.out: SPIKE_LOGFILE = ./$(dir $*)outputs/$(notdir $*).ref.sig
$(build_dir)/lat-cache-%: RUN += $(PERF_STAT_CMD)

$(bmarks_out): %.out: %
	mkdir -p $(dir $@)outputs
ifneq ($(strip $(PERF_STAT_CMD)),)
	tmp=$@.tmp perf=$@.perf; \
	$(RUN) ./$< > $$tmp 2> $$perf; \
	cat $$tmp $$perf > $@; \
	rm -f $$tmp $$perf
else
	$(RUN) ./$< > $@
endif
	mv $@ $(dir $@)outputs
	@(echo "$(notdir ) finished")
.PHONY: $(bmarks_out)

exe: $(bmarks_dump)
asm: $(bmarks_asm)
.PHONY: run
run: clean exe $(bmarks_out)
	@$(MAKE) results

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

results:
	@echo "== Resultados en build/outputs/ =="
	@awk -f common/parse_outputs.awk build/outputs/*.out | tee build/outputs/results.csv
