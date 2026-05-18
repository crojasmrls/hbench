<h2 align="center">HMAT Benchmark Suite</h2>

HMAT Benchmark is a collection of micro-kernels that stress arithmetic, logical, and cache workloads for FP32/FP64 and INT32/INT64 data types across scalar and SIMD execution. The suite is intended for computer-architecture analysis: it exposes latency-vs-throughput behavior, highlights ISA utilization (e.g., AVX2 vs. scalar x86), and reports peak rates in architectural terms (operations per cycle, GFLOPS/GOPS, element width).

## Key Capabilities

- Latency (`LAT`) and throughput (`PEAK`) probes for scalar and vector arithmetic: ADD/SUB/MUL/DIV, MACC and MACC.VF, VFMADD.VV, VFMUL.VF, VFADD.VF, REDOSUM, MAX/MIN, and compare ops (FLT/VMFLT, VMSEQ.VI, VMSNE.VV), plus VSLL/VSLL.VI and VSETVL loops.
- Memory microbenchmarks: scalar loads (FP32/FP64/INT32/INT64), vector loads (E32/E64/E8FF), FP stores (FSW scalar/vector), and cache probes (`lat-cache-regular`, `lat-cache-irregular`, `peak-cache-loads-*`).
- Vector move and mask/misc kernels (VMV, VFMV.F.S, VFMV.V.F, VMV.S.X, VMV.V.I, VMV1R, VFIRST.M, VMOR.MM, VMERGE.VVM/VMERGE.VFM).
- RVV conversion, slide, and sign-inject families (VFCVT.{F.X.V,X.F.V}, VFCVT.XFV/VFCVT.FXV, VFMIN.{VF,VV}, VFMAX.VF, VFSQRT.V, VFSLIDE1UP/VFSLIDE1DOWN, VSLIDEUP/VSLIDEDOWN, VFSGNJN/VFSGNJX).
- Supports multiple ISA back ends (x86 scalar, AVX2, and RISC-V vector as the default targets).
- Uses `perf` to capture architectural counters (instructions, cycles, IPC, LLC activity, runtime, avg frequency).
- Ships a Python post-processing script (`common/parse_perf_output.py`) that converts raw console logs into a CSV, making it easy to ingest results in spreadsheet or plotting tools.

## Requirements

- GNU make and GCC/Clang (or a RISC-V toolchain when targeting RISC-V).
- `perf` for cycle/instruction attribution (default `PERF=__PERF` flow).
- For RISC-V integer max kernels, the Zbb extension is required. Either set `ZBB=1` or rely on the Makefile auto-enabling Zbb when any `*-max-*` benchmark is selected.

Install `perf` on Ubuntu/Debian:

```bash
sudo apt install linux-tools-$(uname -r) linux-tools-common
```

On Banana Pi F3, add the tools to your PATH before running cache benchmarks (needed for `perf`):

```bash
export PATH="/lib/linux-tools/6.6.63:$PATH"
```

To discover where `perf` is installed on Banana Pi F3:

```bash
which perf
```

If `perf` resolves to a versioned tools directory (for example `/lib/linux-tools/6.6.63/perf`), export that directory into your `PATH`:

```bash
export PATH="/lib/linux-tools/6.6.63:$PATH"
```

Install `perf` on Fedora/CentOS/RHEL:

```bash
sudo dnf install perf
```

## Building and Running

**RISC-V (default)**

Compile every benchmark and run the harness:

```bash
make -j"$(nproc)"
```

To compile and run with perf on RISC-V:

```bash
make run -j1
```

**x86**

To compile and run on x86, override the default architecture:

```bash
make ARCH=__X86 run -j1
```

## Running HMAT in BLABBER (local QEMU)

Use this flow when you want to exercise the benchmarks inside QEMU user mode while instrumenting the execution with the Blabber/Fisgon plugin. Repeat the following exports once per shell session (adjust the paths for your own tree):

```bash
## Run HBENCH in BLABBER (local QEMU)

Use this flow when you want to exercise every benchmark inside QEMU user mode while Blabber/Fisgon instruments the execution. Repeat these exports once per shell session (adjust the paths for your own tree):

```bash
# RISC-V toolchain and sysroot
export RISCV="/your_path/riscv/toolchain"
export CC=$RISCV/bin/riscv64-unknown-linux-gnu-gcc
export CXX=$RISCV/bin/riscv64-unknown-linux-gnu-g++
export PATH="$RISCV/bin:$PATH"

