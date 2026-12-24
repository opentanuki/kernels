"""NumPy interface to the native Open TANUKI kernels."""

import ctypes as ct
from pathlib import Path
import sys

import numpy as np

__all__ = ["available_backends", "select_backend", "pentarnion_mul"]
_names = ("auto", "scalar", "sse2", "avx2", "avx512", "neon")
_ext = {"win32": ".dll", "darwin": ".dylib"}.get(sys.platform, ".so")
_lib = ct.CDLL(str(Path(__file__).with_name("otkernels" + _ext)))
_lib.ot_abi_version.argtypes = []
if _lib.ot_abi_version() != 1:
    raise ImportError("Open TANUKI kernel ABI version 1 is required")
_lib.ot_available.argtypes = [ct.c_int]
_lib.ot_select.argtypes = [ct.c_size_t, ct.c_size_t]
_types = (np.dtype("float32"), np.dtype("float64"))
_algorithms = ("studio-44", "guarded-44")
_kernels = {
    ("studio-44", _types[0]): _lib.ot_pentarnion_mul_f32,
    ("studio-44", _types[1]): _lib.ot_pentarnion_mul_f64,
    ("guarded-44", _types[0]): _lib.ot_pentarnion_mul_guarded44_f32,
    ("guarded-44", _types[1]): _lib.ot_pentarnion_mul_guarded44_f64,
}
for _function in _kernels.values():
    _function.argtypes = [ct.c_void_p] * 3 + [ct.c_size_t, ct.c_int]
    _function.restype = ct.c_int


def available_backends():
    """Return the compiled variants supported on this machine."""
    return tuple(name for i, name in enumerate(_names) if i and _lib.ot_available(i))


def select_backend(count, dtype=np.float64):
    """Return the variant selected automatically for this many products."""
    dtype = np.dtype(dtype)
    if dtype not in _types:
        raise TypeError("expected native float32 or float64")
    if not isinstance(count, (int, np.integer)) or not 0 <= int(count) <= sys.maxsize:
        raise ValueError("count must be a nonnegative machine integer")
    return _names[_lib.ot_select(int(count), dtype.itemsize)]


def pentarnion_mul(a, b, *, algorithm="studio-44", backend="auto"):
    """Multiply Studio pentarnions at gamma=1 in the basis (1, I, J, K, L).

    The default "studio-44" evaluates the original circuit. "guarded-44"
    balances the sums and uses direct multiplication on selected rows.
    Inputs must have equal shape (..., 5) and matching float32 or float64
    dtype. The result has the same shape and dtype and owns its storage.
    """
    a, b = np.asarray(a), np.asarray(b)
    if a.shape != b.shape or a.shape[-1:] != (5,):
        raise ValueError("inputs must have identical shape (..., 5)")
    if a.dtype != b.dtype or a.dtype not in _types:
        raise TypeError("inputs must share a native float32 or float64 dtype")
    if algorithm not in _algorithms:
        raise ValueError(f"unknown algorithm {algorithm!r}, expected one of {_algorithms}")
    if backend not in _names:
        raise ValueError(f"unknown backend {backend!r}, expected one of {_names}")
    a = np.require(a, requirements=["C", "A"])
    b = np.require(b, requirements=["C", "A"])
    out = np.empty(a.shape, dtype=a.dtype)
    status = _kernels[algorithm, a.dtype](
        a.ctypes.data, b.ctypes.data, out.ctypes.data, a.size // 5, _names.index(backend)
    )
    if status == 2:
        raise RuntimeError(f"{backend} is unavailable in this build or on this CPU")
    if status:
        raise ValueError(f"invalid kernel call (status {status})")
    return out
