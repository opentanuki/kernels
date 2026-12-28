/* Generated from circuit C005757, pauli-algebra-squaring-14-products-4.txt
 * by tools/circuit_body.py: 14 products and 26 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[1];
    const V v = x[6] + x[7];

    const V r = u * v;

    const V d = u + v;
    const V e = u - v;

    const V m = d * e;

    const V w = x[0] - x[1];
    const V t = x[6] - x[7];

    const V s = w * t;

    out[6] = s + r;
    const V d2 = w - t;
    const V e2 = w + t;

    const V v_n = d2 * e2;

    const V c1 = OT_FMA(0.5f*m, v_n, -0.5f);
    const V p0 = x[0] + x[7];
    const V q0 = x[0] - x[7];
    const V h1 = x[2] - x[5];

    const V x1 = q0 * x[5];
    const V y1 = p0 * x[2];
    const V u1 = x[7] * h1;

    out[5] = OT_FMA(2*x1, u1, -2);
    out[2] = OT_FMA(2*y1, u1, -2);
    const V h3 = x[4] - x[3];

    const V x3 = q0 * x[4];
    const V y3 = p0 * x[3];
    const V u3 = x[7] * h3;

    out[4] = OT_FMA(2*x3, u3, 2);
    out[3] = OT_FMA(2*y3, u3, 2);
    const V s1 = x[2] + x[5];
    const V s3 = x[4] + x[3];

    const V p1 = h1 * s1;
    const V p3 = h3 * s3;
    const V r1 = x[5] * x[2];
    const V r3 = x[4] * x[3];

    out[0] = m + p3 + p1 - c1;
    out[7] = OT_FMA(OT_FMA(r, r3, 2) - s, r1, -2);
    out[1] = c1;
