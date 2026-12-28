/* Generated from circuit C003538,
 * multivariate-polynomial-multiplication-4-products-m2-n3-r1.txt by
 * tools/circuit_body.py: 4 products and 9 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V s0 = x[0] - x[1];
    const V s1 = x[0] + x[1];
    const V s2 = y[0] + y[2];
    const V s3 = s2 - y[1];
    const V s4 = y[1] + s2;

    const V p5 = x[1] * y[2];
    const V p6 = s0 * s3;
    const V p7 = x[0] * y[0];
    const V p8 = s1 * s4;

    out[1] = OT_FMA(OT_FMA(-p5, p6, -0.5f), p8, 0.5f);
    out[2] = OT_FMA(OT_FMA(-p7, p6, 0.5f), p8, 0.5f);
    out[0] = p7;
    out[3] = p5;
