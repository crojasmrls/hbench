from __future__ import annotations
from pathlib import Path
import re

OUTPUT_COLUMNS = ('kernel', 'Type', 'Instruction', 'Data type', 'Arch')
DATA_TYPE_KEYS = {
    'FP32': 'FP32',
    'FP64': 'FP64',
    'INT32': 'INT32',
    'INT64': 'INT64',
    'E32': 'E32',
    'E64': 'E64',
    'E8FF': 'E8FF',
}


def generate_kernel_info(output_dir: Path | None = None) -> None:
    root = Path('.')
    entries: list[dict[str, str]] = []
    for kernel_dir in sorted(p for p in root.iterdir() if p.is_dir()):
        source = kernel_dir / f"{kernel_dir.name}.c"
        if not source.exists():
            continue
        content = source.read_text(errors='ignore')
        entries.append({
            'kernel': kernel_dir.name,
            'Type': extract_printf_value(content, r"type\s*=\s*([A-Z0-9_]+)", '#elif defined(__RISCV)'),
            'Instruction': extract_printf_value(content, r"intrinsic\s*=\s*([A-Za-z0-9_\.]+)", '#elif defined(__RISCV)'),
            'Data type': extract_data_type(content),
            'Arch': extract_printf_value(content, r"implementation\s*=\s*([A-Za-z0-9]+)", '#elif defined(__RISCV)'),
        })
    if not entries:
        return
    out_dir = output_dir or Path('output')
    out_dir.mkdir(parents=True, exist_ok=True)
    out_file = out_dir / 'kernels_riscv_info.txt'
    with out_file.open('w', encoding='utf-8') as f:
        f.write('\t'.join(f'"{col}"' for col in OUTPUT_COLUMNS))
        f.write('\n')
        for entry in entries:
            f.write('\t'.join(f'"{entry[col]}"' if entry[col] else '""' for col in OUTPUT_COLUMNS))
            f.write('\n')


def extract_printf_value(content: str, pattern: str, anchor: str | None = None) -> str:
    target = content
    if anchor:
        idx = content.find(anchor)
        if idx != -1:
            target = content[idx:]
    if m := re.search(rf"printf\(\s*\"{pattern}" , target, re.IGNORECASE):
        return m.group(1)
    if m := re.search(pattern, content, re.IGNORECASE):
        return m.group(1)
    return ''


def extract_data_type(content: str) -> str:
    if m := re.search(r'char\s+op_name\[\]\s*=\s*"([^"]+)"', content):
        text = m.group(1).upper()
        for key, label in DATA_TYPE_KEYS.items():
            if key in text:
                return label
    return ''

if __name__ == "__main__":
    generate_kernel_info()
