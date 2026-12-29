"""NumPy interface to the implementations registered in this native library."""

import ctypes as ct
from dataclasses import dataclass, field
from pathlib import Path
import sys
from types import MappingProxyType
from typing import Mapping, NamedTuple

import numpy as np

__all__ = ["ABI_VERSION", "Implementation", "implementations", "available_maps",
           "available_implementations", "available_algorithms", "available_backends", "select_backend",
           "select_kernel", "apply", "pentarnion_mul"]
_names = ("auto", "scalar", "sse2", "avx2", "avx512", "neon")
ABI_VERSION = 3
_ext = {"win32": ".dll", "darwin": ".dylib"}.get(sys.platform, ".so")
_lib = ct.CDLL(str(Path(__file__).with_name("otkernels" + _ext)))
_lib.ot_abi_version.argtypes = []
if _lib.ot_abi_version() != ABI_VERSION:
    raise ImportError(f"Kernel library ABI version {ABI_VERSION} is required, "
                      f"found {_lib.ot_abi_version()}")
# Entry points take an array of input pointers, the output, the row count,
# for planar buffers the stride, and the backend.
_rows = ct.CFUNCTYPE(ct.c_int, ct.POINTER(ct.c_void_p), ct.c_void_p, ct.c_size_t, ct.c_int)
_planar = ct.CFUNCTYPE(ct.c_int, ct.POINTER(ct.c_void_p), ct.c_void_p, ct.c_size_t, ct.c_size_t,
                       ct.c_int)


class _Info(ct.Structure):
    _fields_ = [
        ("id", ct.c_char_p), ("map", ct.c_char_p), ("slug", ct.c_char_p),
        ("algorithm", ct.c_char_p), ("circuit", ct.c_char_p),
        ("arity", ct.c_size_t), ("input_dimensions", ct.POINTER(ct.c_size_t)),
        ("output_dimension", ct.c_size_t), ("is_default", ct.c_int),
        ("f32", _rows), ("f64", _rows), ("planar_f32", _planar), ("planar_f64", _planar),
        ("kernels", ct.c_char_p * len(_names)), ("fused_multiply_add", ct.c_int * len(_names)),
    ]


class _ResidueInfo(ct.Structure):
    _fields_ = [
        ("id", ct.c_char_p), ("map", ct.c_char_p), ("slug", ct.c_char_p),
        ("algorithm", ct.c_char_p), ("circuit", ct.c_char_p),
        ("arity", ct.c_size_t), ("input_dimensions", ct.POINTER(ct.c_size_t)),
        ("output_dimension", ct.c_size_t), ("is_default", ct.c_int),
        ("modulus", ct.c_uint64), ("order", ct.c_uint64),
        ("polynomial", ct.POINTER(ct.c_uint64)), ("degree", ct.c_size_t),
        ("rows", _rows), ("planar", _planar), ("kernels", ct.c_char_p * len(_names)),
    ]


class _ComplexInfo(ct.Structure):
    _fields_ = [
        ("id", ct.c_char_p), ("map", ct.c_char_p), ("slug", ct.c_char_p),
        ("algorithm", ct.c_char_p), ("circuit", ct.c_char_p),
        ("arity", ct.c_size_t), ("input_dimensions", ct.POINTER(ct.c_size_t)),
        ("output_dimension", ct.c_size_t), ("is_default", ct.c_int),
        ("c64", _rows), ("c128", _rows), ("planar_c64", _planar), ("planar_c128", _planar),
        ("kernels", ct.c_char_p * len(_names)),
    ]


