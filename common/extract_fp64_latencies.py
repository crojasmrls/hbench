from __future__ import annotations

import csv
import json
from pathlib import Path


BASE_DIR = Path(__file__).resolve().parent.parent
CSV_FILE = BASE_DIR / "build" / "outputs" / "results.csv"
CONFIG_FILE = BASE_DIR / "build" / "outputs" / "config.json"


def load_fp64_latencies(csv_path: Path) -> dict[str, int]:
    grouped_latencies: dict[str, int] = {}

    with csv_path.open(newline="", encoding="utf-8") as handle:
        reader = csv.DictReader(handle, skipinitialspace=True)

        for row in reader:
            instruction = (row.get("Instruction") or "").strip()
            group_name = (row.get("Type") or "").strip()
            latency_value = (row.get("AvgPeakCyc/AvgLat") or "").strip()

            if not instruction.startswith("LAT") or "FP64" not in instruction:
                continue
            if not group_name or not latency_value:
                continue

            rounded_latency = int(round(float(latency_value)))
            current_latency = grouped_latencies.get(group_name)

            if current_latency is None or rounded_latency > current_latency:
                grouped_latencies[group_name] = rounded_latency

    return grouped_latencies


def update_config(config_path: Path, latencies: dict[str, int]) -> tuple[list[str], list[str]]:
    with config_path.open(encoding="utf-8") as handle:
        config = json.load(handle)

    updated_groups: list[str] = []
    config_groups = set()

    for instruction_group in config.get("instructions", []):
        group_name = instruction_group.get("name")
        if not group_name:
            continue

        config_groups.add(group_name)
        if group_name in latencies:
            instruction_group["latency"] = latencies[group_name]
            updated_groups.append(group_name)

    with config_path.open("w", encoding="utf-8") as handle:
        json.dump(config, handle, indent=2)
        handle.write("\n")

    missing_groups = sorted(set(latencies) - config_groups)
    return sorted(updated_groups), missing_groups


def main() -> None:
    if not CSV_FILE.is_file():
        raise FileNotFoundError(f"CSV file not found: {CSV_FILE}")
    if not CONFIG_FILE.is_file():
        raise FileNotFoundError(f"JSON file not found: {CONFIG_FILE}")

    latencies = load_fp64_latencies(CSV_FILE)
    updated_groups, missing_groups = update_config(CONFIG_FILE, latencies)

    print(f"Updated groups: {len(updated_groups)}")
    for group_name in updated_groups:
        print(f"  - {group_name}: {latencies[group_name]}")

    if missing_groups:
        print("Groups found in results.csv but missing from config.json:")
        for group_name in missing_groups:
            print(f"  - {group_name}: {latencies[group_name]}")


if __name__ == "__main__":
    main()
