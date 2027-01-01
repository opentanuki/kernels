"""Input families and references of a map, read from the reference definition in its directory.

profile(map) returns the functions corpus, direct, exact and scale that a
stability module of a map provides. The exact reference evaluates the
definition in rational arithmetic, and the direct baseline evaluates it in the
input precision with NumPy unless the profile requests wider intermediates.
The squared scale is the squared norm of the definition evaluated with absolute values, so that it
bounds the output of any polynomial map without cancellation. The corpus adapts generic
families to the map's shape: it normalizes the first input of a map with the
unit sphere as its input domain, and it leaves out zero inputs for a map that
divides. A map with algebraic constants, written OT_CONSTANT(f, d) in its
definition, takes their values from the constants of its reference records, so
that the exact reference uses each constant itself rather than its rounding.
"""

from dataclasses import dataclass
import json
from math import fsum, sqrt
from pathlib import Path
import re

import numpy as np
import yaml

from stability import constants as algebraic
from tools import body, structures
from tools.body import Body, header_names, read_source

ROOT = Path(__file__).resolve().parents[1]
# The largest number of basis tuples in the basis family.
BASIS_LIMIT = 4096


@dataclass
class Map:
    slug: str
    inputs: list
    output: str
    dimensions: list
    output_dimension: int
    domain: dict
    definition: Body

    @property
    def divides(self):
        return self.definition.divides()

    @property
    def sphere(self):
        """Whether the input domain is the unit sphere of the first input."""
        if not self.domain:
            return False
        names = [f"{self.inputs[0]}{j}" for j in range(self.dimensions[0])]
        expected = " + ".join(f"{n}^2" for n in names) + " = 1"
        if self.domain["equations"] != [expected]:
            raise ValueError(f"{self.slug}: only the unit sphere of the first input is supported as a domain")
        return True


def manifests(map_slug, root=ROOT):
    return [(path.parent.name, yaml.safe_load(path.read_text(encoding="utf-8")))
            for path in sorted((root / "kernels" / map_slug).glob("*/implementation.yml"))]


def read_map(map_slug, root=ROOT):
    directory = root / "kernels" / map_slug
    inputs, output = header_names(directory / "instantiate.h")
    records = manifests(map_slug, root)
    if not records:
        raise ValueError(f"{map_slug} has no implementations")
    record = records[0][1]
    register_constants(record.get("map"), root)
    definition = Body.read(directory / "definition.inc", inputs, output, record["output_dimension"])
    return Map(map_slug, inputs, output, record["input_dimensions"], record["output_dimension"],
               record.get("input_domain"), definition)


def register_constants(map_id, root=ROOT):
    """Register the exact values of the algebraic constants of every reference record of a map, so that the
    exact evaluation of a body reads each OT_CONSTANT(f, d) as the constant itself."""
    if not map_id:
        return
    for path in sorted((root / "references").glob(f"{map_id}*.json")):
        record = json.loads(path.read_text(encoding="utf-8"))
        if record.get("map") == map_id and record.get("constants"):
            algebraic.register(record["constants"], body.EXACT_CONSTANTS)
    # The definition writes each irrational coefficient as one literal, which may combine several constants.
    structures.register(map_id, body.EXACT_CONSTANTS, root)


def implementation_body(map_slug, slug, root=ROOT):
    """The parsed evaluation body of an implementation and its text, or (None, None) when its body has
    preprocessor conditions or cannot be found."""
    directory = root / "kernels" / map_slug
    scalar = (directory / slug / "scalar.c").read_text(encoding="utf-8")
    match = re.search(r'#define\s+OT_EVALUATE\s+"([^"]+)"', scalar)
    path = directory / match.group(1) if match else directory / slug / "circuit.inc"
    if not path.is_file() or not (directory / "instantiate.h").is_file():
        return None, None
    record = yaml.safe_load((directory / slug / "implementation.yml").read_text(encoding="utf-8"))
    try:
        inputs, output = header_names(directory / "instantiate.h")
        text = read_source(path)
        return Body.parse(text, inputs, output, record["output_dimension"]), text
    except ValueError:
        return None, None


def unit(rows):
    # Avoid depending on the reduction order of a particular BLAS.
    for row in rows:
        norm = sqrt(fsum(float(t) ** 2 for t in row))
        if norm:
            row /= norm