_lib.ot_implementation_count.argtypes = []
_lib.ot_implementation_count.restype = ct.c_size_t
_lib.ot_implementation_at.argtypes = [ct.c_size_t]
_lib.ot_implementation_at.restype = ct.POINTER(_Info)
_lib.ot_implementation_available.argtypes = [ct.c_size_t, ct.c_int]
_lib.ot_implementation_select.argtypes = [ct.c_size_t, ct.c_size_t, ct.c_size_t]
_lib.ot_implementation_kernel.argtypes = [ct.c_size_t, ct.c_size_t, ct.c_size_t]
_lib.ot_implementation_kernel.restype = ct.c_char_p
_lib.ot_available.argtypes = [ct.c_int]
_lib.ot_select.argtypes = [ct.c_size_t, ct.c_size_t]
_has_residues = hasattr(_lib, "ot_residue_implementation_count")
if _has_residues:
    _lib.ot_residue_implementation_count.argtypes = []
    _lib.ot_residue_implementation_count.restype = ct.c_size_t
    _lib.ot_residue_implementation_at.argtypes = [ct.c_size_t]
    _lib.ot_residue_implementation_at.restype = ct.POINTER(_ResidueInfo)
    _lib.ot_residue_implementation_available.argtypes = [ct.c_size_t, ct.c_int]
    _lib.ot_residue_implementation_select.argtypes = [ct.c_size_t, ct.c_size_t]
_has_complex = hasattr(_lib, "ot_complex_implementation_count")
if _has_complex:
    _lib.ot_complex_implementation_count.argtypes = []
    _lib.ot_complex_implementation_count.restype = ct.c_size_t
    _lib.ot_complex_implementation_at.argtypes = [ct.c_size_t]
    _lib.ot_complex_implementation_at.restype = ct.POINTER(_ComplexInfo)
    _lib.ot_complex_implementation_available.argtypes = [ct.c_size_t, ct.c_int]
    _lib.ot_complex_implementation_select.argtypes = [ct.c_size_t, ct.c_size_t, ct.c_size_t]
    _lib.ot_complex_implementation_kernel.argtypes = [ct.c_size_t, ct.c_size_t, ct.c_size_t]
    _lib.ot_complex_implementation_kernel.restype = ct.c_char_p


@dataclass(frozen=True)
class Implementation:
    """Compiled code realizing one algorithm for a map, with one kernel per backend.

    The slug names the implementation within its map, and the algorithm slug
    names the algorithm it realizes. The circuit is the catalogue ID of the
    primary circuit. The map takes arity inputs, and input i has
    input_dimensions[i] coefficients. The kernels mapping gives the kernel ID
    of every backend compiled into this library, while backends lists the
    compiled backends that this CPU can run. For each compiled backend,
    fused_multiply_add tells whether its kernel evaluates weighted gates with
    fused multiply-add instructions, which can change the rounding of a
    result.
    """

    id: str
    slug: str
    map: str
    algorithm: str
    circuit: str
    kernels: Mapping[str, str] = field(hash=False)
    precisions: tuple[str, ...]
    backends: tuple[str, ...]
    layouts: tuple[str, ...]
    default: bool
    input_dimensions: tuple[int, ...]
    output_dimension: int
    arity: int
    fused_multiply_add: Mapping[str, bool] = field(hash=False)
    residue_modulus: int | None = None
    residue_polynomial: tuple[int, ...] = ()


class _Entry(NamedTuple):
    implementation: Implementation
    index: int
    functions: dict
    planar: dict


def _read_registry():
    entries = []
    for i in range(_lib.ot_implementation_count()):
        info = _lib.ot_implementation_at(i).contents
        funcs = {name: fn for name, fn in (("float32", info.f32), ("float64", info.f64)) if fn}
        planar = {name: fn for name, fn in (("float32", info.planar_f32), ("float64", info.planar_f64)) if fn}
        backends = tuple(name for k, name in enumerate(_names) if k and _lib.ot_implementation_available(i, k))
        kernels = {name: info.kernels[k].decode() for k, name in enumerate(_names) if info.kernels[k]}
        fused = {name: bool(info.fused_multiply_add[k]) for k, name in enumerate(_names) if info.kernels[k]}
        implementation = Implementation(
            info.id.decode(), info.slug.decode(), info.map.decode(), info.algorithm.decode(),
            info.circuit.decode(), MappingProxyType(kernels), tuple(funcs), backends,
            ("rows", "planar") if planar else ("rows",), bool(info.is_default),
            tuple(info.input_dimensions[k] for k in range(info.arity)), info.output_dimension,
            info.arity, MappingProxyType(fused))
        entries.append(_Entry(implementation, i, funcs, planar))
    return entries


