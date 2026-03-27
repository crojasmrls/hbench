<h2 align="center">HMAT Benchmark Suite</h2>

HMAT Benchmark is a collection of micro-kernels that stress arithmetic, logical, and cache workloads for FP32/FP64 and INT32/INT64 data types across scalar and SIMD execution. The suite is intended for computer-architecture analysis: it exposes latency-vs-throughput behavior, highlights ISA utilization (e.g., AVX2 vs. scalar x86), and reports peak rates in architectural terms (operations per cycle, GFLOPS/GOPS, element width).

## Key Capabilities

- Latency (`LAT`) and throughput (`PEAK`) probes for scalar and vector arithmetic: ADD/SUB/MUL/DIV, MACC and MACC.VF, VFMADD.VV, VFMUL.VF, VFADD.VF, REDOSUM, MAX/MIN, and compare ops (FLT/VMFLT, VMSEQ.VI, VMSNE.VV), plus VSLL/VSLL.VI and VSETVL loops.
- Memory microbenchmarks: scalar loads (FP32/FP64/INT32/INT64), vector loads (E32/E64/E8FF), FP stores (FSW scalar/vector), and cache probes (`lat-cache-regular`, `lat-cache-irregular`, `peak-cache-loads-*`).
- Vector move and mask/misc kernels (VMV, VFMV.F.S, VFMV.V.F, VMV.S.X, VMV.V.I, VMV1R, VFIRST.M, VMOR.MM, VMERGE.VVM/VMERGE.VFM).
- RVV conversion, slide, and sign-inject families (VFCVT.{F.X.V,X.F.V}, VFCVT.XFV/VFCVT.FXV, VFMIN.{VF,VV}, VFMAX.VF, VFSQRT.V, VFSLIDE1UP/VFSLIDE1DOWN, VSLIDEUP/VSLIDEDOWN, VFSGNJN/VFSGNJX).
- Supports multiple ISA back ends (x86 scalar, AVX2, and RISC-V vector as the default targets).
- Uses `perf` to capture architectural counters (instructions, cycles, IPC, LLC activity, runtime, avg frequency).
- Ships an AWK post-processing script (`common/parse_outputs.awk`) that converts raw console logs into a CSV, making it easy to ingest results in spreadsheet or plotting tools.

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

## Running HMAT in BLABBER

Use this flow when you want to execute HMAT kernels under QEMU user-mode with the Blabber/Fisgon plugin enabled. Repeat the following exports once per shell session:

```bash
# RISC-V toolchain and sysroot
export RISCV="/path/to/riscv/toolchain"
export CC=$RISCV/bin/riscv64-unknown-linux-gnu-gcc
export CXX=$RISCV/bin/riscv64-unknown-linux-gnu-g++
export PATH="$RISCV/bin:$PATH"

# QEMU user-mode binary with plugin support
export QEMU="/path/to/fisgon-blabber/blabber-bin/bin/qemu-riscv64"
```

Ensure the simulator stays in the single-issue configuration, sets `VESTVLI = 10`, and emulates a 7-stage pipeline. Two `LIBFISGON` presets cover both MESS-disabled and MESS-enabled scenarios:

```bash
# Single-issue, MESS disabled (L1lat=2, L2lat=3, memlat=4)
export LIBFISGON="/path/to/fisgon-blabber/build/libfisgon.so,print_trace=off,perf_model=on,ilat=0,dlat=2,l2lat=3,memlat=4,i_ways=4,d_ways=4,l2_ways=8,ikBsize=16,dkBsize=32,l2kBsize=512,iBl_size=256,dBl_size=256,l2Bl_size=512,lat_config=/path/to/fisgon-blabber/config_example,mess_config=/path/to/fisgon-blabber/mess/mess_config_disabled.json"

# Single-issue, MESS enabled (L1lat=2, L2lat=40, memlat=416)
export LIBFISGON="/path/to/fisgon-blabber/build/libfisgon.so,print_trace=off,perf_model=on,ilat=0,dlat=2,l2lat=40,memlat=416,i_ways=4,d_ways=4,l2_ways=8,ikBsize=16,dkBsize=32,l2kBsize=512,iBl_size=256,dBl_size=256,l2Bl_size=512,config=/path/to/fisgon-blabber/config.json,mess_config=/path/to/fisgon-blabber/mess/mess_config.json"
```

