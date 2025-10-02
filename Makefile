XLEN ?= 64

default: exe

src_dir = .

build_dir = $(src_dir)/build

#--------------------------------------------------------------------
# Sources
#--------------------------------------------------------------------

bmarks =        \
	peak-macc \
#	int-matmul \
	int-matmul-block \

#--------------------------------------------------------------------
# Build rules
#--------------------------------------------------------------------
#Select architecture, X86 or ARM or RISC-V
ARCH ?= RISCV

DEFINES ?= $(ARCH)\
 PREALLOCATE \
 #_PERF_ \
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
	-fanalyzer \
	$(VEC_GCC_FLAGS) \
	$(foreach DEFINE, $(DEFINES), -D$(DEFINE)) \

LINK ?=
LINK_OPTS ?=

OBJDUMP_OPTS ?= --disassemble-all --disassemble-zeroes --section=.text --section=.text.startup \
--section=.text.init --section=.data --section=.rodata --section=.sdata
incs  += -I$(src_dir)/common $(addprefix -I$(src_dir)/, $(bmarks))


ifeq ($(ARCH), X86)
	GCC = gcc
	VEC_GCC_FLAGS = -mavx -mfma
	OBJDUMP = objdump
	SIM =
else ifeq ($(ARCH), RISCV)
	RISCV_PREFIX ?= riscv$(XLEN)-unknown-elf-
	GCC = $(RISCV_PREFIX)gcc
	VEC_GCC_FLAGS = -march=rv64gc -static
	OBJDUMP = $(RISCV_PREFIX)objdump
	SIM = spike -l --log=$(SPIKE_LOGFILE) pk
else
	GCC = gcc
	GCC = objdump
	VEC_GCC_FLAGS =
	SIM =
endif


define compile_template
$(build_dir)/$(1): $(wildcard $(src_dir)/$(1)/*) $(wildcard $(src_dir)/common/*)
	@mkdir -p $$(dir $$@)
	$$(GCC) $$(incs) $$(GCC_OPTS) -o $$@ $(wildcard $(src_dir)/$(1)/*.c) $(wildcard $(src_dir)/$(1)/*.S) $(wildcard $(src_dir)/common/*.c) $(wildcard $(src_dir)/common/*.S) $$(LINK_OPTS)
endef

define asm_template
$(build_dir)/$(1).s: $(wildcard $(src_dir)/$(1)/*) $(wildcard $(src_dir)/common/*) $(build_dir)/$(1)
	$$(GCC) $$(incs) $$(GCC_OPTS) -S $(wildcard $(src_dir)/$(1)/*.c) $(wildcard $(src_dir)/$(1)/*.S) $(wildcard $(src_dir)/common/*.c) $(wildcard $(src_dir)/common/*.S) $$(LINK_OPTS)
	@mkdir -p $$(dir $$@)
	mv $(1).s $$@
endef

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

%.out: SPIKE_LOGFILE = $*.ref.sig
$(bmarks_out): %.out: %
	time $(SIM) ./$< > $@
	@(echo "$(notdir ) finished")

exe: $(bmarks_dump)
asm: $(bmarks_asm)
run: $(bmarks_out)

junk += $(bmarks_exe) $(bmarks_asm) $(bmarks_dump) $(bmarks_out)

#------------------------------------------------------------
# Default

all: $(bmarks_asm) $(bmarks_dump) $(bmarks_out)

#------------------------------------------------------------

# Clean up

clean:
	rm -rf $(junk)
