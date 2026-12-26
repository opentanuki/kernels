/* Generated from circuit C001282,
 * truncated-polynomial-multiplication-asymmetric-11-n5.txt by
 * tools/circuit_body.py: 11 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[2] + x[3];
    const V s1 = x[0] - x[2];
    const V s2 = x[0] + x[1];
    const V s3 = y[1] - y[2];
    const V s4 = y[0] - y[1];
    const V s5 = y[0] - s3;
    const V s6 = y[2] - y[3];
    const V s7 = y[3] - y[4] + s3;

    const V p8 = x[4] * y[0];
    const V p9 = x[3] * s4;
    const V p10 = x[2] * s5;
    const V p11 = s0 * y[1];
    const V p12 = x[1] * s6;
    const V p13 = x[1] * s4;
    const V p14 = s1 * s3;
    const V p15 = x[0] * s7;
    out[0] = x[0] * y[0];
    const V p17 = s2 * y[3];
    const V p18 = s2 * y[1];

    const V s19 = p11 + p17;
    out[1] = p13 + p18;
    out[2] = p10 - p14 + p18;
    out[3] = p9 + p12 + s19;
    out[4] = p8 + p14 - p15 + s19;
