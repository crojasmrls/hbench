XLEN ?= 64

default: exe

src_dir = .

build_dir = $(src_dir)/build

#--------------------------------------------------------------------
# Sources
#--------------------------------------------------------------------

#bmarks =        \
	peak-cache-loads-mixed \
	peak-cache-loads-int64 \
	peak-cache-loads-fp64  \
	lat-cache-irregular    \
	lat-cache-regular      \

# SIMDFLOATMULTACCOP
bmarks +=       \
	peak-macc-scalar-fp32  \
        peak-macc-vector-fp32  \
        lat-macc-scalar-fp32   \
        lat-macc-vector-fp32   \
        peak-macc-scalar-fp64  \
        peak-macc-vector-fp64  \
		lat-macc-scalar-fp64   \
        lat-macc-vector-fp64   \

# SIMDFLOATADDOP
#bmarks +=	\
	peak-add-scalar-fp32  \
        peak-add-vector-fp32  \
        lat-add-scalar-fp32   \
        lat-add-vector-fp32   \
	peak-add-scalar-fp64  \
        peak-add-vector-fp64  \
        lat-add-scalar-fp64   \
        lat-add-vector-fp64   \

# SIMDFLOATMULTOP
#bmarks +=	\
	peak-vfmul-scalar-fp32  \
        peak-vfmul-vector-fp32  \
        lat-vfmul-scalar-fp32   \
        lat-vfmul-vector-fp32   \
	peak-vfmul-scalar-fp64  \
        peak-vfmul-vector-fp64  \
        lat-vfmul-scalar-fp64   \
        lat-vfmul-vector-fp64   \

# SIMDFLOATREDUCEADDOP
#bmarks +=	\
	peak-vfredosum-scalar-fp32  \
        peak-vfredosum-vector-fp32  \
        lat-vfredosum-scalar-fp32   \
        lat-vfredosum-vector-fp32   \
	peak-vfredosum-scalar-fp64  \
        peak-vfredosum-vector-fp64  \
        lat-vfredosum-scalar-fp64   \
        lat-vfredosum-vector-fp64   \

# SIMDFLOATCMPOP
#bmarks +=	\
	peak-max-scalar-fp32  \
        peak-max-vector-fp32  \
        lat-max-scalar-fp32   \
        lat-max-vector-fp32   \
	peak-max-scalar-fp64  \
        peak-max-vector-fp64  \
        lat-max-scalar-fp64   \
        lat-max-vector-fp64   \

# SIMDFLOATDIVOP
#bmarks +=	\
	peak-vdiv-scalar-fp32  \
        peak-vdiv-vector-fp32  \
        lat-vdiv-scalar-fp32   \
        lat-vdiv-vector-fp32   \
	peak-vdiv-scalar-fp64  \
        peak-vdiv-vector-fp64  \
        lat-vdiv-scalar-fp64   \
        lat-vdiv-vector-fp64   \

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

# SIMDALUOP
#bmarks +=	\
	peak-and-scalar-fp32  \
        peak-and-vector-fp32  \
        lat-and-scalar-fp32   \
        lat-and-vector-fp32   \
	peak-and-scalar-fp64  \
        peak-and-vector-fp64  \
        lat-and-scalar-fp64   \
        lat-and-vector-fp64   \

# SIMDMISCOP
#bmarks +=	\
	peak-vmv-v-v-scalar-fp32  \
        peak-vmv-v-v-vector-fp32  \
        lat-vmv-v-v-scalar-fp32   \
        lat-vmv-v-v-vector-fp32   \
	peak-vmv-v-v-scalar-fp64  \
        peak-vmv-v-v-vector-fp64  \
        lat-vmv-v-v-scalar-fp64   \
        lat-vmv-v-v-vector-fp64   \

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

OBJDUMP_OPTS ?= --disassemble-all --disassemble-zeroes --section=.text --section=.text.startup \
--section=.text.init --section=.data --section=.rodata --section=.sdata
incs  += -I$(src_dir)/common $(addprefix -I$(src_dir)/, $(bmarks))


ifeq ($(ARCH), __X86)
	GCC = gcc
	VEC_GCC_FLAGS = -mavx -mfma
	OBJDUMP = objdump
	RUN =
	LINK ?=
	LINK_OPTS ?=
else ifeq ($(ARCH), __RISCV)
        VEC_GCC_FLAGS = -march=rv64gcv -mabi=lp64d -static
        DEFINES += USE_RVV 
	OBJDUMP = $(RISCV_PREFIX)objdump
        ifeq ($(PERF), __PERF)
                GCC = gcc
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
$(bmarks_out): %.out: %
	mkdir -p $(dir $@)outputs
	$(RUN) ./$< > $@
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
