/* Generated from circuit C012193,
 * quaternion-hermitian-matrix-jordan-product-22-products-n2.txt by
 * tools/circuit_body.py: 22 products and 20 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[2] * y[2];
    const V m2 = x[3] * y[3];
    const V m3 = x[4] * y[4];
    const V m4 = x[5] * y[5];

    out[0] = m0 + m1 + m2 + m3 + m4;

    const V m6 = x[1] * y[1];

    out[1] = m1 + m2 + m3 + m4 + m6;

    const V m8 = x[0] * y[2];
    const V m9 = x[1] * y[2];
    const V m10 = x[2] * y[0];
    const V m11 = x[2] * y[1];

    out[2] = OT_FMA(OT_FMA(OT_FMA(0.5f*m10, m11, 0.5f), m8, 0.5f), m9, 0.5f);

    const V m13 = x[0] * y[3];
    const V m14 = x[1] * y[3];
    const V m15 = x[3] * y[0];
    const V m16 = x[3] * y[1];

    out[3] = OT_FMA(OT_FMA(OT_FMA(0.5f*m13, m14, 0.5f), m15, 0.5f), m16, 0.5f);

    const V m18 = x[0] * y[4];
    const V m19 = x[1] * y[4];
    const V m20 = x[4] * y[0];
    const V m21 = x[4] * y[1];

    out[4] = OT_FMA(OT_FMA(OT_FMA(0.5f*m18, m19, 0.5f), m20, 0.5f), m21, 0.5f);

    const V m23 = x[0] * y[5];
    const V m24 = x[1] * y[5];
    const V m25 = x[5] * y[0];
    const V m26 = x[5] * y[1];

    out[5] = OT_FMA(OT_FMA(OT_FMA(0.5f*m23, m24, 0.5f), m25, 0.5f), m26, 0.5f);