Build the `_BLABBER` profile so the harness switches to the Blabber runner. `make run -j1` automatically executes `common/parse_blabber_output.py` and writes `output/blabber_parsed.csv`:

```bash
make clean
export _BLABBER=1
make ARCH=__RISCV PERF=_BLABBER

make run -j1
```

Alternatively, run both steps together:

```bash
make ARCH=__RISCV PERF=_BLABBER run -j1
```

Regenerate the parsed CSV after adding new `output/blabber_*.txt` artifacts:

```bash
python3 common/parse_blabber_output.py
```

This command also runs `common/parse_kernel_riscv_info.py` (the renamed helper) to build `output/kernels_riscv_info.txt`, and the parser reuses that metadata to fill the `Type`, `Instruction`, `Data type`, and `Arch` columns in the final CSV.

Here is an example of the resulting `output/blabber_parsed.csv` (the first four columns come from `kernels_riscv_info.txt`, `test` distinguishes `lat` vs `peak`, and the remaining columns contain the measured metrics):

```
Type,Instruction,Data type,Arch,test,cycles,n_insn,IPC,Lat,AvgLat
SIMDCONFIGOP,LOAD VECTOR E8FF,E8FF,,lat,330057,320018,0.970,1.031,1.100
SIMDCONFIGOP,VFIRST M VECTOR INT32,INT32,,lat,360046,320007,0.889,1.125,90011.500
SIMDCONFIGOP,VFIRST M VECTOR INT64,INT64,,lat,360046,320007,0.889,1.125,90011.500
SIMDCONFIGOP,VFSLIDE1DOWN VF VECTOR FP32,FP32,,lat,1519915,320007,0.211,4.750,5.066
SIMDCONFIGOP,VFSLIDE1DOWN VF VECTOR FP64,FP64,,lat,1519915,320007,0.211,4.750,5.066
SIMDCONFIGOP,VFSLIDE1UP VF VECTOR FP32,FP32,,lat,1519915,320007,0.211,4.750,5.066
SIMDCONFIGOP,VFSLIDE1UP VF VECTOR FP64,FP64,,lat,1519915,320007,0.211,4.750,5.066
SIMDCONFIGOP,VMOR MM MASK SEW32,,,lat,1219951,320007,0.262,3.812,4.066
SIMDCONFIGOP,VMOR MM MASK SEW64,,,lat,1219951,320007,0.262,3.812,4.066
SIMDCONFIGOP,VMSEQ VI VECTOR INT32,INT32,,lat,1219939,320005,0.262,3.812,4.066
SIMDCONFIGOP,VMSEQ VI VECTOR INT64,INT64,,lat,1219939,320005,0.262,3.812,4.066
SIMDCONFIGOP,VMSNE VV VECTOR INT32,INT32,,lat,1219946,320008,0.262,3.812,4.066
SIMDCONFIGOP,VMSNE VV VECTOR INT64,INT64,,lat,1219950,320012,0.262,3.812,4.066
SIMDCONFIGOP,LOAD VECTOR E8FF,E8FF,,peak,330057,320018,0.970,1.031,1.100
SIMDCONFIGOP,VFIRST M VECTOR INT32,INT32,,peak,360046,320007,0.889,1.125,90011.500
SIMDCONFIGOP,VFIRST M VECTOR INT64,INT64,,peak,360046,320007,0.889,1.125,90011.500
SIMDCONFIGOP,VFSLIDE1DOWN VF VECTOR FP32,FP32,,peak,1519921,320009,0.211,4.750,5.066
SIMDCONFIGOP,VFSLIDE1DOWN VF VECTOR FP64,FP64,,peak,1519922,320008,0.211,4.750,5.066
SIMDCONFIGOP,VFSLIDE1UP VF VECTOR FP32,FP32,,peak,1519921,320009,0.211,4.750,5.066
SIMDCONFIGOP,VFSLIDE1UP VF VECTOR FP64,FP64,,peak,1519922,320008,0.211,4.750,5.066
SIMDCONFIGOP,VMOR MM MASK SEW32,,,peak,1219951,320007,0.262,3.812,4.066
SIMDCONFIGOP,VMOR MM MASK SEW64,,,peak,1219951,320007,0.262,3.812,4.066
SIMDCONFIGOP,VMSEQ VI VECTOR INT32,INT32,,peak,1219939,320005,0.262,3.812,4.066
SIMDCONFIGOP,VMSEQ VI VECTOR INT64,INT64,,peak,1219939,320005,0.262,3.812,4.066
SIMDCONFIGOP,VMSNE VV VECTOR INT32,INT32,,peak,1219948,320010,0.262,3.812,4.066
SIMDCONFIGOP,VMSNE VV VECTOR INT64,INT64,,peak,1219954,320016,0.262,3.812,4.066
```

