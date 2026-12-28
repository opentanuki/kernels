/* Generated from circuit C004120, pauli-algebra-squaring-14-products-3.txt
 * by tools/circuit_body.py: 14 products and 27 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[1];
    const V v = x[6] + x[7];

    const V r = u * v;

    const V d = u + v;
    const V e = u - v;

    const V m = d * e;

    const V p0 = x[0] + x[7];
    const V q0 = x[0] - x[7];
    const V h1 = x[2] - x[5];

    const V x1 = q0 * x[5];
    const V y1 = p0 * x[2];
    const V u1 = x[7] * h1;

    out[5] = OT_FMA(2*x1, u1, -2);
    out[2] = OT_FMA(2*y1, u1, -2);
    const V h2 = x[6] - x[1];

    const V x2 = q0 * x[1];
    const V y2 = p0 * x[6];
    const V u2 = x[7] * h2;

    const V c1 = OT_FMA(2*x2, u2, -2);
    const V c6 = OT_FMA(2*y2, u2, -2);
    const V h3 = x[4] - x[3];

    const V x3 = q0 * x[4];
    const V y3 = p0 * x[3];
    const V u3 = x[7] * h3;

    out[4] = OT_FMA(2*x3, u3, 2);
    out[3] = OT_FMA(2*y3, u3, 2);
    const V a = h3 + h1;
    const V b = h3 - h1;
    const V U = x[3] - x[2];
    const V S = OT_FMA(a, U, 2);
    const V T = x[4] + x[5];
    const V v_V = x[3] + x[2];

    const V p = U * b;
    const V q = S * v_V;
    const V l = a * T;

    out[0] = m + p + l - c1;
    out[7] = OT_FMA(p, r, 2) + q - c6;
    out[1] = c1;
    out[6] = c6;
