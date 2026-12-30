/* Generated from circuit C012171,
 * quaternion-hermitian-matrix-jordan-squaring-14-products-n2.txt by
 * tools/circuit_body.py: 14 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[2] * x[2];
    const V m2 = x[3] * x[3];
    const V m3 = x[4] * x[4];
    const V m4 = x[5] * x[5];

    out[0] = m0 + m1 + m2 + m3 + m4;

    const V m6 = x[1] * x[1];

    out[1] = m1 + m2 + m3 + m4 + m6;

    const V m8 = x[0] * x[2];
    const V m9 = x[1] * x[2];

    out[2] = m8 + m9;

    const V m11 = x[0] * x[3];
    const V m12 = x[1] * x[3];

    out[3] = m11 + m12;

    const V m14 = x[0] * x[4];
    const V m15 = x[1] * x[4];

    out[4] = m14 + m15;

    const V m17 = x[0] * x[5];
    const V m18 = x[1] * x[5];

    out[5] = m17 + m18;