## Running HMAT on BananaPi F3 (BPiF3)

Estas instrucciones sirven para ejecutar los benchmarks directamente en BPiF3 cuando no puedes invocar el plugin Blabber desde tu máquina local.

If you need to run HMAT directly on BPiF3, copy the repository over, then SSH into the cluster. You can use the following shortcuts from your QEMU host:

```bash
cd risc-v-examples
scp -r hmat-benchmark/ <bpif3-user>@ssh.hca.bsc.es:/home/<bpif3-user>/hmat-benchmark
ssh <bpif3-user>@ssh.hca.bsc.es
salloc -p bananaf3 -N1 -t 00:15:00
ssh bananaf3-5
```

Set the compiler wrappers that point to the BPiF3 toolchain before building:

```bash
export RISCV_PREFIX=riscv64-linux-gnu-
export PATH="/apps/riscv/ubuntu/perf/bananaf3/bin/:$PATH"
export CC=gcc
export CXX=g++
```

Build and run there just like on QEMU, but use the `_PERF` flow that relies on local `perf`.

```bash
make ARCH=__RISCV PERF=__PERF
make run -j1
```

Copy results back from BPiF3 when you need to analyze them on your desktop:

```bash
cd /home/<bpif3-user>
scp -r build/outputs/ $(whoami)@your-qemu-host:/path/to/hmat-benchmark/build/outputs/
```

Per-benchmark binaries live in folders such as `lat-add-scalar-fp32/`, `peak-macc-vector-fp64/`, etc. Each folder mirrors the kernel name and contains a `main` with the same basename. Benchmarks now print both the instruction label and the exact intrinsic invoked (e.g., `_mm256_fmadd_ps`). Invoking `make` builds all variants, emits an ELF plus an `.dump` disassembly (e.g., `build/lat-add-scalar-fp32` and `build/lat-add-scalar-fp32.dump`), and executes them, generating raw log files under the root `output/` directory.

## Output and Analysis Workflow

The harness prints a table and writes a CSV via `common/parse_outputs.awk` (x86/perf runs) or `common/parse_blabber_output.py` (BLABBER/Gem5 runs). Running `make run -j1` automatically invokes the parser when Blabber mode is active and writes normalized logs plus `output/blabber_parsed.csv`.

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

Because the AWK script sorts rows by `Type`, the CSV groups similar workloads, enabling quick comparison between scalar and SIMD realizations. You can further post-process `build/outputs/*.csv` in Python, R, or spreadsheet tools to plot roofline-style graphs or track regressions.

To regenerate the CSV manually for additional logs, or to parse new `output/blabber_*.txt` files directly:

```bash
awk -f common/parse_outputs.awk build/outputs/*.log > build/outputs/hmat-results.csv
```

You can parse every BLABBER log in `output/` with:

```
python3 common/parse_blabber_output.py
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
awk -f common/parse_outputs.awk build/outputs/*.out | tee build/outputs/results.csv
```

To update latency values in `build/outputs/config.json` using FP64 `LAT` data from `build/outputs/results.csv`:

```bash
python3 common/extract_fp64_latencies.py
```

This script reads `build/outputs/results.csv`, extracts the `AvgPeakCyc/AvgLat` values for rows whose `Instruction` starts with `LAT` and contains `FP64`, groups them by `Type`, and writes the resulting latency values into the matching groups in `build/outputs/config.json`.

The file `build/outputs/config.json` stores representative latency values per GEM5 instruction group. These latencies can be used by GEM5 or by any other simulator that wants to replicate the performance model of the processor characterized with HMAT-BENCHMARK.

