/* Generated from circuit C012260,
 * triangular-jordan-triple-product-44-products-n3.txt by
 * tools/circuit_body.py: 44 products and 21 linear gates, of which 21 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V m0 = x[0] * y[0];
    out[0] = m0 * z[0];
    const V m2 = m0 * z[1];
    const V m3 = x[0] * y[1];
    const V m4 = m3 * z[3];
    const V m5 = x[1] * y[0];
    const V m6 = m5 * z[0];
    const V m7 = x[1] * y[3];
    const V m8 = m7 * z[3];
    const V m9 = x[3] * y[1];
    const V m10 = m9 * z[0];
    const V m11 = x[3] * y[3];
    const V m12 = m11 * z[1];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m10, m12, 0.5f), m2, 0.5f), m4, 0.5f), m6, 0.5f), m8, 0.5f);

    const V m14 = m0 * z[2];
    const V m15 = m3 * z[4];
    const V m16 = x[0] * y[2];
    const V m17 = m16 * z[5];
    const V m18 = m7 * z[4];
    const V m19 = x[1] * y[4];
    const V m20 = m19 * z[5];
    const V m21 = x[2] * y[0];
    const V m22 = m21 * z[0];
    const V m23 = x[2] * y[5];
    const V m24 = m23 * z[5];
    const V m25 = x[4] * y[1];
    const V m26 = m25 * z[0];
    const V m27 = x[4] * y[3];
    const V m28 = m27 * z[1];
    const V m29 = x[5] * y[2];
    const V m30 = m29 * z[0];
    const V m31 = x[5] * y[4];
    const V m32 = m31 * z[1];
    const V m33 = x[5] * y[5];
    const V m34 = m33 * z[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m14, m15, 0.5f), m17, 0.5f), m18, 0.5f), m20, 0.5f), m22, 0.5f), m24, 0.5f), m26, 0.5f), m28, 0.5f), m30, 0.5f), m32, 0.5f), m34, 0.5f);

    out[3] = m11 * z[3];
    const V m37 = m11 * z[4];
    const V m38 = x[3] * y[4];
    const V m39 = m38 * z[5];
    const V m40 = m27 * z[3];
    const V m41 = x[4] * y[5];
    const V m42 = m41 * z[5];
    const V m43 = m31 * z[3];
    const V m44 = m33 * z[4];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m37, m39, 0.5f), m40, 0.5f), m42, 0.5f), m43, 0.5f), m44, 0.5f);

    out[5] = m33 * z[5];
