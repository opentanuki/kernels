"""Represent the wires of a homogeneous inverse by pairs of working-precision values."""


def compensated(body, inputs, output, dimension):
    """Keep the ordered operations. Check homogeneity before assigning a common input exponent."""
    if len(inputs) != 1 or len(body.outputs) != dimension or not body.divides():
        raise ValueError("a compensated inverse must be a dividing, square unary map")
    names = {}
    array = inputs[0]
    if body.gates():
        return indexed_compensation(body, array, output, dimension)

    def translate(expr):
        kind = expr[0]
        if kind == "var":
            return names[expr[1]]
        if kind == "in":
            if expr[1] or not 0 <= expr[2] < dimension:
                raise ValueError("unknown input to homogeneous inverse")
            return f"OT_LOCAL(ot_single)({array}[{expr[2]}] / ot_power)", 1
        if kind == "num" and expr[1] == 1:
            return "OT_LOCAL(ot_single)(OT_SPLAT(1))", 0
        if kind == "neg":
            first, d = translate(expr[1])
            return f"OT_LOCAL(ot_neg)({first})", d
        if kind not in {"add", "sub", "mul", "div"}:
            raise ValueError("expected unweighted gates in the compensated inverse")
        first, d = translate(expr[1])
        second, e = translate(expr[2])
        if kind == "mul":
            d += e
        elif kind == "div":
            d -= e
        elif d != e:
            raise ValueError("the sum is not homogeneous")
        return f"OT_LOCAL(ot_{kind})({first}, {second})", d

    lines = ["/* Input exponents and compensated wires generated from circuit.inc. */",
             f"    const V ot_power = OT_LOCAL(ot_scale)({array}, {dimension});"]
    for i, (wire, expr) in enumerate(body.statements):
        rhs, degree = translate(expr)
        local = f"ot_p{i}"
        names[wire] = (local, degree)
        lines.append(f"    const OT_LOCAL(ot_pair) {local} = {rhs};")
    for k in range(dimension):
        rhs, degree = translate(body.outputs[k])
        if degree != -1:
            raise ValueError("the inverse must have degree -1 in its input")
        lines.append(f"    {output}[{k}] = ({rhs}).hi / ot_power;")
    return "\n".join(lines) + "\n"


def walsh_reference(result, arrays, output, inputs):
    """Validate the character coordinates by exact multiplication of polynomials."""
    n = len(result.numerators)
    if n != 8 or len(arrays) != 1:
        raise ValueError("expected the eight coordinates of the elementary abelian group algebra")
    x, = inputs(n)
    chars = [[-1 if (k & j).bit_count() % 2 else 1 for j in range(n)] for k in range(n)]
    den = result.denominator()
    if any(result.denominator(k) != den for k in range(1, n)):
        raise ValueError("the inverse must have a common denominator")

    def transform(signs, values):
        return sum(c * t for c, t in zip(signs, values, strict=True))

    def expression(signs, values):
        return "".join((" - " if s < 0 else " + " if k else "") + values[k] for k, s in enumerate(signs))

    lines = ["/* The characters diagonalize multiplication. Invert their values",
             " * and take the inverse Walsh transform in the same order. */"]
    for k, signs in enumerate(chars):
        if transform(signs, x) * transform(signs, result.numerators) != den:
            raise ValueError("the character product differs from the common denominator")
        expr = expression(signs, [f"{arrays[0]}[{j}]" for j in range(n)])
        lines.append(f"    const V r{k} = 1 / ({expr});")
    for j, signs in enumerate(chars):
        expr = expression(signs, [f"r{k}" for k in range(n)])
        lines.append(f"    {output}[{j}] = ({expr}) / {n};")
    return "\n".join(lines) + "\n"


def central_reference(result, arrays, output, inputs, quaternion):
    """Check the quotient and the signed component of a group algebra of order eight."""
    if len(arrays) != 1 or len(result.numerators) != 8:
        raise ValueError("expected eight input and output coordinates")
    a, = arrays
    pairs = [(j, j + 4) for j in range(4)] if quaternion else [(0, 2), (1, 3), (4, 6), (5, 7)]
    signs = [1, 1, 1 if quaternion else -1, 1 if quaternion else -1]
    x, = inputs(8)
    y = result.numerators
    den = result.denominator()
    if any(result.denominator(k) != den for k in range(1, 8)):
        raise ValueError("expected a common denominator")
    # The central involution pairs basis vectors. The sums form a Klein
    # algebra, and the differences use a quaternion or split quaternion product.
    rows = ["/* Split at the central involution. The four characters diagonalize",
            " * the quotient product, and conjugation inverts the other component. */"]
    for j, (i, k) in enumerate(pairs):
        rows.append(f"    const V s{j} = {a}[{i}] + {a}[{k}];")
        rows.append(f"    const V t{j} = {a}[{i}] - {a}[{k}];")
    norm = sum(c * (x[i] - x[k]) * (x[i] - x[k]) for (i,k), c in zip(pairs, signs, strict=True))
    for j, (i, k) in enumerate(pairs):
        if (y[i] - y[k]) * norm != (1 if j == 0 else -1) * (x[i] - x[k]) * den:
            raise ValueError("the conjugation identity fails on a coordinate of the inverse")

    def combination(k, prefix):
        return prefix + "0" + "".join((" - " if (k & j).bit_count() % 2 else " + ") + prefix + str(j)
                                      for j in range(1,4))

    for k in range(4):
        def character(values):
            return sum((-1 if (j & k).bit_count() % 2 else 1) * (values[i] + values[l])
                       for j, (i, l) in enumerate(pairs))
        if character(x) * character(y) != den:
            raise ValueError("the quotient characters do not give the common denominator")
        rows.append(f"    const V r{k} = 1 / ({combination(k, 's')});")
    squares = "t0*t0 + t1*t1" + (" + t2*t2 + t3*t3" if quaternion else " - t2*t2 - t3*t3")
    rows.append(f"    const V norm = {squares};")
    for j, (i,k) in enumerate(pairs):
        rows.append(f"    const V u{j} = ({combination(j, 'r')}) / 4;")
        rows.append(f"    const V v{j} = {'-' if j else ''}t{j} / norm;")
        rows.append(f"    {output}[{i}] = (u{j} + v{j}) / 2;")
        rows.append(f"    {output}[{k}] = (u{j} - v{j}) / 2;")
    return "\n".join(rows) + "\n"



