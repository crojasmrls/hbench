#!/usr/bin/env python3
"""Genera un CSV normalizado a partir de los ficheros de salida de Blabber."""
from __future__ import annotations
import csv
import os
import sys
from pathlib import Path
import re

# Ensure the repo root is on sys.path so we can treat common/ as a package.
ROOT_DIR = Path(__file__).resolve().parent.parent
if str(ROOT_DIR) not in sys.path:
    sys.path.insert(0, str(ROOT_DIR))

from common.parse_kernel_riscv_info import generate_kernel_info

OUTPUT_DIR = Path(os.environ.get('BLABBER_OUTPUT_DIR', 'output_blabber'))
FIELDNAMES = (
    'Type', 'Instruction', 'Data type', 'Arch', 'test',
    'cycles', 'n_insn', 'IPC', 'Lat', 'AvgLat',
)

def extract_metrics(content: str) -> dict[str, float | None]:
    metrics: dict[str, float | None] = {
        'cycles': None,
        'n_insn': None,
        'n_vector': None,
        'time': None,
    }
    if m := re.search(r'cycles\s+(\d+)', content):
        metrics['cycles'] = float(m.group(1))
    if m := re.search(r'n_insn\s+(\d+)', content):
        metrics['n_insn'] = float(m.group(1))
    if m := re.search(r'n_vector\s+(\d+)', content):
        metrics['n_vector'] = float(m.group(1))
    if m := re.search(r'Exec Ops\s*=\s*n_vector\s+(\d+)', content):
        metrics['n_vector'] = float(m.group(1))
    if m := re.search(r'Time\s*[:=]\s*([0-9.]+)', content):
        metrics['time'] = float(m.group(1))
    return metrics


def describe_file(path: Path) -> tuple[str, str, str, str, str, str]:
    slug = derive_slug(path)
    parts = slug.replace('-', '_').split('_')
    parts = [part for part in parts if part]
    upper = [part.upper() for part in parts]
    if not upper:
        return slug, 'SIMDCONFIGOP', 'UNKNOWN', '', 'unknown', ''
    prefix = upper[0]
    test = prefix.lower()
    instr_parts = upper[1:] or [prefix]
    instruction = ' '.join(instr_parts)
    intrinsic = 'vsetvli' if 'VSETVL' in instruction else instr_parts[0].lower()
    data_type = detect_data_type(parts)
    return slug, 'SIMDCONFIGOP', instruction.strip(), intrinsic, test, data_type


def detect_data_type(parts: list[str]) -> str:
    candidates = {
        'fp32': 'FP32',
        'fp64': 'FP64',
        'int32': 'INT32',
        'int64': 'INT64',
        'e32': 'E32',
        'e64': 'E64',
        'e8ff': 'E8FF',
    }
    for part in reversed(parts):
        key = part.lower()
        if key in candidates:
            return candidates[key]
    return ''


def derive_slug(path: Path) -> str:
    stem = path.stem
    if stem.startswith('blabber_'):
        stem = stem[len('blabber_'):]
    if stem.endswith('_metrics'):
        stem = stem[:-len('_metrics')]
    return stem.rstrip('_').replace('_', '-')


def format_row(path: Path, data: str, info: dict[str, str]) -> dict[str, str]:
    slug, type_, instr, intrinsic, test, fallback_data = describe_file(path)
    metrics = extract_metrics(data)
    cycles = metrics['cycles'] or 0.0
    n_insn = metrics['n_insn'] or 0.0
    n_vector = metrics['n_vector'] or 0.0
    ipc = n_insn / cycles if cycles else None
    avg_lat = cycles / n_vector if n_vector else None
    lat = cycles / n_insn if n_insn else None
    row: dict[str, str] = {
        'Type': info.get('Type', type_),
        'Instruction': info.get('Instruction', instr),
        'Data type': info.get('Data type', fallback_data),
        'Arch': info.get('Arch', ''),
        'test': test,
        'cycles': f"{int(cycles)}" if cycles else '',
        'n_insn': f"{int(n_insn)}" if n_insn else '',
        'IPC': f"{ipc:.3f}" if ipc else '',
        'Lat': f"{lat:.3f}" if lat else '',
        'AvgLat': f"{avg_lat:.3f}" if avg_lat else '',
    }
    return row


def load_kernel_info(output_dir: Path) -> dict[str, dict[str, str]]:
    info_file = output_dir / 'kernels_riscv_info.txt'
    if not info_file.exists():
        return {}
    info_map: dict[str, dict[str, str]] = {}
    with info_file.open() as f:
        header = next(f, '').strip().split('\t')
        header = [h.strip().strip('"') for h in header]
        for line in f:
            parts = [part.strip().strip('"') for part in line.strip().split('\t')]
            row = dict(zip(header, parts))
            kernel = row.get('kernel', '')
            if kernel:
                normalized = kernel.replace('_', '-')
                info_map[normalized] = row
    return info_map


def main() -> None:
    generate_kernel_info(OUTPUT_DIR)
    rows: list[dict[str, str]] = []
    kernel_info = load_kernel_info(OUTPUT_DIR)
    for path in sorted(OUTPUT_DIR.glob('blabber_*.txt')):
        content = path.read_text()
        slug = derive_slug(path)
        info = kernel_info.get(slug, {})
        rows.append(format_row(path, content, info))
    if not rows:
        raise SystemExit('No se encontraron salidas de Blabber para parsear')
    writer = csv.DictWriter(__import__('sys').stdout, fieldnames=FIELDNAMES)
    writer.writeheader()
    writer.writerows(rows)
    summary = OUTPUT_DIR / 'blabber_parsed.csv'
    with summary.open('w', newline='') as f:
        writer = csv.DictWriter(f, fieldnames=FIELDNAMES)
        writer.writeheader()
        writer.writerows(rows)


if __name__ == '__main__':
    main()