# QEMU user-mode binary with plugin support
export QEMU="/your_path/bin/qemu-riscv64"
```

The harness assumes a single-issue pipeline with `VESTVLI = 10` and seven stages. Two `LIBFISGON` presets let you toggle the MESS subsystem while keeping latencies and cache sizes fixed:

```bash
# Supescalar with 2 arith, 1 mem, 1 vec, MESS disabled (L1lat=2, L2lat=3, memlat=4)
export LIBFISGON="/your_path/fisgon-blabber/build/libfisgon.so,print_trace=off,perf_model=on,ilat=0,dlat=2,l2lat=3,memlat=4,i_ways=4,d_ways=4,l2_ways=8,ikBsize=16,dkBsize=32,l2kBsize=512,iBl_size=256,dBl_size=256,l2Bl_size=512,superscalar=true,fu_arith=2,fu_mem=1,fu_vec=1,lat_config=/your_path/fisgon-blabber/config_example/bpif3_config"

# Single-issue, MESS disabled (L1lat=2, L2lat=3, memlat=4)
export LIBFISGON="/your_path/fisgon-blabber/build/libfisgon.so,print_trace=off,perf_model=on,ilat=0,dlat=2,l2lat=3,memlat=4,i_ways=4,d_ways=4,l2_ways=8,ikBsize=16,dkBsize=32,l2kBsize=512,iBl_size=256,dBl_size=256,l2Bl_size=512,lat_config=/your_path/fisgon-blabber/config_example,mess_config=/your_path/fisgon-blabber/mess/mess_config_disabled.json"

# Single-issue, MESS enabled (L1lat=2, L2lat=40, memlat=416)
export LIBFISGON="/your_path/fisgon-blabber/build/libfisgon.so,print_trace=off,perf_model=on,ilat=0,dlat=2,l2lat=40,memlat=416,i_ways=4,d_ways=4,l2_ways=8,ikBsize=16,dkBsize=32,l2kBsize=512,iBl_size=256,dBl_size=256,l2Bl_size=512,config=/your_path/fisgon-blabber/config.json,mess_config=/your_path/fisgon-blabber/mess/mess_config.json"
```

### Compile in QEMU and run in BLABBER

```bash
make clean
export ARCH=__RISCV PERF_TARGET=__BLABBER
make run -j$(nproc)
make results -j$(nproc)
```

`make run -j$(nproc)` rebuilds every benchmark (via the `exe` target, which depends on the generated disassemblies) and then executes each kernel in parallel. For `PERF_TARGET=__BLABBER`, logs are written to `output_blabber/`; for `PERF_TARGET=__PERF`, logs are written to `output_perf/`. `make results -j$(nproc)` reruns `run`, prints the selected output folder, and parses logs in that folder.

## Compile HBENCH in BananaPi F3 and Run BLABBER

Copy the repository from your QEMU host and log into the cluster:

```bash
cd risc-v-examples
scp -r hmat-benchmark/ user@ssh.hca.bsc.es:/home/user/hmat-benchmark

ssh user@ssh.hca.bsc.es
salloc -p bananaf3 -N1 -t 00:15:00
ssh bananaf3-5
```

Run these exports once per session so `make` points to the cluster tools:

```bash
export RISCV_PREFIX=riscv64-linux-gnu-
export PATH="/apps/riscv/ubuntu/perf/bananaf3/bin/:$PATH"
export CC=gcc
export CXX=g++
```

```bash
# builds the project with specific architecture and performance variables
make clean
export ARCH=__RISCV PERF_TARGET=__BLABBER
make -j$(nproc)
```

`make -j$(nproc)` builds every benchmark via `exe` and `$(bmarks_dump)` before executing via the `$(bmarks_out)` dependency, so the run target produces all `.out` logs in the selected output folder (`output_blabber/` or `output_perf/`).

After the build finishes, copy the `build/` tree back to your QEMU host and rerun parsing if needed:

```bash
scp -r user@ssh.hca.bsc.es:/your_path/hmat-benchmark/build/ ./build/
```
### Run in BLABBER:

```bash
# runs the run target
make results -j$(nproc)
```
## Run HBENCH on BananaPi F3 (`_PERF`)

- To copy repository to BPiF3 (from qemu)
```bash
cd risc-v-examples
scp -r hmat-benchmark/[_kernel] user@ssh.hca.bsc.es:/home/to/hmat-benchmark
```

- Access to bpif3:
```bash
ssh user@ssh.hca.bsc.es
salloc -p bananaf3 -N1 -t 00:15:00
ssh bananaf3-5
```

- do once:
```bash
export RISCV_PREFIX=riscv64-linux-gnu-
PATH="/apps/riscv/ubuntu/perf/bananaf3/bin/:$PATH"
export CC=gcc
export CXX=g++
```

- Builds and run:
```bash
make clean
export ARCH=__RISCV PERF_TARGET=__PERF
make run -j$(nproc)
make results -j$(nproc)
```

Per-benchmark binaries live in directories such as `lat-add-scalar-fp32/`, `peak-macc-vector-fp64/`, etc. Each folder contains the corresponding `main`, the compiled ELF, and its `.dump`.

## Output and Analysis Workflow

The harness prints a table and writes a CSV via `common/parse_perf_output.py` (x86/perf runs) or `common/parse_blabber_output.py` (BLABBER/Gem5 runs). `make results` writes parsed CSV files into the active output directory:
- `output_perf/perf_parsed.csv` for `PERF_TARGET=__PERF`
- `output_blabber/blabber_parsed.csv` for `PERF_TARGET=__BLABBER`

`build/outputs` is deprecated and no longer used by the current Makefile flow.

Output columns are:

```
Type, Instruction, Intrinsic, Implementation, Arch, Inst, Cycles, IPC,
Time, Avg. Freq, Exec Ops, RndPeakCyc/RndLat, AvgPeakCyc/AvgLat,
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

