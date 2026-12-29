"""Check NEON kernels on an x86-64 machine under user-mode emulation.

For each implementation, the tool compiles its scalar and NEON kernels with
clang for AArch64 into a static freestanding program, together with a harness
and the map's reference definition evaluated in double precision. The program
needs no AArch64 C library, so it runs under qemu-aarch64 on any Linux host.
It evaluates both kernels on the same inputs, in both precisions, in row and
planar layout and for batch sizes that leave every possible tail. The NEON
outputs must equal the scalar outputs byte for byte, and the double-precision
outputs must agree with the reference definition within a loose tolerance.

The same harness also runs natively with the host's scalar kernel, and the
AArch64 scalar outputs must equal the x86-64 ones. A fused NEON kernel of a
body with multiply-adds rounds those products once, so it is compared with the
fused AVX2 kernel on the host instead of the scalar kernel.

    python tools/neon_check.py kernels/quaternion-multiplication/direct
    python tools/neon_check.py I000004 quaternion-inverse --jobs 2
    python tools/neon_check.py --all

The tool needs clang with the AArch64 target, ld.lld and qemu-aarch64. It
exits with status 0 when every implementation passes, 1 when one fails and 2
when the tools are missing.
"""

import argparse
from concurrent.futures import ThreadPoolExecutor
from dataclasses import dataclass, field
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile

import yaml

sys.path.insert(0, str(Path(__file__).resolve().parent))
from body import header_names  # noqa: E402
from complex_registry import COMPLEX_TYPES, is_complex  # noqa: E402
import complex_reference  # noqa: E402
import residue_reference  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
SIZES = (1, 2, 3, 4, 5, 7, 8, 9, 16, 17, 67)
FLAGS = ["-std=c17", "-O3", "-ffreestanding", "-fno-stack-protector", "-ffp-contract=off", "-fno-fast-math",
         "-Wall", "-Wno-unused-function"]
TARGETS = {"aarch64": "aarch64-linux-gnu", "x86_64": "x86_64-linux-gnu"}
TIMEOUT = 300


@dataclass
class Result:
    implementation: str
    directory: str
    ok: bool
    detail: str
    lines: list = field(default_factory=list)


def tools():
    """The clang, linker and emulator commands, or raise RuntimeError naming the missing one."""
    clang = shutil.which(os.environ.get("OT_CLANG", "clang"))
    lld = shutil.which("ld.lld")
    qemu = shutil.which(os.environ.get("OT_QEMU", "qemu-aarch64")) or shutil.which("qemu-aarch64-static")
    for name, found in (("clang", clang), ("ld.lld", lld), ("qemu-aarch64", qemu)):
        if not found:
            raise RuntimeError(f"{name} is not installed")
    probe = subprocess.run([clang, "--target=aarch64-linux-gnu", "-print-targets"], capture_output=True, text=True)
    if "aarch64" not in probe.stdout:
        raise RuntimeError("clang lacks the AArch64 target")
    return clang, qemu


def available():
    """(True, None) when the tools are installed, else (False, reason)."""
    try:
        tools()
    except RuntimeError as error:
        return False, str(error)
    return True, None


def host_fma():
    """Whether the host runs AVX2 with fused multiply-add, which the comparison of fused kernels needs."""
    try:
        flags = Path("/proc/cpuinfo").read_text(encoding="utf-8")
    except OSError:
        return False
    return bool(re.search(r"\bavx2\b", flags)) and bool(re.search(r"\bfma\b", flags))


def definitions(record, variant):
    dims = record["input_dimensions"]
    return [f"OT_KERNEL_ID={variant['kernel']}",
            f"OT_SCALAR_KERNEL_ID={record['variants']['scalar']['kernel']}",
            f"OT_FUSED_MULTIPLY_ADD={int(variant['fused_multiply_add'])}",
            f"OT_ARITY={len(dims)}",
            *(f"OT_INPUT_DIMENSION_{i}={n}" for i, n in enumerate(dims)),
            f"OT_OUTPUT_DIMENSION={record['output_dimension']}",
            f"OT_F32={int('float32' in record['symbols'])}", f"OT_F64={int('float64' in record['symbols'])}",
            *(f"OT_{suffix.upper()}={int(dtype in record['symbols'])}"
              for dtype, (_, suffix) in COMPLEX_TYPES.items() if is_complex(record)),
            f"OT_PLANAR={int(bool(record.get('planar')))}"]


