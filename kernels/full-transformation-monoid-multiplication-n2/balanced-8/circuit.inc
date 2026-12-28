/* Generated from circuit C003501,
 * full-transformation-monoid-multiplication-balanced-8-n2.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] - x[2];
    const V t0 = y[1] + y[2];
    const V t1 = y[0] + y[3];
    const V t2 = t0 + t1;

    const V p0 = x[0] * t2;
    const V p1 = x[3] * t2;
    const V p2 = x[1] * t0;
    const V p3 = x[2] * t0;
    const V p4 = s0 * y[2];
    const V p5 = x[1] * t1;
    const V p6 = x[2] * t1;
    const V p7 = s0 * y[3];

    out[1] = p2 - p4;
    out[2] = p3 + p4;
    const V tmpo0 = p5 - p7;
    out[0] = p0 + tmpo0;
    const V tmpo3 = p6 + p7;
    out[3] = p1 + tmpo3;