def _read_residue_registry():
    entries = []
    if not _has_residues:
        return entries
    for index in range(_lib.ot_residue_implementation_count()):
        info = _lib.ot_residue_implementation_at(index).contents
        kernels = {name: info.kernels[k].decode() for k, name in enumerate(_names) if info.kernels[k]}
        backends = tuple(name for k, name in enumerate(_names)
                         if k and _lib.ot_residue_implementation_available(index, k))
        dims = tuple(info.input_dimensions[k] for k in range(info.arity))
        polynomial = tuple(info.polynomial[k] for k in range(info.degree + 1)) if info.degree else ()
        impl = Implementation(
            info.id.decode(), info.slug.decode(), info.map.decode(), info.algorithm.decode(), info.circuit.decode(),
            MappingProxyType(kernels), ("uint64",), backends, ("rows", "planar") if info.planar else ("rows",),
            bool(info.is_default), dims, info.output_dimension, info.arity,
            MappingProxyType(dict.fromkeys(kernels, False)), info.modulus, polynomial)
        entries.append(_Entry(impl, index, {"uint64": info.rows}, {"uint64": info.planar} if info.planar else {}))
    return entries


def _read_complex_registry():
    entries = []
    if not _has_complex:
        return entries
    for index in range(_lib.ot_complex_implementation_count()):
        info = _lib.ot_complex_implementation_at(index).contents
        funcs = {name: fn for name, fn in (("complex64", info.c64), ("complex128", info.c128)) if fn}
        planar = {name: fn for name, fn in (("complex64", info.planar_c64), ("complex128", info.planar_c128))
                  if fn}
        kernels = {name: info.kernels[k].decode() for k, name in enumerate(_names) if info.kernels[k]}
        backends = tuple(name for k, name in enumerate(_names)
                         if k and _lib.ot_complex_implementation_available(index, k))
        dims = tuple(info.input_dimensions[k] for k in range(info.arity))
        impl = Implementation(
            info.id.decode(), info.slug.decode(), info.map.decode(), info.algorithm.decode(), info.circuit.decode(),
            MappingProxyType(kernels), tuple(funcs), backends, ("rows", "planar") if planar else ("rows",),
            bool(info.is_default), dims, info.output_dimension, info.arity,
            MappingProxyType(dict.fromkeys(kernels, False)))
        entries.append(_Entry(impl, index, funcs, planar))
    return entries


_entries = sorted([*_read_registry(), *_read_residue_registry(), *_read_complex_registry()],
                  key=lambda entry: entry.implementation.id)
_registry = {}
for _entry in _entries:
    _registry.setdefault(_entry.implementation.map, {})[_entry.implementation.slug] = _entry
_by_id = {entry.implementation.id: entry for entry in _entries}


def available_maps():
    """Return map slugs in this build."""
    return tuple(_registry)


def _group(map):
    if map not in _registry:
        raise ValueError(f"unknown map {map!r}, expected one of {available_maps()}")
    return _registry[map]


def implementations(map=None):
    """List the registered implementations in ID order, optionally restricted to one map."""
    if map is not None:
        _group(map)
    return tuple(e.implementation for e in _entries if map is None or e.implementation.map == map)


def available_implementations(map):
    """Return the implementation slugs registered for a map in ID order."""
    return tuple(_group(map))


def available_algorithms(map):
    """Return the algorithm slugs realized by the implementations of a map."""
    return tuple(dict.fromkeys(e.implementation.algorithm for e in _group(map).values()))


