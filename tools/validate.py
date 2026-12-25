"""Validate the same manifests that CMake uses, without contacting the catalogue."""
from registry import discover

if __name__ == "__main__":
    for record in discover():
        kernels = ", ".join(f"{backend} {variant['kernel']}" for backend, variant in record["variants"].items())
        print(f"Validated {record['id']} in {record['family']}/{record['slug']} with kernels {kernels}")
