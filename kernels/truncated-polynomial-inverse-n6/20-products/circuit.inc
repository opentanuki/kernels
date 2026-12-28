/* Generated from circuit C001300,
 * truncated-polynomial-inverse-20-products-n6.txt by tools/circuit_body.py:
 * 20 products and 10 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), 1 division, with 0 separate scalings and 5 negations. Inputs x and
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

    const V v17 = -(r0 * s16);
    const V p18 = x[1] * v17;
    const V p19 = x[2] * v11;
    const V p20 = x[3] * v6;
    const V p21 = x[4] * v2;
    const V p22 = x[5] * r0;

    const V s23 = p18 + p19 + p20 + p21 + p22;

    out[5] = -(r0 * s23);
    out[0] = r0;
    out[1] = v2;
    out[2] = v6;
    out[3] = v11;
    out[4] = v17;