def _choose(options, map, implementation=None, algorithm=None):
    """Choose among the implementations of one map.

    An implementation slug or ID selects that implementation, and an
    algorithm slug must then agree with it. Otherwise the candidates are all
    options or those realizing the algorithm. A single candidate is chosen
    directly, and several resolve to the default among them.
    """
    if implementation is not None:
        chosen = [x for x in options if implementation in (x.slug, x.id)]
        if not chosen:
            raise ValueError(f"unknown implementation {implementation!r} for {map!r}, "
                             f"expected one of {tuple(x.slug for x in options)}")
        if algorithm is not None and chosen[0].algorithm != algorithm:
            raise ValueError(f"implementation {implementation!r} realizes {chosen[0].algorithm!r}, "
                             f"not {algorithm!r}")
        return chosen[0]
    candidates = options
    if algorithm is not None:
        candidates = [x for x in options if x.algorithm == algorithm]
        if not candidates:
            raise ValueError(f"unknown algorithm {algorithm!r} for {map!r}, expected one of "
                             f"{tuple(dict.fromkeys(x.algorithm for x in options))}")
    if len(candidates) == 1:
        return candidates[0]
    # A map has at most one default
    for candidate in candidates:
        if candidate.default:
            return candidate
    raise ValueError(f"ambiguous choice for {map!r}, specify an implementation from "
                     f"{tuple(x.slug for x in candidates)}")


def _resolve(map, implementation=None, algorithm=None):
    if map is None:
        if implementation in _by_id:
            map = _by_id[implementation].implementation.map
        elif len(_registry) == 1:
            map = next(iter(_registry))
        else:
            raise ValueError(f"specify a map, expected one of {available_maps()}")
    group = _group(map)
    chosen = _choose(tuple(e.implementation for e in group.values()), map, implementation, algorithm)
    return group[chosen.slug]


def available_backends(*, map=None, implementation=None, algorithm=None):
    """Return CPU backends, optionally restricted to one implementation."""
    if map is None and implementation is None and algorithm is None:
        return tuple(name for i, name in enumerate(_names) if i and _lib.ot_available(i))
    return _resolve(map, implementation, algorithm).implementation.backends


def _batch(count, dtype):
    dtype = np.dtype(dtype)
    if dtype not in (np.dtype("float32"), np.dtype("float64"), np.dtype("uint64"),
                     np.dtype("complex64"), np.dtype("complex128")):
        raise TypeError("expected native float32, float64, uint64, complex64, or complex128")
    if not isinstance(count, (int, np.integer)) or not 0 <= int(count) <= sys.maxsize:
        raise ValueError("count must be a nonnegative machine integer")
    return int(count), dtype


def select_backend(count, dtype=np.float64, *, map=None, implementation=None, algorithm=None):
    """Predict automatic dispatch for a batch, optionally for one implementation."""
    count, dtype = _batch(count, dtype)
    if map is None and implementation is None and algorithm is None:
        itemsize = dtype.itemsize // 2 if dtype.kind == "c" else dtype.itemsize
        return _names[_lib.ot_select(count, itemsize)]
    entry = _resolve(map, implementation, algorithm)
    if dtype.name not in entry.functions:
        raise TypeError(f"{entry.implementation.slug} does not support {dtype}")
    if dtype.name == "uint64":
        selected = _lib.ot_residue_implementation_select(entry.index, count)
    elif dtype.kind == "c":
        selected = _lib.ot_complex_implementation_select(entry.index, count, dtype.itemsize)
    else:
        selected = _lib.ot_implementation_select(entry.index, count, dtype.itemsize)
    if selected < 0:
        raise TypeError(f"{entry.implementation.slug} does not support {dtype}")
    return _names[selected]


