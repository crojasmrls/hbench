#!/usr/bin/env python3
"""Genera un CSV normalizado a partir de los ficheros de salida de Blabber."""
from __future__ import annotations
import csv
from pathlib import Path
import re

OUTPUT_DIR = Path('output')
FIELDNAMES = (
    'Type', 'Instruction', 'Intrinsic', 'Implementation',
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


def describe_file(path: Path) -> tuple[str, str, str, str]:
    stem = path.stem
    if stem.startswith('blabber_'):
        stem = stem[len('blabber_'):]
    stem = stem.rstrip('_')
    parts = [part.upper() for part in stem.replace('-', '_').split('_') if part]
    if not parts:
        return 'SIMDCONFIGOP', 'UNKNOWN', '', 'Config'
    prefix = parts[0]
    if prefix in ('PEAK', 'LAT', 'SIMD'):
        type_ = 'SIMDCONFIGOP'
        instruction = ' '.join(parts[1:] or [prefix])
        implementation = 'Config'
    else:
        type_ = 'SIMDCONFIGOP'
        instruction = ' '.join(parts)
        implementation = 'Config'
    intrinsic = 'vsetvli' if 'VSETVL' in instruction else instruction.split()[0]
    return type_, instruction.strip(), intrinsic, implementation


def format_row(path: Path, data: str) -> dict[str, str]:
    type_, instr, intrinsic, impl = describe_file(path)
    metrics = extract_metrics(data)
    cycles = metrics['cycles'] or 0.0
    n_insn = metrics['n_insn'] or 0.0
    n_vector = metrics['n_vector'] or 0.0
    ipc = n_insn / cycles if cycles else None
    avg_lat = cycles / n_vector if n_vector else None
    lat = cycles / n_insn if n_insn else None
    row: dict[str, str] = {
        'Type': type_,
        'Instruction': instr,
        'Intrinsic': intrinsic,
        'Implementation': impl,
        'cycles': f"{int(cycles)}" if cycles else '',
        'n_insn': f"{int(n_insn)}" if n_insn else '',
        'IPC': f"{ipc:.3f}" if ipc else '',
        'Lat': f"{lat:.3f}" if lat else '',
        'AvgLat': f"{avg_lat:.3f}" if avg_lat else '',
    }
    return row


def main() -> None:
    rows: list[dict[str, str]] = []
    for path in sorted(OUTPUT_DIR.glob('blabber_*.txt')):
        content = path.read_text()
        rows.append(format_row(path, content))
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