STUB_STRING = """\
#ifndef OT_STUB_STRING_H
#define OT_STUB_STRING_H
#include <stddef.h>
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
int memcmp(const void *, const void *, size_t);
#define memcpy __builtin_memcpy
#define memset __builtin_memset
#define memcmp __builtin_memcmp
#endif
"""

RUNTIME = r"""
#include <stddef.h>
#include <stdint.h>

#if defined(__aarch64__)
static long ot_syscall3(long n, long a, long b, long c) {
    register long x8 __asm__("x8") = n, x0 __asm__("x0") = a, x1 __asm__("x1") = b, x2 __asm__("x2") = c;
    __asm__ volatile("svc #0" : "+r"(x0) : "r"(x8), "r"(x1), "r"(x2) : "memory");
    return x0;
}
#define OT_SYS_WRITE 64
#define OT_SYS_EXIT 93
#elif defined(__x86_64__)
static long ot_syscall3(long n, long a, long b, long c) {
    long r;
    __asm__ volatile("syscall" : "=a"(r) : "a"(n), "D"(a), "S"(b), "d"(c) : "rcx", "r11", "memory");
    return r;
}
#define OT_SYS_WRITE 1
#define OT_SYS_EXIT 60
#endif

#undef memcpy
#undef memset
#undef memcmp
void *memcpy(void *d, const void *s, size_t n) {
    unsigned char *p = d;
    const unsigned char *q = s;
    while (n--) *p++ = *q++;
    return d;
}
void *memset(void *d, int c, size_t n) {
    unsigned char *p = d;
    while (n--) *p++ = (unsigned char)c;
    return d;
}
int memcmp(const void *a, const void *b, size_t n) {
    const unsigned char *p = a, *q = b;
    for (; n; --n, ++p, ++q)
        if (*p != *q) return *p < *q ? -1 : 1;
    return 0;
}

static char ot_buffer[1 << 16];
static size_t ot_used;
static void ot_flush(void) { ot_syscall3(OT_SYS_WRITE, 1, (long)ot_buffer, (long)ot_used); ot_used = 0; }
static void ot_put(const char *s) {
    while (*s) { if (ot_used == sizeof ot_buffer) ot_flush(); ot_buffer[ot_used++] = *s++; }
}
static void ot_hex(uint64_t v) {
    char t[17];
    for (int i = 15; i >= 0; --i) { t[i] = "0123456789abcdef"[v & 15]; v >>= 4; }
    t[16] = 0;
    ot_put(t);
}
static void ot_dec(uint64_t v) {
    char t[21];
    int i = 20;
    t[i] = 0;
    do { t[--i] = (char)('0' + v % 10); v /= 10; } while (v);
    ot_put(t + i);
}
static uint64_t ot_state = 0x9e3779b97f4a7c15u;
static uint64_t ot_next(void) {
    ot_state ^= ot_state >> 12; ot_state ^= ot_state << 25; ot_state ^= ot_state >> 27;
    return ot_state * 0x2545f4914f6cdd1du;
}
/* An input exactly representable in single precision: a signed 20-bit integer scaled by a power of two in
 * [2^-12, 2^4], nonzero for a map that divides, and zero in about one case in sixteen otherwise. */
static double ot_value(int nonzero) {
    uint64_t r = ot_next();
    int64_t m = (int64_t)((r >> 20) & 0xfffff) - 0x80000;
    int e = (int)((r >> 44) & 15) - 12;
    if (!nonzero && (r & 15) == 0) return 0.0;
    if (m == 0) m = 1;
    double v = (double)m / 524288.0;
    while (e > 0) { v *= 2.0; --e; }
    while (e < 0) { v *= 0.5; ++e; }
    return v;
}
static uint64_t ot_fold(uint64_t h, const unsigned char *p, size_t n) {
    while (n--) { h ^= *p++; h *= 0x100000001b3u; }
    return h;
}
"""