Example output:

```
Type, Instruction, Intrinsic, Implementation, Arch, Inst, Cycles, IPC, Time, Avg. Freq, Exec Ops, RndPeakCyc/RndLat, AvgPeakCyc/AvgLat, Elem/op, GFLOPS/GOPS
SIMDALUOP, LAT AND INT32, and, Scalar, RV, 3202039349, 1704054169, 1.88, 1065.16 ms, 1.60 GHz, 3000000000, 1, 0.57, , 
SIMDALUOP, LAT AND INT64, and, Scalar, RV, 3217841812, 1852965596, 1.74, 1158.11 ms, 1.60 GHz, 3000000000, 1, 0.62, , 
SIMDALUOP, PEAK AND INT32, and, Scalar, RV, 32016238623, 17028039287, 1.88, 10642.75 ms, 1.60 GHz, 30000000000, 2, 1.76, 1, 3.20
SIMDALUOP, PEAK AND INT64, and, Scalar, RV, 32021577347, 17041371868, 1.88, 10652.33 ms, 1.60 GHz, 30000000000, 2, 1.76, 1, 3.20
```

## GEM5 Groups and Results (Summary)

Below is a summarized snapshot of GEM5 groupings and measured results (AvgLat_RV, IPC, and functional unit). These results were obtained from the Banana Pi F3 case study (SpacemiT K1, X60, RVV 1.0, 256-bit VLEN). Values are reported as provided; blank fields indicate missing values in the source summary.

We classify instructions as `blocking` when `IPC < 1`. An IPC near `1` implies a single functional unit, and an IPC near `2` implies two functional units.

**Memory Operations**

| Type | Instruction | Data type | Arch | AvgLat_RV | IPC | Functional_Unit |
| --- | --- | --- | --- | --- | --- | --- |
| SIMDCONFIGOP | vsetvli | VSETVL E32 | Conf. | 3.07 | 0.44 | blocking |
| SIMDCONFIGOP | vsetvli | VSETVL E64 | Conf. | 3.07 | 0.44 | blocking |
| SIMDMISCOP | fmv.s | VMV FP32 | S. Move | 4.01 | 0.94 | 1 |
| SIMDMISCOP | fmv.d | VMV FP64 | S. Move | 4.01 | 0.94 | 1 |
| SIMDMISCOP | vmv.v.v | VMV SEW32 | Move | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vmv.v.v | VMV SEW64 | Move | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vfmv.f.s | VMV FP32 | Move | 4.01 | 0.76 | 1 |
| SIMDMISCOP | vfmv.f.s | VMV FP64 | Move | 4.01 | 0.76 | 1 |
| SIMDMISCOP | vfmv.v.f | VMV FP32 | Move | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vfmv.v.f | VMV FP64 | Move | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vmv.s.x | VMV SEW32 | Move | 4.02 | 1.07 | 1 |
| SIMDMISCOP | vmv.s.x | VMV SEW64 | Move | 4.01 | 1.06 | 1 |
| SIMDMISCOP | vmv1r.v | VMV VREG_WHOLE | Move | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vmv.v.i | VMV SEW32 | Move | 4.02 | 0.53 | blocking |
| SIMDMISCOP | vmv.v.i | VMV SEW64 | Move | 4.01 | 0.53 | blocking |
| FLOATMEMREAD | flw | LOAD FP32 | S | 1.25 | 0.85 | 1 |
| FLOATMEMREAD | fld | LOAD FP64 | S | 1.25 | 0.85 | 1 |
| MEMREAD | lw | LOAD INT32 | S | 1 | 1.6 | 2 |
| MEMREAD | ld | LOAD INT64 | S | 1 | 1.6 | 2 |
| SIMDUNITSTRIDELOADOP | vle32.v | LOAD E32 | V | 3.02 | 0.53 | blocking |
| SIMDUNITSTRIDELOADOP | vle64.v | LOAD E64 | V | 3 | 0.53 | blocking |
| SIMDMISCOP | vslideup.vx | VSLIDUP SEW32 | SLIDE | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vslideup.vx | VSLIDUP SEW64 | SLIDE | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vslideup.vi | VSLIDUP SEW32 | SLIDE | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vslideup.vi | VSLIDUP SEW64 | SLIDE | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vslidedown.vx | VSLIDOWN SEW32 | SLIDE | 4.01 | 0.36 | blocking |
| SIMDMISCOP | vslidedown.vx | VSLIDOWN SEW64 | SLIDE | 4.01 | 0.36 | blocking |
| SIMDMISCOP | vslidedown.vi | VSLIDOWN SEW32 | SLIDE | 4.01 | 0.36 | blocking |
| SIMDMISCOP | vslidedown.vi | VSLIDOWN SEW64 | SLIDE | 4.01 | 0.36 | blocking |
| SIMDUNITSTRIDEFAULTONLYFIRSTLOADOP | vle8ff.v | LOAD E8FF | V | 5.01 | 0.21 | blocking |
| SIMDCMPOP | vmsne.vv | VMSNE SEW32 | Mask | 4.01 | 0.53 | blocking |
| SIMDCMPOP | vmsne.vv | VMSNE SEW64 | Mask | 4.02 | 0.53 | blocking |
| SIMDCMPOP | vmseq.vi | VMSEQ SEW32 | Mask | 4.01 | 0.53 | blocking |
| SIMDCMPOP | vmseq.vi | VMSEQ SEW32 | Mask | 4.02 | 0.53 | blocking |
| SIMDALUOP | vmor.mm | VMOR SEW32 | Mask | 4.01 | 1.07 | 1 |
| SIMDALUOP | vmor.mm | VMOR SEW64 | Mask | 4.01 | 1.07 | 1 |

