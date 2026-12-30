# Open TANUKI Kernels

This repository holds the native kernels of Open TANUKI, an open database for
algebraic complexity theory and arithmetic algorithms. A kernel is a C routine
that computes one map, such as quaternion multiplication, with one instruction
set, and the [Python package](https://github.com/opentanuki/opentanuki) chooses
among the kernels of a map using the measurements made here.

For the full picture of Open TANUKI, see the [main
repository](https://github.com/opentanuki/opentanuki), the
[database](https://github.com/opentanuki/database), and the
[API](https://github.com/opentanuki/api).

## Overview

Each implementation computes a map by evaluating one circuit of the Open TANUKI
database in single and double precision. It provides one kernel for each
instruction set it supports, from scalar C to SSE2, AVX2, AVX-512, and NEON, and
a shared template turns a single evaluation body into all of them. Most bodies
are generated from circuit files, and every implementation and kernel has a
record of the same identifier in the database.

Continuous integration builds and tests the implementations that changed, then
measures their speed and floating-point error on five platforms, rerunning a
check only when a file that it reads has changed. The website and the API import
these measurements. With Python 3.10 or later and a C compiler, these commands
install the Python module `opentanuki_kernels` and run the tests:

```sh
python -m pip install . PyYAML "jsonschema>=4.18"
python -m unittest discover -s tests -v
```

[BUILDING.md](BUILDING.md) shows how to use the module, register an
implementation, build the C library, benchmark it, and build wheels. The
[specification](SPECIFICATION.md) defines the records, the C and Python
interfaces, the tests, the measurements, and the incremental CI, and the
[stability study](stability/README.md) explains how floating-point error is
measured.

## Repository layout

- `kernels/<map>/<implementation>/` holds one implementation: its manifest
  `implementation.yml` and its C sources.
- `references/` holds the structure descriptions, exported from Lean, from which
  most maps take their reference definitions.
- `include/` holds the public C headers, and `src/` holds the shared templates
  and the dispatcher.
- `python/` holds the Python module.
- `tools/` holds the generators and validators, `benchmarks/` holds the timing
  harness, `stability/` holds the error study, and `tests/` holds the test
  suite.
- `schemas/` holds the JSON schema of the implementation manifests.
- `CMakeLists.txt` builds the C library, and `pyproject.toml` builds the wheel.

## Licensing

The SIMD organization and paired benchmark design follow
[fastCD](https://github.com/TANUKI-CD/fastCD/tree/af730aa9b843d77eab3dccd8732a4200eefa56ea).
The source is distributed under the [MIT license](LICENSE).