HARNESS = r"""
#define ARITY {arity}
#define OUTPUT {output}
#define MAX_ROWS {max_rows}
#define DIVIDES {divides}
#define PLANAR {planar}
#define HAS_F32 {has_f32}
#define HAS_F64 {has_f64}
#define VECTOR {vector}
#define HAS_REFERENCE {has_reference}
#define SPHERE {sphere}
static const size_t dims[ARITY] = {{{dims}}};
static const size_t sizes[] = {{{sizes}}};
typedef void (*rows_fn)(const void *const *, void *, size_t);
typedef void (*planar_fn)(const void *const *, void *, size_t, size_t);
{declarations}
static double in64[ARITY][{max_in}];
static float in32[ARITY][{max_in}];
static double out_s64[{max_out}], out_v64[{max_out}];
static float out_s32[{max_out}], out_v32[{max_out}];

#if HAS_REFERENCE && !defined(OT_COMPLEX_REFERENCE)
static void reference(const double *const *inputs, double *{out_name}) {{
    typedef double V;
{bindings}
#define OT_SPLAT(c) ((double)(c))
#define OT_RATIO(p, q) ((double)(p) / (double)(q))
#define OT_CONSTANT(f, d) (d)
#include "{definition}"
#undef OT_SPLAT
#undef OT_RATIO
#undef OT_CONSTANT
}}
#endif

/* Canonical bytes: every NaN hashes alike, because the default NaN differs between architectures. */
static uint64_t fold64(uint64_t h, const double *v, size_t n) {{
    for (size_t i = 0; i < n; ++i) {{
        double x = v[i];
        if (x != x) x = __builtin_nan("");
        h = ot_fold(h, (const unsigned char *)&x, sizeof x);
    }}
    return h;
}}
static uint64_t fold32(uint64_t h, const float *v, size_t n) {{
    for (size_t i = 0; i < n; ++i) {{
        float x = v[i];
        if (x != x) x = __builtin_nanf("");
        h = ot_fold(h, (const unsigned char *)&x, sizeof x);
    }}
    return h;
}}
static size_t differ(const void *a, const void *b, size_t bytes, size_t width) {{
    const unsigned char *p = a, *q = b;
    size_t count = 0;
    for (size_t i = 0; i < bytes; i += width) {{
        size_t k = 0;
        while (k < width && p[i + k] == q[i + k]) ++k;
        count += k < width;
    }}
    return count;
}}

static int run(void) {{
    uint64_t hs = 0xcbf29ce484222325u, hv = 0xcbf29ce484222325u;
    size_t mismatches = 0, values = 0, reference_failures = 0;
    for (int layout = 0; layout <= PLANAR; ++layout) {{
        for (size_t s = 0; s < sizeof sizes / sizeof sizes[0]; ++s) {{
            size_t n = sizes[s], stride = layout ? n + 3 : 0;
            for (size_t k = 0; k < ARITY; ++k) {{
                size_t count = layout ? dims[k] * stride : dims[k] * n;
                for (size_t i = 0; i < count; ++i) in64[k][i] = ot_value(DIVIDES);
#if SPHERE
                /* A circuit restricted to the unit sphere of its first input gets unit rows. */
                for (size_t r = 0; k == 0 && r < n; ++r) {{
                    size_t step = layout ? stride : 1, first = layout ? r : dims[0] * r;
                    double norm = 0.0;
                    for (size_t j = 0; j < dims[0]; ++j) norm += in64[0][first + j * step] * in64[0][first + j * step];
                    norm = norm > 0 ? __builtin_sqrt(norm) : 1.0;
                    for (size_t j = 0; j < dims[0]; ++j) in64[0][first + j * step] /= norm;
                }}
#endif
                for (size_t i = 0; i < count; ++i) in32[k][i] = (float)in64[k][i];
            }}
            size_t total = layout ? OUTPUT * stride : OUTPUT * n;
            const void *p64[ARITY], *p32[ARITY];
            for (size_t k = 0; k < ARITY; ++k) {{ p64[k] = in64[k]; p32[k] = in32[k]; }}
#if HAS_F64
            for (size_t i = 0; i < total; ++i) {{ out_s64[i] = 0; out_v64[i] = 0; }}
            if (layout) {{
                PLANAR_SCALAR_F64(p64, out_s64, n, stride);
#if VECTOR
                PLANAR_VECTOR_F64(p64, out_v64, n, stride);
#endif
            }} else {{
                ROWS_SCALAR_F64(p64, out_s64, n);
#if VECTOR
                ROWS_VECTOR_F64(p64, out_v64, n);
#endif
            }}
            hs = fold64(hs, out_s64, total);
#if VECTOR
            hv = fold64(hv, out_v64, total);
            mismatches += differ(out_s64, out_v64, total * sizeof(double), sizeof(double));
#endif
            values += total;
#if HAS_REFERENCE
            if (!layout) {{
                for (size_t r = 0; r < n; ++r) {{
                    const double *row[ARITY];
                    double expected[OUTPUT];
                    for (size_t k = 0; k < ARITY; ++k) row[k] = in64[k] + dims[k] * r;
                    reference(row, expected);
                    for (size_t j = 0; j < OUTPUT; ++j) {{
                        double got = out_s64[OUTPUT * r + j], want = expected[j];
                        double error = got > want ? got - want : want - got;
                        double size = want < 0 ? -want : want;
                        double scale = 1.0;
                        for (size_t k = 0; k < ARITY; ++k)
                            for (size_t i = 0; i < dims[k]; ++i) {{
                                double a = row[k][i] < 0 ? -row[k][i] : row[k][i];
                                if (a > scale) scale = a;
                            }}
                        double allowed = 0x1p-24 * (size + scale * scale * scale);
                        if (!(error <= allowed) && !(got != got && want != want)) ++reference_failures;
                    }}
                }}
            }}
#endif
#endif
#if HAS_F32
            for (size_t i = 0; i < total; ++i) {{ out_s32[i] = 0; out_v32[i] = 0; }}
            if (layout) {{
                PLANAR_SCALAR_F32(p32, out_s32, n, stride);
#if VECTOR
                PLANAR_VECTOR_F32(p32, out_v32, n, stride);
#endif
            }} else {{
                ROWS_SCALAR_F32(p32, out_s32, n);
#if VECTOR
                ROWS_VECTOR_F32(p32, out_v32, n);
#endif
            }}
            hs = fold32(hs, out_s32, total);
#if VECTOR
            hv = fold32(hv, out_v32, total);
            mismatches += differ(out_s32, out_v32, total * sizeof(float), sizeof(float));
#endif
            values += total;
#endif
        }}
    }}
    ot_put("scalar "); ot_hex(hs); ot_put("\n");
    ot_put("vector "); ot_hex(hv); ot_put("\n");
    ot_put("values "); ot_dec(values); ot_put("\n");
    ot_put("mismatches "); ot_dec(mismatches); ot_put("\n");
    ot_put("reference "); ot_dec(reference_failures); ot_put("\n");
    ot_flush();
    return mismatches || reference_failures ? 1 : 0;
}}

/* The x86-64 entry point starts with an aligned stack and no return address. */
#if defined(__x86_64__)
__attribute__((force_align_arg_pointer))
#endif
void _start(void) {{
    int code = run();
    ot_syscall3(OT_SYS_EXIT, code, 0, 0);
    for (;;) {{}}
}}
"""