**Floating-Point Instructions**

| Type | Instruction | Data type | Arch | AvgLat_RV | IPC | Functional_Unit |
| --- | --- | --- | --- | --- | --- | --- |
| FLOATMULTACCOP | fmadd.s | MACC FP32 | S | 5.01 | 1.06 | 1 |
| FLOATMULTACCOP | fmadd.d | MACC FP64 | S | 6.01 | 1.07 | 1 |
| SIMDFLOATMULTACCOP | vfmacc.vv | MACC FP32 | V | 5.01 | 1.07 | 1 |
| SIMDFLOATMULTACCOP | vfmacc.vv | MACC FP64 | V | 6.01 | 1.07 | 1 |
| SIMDFLOATMULTACCOP | vfmacc.vf | MACC FP32 | V | 5.01 | 1.07 | 1 |
| SIMDFLOATMULTACCOP | vfmacc.vf | MACC FP64 | V | 6.01 | 1.07 | 1 |
| SIMDFLOATMULTACCOP | vfmadd.vv | MADD FP32 | V | 5.01 | 1.06 | 1 |
| SIMDFLOATMULTACCOP | vfmadd.vv | MADD FP64 | V | 6.01 | 1.06 | 1 |
| FLOATADDOP | fadd.s | ADD FP32 | S | 4.01 | 1.88 | 2 |
| FLOATADDOP | fadd.d | ADD FP64 | S | 4.01 | 1.88 | 2 |
| SIMDFLOATADDOP | vfadd.vv | ADD FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATADDOP | vfadd.vv | ADD FP64 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATADDOP | vfadd.vf | ADD FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATADDOP | vfadd.vf | ADD FP64 | V | 4.01 | 1.07 | 1 |
| FLOATMULTOP | fmul.s | MUL FP32 | S | 4.01 | 1.88 | 2 |
| FLOATMULTOP | fmul.d | MUL FP64 | S | 5.01 | 1.88 | 2 |
| SIMDFLOATMULTOP | vfmul.vv | MUL FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATMULTOP | vfmul.vv | MUL FP64 | V | 5.01 | 1.07 | 1 |
| SIMDFLOATMULTOP | vfmul.vf | MUL FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATMULTOP | vfmul.vf | MUL FP64 | V | 5.01 | 1.07 | 1 |
| FLOATREDUCEADDOP | fadd.s | REDOSUM FP32 | S | 4.01 | 1.88 | 2 |
| FLOATREDUCEADDOP | fadd.d | REDOSUM FP64 | S | 4.01 | 1.88 | 2 |
| SIMDFLOATREDUCEADDOP | vfredosum.vs | REDOSUM FP32 | V | 24.03 | 0.1 | blocking |
| SIMDFLOATREDUCEADDOP | vfredosum.vs | REDOSUM FP64 | V | 12.02 | 0.21 | blocking |
| FLOATCMPOP | fmax.s | MAX FP32 | S | 4.01 | 1.88 | 2 |
| FLOATCMPOP | fmax.d | MAX FP64 | S | 4.01 | 1.88 | 2 |
| SIMDFLOATCMPOP | vfmax.vv | MAX FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATCMPOP | vfmax.vv | MAX FP64 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATCMPOP | vfmax.vf | MAX FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATCMPOP | vfmax.vf | MAX FP64 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATDIVOP | fdiv.s | DIV FP32 | S | 10.01 | 0.12 | blocking |
| SIMDFLOATDIVOP | fdiv.d | DIV FP64 | S | 10.01 | 0.12 | blocking |
| SIMDFLOATDIVOP | vfdiv.vv | DIV FP32 | V | 38.05 | 0.03 | blocking |
| SIMDFLOATDIVOP | vfdiv.vv | DIV FP64 | V | 40.06 | 0.03 | blocking |
| FLOATSQRTOP | fsqrt.s | VFSQRT_V FP32 | S | 10.02 | 0.12 | blocking |
| FLOATSQRTOP | fsqrt.d | VFSQRT_V FP64 | S | 10.01 | 0.12 | blocking |
| SIMDFLOATSQRTOP | vfsqrt.v | VFSQRT_V FP32 | V | 18.03 | 0.06 | blocking |
| SIMDFLOATSQRTOP | vfsqrt.v | VFSQRT_V FP64 | V | 18.02 | 0.06 | blocking |
| FLOATSUBOP | fsub.s | SUB FP32 | S | 4.01 | 1.88 | 2 |
| FLOATSUBOP | fsub.d | SUB FP64 | S | 5.01 | 1.83 | 2 |
| SIMDFLOATSUBOP | vfsub.vv | SUB FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATSUBOP | vfsub.vv | SUB FP64 | V | 5.01 | 1.07 | 1 |
| FLOATCVTOP | fcvt.d.s | FCVT FP32 | S | 4.01 | 1.07 | 1 |
| FLOATCVTOP | fcvt.d.s | FCVT FP64 | S | 4.01 | 1.07 | 1 |
| SIMDFLOATCVTOP | vfwcvt.f.f.v | VFCVT FP32 | V | 4.01 | 0.52 | blocking |
| SIMDFLOATCVTOP | vfwcvt.f.f.v | VFCVT FP64 | V | 4.02 | 0.52 | blocking |
| SIMDFLOATCVTOP | vfcvt.x.f.v | FCVT FP32 | V | 4.01 | 0.53 | blocking |
| SIMDFLOATCVTOP | vfcvt.x.f.v | FCVT FP64 | V | 4.01 | 0.53 | blocking |
| SIMDFLOATCVTOP | vfcvt.f.x.v | FCVT FP32 | V | 4.02 | 0.53 | blocking |
| SIMDFLOATCVTOP | vfcvt.f.x.v | FCVT FP64 | V | 4.01 | 0.53 | blocking |
| FLOATMISCOP | fsgnjn.s | VFSGNJN FP32 | S | 4.01 | 1.07 | 1 |
| FLOATMISCOP | fsgnjn.d | VFSGNJN FP64 | S | 4.01 | 1.07 | 1 |
| SIMDFLOATCVTOP | vfsgnjn.v.v | VFSGNJN FP32 | V | 4.01 | 0.53 | blocking |
| SIMDFLOATCVTOP | vfsgnjn.v.v | VFSGNJN FP44 | V | 4.01 | 0.53 | blocking |
| SIMDFLOATCVTOP | vfsgnjx.vv | VFSGNJN FP32 | V | 4.01 | 0.53 | blocking |
| SIMDFLOATCVTOP | vfsgnjx.vv | VFSGNJN FP44 | V | 4.01 | 0.53 | blocking |
| FLOATCMPOP | fmin.s | FMIN FP32 | S | 4.01 | 1.88 | 2 |
| FLOATCMPOP | fmin.d | FMIN FP64 | S | 4.01 | 1.88 | 2 |
| SIMDFLOATCMPOP | vfmin.vf | VFMIN SEW32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATCMPOP | vfmin.vf | VFMIN SEW64 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATCMPOP | vfmin.vv | VFMIN FP32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATCMPOP | vfmin.vv | VFMIN FP64 | V | 4.01 | 1.07 | 1 |
| SIMDMISCOP | vmerge.vvm | VMERGE FP32 | V | 4.01 | 0.54 | blocking |
| SIMDMISCOP | vmerge.vvm | VMERGE FP64 | V | 4.01 | 0.54 | blocking |
| SIMDMISCOP | vfmerge.vfm | VMERGE FP32 | V | 4.01 | 0.54 | blocking |
| SIMDMISCOP | vfmerge.vfm | VMERGE FP64 | V | 4.01 | 0.54 | blocking |
| FLOATCMPOP | flt.s | VMFLT FP32 | S | 6.01 | 0.53 | blocking |
| FLOATCMPOP | flt.d | VMFLT FP64 | S | 6.01 | 0.53 | blocking |
| SIMDFLOATCMPOP | vmflt.vv | VMFLT FP32 | V | 4.02 | 0.53 | blocking |
| SIMDFLOATCMPOP | vmflt.vv | VMFLT FP64 | V | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vfslide1up.vf | VFSLIDE1UP FP32 | V | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vfslide1up.vf | VFSLIDE1UP FP64 | V | 4.01 | 0.53 | blocking |
| SIMDMISCOP | vfslide1down.vf | VFSLIDE1DOWN FP32 | V | 5.01 | 0.36 | blocking |
| SIMDMISCOP | vfslide1down.vf | VFSLIDE1DOWN FP64 | V | 5.01 | 0.36 | blocking |