Because the Python script sorts rows by `Type`, the CSV groups similar workloads, enabling quick comparison between scalar and SIMD realizations. You can further post-process `output_perf/*.csv` or `output_blabber/*.csv` in Python, R, or spreadsheet tools to plot roofline-style graphs or track regressions.

To regenerate CSVs manually:

```bash
PERF_OUTPUT_DIR=output_perf python3 common/parse_perf_output.py
```

You can parse every BLABBER log in `output_blabber/` with:

```
BLABBER_OUTPUT_DIR=output_blabber python3 common/parse_blabber_output.py
```

Sample output (columns: `Type`, `Instruction`, `Intrinsic`, `Implementation`, `cycles`, `n_insn`, `IPC = n_insn/cycles`, `Lat = cycles/n_insn`, `AvgLat = cycles/n_vector`):

```
Type,Instruction,Intrinsic,Implementation,cycles,n_insn,IPC,Lat,AvgLat
SIMDCONFIGOP,AND SCALAR INT32,AND,Config,320029,320005,1.000,1.000,
SIMDCONFIGOP,AND SCALAR INT64,AND,Config,320031,320007,1.000,1.000,
SIMDCONFIGOP,AND VECTOR INT32,AND,Config,161543532423,320007,0.000,504812.496,538474.852
SIMDCONFIGOP,AND VECTOR INT64,AND,Config,161543532425,320009,0.000,504809.341,538474.852
SIMDCONFIGOP,FSW SCALAR FP32,FSW,Config,430151,370050,0.860,1.162,
SIMDCONFIGOP,FSW SCALAR FP64,FSW,Config,430153,370050,0.860,1.162,
SIMDCONFIGOP,FSW VECTOR FP32,FSW,Config,320062,320011,1.000,1.000,1.067
SIMDCONFIGOP,FSW VECTOR FP64,FSW,Config,320062,320011,1.000,1.000,1.067
SIMDCONFIGOP,VSETVL E32,vsetvli,Config,920030,320004,0.348,2.875,3.067
SIMDCONFIGOP,VSETVL E64,vsetvli,Config,920030,320004,0.348,2.875,3.067
SIMDCONFIGOP,VSLL SCALAR INT32,VSLL,Config,320038,320008,1.000,1.000,
SIMDCONFIGOP,VSLL SCALAR INT64,VSLL,Config,320038,320008,1.000,1.000,
SIMDCONFIGOP,VSLL VECTOR INT32,VSLL,Config,161543532441,320009,0.000,504809.341,538467.672
SIMDCONFIGOP,VSLL VECTOR INT64,VSLL,Config,161543532442,320010,0.000,504807.764,538467.672
SIMDCONFIGOP,AND SCALAR INT32,AND,Config,320035,320005,1.000,1.000,
SIMDCONFIGOP,AND SCALAR INT64,AND,Config,320037,320007,1.000,1.000,
```

Sample output from that parser:

```
Type,Instruction,Intrinsic,Implementation,cycles,n_insn,IPC,Lat,AvgLat
SIMDCONFIGOP,AND SCALAR INT32,AND,Config,320029,320005,1.000,1.000,
SIMDCONFIGOP,AND SCALAR INT64,AND,Config,320031,320007,1.000,1.000,
SIMDCONFIGOP,AND VECTOR INT32,AND,Config,161543532423,320007,0.000,504812.496,538474.852
SIMDCONFIGOP,AND VECTOR INT64,AND,Config,161543532425,320009,0.000,504809.341,538474.852
SIMDCONFIGOP,FSW SCALAR FP32,FSW,Config,430151,370050,0.860,1.162,
SIMDCONFIGOP,FSW SCALAR FP64,FSW,Config,430153,370050,0.860,1.162,
SIMDCONFIGOP,FSW VECTOR FP32,FSW,Config,320062,320011,1.000,1.000,1.067
SIMDCONFIGOP,FSW VECTOR FP64,FSW,Config,320062,320011,1.000,1.000,1.067
SIMDCONFIGOP,VSETVL E32,vsetvli,Config,920030,320004,0.348,2.875,3.067
SIMDCONFIGOP,VSETVL E64,vsetvli,Config,920030,320004,0.348,2.875,3.067
SIMDCONFIGOP,VSLL SCALAR INT32,VSLL,Config,320038,320008,1.000,1.000,
SIMDCONFIGOP,VSLL SCALAR INT64,VSLL,Config,320038,320008,1.000,1.000,
SIMDCONFIGOP,VSLL VECTOR INT32,VSLL,Config,161543532441,320009,0.000,504809.341,538467.672
SIMDCONFIGOP,VSLL VECTOR INT64,VSLL,Config,161543532442,320010,0.000,504807.764,538467.672
SIMDCONFIGOP,AND SCALAR INT32,AND,Config,320035,320005,1.000,1.000,
SIMDCONFIGOP,AND SCALAR INT64,AND,Config,320037,320007,1.000,1.000,
```

