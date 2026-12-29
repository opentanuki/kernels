"""Prepare independent reference cases for timing packed and complex kernels."""

import argparse
from pathlib import Path

import yaml

if __package__:
    from .complex_reference import FOURIER_LENGTHS, transform
    from .residue_reference import examples
else:
    from complex_reference import FOURIER_LENGTHS, transform
    from residue_reference import examples


def generate(records, output, write):
    """Use one reference per family, independently of the implementation count."""
    seen = set()
    entries = []
    sources = []
    for r in sorted(records, key=lambda v: v["family"]):
        name = r["family"]
        if name in seen:
            continue
        seen.add(name)
        if r.get("residue"):
            symbol = "ot_cases_" + r["id"]
            entries.append(f'OT_RESIDUE_MAP("{name}", {symbol})')
            sources.append(f'ot_residue_cases({r["directory"]} {r["id"]})')
        elif any(dtype.startswith("complex") for dtype in r["symbols"]):
            # This also checks the shape and the triangle inequalities for a zero coupling.
            matrix = transform(r)
            if matrix is None:
                kind = "ZERO_COUPLING"
            elif r["map"] in FOURIER_LENGTHS:
                kind = "FOURIER"
            elif r["map"] == "M000917":
                kind = "FUSION"
            else:
                raise ValueError(f"No timing reference for {r['map']}")
            entries.append(f'OT_COMPLEX_MAP("{name}", {kind})')
    write(output / "typed_maps.inc", entries)
    write(output / "typed_sources.cmake", sources)


def write_cases(record, path):
    """Write 256 regular rows from seed 44, each followed by its exact outputs.

    Larger batches repeat the same corpus. Integers encode residue coordinates
    in the manifest's basis. All supported encodings fit in 32 bits.
    """
    width = sum(record["input_dimensions"]) + record["output_dimension"]
    rows = examples(record, 256, 44)
    pending = path.with_suffix(".tmp")
    with pending.open("w", encoding="utf-8") as stream:
        stream.write("#include <stdint.h>\n\n")
        stream.write(f'const uint32_t ot_cases_{record["id"]}[] = {{\n')
        for values, expected in rows:
            data = list(values) + list(expected)
            if len(data) != width or any(not 0 <= x < 2**32 for x in data):
                raise ValueError("invalid packed timing sample")
            for i in range(0, len(data), 16):
                stream.write("    " + ", ".join(str(x) + "u" for x in data[i:i+16]) + ",\n")
        stream.write("};\n")
    pending.replace(path)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("manifest", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    record = yaml.safe_load(args.manifest.read_text(encoding="utf-8"))
    write_cases(record, args.output)


if __name__ == "__main__":
    main()
