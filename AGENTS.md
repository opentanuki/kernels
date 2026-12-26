# Instructions for automated contributors

This repository holds native C17 kernels for the maps of the Open TANUKI
catalogue, one directory per implementation under `kernels/<map>/`, and a NumPy
interface. Read [README.md](README.md) and [SPECIFICATION.md](SPECIFICATION.md)
before writing any code, because the build, the validator, and the tests enforce
the conventions they describe.

## How contributions arrive

New implementations reach this repository through the maintainers' tooling,
which generates each implementation from a circuit of the catalogue. The tooling
also allocates the permanent implementation and kernel IDs and runs the checks
below. Hand your work to that tooling in the form it asks for, and leave
commits, pushes, and every other change to the Git history to the maintainers.

## What may and may not change

The rules below govern contributions made through the maintainers' submission
tooling. The maintainers themselves change the runtime, the build, the tools,
the schemas, the tests, and the identifiers, so these rules describe what a
contribution may touch, not what the repository never changes.

- A contribution adds new implementation directories, and for a new map its
  structure description in `references/`, header, reference definition,
  timing reference, and stability module. It never changes an existing
  implementation or another map's references.
- Generate each implementation from its catalogue circuit with
  `tools/new_implementation.py`, so that the kernels and the circuit come from
  one source. A hand-written body is allowed only when it evaluates the gates
  of a catalogue circuit, which `tools/circuit_body.py --compare` confirms, or
  when its own arithmetic is recorded as a catalogue circuit and it passes the
  byte-for-byte and rounding-bound tests.
- Never edit `src/`, `include/`, `tools/`, `schemas/`, `tests/`,
  `CMakeLists.txt`, or `pyproject.toml`. They define the interface and the
  checks for every kernel at once.
- Never write an implementation or kernel ID by hand. Permanent IDs belong to
  records of the catalogue, and an implementation keeps
  `placeholder_references: true` until they are assigned.
- Evaluate every weighted gate with `OT_FMA` and every multiply-add with
  `OT_MULADD`, never with fused intrinsics, and tag each variant's
  `fused_multiply_add` as the specification requires. Never enable contraction
  or fast math.

## Required checks

Run these from the repository root and require every one to pass:

```sh
python tools/validate.py
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release --parallel 2
ctest --test-dir build -C Release --output-on-failure
python -m pip install . PyYAML "jsonschema>=4.18"
python -m unittest discover -s tests -v
python -m stability --map <map> --samples 32
```

A dividing map also needs `python -m stability.singular --map <map>`. NEON
kernels are compiled only for AArch64, so they count as checked only after
their tests have run on an AArch64 machine or under an emulator, for example
with `python tools/neon_check.py <implementation>`. A check that
fails is fixed in the contribution, never by weakening the check.

## Build limits

Builds use at most two parallel jobs. Timing benchmarks pin processors and
disturb other measurements, so run `benchmarks/run.py` or
`tools/ci_benchmarks.py` only on a machine reserved for them; correctness never
depends on timing.

## Writing in sources

Comments are public. Keep them short and about the code, with no private paths,
no names of tools or agents outside this repository, and no history of how the
code was written.
