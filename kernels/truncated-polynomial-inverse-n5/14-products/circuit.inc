/* Generated from circuit C001251,
 * truncated-polynomial-inverse-14-products-n5.txt by tools/circuit_body.py:
 * 14 products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 4 negations. Inputs x and
 * output out. */
    const V r0 = 1 / x[0];
    const V p1 = x[1] * r0;
    const V v2 = -(r0 * p1);
    const V p3 = x[1] * v2;
    const V p4 = x[2] * r0;

    const V s5 = p3 + p4;

    const V v6 = -(r0 * s5);
    const V p7 = x[1] * v6;
    const V p8 = x[2] * v2;
    const V p9 = x[3] * r0;

    const V s10 = p7 + p8 + p9;

    const V v11 = -(r0 * s10);
    const V p12 = x[1] * v11;
    const V p13 = x[2] * v6;
    const V p14 = x[3] * v2;
    const V p15 = x[4] * r0;

    const V s16 = p12 + p13 + p14 + p15;

    out[4] = -(r0 * s16);
    out[0] = r0;
    out[1] = v2;
    out[2] = v6;
    out[3] = v11;
