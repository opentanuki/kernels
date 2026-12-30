"""Validate the same manifests that CMake uses, without contacting the catalogue.

Both the packaged implementations and the test fixtures are checked. When a C
compiler is available, every kernel source is also preprocessed to confirm its
fused_multiply_add tag, which must be true exactly when the instruction set of
the backend provides fused multiply-add and the kernel evaluates at least one
weighted gate.

With --selection FILE (one implementation ID per line, possibly none), every
manifest is still validated, but only the sources of the listed implementations
and of the fixtures are preprocessed. CI passes the implementations whose test
fingerprint changed, so unchanged sources are not checked again.

With --index FILE, manifests validated before under the same schema and code
are read from that file instead of being parsed again (see registry.discover),
and the file is updated. The checks that span manifests, such as unique IDs,
run on every manifest each time. The test fixtures and the catalogue never
share an implementation or kernel ID.
"""
import argparse
from pathlib import Path

from registry import ROOT, check_fused, compiler, discover

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--selection", type=Path, help="check the sources of these implementation IDs only")
    parser.add_argument("--index", type=Path, help="JSON file of validated manifests, read and updated")
    args = parser.parse_args()
    chosen = None
    if args.selection is not None:
        chosen = {line.strip() for line in args.selection.read_text(encoding="utf-8").splitlines() if line.strip()}
    cc = compiler()
    checked = 0
    ids = {}
    for directory in (ROOT / "kernels", ROOT / "tests/fixtures/kernels"):
        records = discover(ROOT, directory, index=args.index)
        own = {r["id"] for r in records} | {v["kernel"] for r in records for v in r["variants"].values()}
        shared = sorted(own & set().union(*ids.values()))
        if shared:
            raise SystemExit(f"the test fixtures reuse catalogue IDs: {shared}")
        ids[directory] = own
        if directory == ROOT / "kernels" and chosen is not None:
            unknown = chosen - {r["id"] for r in records}
            if unknown:
                raise SystemExit(f"unknown implementation IDs in {args.selection}: {sorted(unknown)}")
        for record in records:
            fixture = directory != ROOT / "kernels"
            if cc and (chosen is None or fixture or record["id"] in chosen):
                check_fused(record, cc)
                checked += 1
            kernels = ", ".join(f"{backend} {variant['kernel']}" for backend, variant in record["variants"].items())
            print(f"Validated {record['id']} in {record['directory']} with kernels {kernels}")
    if cc:
        scope = "every implementation" if chosen is None else f"{checked} selected or fixture implementations"
        print(f"Checked the fused_multiply_add tags of {scope} against the sources with {' '.join(cc)}")
    else:
        print("No C compiler was found, so the fused_multiply_add tags were checked only against the backends")