```bash
PERF_OUTPUT_DIR=output_perf python3 common/parse_perf_output.py
```

To update latency values in `output_perf/config.json` using FP64 `LAT` data from `output_perf/perf_parsed.csv`:

```bash
python3 common/extract_fp64_latencies.py
```

This script reads `output_perf/perf_parsed.csv`, extracts the `AvgPeakCyc/AvgLat` values for rows whose `Instruction` starts with `LAT` and contains `FP64`, groups them by `Type`, and writes the resulting latency values into the matching groups in `output_perf/config.json`.

The file `output_perf/config.json` stores representative latency values per GEM5 instruction group. These latencies can be used by GEM5 or by any other simulator that wants to replicate the performance model of the processor characterized with HMAT-BENCHMARK.

Example output:

```
Type, Instruction, Intrinsic, Implementation, Arch, Inst, Cycles, IPC, Time, Avg. Freq, Exec Ops, RndPeakCyc/RndLat, AvgPeakCyc/AvgLat, Elem/op, GFLOPS/GOPS
SIMDALUOP, LAT AND INT32, and, Scalar, RV, 3202039349, 1704054169, 1.88, 1065.16 ms, 1.60 GHz, 3000000000, 1, 0.57, , 
SIMDALUOP, LAT AND INT64, and, Scalar, RV, 3217841812, 1852965596, 1.74, 1158.11 ms, 1.60 GHz, 3000000000, 1, 0.62, , 
SIMDALUOP, PEAK AND INT32, and, Scalar, RV, 32016238623, 17028039287, 1.88, 10642.75 ms, 1.60 GHz, 30000000000, 2, 1.76, 1, 3.20
SIMDALUOP, PEAK AND INT64, and, Scalar, RV, 32021577347, 17041371868, 1.88, 10652.33 ms, 1.60 GHz, 30000000000, 2, 1.76, 1, 3.20
```

## GEM5 Groups and Results (Summary)

Updated summary with measured results on Banana Pi F3 (`bpif3`).

Columns:
- `AvgLat`: average latency (cycles)
- `IPC`: measured IPC
- `IPC peak`: peak IPC
- `Func Unit`: functional unit behavior (`blocking` when serialized)
- `Pipeline cycles`: modeled pipeline cycles

### Floating-Point operations


<details>
<summary>Show full table (grouped by Type)</summary>

#### `FLOATMULTACCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fmadd.s | MACC FP32 | S | 4.01 | 0.27 | 1.06 | 1 |  |
| fmadd.d | MACC FP64 | S | 5.01 | 0.21 | 1.07 | 1 |  |

#### `SIMDFLOATMULTACCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfmacc.vv | MACC FP32 | V | 3.8 | 0.28 | 1.07 | 1 |  |
| vfmacc.vv | MACC FP64 | V | 4.74 | 0.23 | 1.07 | 1 |  |
| vfmacc.vf | MACC FP32 | V | 3.8 | 0.28 | 1.07 | 1 |  |
| vfmacc.vf | MACC FP64 | V | 4.74 | 0.23 | 1.07 | 1 |  |
| vfmadd.vv | MADD FP32 | V | 3.8 | 0.28 | 1.07 | 1 |  |
| vfmadd.vv | MADD FP64 | V | 4.74 | 0.23 | 1.07 | 1 |  |

#### `FLOATADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fadd.s | ADD FP32 | S | 3 | 0.36 | 1.88 | 2 |  |
| fadd.d | ADD FP64 | S | 3 | 0.36 | 1.88 | 2 |  |

#### `SIMDFLOATADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfadd.vv | ADD FP32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfadd.vv | ADD FP64 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfadd.vf | ADD FP32 | V | 3.04 | 0.36 | 0.94 | 1 |  |
| vfadd.vf | ADD FP64 | V | 3.04 | 0.36 | 0.94 | 1 |  |

#### `FLOATMULTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fmul.s | MUL FP32 | S | 3 | 0.36 | 1.88 | 2 |  |
| fmul.d | MUL FP64 | S | 4 | 0.27 | 1.6 | 2 |  |