**Integer Instructions**

| Type | Instruction | Data type | Arch | AvgLat_RV | IPC | Functional_Unit |
| --- | --- | --- | --- | --- | --- | --- |
| MULTACCOP | mulw + addw | MACC INT32 | S | 2.5 | 0.72 | 1 |
| MULTACCOP | mul + add | MACC INT64 | S | 3.04 | 0.59 | 1 |
| SIMDMULTACCOP | vmacc.vv | MACC INT32 | V | 5.01 | 1.07 | 1 |
| SIMDMULTACCOP | vmacc.vv | MACC INT64 | V | 7.01 | 0.27 | blocking |
| ADDOP | addw | ADD INT32 | S | 1 | 1.88 | 2 |
| ADDOP | add | ADD INT64 | S | 1 | 1.88 | 2 |
| SIMDADDOP | vadd.vv | ADD INT32 | V | 4.01 | 1.07 | 1 |
| SIMDADDOP | vadd.vv | ADD INT64 | V | 4.01 | 1.07 | 1 |
| SIMDADDOP | vadd.vx | ADD INT32 | V | 4.01 | 1.07 | 1 |
| SIMDADDOP | vadd.vx | ADD INT64 | V | 4.01 | 1.07 | 1 |
| MULTOP | mulw | MUL INT32 | S | 1 | 1.07 | 1 |
| MULTOP | mul | MUL INT64 | S | 3.01 | 0.36 | blocking |
| SIMDMULTOP | vmul.vv | MUL INT32 | V | 5.01 | 1.07 | 1 |
| SIMDMULTOP | vmul.vv | MUL INT64 | V | 7.01 | 0.27 | blocking |
| REDUCEADDOP | addw | REDOSUM INT32 | S | 1.01 | 1.88 | 2 |
| REDUCEADDOP | add | REDOSUM INT64 | S | 1.01 | 2 | 2 |
| SIMDREDUCEADDOP | vfredosum.vs | REDOSUM INT32 | V | 7.01 | 0.53 | blocking |
| SIMDREDUCEADDOP | vfredosum.vs | REDOSUM INT64 | V | 7.01 | 0.53 | blocking |
| CMPOP | maxw | MAX INT32 | S | 5.01 | 1.41 | 1 |
| CMPOP | max | MAX INT64 | S | 4.01 | 1.63 | 2 |
| SIMDCMPOP | vmax.vv | MAX INT32 | V | 4.01 | 1.07 | 1 |
| SIMDCMPOP | vmax.vv | MAX INT64 | V | 4.01 | 1.07 | 1 |
| DIVOP | divw | DIV INT32 | S | 4.01 | 0.36 | blocking |
| DIVOP | divw | DIV INT64 | S | 4.01 | 0.36 | blocking |
| SIMDDIVOP | vdiv.vx | DIV INT32 | V | 22.04 | 0.05 | blocking |
| SIMDDIVOP | vdiv.vx | DIV INT64 | V | 22.05 | 0.05 | blocking |
| SIMDSHIFTOP | sllw | VSLL INT32 | S | 1 | 1.9 | 2 |
| SIMDSHIFTOP | sll | VSLL INT64 | S | 1 | 1.9 | 2 |
| SIMDSHIFTOP | vsll.vv | VSLL INT32 | V | 4.01 | 0.53 | blocking |
| SIMDSHIFTOP | vsll.vv | VSLL INT64 | V | 4.03 | 0.53 | blocking |
| SIMDSHIFTOP | slli | VSLL_VI INT32 | S | 1 | 2 | 2 |
| SIMDSHIFTOP | slli | VSLL_VI INT64 | S | 1.01 | 2 | 2 |
| SIMDSHIFTOP | vsll.vi | VSLL_VI INT32 | V | 4.03 | 0.53 | blocking |
| SIMDSHIFTOP | vsll.vi | VSLL_VI INT64 | V | 4.01 | 0.53 | blocking |
| SIMDALUOP | and | AND INT32 | S | 0.57 | 1.88 | 2 |
| SIMDALUOP | and | AND INT64 | S | 0.62 | 1.88 | 2 |
| SIMDALUOP | vand.vv | AND INT32 | V | 4.01 | 0.53 | blocking |
| SIMDALUOP | vand.vv | AND INT64 | V | 4.01 | 0.53 | blocking |
| SIMDUNITSTRIDELOADOP | VLE | INT32 | S |  |  |  |
| SIMDUNITSTRIDELOADOP | VLE | INT64 | S |  |  |  |
| SIMDUNITSTRIDELOADOP | VLE | INT32 | V |  |  |  |
| SIMDUNITSTRIDELOADOP | VLE | INT64 | V |  |  |  |
| SIMDFLOATCVTOP | VFCVT | INT32 | S |  |  |  |
| SIMDFLOATCVTOP | VFCVT | INT64 | S |  |  |  |
| SIMDFLOATCVTOP | VFCVT | INT32 | V |  |  |  |
| SIMDFLOATCVTOP | VFCVT | INT64 | V |  |  |  |
| SIMDFLOATSQRTOP | VFSQRT_V | INT32 | S |  |  |  |
| SIMDFLOATSQRTOP | VFSQRT_V | INT64 | S |  |  |  |
| SIMDFLOATSQRTOP | VFSQRT_V | INT32 | V |  |  |  |
| SIMDFLOATSQRTOP | VFSQRT_V | INT64 | V |  |  |  |
| FLOATSUBOP | subw | SUB INT32 | S | 1.05 | 1.88 | 2 |
| FLOATSUBOP | add | SUB INT64 | S | 1 | 1.88 | 2 |
| SIMDFLOATSUBOP | vsub.vv | SUB INT32 | V | 4.01 | 1.07 | 1 |
| SIMDFLOATSUBOP | vsub.vv | SUB INT64 | V | 4.01 | 1.07 | 1 |
| SIMDMISCOP | vmerge.vvm | VMERGE INT32 | V | 4.01 | 0.54 | blocking |
| SIMDMISCOP | vmerge.vvm | VMERGE INT64 | V | 4.01 | 0.54 | blocking |
| SIMDMISCOP | vfirst.m | VFIRST INT32 | Mask | 6.01 | 0.57 | blocking |
| SIMDMISCOP | vfirst.m | VFIRST INT64 | Mask | 6.01 | 0.57 | blocking |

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
├─ build/                  # Generated binaries, dumps, outputs, CSVs
└─ common/parse_outputs.awk# AWK script that converts logs → CSV
```

Use the `peak-*` and `lat-*` directories as templates when adding new instructions: they show how to include the appropriate `peak-*.h`/`latency_*_fus_*.h` helpers, emit banner strings, and hook into `perf`.
