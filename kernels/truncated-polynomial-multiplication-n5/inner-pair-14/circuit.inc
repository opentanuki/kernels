/* Generated from circuit C001383,
 * truncated-polynomial-multiplication-inner-pair-14-n5.txt by
 * tools/circuit_body.py: 14 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s0 = x[1] - x[2];
    const V s1 = y[1] - y[2];

    const V p2 = x[4] * y[0];
    const V p3 = x[3] * y[1];
    const V p4 = x[3] * y[0];
    const V p5 = x[2] * y[2];
    const V p6 = x[2] * y[0];
    const V p7 = s0 * s1;
    const V p8 = x[1] * y[3];
    const V p9 = x[1] * y[1];
    const V p10 = x[1] * y[0];
    const V p11 = x[0] * y[4];
    const V p12 = x[0] * y[3];
    const V p13 = x[0] * y[2];
    const V p14 = x[0] * y[1];
    out[0] = x[0] * y[0];

    out[1] = p10 + p14;
    out[2] = p6 + p9 + p13;
    out[3] = p4 + p5 - p7 + p9 + p12;
    out[4] = p2 + p3 + p5 + p8 + p11;
