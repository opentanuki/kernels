/* Generated from circuit C003874,
 * metacyclic-group-algebra-squaring-6-products-m1-n4-r0-t0-3.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s0 = x[1] - x[3];
    const V s1 = x[0] - x[2];
    const V s2 = x[1] + x[3];
    const V s3 = x[0] + x[2];

    const V p4 = x[3] * x[1];
    const V p5 = x[2] * x[0];
    const V p6 = s0 * s0;
    const V p7 = s0 * s1;
    const V p8 = s2 * s3;
    const V p9 = s1 * s1;

    const V s10 = p4 + p5;
    const V corr = 2*s10;
    out[0] = p9 + corr;
    out[1] = p7 + p8;
    out[2] = p6 + corr;
    out[3] = p8 - p7;
