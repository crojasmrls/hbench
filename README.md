<h2 align="center">HMAT Benchmark Suite</h2>

HMAT Benchmark is a collection of micro-kernels that stress arithmetic, logical, and cache workloads for FP32/FP64 and INT32/INT64 data types across scalar and SIMD execution. The suite is intended for computer-architecture analysis: it exposes latency-vs-throughput behavior, highlights ISA utilization (e.g., AVX2 vs. scalar x86), and reports peak rates in architectural terms (operations per cycle, GFLOPS/GOPS, element width).

## Key Capabilities

- Latency (`LAT`) and throughput (`PEAK`) probes for scalar and vector implementations of ADD, MACC, AND, VFMUL, REDOSUM, DIV, VMAX, VSLL/VSLL.VI, and VSETVL loops.
- Vector move and mask/misc kernels (VMV, VFMV.F.S, VFMV.V.F, VMV.S.X, VMV.V.I, VMV1R, VFIRST.M, VMOR.MM).
- RVV conversion, compare, merge, slide, and sign-inject families (VFCVT.{F.X.V,X.F.V}, VFMV, VFMADD/VFMACC, VFMUL.VF, VFADD.VF, VFMIN.{VF,VV}, VFSQRT.V, VFSLIDE1UP/VFSLIDE1DOWN, VSLIDEUP/VSLIDEDOWN, VMERGE.{VVM,VFM}, VFSGNJN/VFSGNJX).
- Supports multiple ISA back ends (x86 scalar, AVX2, and RISC-V vector as the default targets).
- Uses `perf` to capture architectural counters (instructions, cycles, IPC, LLC activity, runtime, avg frequency).
- Ships an AWK post-processing script (`common/parse_outputs.awk`) that converts raw console logs into a CSV, making it easy to ingest results in spreadsheet or plotting tools.

## Requirements

- GNU make, GCC/Clang, and an RVV toolchain when targeting RISC-V.
- `perf` for cycle/instruction attribution.
- For RISC-V integer max kernels, the Zbb extension is required; build with `make ARCH=__RISCV ZBB=1` (or add `-march=rv64gc_zbb -mabi=lp64d`) so `max`/`maxw` assemble correctly.

Install `perf` on Ubuntu/Debian:

```bash
sudo apt install linux-tools-$(uname -r) linux-tools-common
```

On Banana Pi F3, add the tools to your PATH before running cache benchmarks (needed for `perf`):

```bash
export PATH="/lib/linux-tools/6.6.63:$PATH"
```

Install `perf` on Fedora/CentOS/RHEL:

```bash
sudo dnf install perf
```

## Building and Running

Compile every benchmark and run the harness:

```bash
make -j"$(nproc)"
```

Per-benchmark binaries live in folders such as `lat-add-scalar-fp32/`, `peak-macc-vector-fp64/`, etc. Each folder mirrors the kernel name and contains a `main` with the same basename. Benchmarks now print both the instruction label and the exact intrinsic invoked (e.g., `_mm256_fmadd_ps`). Invoking `make` builds all variants, emits an ELF plus an `.dump` disassembly (e.g., `build/lat-add-scalar-fp32` and `build/lat-add-scalar-fp32.dump`), and executes them, generating raw log files under `build/outputs/`.

## Output and Analysis Workflow

The harness prints a table and writes a CSV via `common/parse_outputs.awk`. Output columns are:

```
Type, Instruction, Intrinsic, Implementation, Arch, Inst, Cycles, IPC,
Time, Avg. Freq, Exec Ops, PeakCyc/Cycles, AvgPeakCyc/AvgCycles,
Elem/op, GFLOPS/GOPS
```

- **Type** identifies the math operation family (e.g., `SIMDFLOATADDOP`, `SIMDFLOATMULTACCOP`, `SIMDALUOP`, `SIMDFLOATMULTOP`, `SIMDFLOATREDUCEADDOP`, `SIMDFLOATDIVOP`, `SIMDFLOATCMPOP`, `SIMDCONFIGOP`).
- **Instruction** conveys the benchmark (e.g., `LAT ADD FP32`, `PEAK MACC FP64`).
- **Intrinsic** records the exact intrinsic or helper used in that run (e.g., `_mm_fmadd_ss`, `_mm256_fmadd_pd`) so you can cross-reference the emitted opcode in the `.dump`.
- **Implementation** shows scalar vs. vector kernel flavor.
- **Arch** tags the ISA path actually exercised (Scalar, AVX2, RVV, etc.).
- **Inst** counts retired instructions, sourced from `perf`’s `instructions` event; useful for correlating compiler/code structure with IPC.
- **Cycles** captures total core cycles, enabling CPI/IPC derivations and frequency-sensitive comparisons.
- **IPC** is `Inst/Cycles`, a first-order indicator of how well the kernel keeps the backend busy (<= issue width).
- **Time** reports wall-clock duration of the measured section (milliseconds).
- **Avg. Freq** divides cycles by time to expose effective operating frequency, highlighting turbo or throttling.
- **Exec Ops** records the number of floating-point operations the kernel claims to have executed (e.g., elements processed).
- **RndPeakCyc/RndLat** represents either the rounded peak ops-per-cycle (for `PEAK` tests) or the rounded latency in cycles (for `LAT` tests), mirroring the banner line in the raw output.
- **AvgPeakCyc/AvgLat** mirrors the averaged value reported by the benchmark: average ops-per-cycle for `PEAK`, or average latency in cycles for `LAT`, highlighting real pipeline utilization or dependency costs.
- **Elem/op** states how many data elements feed each math instruction (1 for scalar, >1 for SIMD lanes).
- **GFLOPS/GOPS** captures the sustained throughput converted into billions of operations per second—GFLOPS for floating-point kernels and GOPS for logical/integer kernels (e.g., AND).

