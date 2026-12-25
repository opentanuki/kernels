"""Validate the same manifests that CMake uses, without contacting the catalogue.

Both the packaged implementations and the test fixtures are checked. When a C
compiler is available, every kernel source is also preprocessed to confirm its
fused_multiply_add tag, which must be true exactly when the instruction set of
the backend provides fused multiply-add and the kernel evaluates at least one
weighted gate.
"""
from registry import ROOT, check_fused, compiler, discover

if __name__ == "__main__":
    cc = compiler()
    for directory in (ROOT / "kernels", ROOT / "tests/fixtures/kernels"):
        for record in discover(ROOT, directory):
            if cc:
                check_fused(record, cc)
            kernels = ", ".join(f"{backend} {variant['kernel']}" for backend, variant in record["variants"].items())
            print(f"Validated {record['id']} in {record['directory']} with kernels {kernels}")
    if cc:
        print(f"Checked every fused_multiply_add tag against the sources with {' '.join(cc)}")
    else:
        print("No C compiler was found, so the fused_multiply_add tags were checked only against the backends")