def manifest(directory):
    return yaml.safe_load((Path(directory) / "implementation.yml").read_text(encoding="utf-8"))


def body_text(directory):
    """The text of an implementation's sources and evaluation files, to find multiply-adds."""
    text = ""
    for path in Path(directory).glob("*"):
        if path.suffix in (".c", ".inc", ".h"):
            text += path.read_text(encoding="utf-8")
    for match in re.finditer(r'#define\s+OT_(?:EVALUATE|PRELUDE)\s+"([^"]+)"', text):
        path = Path(directory).parent / match.group(1)
        if path.is_file():
            text += path.read_text(encoding="utf-8")
    header = Path(directory).parent / "instantiate.h"
    if header.is_file():
        for match in re.finditer(r'"([^"]+\.inc)"', header.read_text(encoding="utf-8")):
            path = Path(directory).parent / match.group(1)
            if path.is_file():
                text += path.read_text(encoding="utf-8")
    return text


def harness(record, directory, vector):
    """The C text of the harness for one implementation, with the given vector kernel or none."""
    if record.get("residue"):
        return RUNTIME + residue_reference.harness(record, vector, SIZES)
    if is_complex(record):
        return RUNTIME + complex_reference.harness(record, vector, SIZES, HARNESS)
    dims = record["input_dimensions"]
    output = record["output_dimension"]
    map_directory = Path(directory).parent
    inputs, out_name = header_names(map_directory / "instantiate.h")
    definition = map_directory / "definition.inc"
    divides = bool(record.get("nonvanishing"))
    if definition.is_file():
        divides = divides or "/" in re.sub(r"/\*.*?\*/", "", definition.read_text(encoding="utf-8"), flags=re.S)
    scalar = record["variants"]["scalar"]["kernel"]
    lines = []
    macros = []
    for precision in ("f32", "f64"):
        for name, kid in (("SCALAR", scalar), ("VECTOR", vector)):
            if kid is None:
                continue
            lines.append(f"void ot_impl_{kid}_{precision}(const void *const *, void *, size_t);")
            macros.append(f"#define ROWS_{name}_{precision.upper()} ot_impl_{kid}_{precision}")
            if record.get("planar"):
                lines.append(f"void ot_impl_{kid}_planar_{precision}(const void *const *, void *, size_t, size_t);")
                macros.append(f"#define PLANAR_{name}_{precision.upper()} ot_impl_{kid}_planar_{precision}")
            else:
                macros.append(f"#define PLANAR_{name}_{precision.upper()}(a, b, c, d) ((void)0)")
    max_rows = max(SIZES) + 3
    bindings = "\n".join(f"    const double *{name} = inputs[{k}];" for k, name in enumerate(inputs))
    text = HARNESS.format(
        arity=len(dims), output=output, max_rows=max_rows, divides=int(divides),
        planar=int(bool(record.get("planar"))), has_reference=int(definition.is_file()),
        sphere=int(bool(record.get("input_domain"))),
        has_f32=int("float32" in record["symbols"]), has_f64=int("float64" in record["symbols"]),
        vector=int(vector is not None), dims=", ".join(map(str, dims)), sizes=", ".join(map(str, SIZES)),
        declarations="\n".join(lines + macros), max_in=max(dims) * max_rows, max_out=output * max_rows,
        out_name=out_name, bindings=bindings, definition=definition.resolve())
    return RUNTIME + text