def select_kernel(count, dtype=np.float64, *, map=None, implementation=None, algorithm=None):
    """Return the ID of the kernel that automatic dispatch runs for a batch.

    The implementation is chosen as in apply. The map may be omitted when it
    is the only one compiled or when the implementation is given by its ID.
    """
    count, dtype = _batch(count, dtype)
    entry = _resolve(map, implementation, algorithm)
    if dtype.name not in entry.functions:
        raise TypeError(f"{entry.implementation.slug} does not support {dtype}")
    if dtype.name == "uint64":
        backend = _names[_lib.ot_residue_implementation_select(entry.index, count)]
        return entry.implementation.kernels[backend]
    lookup = _lib.ot_complex_implementation_kernel if dtype.kind == "c" else _lib.ot_implementation_kernel
    kernel = lookup(entry.index, count, dtype.itemsize)
    if kernel is None:
        raise TypeError(f"{entry.implementation.slug} does not support {dtype}")
    return kernel.decode()


def apply(map, *inputs, implementation=None, algorithm=None, backend="auto"):
    """Evaluate a map on one array per input, with matching batch dimensions.

    The number of arrays is the arity of the implementation, and the last
    dimension of each array is the number of coefficients of that input.
    The implementation is given by its slug or ID. Without one, an algorithm
    slug restricts the candidates to the implementations realizing it, and
    the map's only candidate or its default among several is used.

    When every input is Fortran-ordered, each coefficient is contiguous and
    the implementation's planar kernel runs without copying. The result is
    then Fortran-ordered as well. Other inputs use the row kernel and a
    C-ordered result, after copying any input that is not C-ordered.
    """
    impl, _, functions, planar = _resolve(map, implementation, algorithm)
    if len(inputs) != impl.arity:
        raise TypeError(f"{impl.slug} takes {impl.arity} input{'s' * (impl.arity != 1)}, "
                        f"got {len(inputs)}")
    arrays = [np.asarray(x) for x in inputs]
    first = arrays[0]
    if (any(not x.ndim or x.shape[:-1] != first.shape[:-1] for x in arrays) or
            tuple(x.shape[-1] for x in arrays) != impl.input_dimensions):
        raise ValueError(f"expected matching batches with last dimensions {impl.input_dimensions}")
    dtype = first.dtype
    if any(x.dtype != dtype for x in arrays) or not dtype.isnative or dtype.name not in functions:
        raise TypeError(f"inputs must share a native dtype in {impl.precisions}")
    if backend not in _names:
        raise ValueError(f"unknown backend {backend!r}, expected one of {_names}")
    count = first.size // first.shape[-1]
    shape = (*first.shape[:-1], impl.output_dimension)
    # Singleton coefficient axes can have both flags. For the typed
    # registries the last stride distinguishes an explicit planar allocation
    # from row storage even for a batch of one-coefficient inputs.
    single_column = (dtype.kind in ("u", "c") and count > 1 and
                     all(x.shape[-1] == 1 and x.strides[-1] == count * dtype.itemsize for x in arrays))
    if (dtype.name in planar and first.ndim > 1
            and all(x.flags.f_contiguous and x.flags.aligned for x in arrays)
            and (single_column or not all(x.flags.c_contiguous for x in arrays))):
        out = np.empty(shape, dtype=dtype, order="F")
        pointers = (ct.c_void_p * len(arrays))(*(x.ctypes.data for x in arrays))
        status = planar[dtype.name](pointers, out.ctypes.data, count, count, _names.index(backend))
    else:
        arrays = [np.require(x, requirements=["C", "A"]) for x in arrays]
        out = np.empty(shape, dtype=dtype)
        pointers = (ct.c_void_p * len(arrays))(*(x.ctypes.data for x in arrays))
        status = functions[dtype.name](pointers, out.ctypes.data, count, _names.index(backend))
    if status == 2:
        raise RuntimeError(f"{backend} is unavailable for {impl.slug} on this CPU")
    if status == 3:
        raise ZeroDivisionError("a packed residue divisor is not a unit")
    if status:
        raise ValueError(f"invalid kernel call (status {status})")
    return out


def pentarnion_mul(a, b, *, implementation=None, algorithm=None, backend="auto"):
    """Multiply Studio pentarnions at gamma=1 in the basis (1, I, J, K, L)."""
    return apply("pentarnion-multiplication", a, b, implementation=implementation,
                 algorithm=algorithm, backend=backend)
