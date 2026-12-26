/* Generated from circuit C001369,
 * truncated-polynomial-multiplication-three-rectangles-12-n5.txt by
 * tools/circuit_body.py: 12 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V s0 = x[2] + x[3];
    const V s1 = x[0] + x[1];
    const V s2 = y[0] + y[1];
    const V s3 = y[2] + y[3];

    const V p4 = x[4] * y[0];
    const V p5 = x[3] * y[1];
    const V p6 = x[2] * y[2];
    const V p7 = x[2] * y[0];
    const V p8 = s0 * s2;
    const V p9 = x[1] * y[3];
    const V p10 = x[1] * y[1];
    const V p11 = x[0] * y[4];
    const V p12 = x[0] * y[2];
    const V p13 = x[0] * y[0];
    const V p14 = s1 * s3;
    const V p15 = s1 * s2;

    const V s16 = p7 + p12;
    const V s17 = p5 + p9;
    out[1] = -p10 - p13 + p15;
    out[2] = p10 + s16;
    out[3] = p8 + p14 - s16 - s17;
    out[4] = p4 + p6 + p11 + s17;
    out[0] = p13;
