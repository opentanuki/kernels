/* Generated from circuit C005525, pauli-algebra-squaring-16-products-2.txt
 * by tools/circuit_body.py: 16 products and 20 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V d = x[0] + x[1];

    const V p = d * d;
    const V t = x[0] * x[1];
    const V w = x[7] * x[6];

    const V q = OT_FMA(p, t, -2);
    out[1] = OT_FMA(2*t, w, -2);

    const V q6 = x[2] * x[2];
    const V q7 = x[4] * x[4];

    out[0] = OT_FMA(OT_FMA(2*q, q6, 2), q7, 2) - 1;

    const V r2 = x[5] * x[2];
    const V r3 = x[3] * x[4];

    const V u1 = x[7] + x[6];

    const V m = d * u1;

    const V s = x[0] - x[1];
    const V v1 = x[6] - x[7];

    const V v_n = s * v1;

    out[6] = m + v_n;
    out[7] = OT_FMA(OT_FMA(m, r3, 2) - v_n, r2, -2);
    const V u = x[0] + x[7];
    const V v = x[0] - x[7];
    const V h2 = x[5] + x[2];

    const V x2 = u * x[5];
    const V y2 = v * x[2];
    const V w2 = x[7] * h2;

    out[5] = OT_FMA(2*x2, w2, -2);
    out[2] = OT_FMA(2*y2, w2, 2);

    const V x3 = x[0] * x[3];
    const V y3 = x[7] * x[4];
    const V z3 = x[7] * x[3];
    const V w3 = x[0] * x[4];

    out[3] = OT_FMA(2*x3, y3, 2);
    out[4] = OT_FMA(2*w3, z3, -2);
