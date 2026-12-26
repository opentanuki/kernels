/* Generated from circuit C002613,
 * metacyclic-group-algebra-squaring-5-products-m1-n4-r0-t0-2.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V s0 = x[1] - x[2];
    const V s1 = x[0] - x[3];
    const V s2 = x[1] - x[3];
    const V s3 = x[0] - x[2];
    const V s4 = x[1] + x[3];
    const V s5 = x[0] + x[2];

    const V p6 = s0 * s1;
    const V p7 = s2 * s2;
    const V p8 = s3 * s3;
    const V p9 = s2 * s3;
    const V p10 = s4 * s5;

    const V s11 = p9 + p10;
    const V s12 = OT_FMA(-s11, p6, 2);
    out[0] = p8 - s12;
    out[2] = p7 - s12;
    out[3] = p10 - p9;
    out[1] = s11;