#### `SIMDFLOATMULTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfmul.vv | MUL FP32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfmul.vv | MUL FP64 | V | 3.81 | 0.28 | 1.07 | 1 |  |
| vfmul.vf | MUL FP32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfmul.vf | MUL FP64 | V | 3.8 | 0.28 | 1.07 | 1 |  |

#### `FLOATREDUCEADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fadd.s | REDOSUM FP32 | S | 3 | 0.36 | 1.88 | 2 |  |
| fadd.d | REDOSUM FP64 | S | 4 | 0.27 | 1.6 | 2 |  |

#### `SIMDFLOATREDUCEADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfredosum.vs | REDOSUM FP32 | V | 22.96 | 0.05 | 0.1 | blocking | 13 |
| vfredosum.vs | REDOSUM FP64 | V | 12.28 | 0.09 | 0.21 | blocking | 8 |

#### `FLOATCMPOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fmax.s | MAX FP32 | S | 3 | 0.36 | 1.88 | 2 |  |
| fmax.d | MAX FP64 | S | 3 | 0.36 | 1.88 | 2 |  |
| fmin.s | FMIN FP32 | S | 3 | 0.36 | 1.88 | 2 |  |
| fmin.d | FMIN FP64 | S | 3 | 0.36 | 1.88 | 2 |  |
| flt.s | VMFLT FP32 | S | 6.01 | 0.18 | 0.53 | blocking | 4 |
| flt.d | VMFLT FP64 | S | 6.01 | 0.18 | 0.53 | blocking | 4 |

#### `SIMDFLOATCMPOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfmax.vv | MAX FP32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfmax.vv | MAX FP64 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfmax.vf | MAX FP32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfmax.vf | MAX FP64 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfmin.vf | VFMIN SEW32 | V | 2.94 | 0.36 | 1.07 | 1 |  |
| vfmin.vf | VFMIN SEW64 | V | 2.95 | 0.36 | 1.07 | 1 |  |
| vfmin.vv | VFMIN FP32 | V | 2.96 | 0.36 | 1.07 | 1 |  |
| vfmin.vv | VFMIN FP64 | V | 2.97 | 0.36 | 1.07 | 1 |  |
| vmflt.vv | VMFLT FP32 | V | 4.02 | 0.27 | 0.53 | blocking | 2 |
| vmflt.vv | VMFLT FP64 | V | 4.01 | 0.27 | 0.53 | blocking | 2 |

#### `FLOATDIVOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fdiv.s | DIV FP32 | S | 9.01 | 0.12 | 0.12 | blocking | 1 |
| fdiv.d | DIV FP64 | S | 9.01 | 0.12 | 0.12 | blocking | 1 |

#### `SIMDFLOATDIVOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfdiv.vv | DIV FP32 | V | 18.02 | 0.06 | 0.06 | blocking | 1 |
| vfdiv.vv | DIV FP64 | V | 18.02 | 0.06 | 0.06 | blocking | 1 |

#### `FLOATSQRTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fsqrt.s | VFSQRT_V FP32 | S | 9.01 | 0.12 | 0.12 | blocking | 1 |
| fsqrt.d | VFSQRT_V FP64 | S | 9.01 | 0.12 | 0.12 | blocking | 1 |

#### `SIMDFLOATSQRTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfsqrt.v | VFSQRT_V FP32 | V | 18.02 | 0.06 | 0.06 | blocking | 1 |
| vfsqrt.v | VFSQRT_V FP64 | V | 18.02 | 0.06 | 0.06 | blocking | 1 |

#### `FLOATSUBOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fsub.s | SUB FP32 | S | 3 | 0.36 | 1.88 | 2 |  |
| fsub.d | SUB FP64 | S | 3 | 0.36 | 1.88 | 2 |  |

#### `SIMDFLOATSUBOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfsub.vv | SUB FP32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vfsub.vv | SUB FP64 | V | 2.87 | 0.37 | 1.07 | 1 |  |

#### `FLOATCVTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fcvt.d.s | FCVT FP32 | S | 3 | 0.36 | 1.07 | 1 |  |
| fcvt.d.s | FCVT FP64 | S | 3 | 0.36 | 1.07 | 1 |  |

#### `SIMDFLOATCVTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfncvt.f.f.w | VFNCVT FP64 / FP64 | V | 5.01 | 0.21 | 0.27 | blocking | 1 |
| vfwcvt.f.f.v | VFWCVT FP32 / FP64 | V | 4.01 | 0.27 | 0.27 | blocking | 0 |
| vfcvt.x.f.v | FCVT FP32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vfcvt.x.f.v | FCVT FP64 | V | 2.95 | 0.36 | 0.53 | blocking | 1 |
| vfcvt.f.x.v | FCVT FP32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vfcvt.f.x.v | FCVT FP64 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vfsgnjn.v.v | VFSGNJN FP32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vfsgnjn.v.v | VFSGNJN FP44 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vfsgnjx.vv | VFSGNJN FP32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vfsgnjx.vv | VFSGNJN FP44 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |

#### `FLOATMISCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fsgnjn.s | VFSGNJN FP32 | S | 3 | 0.36 | 1.07 | 1 |  |
| fsgnjn.d | VFSGNJN FP64 | S | 3 | 0.36 | 1.07 | 1 |  |

#### `SIMDMISCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vmerge.vvm | VMERGE FP32 | V | 3 | 0.36 | 0.54 | blocking | 1 |
| vmerge.vvm | VMERGE FP64 | V | 3 | 0.36 | 0.54 | blocking | 1 |
| vfmerge.vfm | VMERGE FP32 | V | 3 | 0.36 | 0.54 | blocking | 1 |
| vfmerge.vfm | VMERGE FP64 | V | 3 | 0.36 | 0.54 | blocking | 1 |
| vfslide1up.vf | VFSLIDE1UP FP32 | V | 3 | 0.36 | 0.53 | blocking | 1 |
| vfslide1up.vf | VFSLIDE1UP FP64 | V | 3 | 0.36 | 0.53 | blocking | 1 |
| vfslide1down.vf | VFSLIDE1DOWN FP32 | V | 4 | 0.27 | 0.36 | blocking | 1 |
| vfslide1down.vf | VFSLIDE1DOWN FP64 | V | 4 | 0.27 | 0.36 | blocking | 1 |

</details>

### Memory-related operations


<details>
<summary>Show full table (grouped by Type)</summary>

#### `SIMDCONFIGOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vsetvli | VSETVL E32 | Conf. | 3.07 | 0.35 | 0.44 | blocking | 1 |
| vsetvli | VSETVL E64 | Conf. | 3.07 | 0.35 | 0.44 | blocking | 1 |

#### `SIMDMISCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| fmv.s | VMV FP32 | S. Move | 4.01 | 0.27 | 0.94 | 1 |  |
| fmv.d | VMV FP64 | S. Move | 4.01 | 0.27 | 0.94 | 1 |  |
| vmv.v.v | VMV SEW32 | Move | 4.01 | 0.27 | 0.53 | blocking | 2 |
| vmv.v.v | VMV SEW64 | Move | 4.01 | 0.27 | 0.53 | blocking | 2 |
| vfmv.f.s | VMV FP32 | Move | 4.01 | 0.27 | 0.76 | 1 |  |
| vfmv.f.s | VMV FP64 | Move | 4.01 | 0.27 | 0.76 | 1 |  |
| vfmv.v.f | VMV FP32 | Move | 4.01 | 0.27 | 0.53 | blocking | 2 |
| vfmv.v.f | VMV FP64 | Move | 4.01 | 0.27 | 0.53 | blocking | 2 |
| vmv.s.x | VMV SEW32 | Move | 4.02 | 0.27 | 1.07 | 1 |  |
| vmv.s.x | VMV SEW64 | Move | 4.01 | 0.27 | 1.06 | 1 |  |
| vmv1r.v | VMV VREG_WHOLE | Move | 4.01 | 0.27 | 0.53 | blocking | 2 |
| vmv.v.i | VMV SEW32 | Move | 4.02 | 0.27 | 0.53 | blocking | 2 |
| vmv.v.i | VMV SEW64 | Move | 4.01 | 0.27 | 0.53 | blocking | 2 |
| vslideup.vx | VSLIDUP SEW32 | SLIDE | 3 | 0.36 | 0.53 | blocking | 1 |
| vslideup.vx | VSLIDUP SEW64 | SLIDE | 3 | 0.36 | 0.53 | blocking | 1 |
| vslideup.vi | VSLIDUP SEW32 | SLIDE | 3 | 0.36 | 0.53 | blocking | 1 |
| vslideup.vi | VSLIDUP SEW64 | SLIDE | 3 | 0.36 | 0.53 | blocking | 1 |
| vslidedown.vx | VSLIDOWN SEW32 | SLIDE | 3 | 0.36 | 0.36 | blocking | 0 |
| vslidedown.vx | VSLIDOWN SEW64 | SLIDE | 3 | 0.36 | 0.36 | blocking | 0 |
| vslidedown.vi | VSLIDOWN SEW32 | SLIDE | 3 | 0.36 | 0.36 | blocking | 0 |
| vslidedown.vi | VSLIDOWN SEW64 | SLIDE | 3 | 0.36 | 0.36 | blocking | 0 |

#### `FLOATMEMREAD`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| flw | LOAD FP32 | S | 1.25 | 0.85 | 0.85 | 1 |  |
| fld | LOAD FP64 | S | 1.25 | 0.85 | 0.85 | 1 |  |

#### `MEMREAD`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| lw | LOAD INT32 | S | 1 | 1.6 | 1.6 | 2 |  |
| ld | LOAD INT64 | S | 1 | 1.6 | 1.6 | 2 |  |

#### `SIMDUNITSTRIDELOADOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vle32.v | LOAD E32 | V | 3.02 | 0.36 | 0.53 | blocking | 1 |
| vle64.v | LOAD E64 | V | 3 | 0.36 | 0.53 | blocking | 1 |

#### `SIMDSTRIDEDLOADOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vlse32.v | LOAD STRIDED E32 | V | 8.01 | 0.13 | 0.13 | blocking | 0 |
| vlse64.v | LOAD STRIDED E64 | V | 5.01 | 0.21 | 0.27 | blocking | 1 |

#### `SIMDUNITSTRIDEFAULTONLYFIRSTLOADOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vle8ff.v | LOAD E8FF | V | 5.01 | 0.21 | 0.21 | blocking | 0 |

#### `SIMDCMPOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vmsne.vv | VMSNE SEW32 | Mask | 3.87 | 0.28 | 0.53 | blocking | 2 |
| vmsne.vv | VMSNE SEW64 | Mask | 3.87 | 0.28 | 0.53 | blocking | 2 |
| vmseq.vi | VMSEQ SEW32 | Mask | 3.87 | 0.28 | 0.53 | blocking | 2 |
| vmseq.vi | VMSEQ SEW32 | Mask | 3.87 | 0.28 | 0.53 | blocking | 2 |

#### `SIMDALUOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vmseq.vi | VMOR SEW32 | Mask | 2.87 | 0.37 | 1.07 | 1 |  |
| vmor.mm | VMOR SEW64 | Mask | 2.87 | 0.37 | 1.07 | 1 |  |

#### `SIMDUNITSTRIDESTOREOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vse32.v | STORE E32 | V | 3 | 0.36 | 0.36 | blocking | 0 |
| vse64.v | STORE E64 | V | 3.01 | 0.36 | 0.36 | blocking | 0 |

#### `SIMDSTRIDEDSTOREOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vsse32.v | STORE STRIDED E32 | V | 8.01 | 0.13 | 0.13 | blocking | 0 |
| vsse64.v | STORE STRIDED E64 | V | 4.67 | 0.23 | 0.23 | blocking | 0 |

</details>

### Integer operations


<details>
<summary>Show full table (grouped by Type)</summary>

#### `MULTACCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| mulw + addw | MACC INT32 | S | 4.27 | 0.48 | 0.62 | 1 |  |
| mul + add | MACC INT64 | S | 6.28 | 0.33 | 0.53 | 1 |  |

#### `SIMDMULTACCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vmacc.vv | MACC INT32 | V | 3.81 | 0.28 | 1.07 | 1 |  |
| vmacc.vv | MACC INT64 | V | 6.61 | 0.16 | 0.27 | blocking | 3 |

#### `ADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| addw | ADD INT32 | S | 1 | 1.07 | 2 | 2 |  |
| add | ADD INT64 | S | 1 | 1.07 | 1.91 | 2 |  |

#### `SIMDADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vadd.vv | ADD INT32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vadd.vv | ADD INT64 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vadd.vx | ADD INT32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vadd.vx | ADD INT64 | V | 2.87 | 0.37 | 1.07 | 1 |  |

#### `MULTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| mulw | MUL INT32 | S | 3 | 0.36 | 1.07 | 1 |  |
| mul | MUL INT64 | S | 5.01 | 0.21 | 0.36 | blocking | 2 |

#### `SIMDMULTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vmul.vv | MUL INT32 | V | 3.8 | 0.28 | 1.07 | 1 |  |
| vmul.vv | MUL INT64 | V | 6.61 | 0.16 | 0.27 | blocking | 3 |

#### `REDUCEADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| addw | REDOSUM INT32 | S | 1.01 | 1.06 | 2 | 2 |  |
| add | REDOSUM INT64 | S | 1.01 | 1.06 | 1.94 | 2 |  |

#### `SIMDREDUCEADDOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vfredosum.vs | REDOSUM INT32 | V | 6.68 | 0.16 | 0.53 | blocking | 5 |
| vfredosum.vs | REDOSUM INT64 | V | 6.67 | 0.16 | 0.53 | blocking | 5 |

#### `CMPOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| maxw | MAX INT32 | S | 5.01 | 1.52 | 1.41 | 2 |  |
| max | MAX INT64 | S | 3.37 | 1.66 | 1.62 | 2 |  |

#### `SIMDCMPOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vmax.vv | MAX INT32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vmax.vv | MAX INT64 | V | 2.87 | 0.37 | 1.07 | 1 |  |

#### `DIVOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| divw | DIV INT32 | S | 3 | 0.36 | 0.36 | blocking | 0 |
| div | DIV INT64 | S | 3 | 0.36 | 0.36 | blocking | 0 |

#### `SIMDDIVOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vdiv.vx | DIV INT32 | V | 19.09 | 0.05 | 0.05 | blocking | -1 |
| vdiv.vx | DIV INT64 | V | 19.09 | 0.05 | 0.05 | blocking | -1 |