def compile_program(clang, arch, record, directory, backends, work, harness_text):
    """Compile and link the harness with the kernels of the given backends; return the program path."""
    target = TARGETS[arch]
    stub = work / "include"
    (stub / "opentanuki").mkdir(parents=True, exist_ok=True)
    (stub / "opentanuki" / "registered.h").write_text("", encoding="utf-8")
    (stub / "string.h").write_text(STUB_STRING, encoding="utf-8")
    common = [clang, f"--target={target}", *FLAGS, f"-I{stub}", f"-I{ROOT / 'include'}", f"-I{ROOT / 'src'}",
              f"-I{Path(directory).parent}"]
    objects = []
    for backend in backends:
        variant = record["variants"][backend]
        extra = []
        if backend != "scalar":
            extra.append("-fno-tree-vectorize")
        if backend == "avx2":
            extra += ["-mavx2", "-mfma"]
        obj = work / f"{arch}-{backend}.o"
        command = [*common, *extra, *(f"-D{d}" for d in definitions(record, variant)), "-c",
                   str(Path(directory) / variant["source"]), "-o", str(obj)]
        _run(command, f"compiling the {backend} kernel for {arch}")
        objects.append(obj)
    source = work / f"harness-{arch}.c"
    source.write_text(harness_text, encoding="utf-8")
    obj = work / f"{arch}-harness.o"
    _run([*common, "-fno-builtin", "-fno-math-errno", "-c", str(source), "-o", str(obj)],
         f"compiling the harness for {arch}")
    program = work / f"check-{arch}"
    _run([clang, f"--target={target}", "-fuse-ld=lld", "-nostdlib", "-static", "-Wl,--threads=1", "-Wl,-e,_start",
          *map(str, objects), str(obj), "-o", str(program)], f"linking for {arch}")
    return program


def _run(command, what):
    result = subprocess.run(command, capture_output=True, text=True, timeout=TIMEOUT)
    if result.returncode:
        raise RuntimeError(f"{what} failed:\n{(result.stderr or result.stdout).strip()[-2000:]}")
    return result


def _execute(command):
    result = subprocess.run(command, capture_output=True, text=True, timeout=TIMEOUT)
    fields = dict(line.split(" ", 1) for line in result.stdout.splitlines() if " " in line)
    if not {"scalar", "vector", "mismatches", "reference"} <= fields.keys():
        raise RuntimeError(f"{' '.join(map(str, command))} gave no report (status {result.returncode}):\n"
                           f"{(result.stdout + result.stderr).strip()[-2000:]}")
    return fields


