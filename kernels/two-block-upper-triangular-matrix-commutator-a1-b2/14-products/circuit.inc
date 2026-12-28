/* Generated from circuit C004791,
 * two-block-upper-triangular-matrix-commutator-14-products-a1-b2.txt by
 * tools/circuit_body.py: 14 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V xa = x[3] - x[0];
    const V xb = x[6] - x[0];
    const V xc = x[3] - x[6];
    const V ya = y[3] - y[0];
    const V yb = y[6] - y[0];
    const V yc = y[3] - y[6];

    const V pr0 = x[1] * ya;
    const V qr0 = xa * y[1];

    const V r0 = pr0 - qr0;

    const V pr1 = x[2] * y[5];
    const V qr1 = x[5] * y[2];

    const V r1 = pr1 - qr1;

    const V ps0 = x[1] * y[4];
    const V qs0 = x[4] * y[1];

    const V s0 = ps0 - qs0;

    const V ps1 = x[2] * yb;
    const V qs1 = xb * y[2];

    const V s1 = ps1 - qs1;

    const V pt = x[4] * y[5];
    const V qt = x[5] * y[4];

    const V t = pt - qt;

    const V pu = xc * y[4];
    const V qu = x[4] * yc;

    out[4] = pu - qu;

    const V pv = x[5] * yc;
    const V qv = xc * y[5];

    out[5] = pv - qv;
    out[1] = r0 + r1;
    out[2] = s0 + s1;
    out[6] = -t;
    out[0] = pt - pt;
    out[3] = t;
