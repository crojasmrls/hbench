#!/usr/bin/env python3
"""Parse HMAT PERF *.out files and generate a normalized CSV."""
from __future__ import annotations

import csv
import os
import re
import sys
from pathlib import Path

OUTPUT_DIR = Path(os.environ.get("PERF_OUTPUT_DIR", "output_perf"))
SUMMARY_FILE = OUTPUT_DIR / "perf_parsed.csv"
FIELDNAMES = (
    "Type",
    "Instruction",
    "Intrinsic",
    "Implementation",
    "Arch",
    "Inst",
    "Cycles",
    "IPC",
    "Time",
    "Avg. Freq",
    "Exec Ops",
    "RndPeakCyc/RndLat",
    "AvgPeakCyc/AvgLat",
    "Elem/op",
    "GFLOPS/GOPS",
)


def last_token(line: str) -> str:
    parts = line.strip().split()
    return parts[-1] if parts else ""


def parse_arch(line: str) -> str:
    match = re.search(r"\b(AVX2|RVV|X86|RV)\b", line)
    return match.group(1) if match else ""


def parse_file(path: Path) -> dict[str, str] | None:
    row = {key: "" for key in FIELDNAMES}

    try:
        lines = path.read_text(encoding="utf-8", errors="ignore").splitlines()
    except OSError:
        return None

    for raw in lines:
        line = raw.strip()
        if not line:
            continue

        if line.startswith("Inst ="):
            row["Instruction"] = line.split("=", 1)[1].strip()
            continue
        if line.startswith("intrinsic ="):
            row["Intrinsic"] = line.split("=", 1)[1].strip()
            continue
        if line.startswith("implementation ="):
            row["Implementation"] = line.split("=", 1)[1].strip()
            continue
        if line.startswith("type ="):
            row["Type"] = line.split("=", 1)[1].strip()
            continue

        if line.startswith("***"):
            arch = parse_arch(line)
            if arch:
                row["Arch"] = arch
            continue

        if line.startswith("Instructions:"):
            row["Inst"] = last_token(line)
            continue
        if line.startswith("Cycles:"):
            row["Cycles"] = last_token(line)
            continue
        if line.startswith("IPC:"):
            row["IPC"] = last_token(line)
            continue
        if line.startswith("Time:"):
            m = re.search(r"^Time:\s*([0-9.]+)\s*([A-Za-z]+)", line)
            row["Time"] = f"{m.group(1)} {m.group(2)}" if m else line.split(":", 1)[1].strip()
            continue
        if line.startswith("Avg. Freq:"):
            m = re.search(r"^Avg\. Freq:\s*([0-9.]+)\s*([A-Za-z]+)", line)
            row["Avg. Freq"] = f"{m.group(1)} {m.group(2)}" if m else line.split(":", 1)[1].strip()
            continue
        if "GFLOPS:" in line or "GOPS:" in line:
            row["GFLOPS/GOPS"] = last_token(line)
            continue

        if re.match(r"^Executed .*:\s*", line):
            row["Exec Ops"] = last_token(line)
            continue
        if re.search(r"Rounded peak .* per cycle:\s*", line):
            row["RndPeakCyc/RndLat"] = last_token(line)
            continue
        if re.search(r"Avg\. peak .* per cycle:\s*", line):
            row["AvgPeakCyc/AvgLat"] = last_token(line)
            continue
        if re.search(r"Elements per .* operation:\s*", line):
            row["Elem/op"] = last_token(line)
            continue

        m = re.search(r"(?:excution|execution)\s+rounded latency:\s*([0-9.]+)", line, flags=re.IGNORECASE)
        if m:
            row["RndPeakCyc/RndLat"] = m.group(1)
            continue
        m = re.search(r"(?:excution|execution)\s+avg\.\s+latency:\s*([0-9.]+)", line, flags=re.IGNORECASE)
        if m:
            row["AvgPeakCyc/AvgLat"] = m.group(1)
            continue
        m = re.search(r"rounded latency:\s*([0-9.]+)", line, flags=re.IGNORECASE)
        if m:
            row["RndPeakCyc/RndLat"] = m.group(1)
            continue
        m = re.search(r"avg\.\s+latency:\s*([0-9.]+)", line, flags=re.IGNORECASE)
        if m:
            row["AvgPeakCyc/AvgLat"] = m.group(1)
            continue

    has_data = any(row[key] for key in ("Instruction", "Inst", "Cycles", "IPC", "Time", "Avg. Freq", "Exec Ops"))
    return row if has_data else None


def main() -> None:
    OUTPUT_DIR.mkdir(parents=True, exist_ok=True)
    out_files = sorted(OUTPUT_DIR.glob("*.out"))
    if not out_files:
        raise SystemExit(f"No .out files found in {OUTPUT_DIR}")

    rows: list[dict[str, str]] = []
    for path in out_files:
        row = parse_file(path)
        if row:
            rows.append(row)

    rows.sort(key=lambda r: r.get("Type", ""))
    if not rows:
        raise SystemExit(f"No parsable rows found in {OUTPUT_DIR}")

    writer = csv.DictWriter(sys.stdout, fieldnames=FIELDNAMES)
    writer.writeheader()
    writer.writerows(rows)

    with SUMMARY_FILE.open("w", newline="", encoding="utf-8") as f:
        file_writer = csv.DictWriter(f, fieldnames=FIELDNAMES)
        file_writer.writeheader()
        file_writer.writerows(rows)


if __name__ == "__main__":
    main()