def _representable_wide_samples(info, batches, dtype, rng, direct):
    """Retain the full exponent distribution on the domain of finite outputs.

    Evaluate any suspected overflow in rational arithmetic, independently of the
    implementations. Only a vector with a coordinate outside the finite range
    may be replaced. A nonfinite evaluation of a representable exact result
    still fails the stability run. Each replacement uses an independent draw
    from the original distribution and does not change any other row.
    """
    from fractions import Fraction
    limit = Fraction(float(np.finfo(dtype).max))

    def impossible(indices):
        with np.errstate(over="ignore", invalid="ignore"):
            y = direct(*(x[indices] for x in batches))
        for j in np.flatnonzero(~np.isfinite(y).all(axis=1)):
            row = indices[j]
            exact = info.definition.exact(*[[Fraction(float(x)) for x in b[row]] for b in batches])
            if any(not np.isfinite(v) and abs(q) <= limit for v, q in zip(y[j], exact, strict=True)):
                raise ArithmeticError("Nonfinite baseline at a representable coordinate")
            if not any(abs(q) > limit for q in exact):
                raise ArithmeticError("Nonfinite baseline at a representable point")
            yield row

    pending = np.arange(len(batches[0]))
    for _ in range(32):
        pending = list(impossible(pending))
        if not pending:
            return batches
        for b in batches:
            shape = (len(pending), b.shape[1])
            b[pending] = rng.uniform(-1, 1, shape) * np.exp2(rng.integers(-24, 25, size=shape))
    raise ArithmeticError("Cannot draw enough inputs with representable output")


def profile(map_slug, root=ROOT, *, wide=False):
    info = read_map(map_slug, root)
    dims = info.dimensions
    arity = len(dims)
    sphere = info.sphere
    same = arity > 1 and len(set(dims)) == 1

    def finish(batches, dtype):
        out = [np.array(b, dtype=np.float64) for b in batches]
        if sphere:
            unit(out[0])
        out = [b.astype(dtype) for b in out]
        if info.divides:
            # Leave out the rows at which a divisor of the definition vanishes exactly.
            keep = [i for i in range(len(out[0])) if _defined(info, [b[i] for b in out])]
            out = [b[keep] for b in out]
        return out

    def corpus(dtype, samples, seed):
        bits = np.finfo(dtype).nmant + 1
        eyes = [np.eye(d) for d in dims]
        if int(np.prod(dims)) <= BASIS_LIMIT:
            grids = np.meshgrid(*[np.arange(d) for d in dims], indexing="ij")
            batches = [eyes[k][grids[k].ravel()] for k in range(arity)]
            yield ("basis", *finish(batches, dtype))
        if not info.divides and not sphere:
            # Each input in turn is zero and the others are the first basis vector.
            rows = [[np.zeros(d) if k == z else eyes[k][0] for k, d in enumerate(dims)] for z in range(arity)]
            yield ("zero-input", *finish([np.stack([r[k] for r in rows]) for k in range(arity)], dtype))
        families = ["gaussian", "uniform", "random-sign", "sparse", "wide-exponents"]
        if same:
            families += ["equal-inputs", "near-equal-inputs", "near-opposite"]
        if info.divides:
            families += ["scaled"]
        for index, name in enumerate(families):
            rng = np.random.Generator(np.random.PCG64([seed, index]))
            batches = [rng.uniform(-1, 1, (samples, d)) for d in dims]
            if name == "gaussian":
                batches = [rng.standard_normal((samples, d)) for d in dims]
                for b in batches:
                    unit(b)
            elif name == "uniform":
                for b in batches:
                    unit(b)
            elif name == "random-sign":
                batches = [np.sign(b) + (b == 0) for b in batches]
            elif name == "sparse":
                for b in batches:
                    d = b.shape[1]
                    for row in b:
                        row[rng.choice(d, d - max(1, d // 3), replace=False)] = 0
            elif name == "wide-exponents":
                batches = [b * np.exp2(rng.integers(-24, 25, size=b.shape)) for b in batches]
            elif name == "equal-inputs":
                batches = [batches[0]] * arity
            elif name == "near-equal-inputs":
                batches = [batches[0]] + [batches[0] + np.ldexp(b, 5 - bits) for b in batches[1:]]
            elif name == "near-opposite":
                batches = [batches[0]] + [-batches[0] + np.ldexp(b, 5 - bits) for b in batches[1:]]
            elif name == "scaled":
                for b in batches:
                    unit(b)
                batches = [b * np.exp2(rng.integers(-20, 21, size=(samples, 1))) for b in batches]
            inputs = finish(batches, dtype)
            # a row whose exact value overflows the format is redrawn; a map without such rows keeps its inputs
            # and draws nothing more from the generator, so its corpus does not change
            if name == "wide-exponents":
                inputs = _representable_wide_samples(info, inputs, dtype, rng, direct)
            yield (name, *inputs)

    def direct(*batches):
        # Widen the independent definition as well as the native inverse. The
        # input corpus, final precision and exact rational check stay unchanged.
        if wide and batches[0].dtype == np.float32:
            return info.definition.evaluate(*batches, dtype=np.float64).astype(np.float32)
        return info.definition.evaluate(*batches)

    def exact(*rows):
        return info.definition.exact(*rows)

    def scale(*rows):
        """The squared norm of the definition evaluated with absolute values."""
        return sum(t * t for t in info.definition.magnitude(*rows))

    return corpus, direct, exact, scale


def _defined(info, rows):
    from fractions import Fraction
    try:
        info.definition.exact(*[[Fraction(float(t)) for t in r] for r in rows])
    except ZeroDivisionError:
        return False
    return True
