/* Generated from circuit C000822,
 * split-quaternion-multiplication-diagonal-reuse-twelve.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] + x[3];
    const V s1 = x[0] - x[2];
    const V t0 = y[1] - y[3];
    const V t1 = y[0] - y[2];

    const V p0 = s1 * t1;
    const V p1 = s0 * t0;
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * t1;
    const V p4 = s1 * y[3];
    const V p5 = x[1] * t1;
    const V p6 = x[0] * t0;
    const V p7 = s0 * y[2];
    const V p8 = x[2] * t0;
    const V p9 = x[3] * y[3];
    const V p10 = x[0] * y[0];
    const V p11 = x[1] * y[1];

    const V h0 = p10 + p2 + p9 - p11;
    const V h1 = p4 + p7;
    out[0] = h0;
    out[1] = h1 + p5 + p6;
    out[2] = h0 + p1 - p0;
    out[3] = h1 + p3 - p8;
