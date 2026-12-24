"""NumPy interface to the kernels registered in this native library."""

import ctypes as ct
from dataclasses import dataclass
from pathlib import Path
import sys

import numpy as np

__all__ = ["Kernel", "kernels", "available_maps", "available_algorithms", "available_backends",
           "select_backend", "apply", "pentarnion_mul"]
_names = ("auto", "scalar", "sse2", "avx2", "avx512", "neon")
_ext = {"win32": ".dll", "darwin": ".dylib"}.get(sys.platform, ".so")
_lib = ct.CDLL(str(Path(__file__).with_name("otkernels" + _ext)))
_lib.ot_abi_version.argtypes = []
if _lib.ot_abi_version() != 1:
    raise ImportError("Open TANUKI kernel ABI version 1 is required")
_function = ct.CFUNCTYPE(ct.c_int, ct.c_void_p, ct.c_void_p, ct.c_void_p, ct.c_size_t, ct.c_int)
_planar = ct.CFUNCTYPE(ct.c_int, ct.c_void_p, ct.c_void_p, ct.c_void_p, ct.c_size_t, ct.c_size_t, ct.c_int)


class _Info(ct.Structure):
    _fields_ = [
        ("id", ct.c_char_p), ("map", ct.c_char_p), ("algorithm", ct.c_char_p),
        ("left", ct.c_size_t), ("right", ct.c_size_t), ("output", ct.c_size_t),
        ("is_default", ct.c_int), ("f32", _function), ("f64", _function),
        ("planar_f32", _planar), ("planar_f64", _planar),
    ]


_lib.ot_kernel_count.argtypes = []
_lib.ot_kernel_count.restype = ct.c_size_t
_lib.ot_kernel_at.argtypes = [ct.c_size_t]
_lib.ot_kernel_at.restype = ct.POINTER(_Info)
_lib.ot_kernel_available.argtypes = [ct.c_size_t, ct.c_int]
_lib.ot_kernel_select.argtypes = [ct.c_size_t, ct.c_size_t, ct.c_size_t]
_lib.ot_available.argtypes = [ct.c_int]
_lib.ot_select.argtypes = [ct.c_size_t, ct.c_size_t]


@dataclass(frozen=True)
class Kernel:
    """A compiled method with its supported precisions and usable CPU backends."""

    id: str
    map: str
    algorithm: str
    input_dimensions: tuple[int, int]
    output_dimension: int
    default: bool
    precisions: tuple[str, ...]
    backends: tuple[str, ...]
    layouts: tuple[str, ...] = ("rows",)


def _read_registry():
    groups = {}
    for i in range(_lib.ot_kernel_count()):
        info = _lib.ot_kernel_at(i).contents
        funcs = {name: fn for name, fn in (("float32", info.f32), ("float64", info.f64)) if fn}
        planar = {name: fn for name, fn in (("float32", info.planar_f32), ("float64", info.planar_f64)) if fn}
        backends = tuple(name for k, name in enumerate(_names) if k and _lib.ot_kernel_available(i, k))
        kernel = Kernel(info.id.decode(), info.map.decode(), info.algorithm.decode(),
                        (info.left, info.right), info.output, bool(info.is_default),
                        tuple(funcs), backends, ("rows", "planar") if planar else ("rows",))
        groups.setdefault(kernel.map, {})[kernel.algorithm] = (kernel, i, funcs, planar)
    return groups


_registry = _read_registry()


def available_maps():
    """Return map slugs in this build."""
    return tuple(_registry)


def _group(map):
    if map not in _registry:
        raise ValueError(f"unknown map {map!r}, expected one of {available_maps()}")
    return _registry[map]


def kernels(map=None):
    """List the registered kernels, optionally restricted to one map."""
    groups = _registry.values() if map is None else [_group(map)]
    return tuple(item[0] for group in groups for item in group.values())


def available_algorithms(map):
    """Return the algorithm slugs registered for a map."""
    return tuple(_group(map))