def check(directory, keep=None):
    """Check the NEON kernel of the implementation in directory and return a Result."""
    directory = Path(directory).resolve()
    try:
        name = str(directory.relative_to(ROOT))
    except ValueError:
        name = str(directory)
    try:
        record = manifest(directory)
    except FileNotFoundError:
        if not directory.exists():
            return Result("-", name, True, "skipped, the implementation was removed during the check")
        return Result("-", name, False, "the directory has no implementation.yml")
    if "neon" not in record["variants"]:
        return Result(record["id"], name, True, "no NEON kernel")
    clang, qemu = tools()
    neon = record["variants"]["neon"]
    muladd = neon["fused_multiply_add"] and "OT_MULADD" in body_text(directory)
    with tempfile.TemporaryDirectory(prefix="neon-check-") as tmp:
        work = Path(keep) / record["id"] if keep else Path(tmp)
        work.mkdir(parents=True, exist_ok=True)
        try:
            arm = compile_program(clang, "aarch64", record, directory, ["scalar", "neon"], work,
                                  harness(record, directory, neon["kernel"]))
            host_vector = record["variants"].get("avx2") if muladd and host_fma() else None
            host_backends = ["scalar"] + (["avx2"] if host_vector else [])
            host = compile_program(clang, "x86_64", record, directory, host_backends, work,
                                   harness(record, directory, host_vector["kernel"] if host_vector else None))
            on_arm = _execute([qemu, str(arm)])
            on_host = _execute([str(host)])
        except (RuntimeError, ValueError, ArithmeticError, subprocess.TimeoutExpired) as error:
            return Result(record["id"], name, False, str(error))
    problems = []
    if on_arm["reference"] != "0":
        if record.get("residue"):
            problems.append(f"{on_arm['reference']} errors against the exact residue reference")
        else:
            problems.append(f"{on_arm['reference']} double-precision outputs differ from the reference definition")
    if on_arm["scalar"] != on_host["scalar"]:
        problems.append("the AArch64 scalar kernel differs from the x86-64 scalar kernel")
    if muladd:
        if host_vector is None:
            how = "fused multiply-adds, not compared: the host lacks AVX2 with FMA"
        elif on_arm["vector"] != on_host["vector"]:
            problems.append("the fused NEON kernel differs from the fused AVX2 kernel")
            how = ""
        else:
            how = "equal to the fused AVX2 kernel byte for byte"
    elif on_arm["mismatches"] != "0":
        problems.append(f"{on_arm['mismatches']} NEON outputs differ from the scalar kernel")
        how = ""
    else:
        how = "equal to the scalar kernel byte for byte"
    if problems:
        return Result(record["id"], name, False, "; ".join(problems))
    reference = ("reference within tolerance" if is_complex(record) or (Path(directory).parent / "definition.inc").is_file()
                 else "no reference definition")
    if record.get("residue"):
        reference = "equal to the exact residue reference"
    detail = f"NEON {how} on {on_arm['values']} values, scalar equal across architectures, {reference}"
    return Result(record["id"], name, True, detail)


def resolve(targets, root=ROOT):
    """Implementation directories from directories, implementation IDs, map slugs or --all."""
    manifests = sorted((root / "kernels").glob("*/*/implementation.yml"))
    by_id = {}
    for path in manifests:
        match = re.search(r"^id:\s*(\S+)", path.read_text(encoding="utf-8"), re.M)
        if match:
            by_id[match.group(1)] = path.parent
    out = []
    for target in targets:
        path = Path(target)
        if (path / "implementation.yml").is_file():
            out.append(path.resolve())
        elif target in by_id:
            out.append(by_id[target])
        elif (root / "kernels" / target).is_dir():
            out += [p.parent for p in sorted((root / "kernels" / target).glob("*/implementation.yml"))]
        else:
            raise LookupError(f"{target} names no implementation directory, implementation ID or map")
    return list(dict.fromkeys(out)) if targets else [p.parent for p in manifests]


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("targets", nargs="*", help="implementation directories, implementation IDs or map slugs")
    parser.add_argument("--all", action="store_true", help="check every implementation")
    parser.add_argument("--jobs", type=int, default=2, help="implementations checked at once, at most 4")
    parser.add_argument("--keep", type=Path, help="keep the generated programs under this directory")
    args = parser.parse_args(argv)
    if not args.targets and not args.all:
        parser.error("name implementations, implementation IDs or maps, or pass --all")
    ok, reason = available()
    if not ok:
        print(f"NEON check unavailable: {reason}", file=sys.stderr)
        return 2
    try:
        directories = resolve(args.targets)
    except LookupError as error:
        parser.error(str(error))
    failures = 0
    with ThreadPoolExecutor(max_workers=max(1, min(args.jobs, 4))) as pool:
        for result in pool.map(lambda d: check(d, args.keep), directories):
            failures += not result.ok
            print(f"{result.implementation} {result.directory}: {'ok' if result.ok else 'FAILED'}, {result.detail}")
    print(f"{len(directories) - failures} of {len(directories)} implementations passed")
    return 1 if failures else 0


if __name__ == "__main__":
    sys.exit(main())