def indexed_compensation(body, array, output, n):
    """Encode the inverse in gate order, retaining an expansion at each wire."""
    import heapq
    names = {}
    nodes = []
    degrees = [1] * n + [0]
    ops = {"neg": 0, "mul": 1, "div": 2, "add": 3, "sub": 4, "twice": 5, "minus_twice": 6}

    def encode(t):
        op = t[0]
        if op == "var":
            return names[t[1]]
        if op == "in" and t[1] == 0 and 0 <= t[2] < n:
            return t[2]
        if op == "num" and t[1] == 1:
            return n
        if op not in ("add", "sub", "neg", "mul", "div", "fma"):
            raise ValueError("unsupported operation in the indexed inverse")
        a = encode(t[1])
        b = encode(t[2]) if op != "neg" else a
        d, e = degrees[a], degrees[b]
        if op == "fma":
            if abs(t[3][1]) != 2:
                raise ValueError("expected weight 2 or -2")
            op = "twice" if t[3][1] > 0 else "minus_twice"
        if op == "mul":
            d += e
        elif op == "div":
            d -= e
        elif d != e:
            raise ValueError("the weighted sum is not homogeneous")
        if op == "mul" and a >= n:
            raise ValueError("an indexed product needs an input coordinate as its first factor")
        if op == "div" and b >= n:
            raise ValueError("an indexed quotient must divide by an input coordinate")
        nodes.append((ops[op], a, b))
        degrees.append(d)
        return len(degrees) - 1

    for name, expr in body.statements:
        names[name] = encode(expr)
    outputs = [encode(body.outputs[k]) for k in range(n)]
    if any(degrees[j] != -1 for j in outputs):
        raise ValueError("the output must have degree -1")
    # Only reuse a slot after both operands of its last gate have been read.
    uses = [0] * len(degrees)
    for _, a, b in nodes:
        uses[a] += 1
        uses[b] += 1
    for j in outputs:
        uses[j] += 1
    slot = list(range(n + 1))
    free = []
    count = n + 1
    entries = []
    for op, a, b in nodes:
        first, second = slot[a], slot[b]
        for j in (a, b):
            uses[j] -= 1
            if uses[j] == 0:
                heapq.heappush(free, slot[j])
        if not free:
            free.append(count)
            count += 1
        dest = heapq.heappop(free)
        slot.append(dest)
        entries.append(f"        {{{op}, {first}, {second}, {dest}}}")
    if count > 65536 or not entries or len(entries) > 1_000_000:
        raise ValueError("invalid indexed inverse size")
    result_slots = ", ".join(str(slot[j]) for j in outputs)
    return "\n".join([
        "/* Each gate gives its operation, two source slots, and a destination.",
        " * Each slot holds a floating-point expansion for one wire. */",
        f"    static const unsigned short ot_gates[{len(entries)}][4] = {{",
        ",\n".join(entries), "    };",
        f"    static const unsigned short ot_results[{n}] = {{{result_slots}}};",
        f"    const V ot_power = OT_LOCAL(ot_scale)({array}, {n});",
        f"    OT_LOCAL(ot_expansion) ot_stack[{count}];",
        f"    for (unsigned i = 0; i < {n}; ++i)",
        f"        ot_stack[i] = OT_LOCAL(ot_expand)({array}[i] / ot_power);",
        f"    ot_stack[{n}] = OT_LOCAL(ot_expand)(OT_SPLAT(1));",
        f"    for (unsigned i = 0; i < {len(entries)}; ++i) {{",
        "        const unsigned short *g = ot_gates[i];",
        "        const OT_LOCAL(ot_expansion) a = ot_stack[g[1]], b = ot_stack[g[2]];",
        "        OT_LOCAL(ot_expansion) r;",
        "        switch (g[0]) {",
        "        case 0: r = OT_LOCAL(ot_negate)(a); break;",
        "        case 1: r = OT_LOCAL(ot_times_scalar)(b, a.t[0]); break;",
        "        case 2: r = OT_LOCAL(ot_over_scalar)(a, b.t[0]); break;",
        "        case 3: r = OT_LOCAL(ot_combine)(a, b, 1, a.t[0] + b.t[0]); break;",
        "        case 4: r = OT_LOCAL(ot_combine)(a, b, -1, a.t[0] - b.t[0]); break;",
        "        case 5: r = OT_LOCAL(ot_combine)(a, b, 2, OT_FMA(a.t[0], b.t[0], 2)); break;",
        "        default: r = OT_LOCAL(ot_combine)(a, b, -2, OT_FMA(a.t[0], b.t[0], -2)); break;",
        "        }",
        "        ot_stack[g[3]] = r;",
        "    }",
        f"    for (unsigned i = 0; i < {n}; ++i) {output}[i] = ot_stack[ot_results[i]].t[0] / ot_power;",
    ]) + "\n"
