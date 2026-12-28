/* Generated from circuit C003511, pauli-algebra-squaring-14-products-2.txt
 * by tools/circuit_body.py: 14 products and 25 linear gates, of which 7 are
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
    const V q = x[0] - x[7];
    const V h1 = x[2] - x[5];
    const V h2 = x[2] + x[5];
    const V h3 = x[4] - x[3];
    const V h4 = x[4] + x[3];

    const V r1 = q * x[5];
    const V s1 = x[0] * h2;
    const V t1 = x[7] * h1;

    out[2] = OT_FMA(2*s1, r1, -2);
    out[5] = OT_FMA(2*r1, t1, -2);

    const V r2 = q * x[3];
    const V s2 = x[0] * h3;
    const V t2 = x[7] * h4;

    out[4] = OT_FMA(2*s2, r2, 2);
    out[3] = OT_FMA(2*t2, r2, 2);

    const V p1 = h1 * h2;
    const V p2 = h3 * h4;
    const V f1 = x[2] * x[5];
    const V f2 = x[3] * x[4];

    out[0] = m + p1 + p2 - c1;
    out[7] = OT_FMA(OT_FMA(r - s, f2, 2), f1, -2);
    out[1] = c1;