Because the AWK script sorts rows by `Type`, the CSV groups similar workloads, enabling quick comparison between scalar and SIMD realizations. You can further post-process `build/outputs/*.csv` in Python, R, or spreadsheet tools to plot roofline-style graphs or track regressions.

To regenerate the CSV manually for additional logs:

```bash
awk -f common/parse_outputs.awk build/outputs/*.log > build/outputs/hmat-results.csv
```

## Extending the Suite

1. Create a new directory named after the benchmark (e.g., `lat-dot-vector-fp32/`) and place the sources inside. Ensure the main translation unit shares the directory name.
2. Append the new directory name to the `bmarks` variable inside `Makefile`.
3. Run `make` again to build, execute, and capture perf data for the new kernel.

Follow the existing kernels as templates: keep the loop structure explicit, expose iteration counts, and print the banner fields (`Inst = ...`, `type = ...`, `implementation = ...`) so the parser and CSV stay consistent.

## Implemented Instructions

The suite currently exercises the following instruction families (each available in LAT/PEAK × scalar/vector × FP32/FP64 form unless noted):

- `SIMDFLOATADDOP`: ADD (scalar + AVX2 + RVV).
- `SIMDFLOATMULTACCOP`: MACC (multiply-accumulate kernels).
- `SIMDALUOP`: AND logical ops.
- `SIMDFLOATMULTOP`: VFMUL (vector floating multiply).
- `SIMDFLOATREDUCEADDOP`: REDOSUM (vector reduction sum).
- `SIMDFLOATDIVOP`: DIV (floating divide).
- `SIMDFLOATCMPOP`: VMAX/VFMAX and VFMIN/VMFLT comparisons (vector-scalar + vector-vector).
- `SIMDCONFIGOP`: VSETVL (vector-length configuration helper).
- `SIMDMISCOP`: VMV.V.V register moves, VMV1R, VFMV.F.S (vector→scalar), VFMV.V.F (scalar→vector), VMV.S.X, VMV.V.I, VFIRST.M, VMOR.MM, VMERGE.VVM, and VMERGE.VFM.
- `SIMDSHIFTOP`: VSLL and VSLL.VI integer shift-left logical loops (INT32/INT64).
- `SIMDUNITSTRIDELOADOP`: VLE stride-1 loads.
- `SIMDFLOATCVTOP`: VFCVT.F.X.V and VFCVT.X.F.V conversions (plus optional VFWCVT.F.F.V where supported).
- `SIMDFLOATSQRTOP`: VFSQRT.V square roots.
- `SIMDFLOATSUBOP`: floating-point SUB (scalar + vector).
- `SIMDMULTOP`/`SIMDADDOP`/`SIMDDIVOP`: integer vector add/mul/div variants.
- `SIMDUNITSTRIDEFAULTONLYFIRSTLOADOP`: VLE8FF fault-only-first loads.
- `FLOATMISCOP`: scalar VFSGNJN (sign inject negated).
- `SIMDFLOATCVTOP`: VFSGNJN/VFSGNJX (vector sign-inject variants).

Each workload prints `Type = …` and `Instruction = …` so you can filter CSV output by family when comparing architectures.

## Repository Layout

```
hmat-benchmark/
├─ common/                 # Shared kernels, asm shims, perf utilities
│  ├─ asm_x86.h            # x86 config + memory/data-move macros (scalar/AVX2)
│  ├─ asm_x86_fp.h         # x86 scalar + AVX2 FP intrinsics/macros
│  ├─ asm_x86_int.h        # x86 scalar + AVX2 integer intrinsics/macros
│  ├─ asm_riscv.h          # RISC-V config + memory/data-move macros (scalar/RVV)
│  ├─ asm_riscv_fp.h       # RISC-V scalar + RVV FP macros
│  ├─ asm_riscv_int.h      # RISC-V scalar + RVV integer macros
│  ├─ peak_mem.h           # Shared peak move kernels (x86 + RVV guarded)
│  ├─ latency_mem.h        # Shared latency move kernels (x86 + RVV guarded)
│  ├─ peak_fus_fp.h        # Scalar FP helper loops for PEAK tests
│  ├─ peak_fus_int.h       # Scalar integer helper loops for PEAK tests
│  ├─ latency_fus_fp.h     # Scalar FP helper loops for LAT tests
│  ├─ latency_fus_int.h    # Scalar integer helper loops for LAT tests
│  ├─ peak_avx2_fus_fp.h   # AVX2 FP helper loops for PEAK tests
│  ├─ peak_avx2_fus_int.h  # AVX2 integer helper loops for PEAK tests
│  ├─ latency_avx2_fus_fp.h# AVX2 FP helper loops for LAT tests
│  ├─ latency_avx2_fus_int.h# AVX2 integer helper loops for LAT tests
│  ├─ peak_rvv_fus_fp.h    # RVV FP helper loops for PEAK tests
│  ├─ peak_rvv_fus_int.h   # RVV integer helper loops for PEAK tests
│  ├─ latency_rvv_fus_fp.h # RVV FP helper loops for LAT tests
│  └─ latency_rvv_fus_int.h# RVV integer helper loops for LAT tests
├─ peak-*/                 # Each PEAK benchmark (one directory per instruction/flavor)
├─ lat-*/                  # Each LAT benchmark (mirrors PEAK layout)
├─ build/                  # Generated binaries, dumps, outputs, CSVs
└─ common/parse_outputs.awk# AWK script that converts logs → CSV
```

Use the `peak-*` and `lat-*` directories as templates when adding new instructions: they show how to include the appropriate `peak-*.h`/`latency_*_fus_*.h` helpers, emit banner strings, and hook into `perf`.