#### `SHIFTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| sllw | VSLL INT32 | S | 1 | 1.07 | 1.88 | 2 |  |
| sll | VSLL INT64 | S | 1 | 1.07 | 1.88 | 2 |  |
| slli | VSLL_VI INT32 | S | 1 | 1.07 | 1.88 | 2 |  |
| slli | VSLL_VI INT64 | S | 1 | 1.07 | 1.88 | 2 |  |

#### `SIMDSHIFTOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vsll.vv | VSLL INT32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vsll.vv | VSLL INT64 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vsll.vi | VSLL_VI INT32 | V | 4 | 0.27 | 0.53 | blocking | 2 |
| vsll.vi | VSLL_VI INT64 | V | 4 | 0.27 | 0.53 | blocking | 2 |

#### `SUBOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| subw | SUB INT32 | S | 1 | 1.07 | 1.88 | 2 |  |
| sub | SUB INT64 | S | 1 | 1.07 | 1.88 | 2 |  |

#### `SIMDSUBOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vsub.vv | SUB INT32 | V | 2.87 | 0.37 | 1.07 | 1 |  |
| vsub.vv | SUB INT64 | V | 2.87 | 0.37 | 1.07 | 1 |  |

#### `SIMDMISCOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vmerge.vvm | VMERGE INT32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vmerge.vvm | VMERGE INT64 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vfirst.m | VFIRST INT32 | Mask | 6.41 | 0.18 | 0.53 | blocking | 5 |
| vfirst.m | VFIRST INT64 | Mask | 6.01 | 0.18 | 0.53 | blocking | 4 |

#### `ALUOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| and | AND INT32 | S | 1 | 1.07 | 2 | 2 |  |
| and | AND INT32 | S | 1 | 1.07 | 2 | 2 |  |

#### `SIMDALUOP`

| Instruction | Data type | Arch | AvgLat | IPC | IPC peak | Func Unit | Pipeline cycles |
| --- | --- | --- | --- | --- | --- | --- | --- |
| vand.vv | AND INT32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |
| vand.vv | AND INT32 | V | 2.94 | 0.36 | 0.53 | blocking | 1 |

</details>

## Extending the Suite

1. Create a new directory named after the benchmark (e.g., `lat-dot-vector-fp32/`) and place the sources inside. Ensure the main translation unit shares the directory name.
2. Append the new directory name to the `bmarks` variable inside `Makefile`.
3. Run `make` again to build, execute, and capture perf data for the new kernel.

Follow the existing kernels as templates: keep the loop structure explicit, expose iteration counts, and print the banner fields (`Inst = ...`, `type = ...`, `implementation = ...`) so the parser and CSV stay consistent.

## Implemented Instructions

The repository includes `lat-*` and `peak-*` directories for the following benchmark families (see directory names for exact variants):

- Arithmetic: `add`, `sub`, `mul`, `div`, `macc`, `macc_vf`, `vfmadd_vv`, `vadd_vx`, `vfadd_vf`, `vfmul_vf`, `redosum`.
- Logical/shift: `and`, `vsll`, `vsll_vi`.
- Comparisons/min/max: `flt`, `vmflt`, `fmin`, `vfmin` (VF/VV), `max`, `vfmax_vf`, `vmseq_vi`, `vmsne_vv`.
- Conversions and sign-inject: `vfcvt`, `vfcvt_xfv`, `vfcvt_fxv`, `vfsgnjn`, `vfsgnjx_vv`.
- Vector config/misc/move: `vsetvl`, `move` (scalar FP), `vmv` (SEW32/SEW64), `vfmv_fs`, `vfmv_vf`, `vmv_sx`, `vmv_vi`, `vmv1r_v`, `vfirst_m`, `vmor_mm`, `vmerge`, `vmerge_vfm`.
- Slide/permute: `vslideup_vi`, `vslideup_vx`, `vslidedown_vi`, `vslidedown_vx`, `vfslide1up_vf`, `vfslide1down_vf`.
- Loads/stores: `load` (scalar FP/INT), `load` vector `e32/e64/e8ff`, `fsw` (scalar/vector FP32/FP64).
- Cache microbenchmarks: `lat-cache-regular`, `lat-cache-irregular`, `peak-cache-loads-{fp64,int64,mixed}`.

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
├─ build/                  # Generated binaries and dumps
├─ output_perf/           # Runtime logs + CSVs for PERF/Banana Pi runs
├─ output_blabber/         # Runtime logs + CSVs for BLABBER runs
└─ common/parse_perf_output.py # Python script that converts PERF logs → CSV
```

Use the `peak-*` and `lat-*` directories as templates when adding new instructions: they show how to include the appropriate `peak-*.h`/`latency_*_fus_*.h` helpers, emit banner strings, and hook into `perf`.