def _resolve(map, algorithm):
    group = _group(map)
    if algorithm is None:
        if len(group) == 1:
            return next(iter(group.values()))
        for entry in group.values():
            if entry[0].default:
                return entry
        raise ValueError(f"specify an algorithm for {map!r}, expected one of {tuple(group)}")
    if algorithm not in group:
        raise ValueError(f"unknown algorithm {algorithm!r}, expected one of {tuple(group)}")
    return group[algorithm]


def available_backends(*, map=None, algorithm=None):
    """Return CPU backends, optionally restricted to one method."""
    if map is not None or algorithm is not None:
        return _resolve(map, algorithm)[0].backends
    return tuple(name for i, name in enumerate(_names) if i and _lib.ot_available(i))


def select_backend(count, dtype=np.float64, *, map=None, algorithm=None):
    """Predict automatic dispatch for a batch, optionally for one method."""
    dtype = np.dtype(dtype)
    if dtype not in (np.dtype("float32"), np.dtype("float64")):
        raise TypeError("expected native float32 or float64")
    if not isinstance(count, (int, np.integer)) or not 0 <= int(count) <= sys.maxsize:
        raise ValueError("count must be a nonnegative machine integer")
    if map is None and algorithm is None:
        return _names[_lib.ot_select(int(count), dtype.itemsize)]
    kernel, index, _, _ = _resolve(map, algorithm)
    selected = _lib.ot_kernel_select(index, int(count), dtype.itemsize)
    if selected < 0:
        raise TypeError(f"{kernel.algorithm} does not support {dtype}")
    return _names[selected]


def apply(map, a, b, *, algorithm=None, backend="auto"):
    """Evaluate a binary map on two arrays with matching batch dimensions.

    When both inputs are Fortran-ordered, each coefficient is contiguous and
    the method's planar kernel runs without copying. The result is then
    Fortran-ordered as well. Other inputs use the row kernel and a C-ordered
    result, after copying any input that is not C-ordered.
    """
    kernel, _, functions, planar = _resolve(map, algorithm)
    a, b = np.asarray(a), np.asarray(b)
    if (not a.ndim or not b.ndim or a.shape[:-1] != b.shape[:-1] or
            (a.shape[-1], b.shape[-1]) != kernel.input_dimensions):
        raise ValueError(f"expected matching batches with last dimensions {kernel.input_dimensions}")
    if a.dtype != b.dtype or not a.dtype.isnative or a.dtype.name not in functions:
        raise TypeError(f"inputs must share a native dtype in {kernel.precisions}")
    if backend not in _names:
        raise ValueError(f"unknown backend {backend!r}, expected one of {_names}")
    count = a.size // a.shape[-1]
    if (a.dtype.name in planar and a.ndim > 1 and all(x.flags.f_contiguous and x.flags.aligned for x in (a, b))
            and not (a.flags.c_contiguous and b.flags.c_contiguous)):
        out = np.empty((*a.shape[:-1], kernel.output_dimension), dtype=a.dtype, order="F")
        status = planar[a.dtype.name](a.ctypes.data, b.ctypes.data, out.ctypes.data, count, count,
                                      _names.index(backend))
    else:
        a = np.require(a, requirements=["C", "A"])
        b = np.require(b, requirements=["C", "A"])
        out = np.empty((*a.shape[:-1], kernel.output_dimension), dtype=a.dtype)
        status = functions[a.dtype.name](a.ctypes.data, b.ctypes.data, out.ctypes.data, count,
                                         _names.index(backend))
    if status == 2:
        raise RuntimeError(f"{backend} is unavailable for {kernel.algorithm} on this CPU")
    if status:
        raise ValueError(f"invalid kernel call (status {status})")
    return out


def pentarnion_mul(a, b, *, algorithm=None, backend="auto"):
    """Multiply Studio pentarnions at gamma=1 in the basis (1, I, J, K, L)."""
    return apply("pentarnion-multiplication", a, b, algorithm=algorithm, backend=backend)
