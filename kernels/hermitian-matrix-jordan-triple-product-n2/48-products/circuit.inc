/* Generated from circuit C012103,
 * hermitian-matrix-jordan-triple-product-48-products-n2.txt by
 * tools/circuit_body.py: 48 products and 30 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y, z and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = m0 * z[0];
    const V m2 = x[0] * y[2];
    const V m3 = m2 * z[2];
    const V m4 = x[0] * y[3];
    const V m5 = m4 * z[3];
    const V m6 = x[2] * y[1];
    const V m7 = m6 * z[2];
    const V m8 = x[2] * y[2];
    const V m9 = m8 * z[0];
    const V m10 = x[3] * y[1];
    const V m11 = m10 * z[3];
    const V m12 = x[3] * y[3];
    const V m13 = m12 * z[0];

    out[0] = m1 + m11 + m13 + m3 + m5 + m7 + m9;

    const V m15 = x[1] * y[1];
    const V m16 = m15 * z[1];
    const V m17 = x[1] * y[2];
    const V m18 = m17 * z[2];
    const V m19 = x[1] * y[3];
    const V m20 = m19 * z[3];
    const V m21 = x[2] * y[0];
    const V m22 = m21 * z[2];
    const V m23 = m8 * z[1];
    const V m24 = x[3] * y[0];
    const V m25 = m24 * z[3];
    const V m26 = m12 * z[1];

    out[1] = m16 + m18 + m20 + m22 + m23 + m25 + m26;

    const V m28 = m0 * z[2];
    const V m29 = m2 * z[1];
    const V m30 = m15 * z[2];
    const V m31 = m17 * z[0];
    const V m32 = m21 * z[0];
    const V m33 = m6 * z[1];
    const V m34 = m8 * z[2];
    const V m35 = x[2] * y[3];
    const V m36 = m35 * z[3];
    const V m37 = x[3] * y[2];
    const V m38 = m37 * z[3];
    const V m39 = m12 * z[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m34 + m36 + m39, m28, 0.5f), m29, 0.5f), m30, 0.5f), m31, 0.5f), m32, 0.5f), m33, 0.5f) - m38;

    const V m41 = m0 * z[3];
    const V m42 = m4 * z[1];
    const V m43 = m15 * z[3];
    const V m44 = m19 * z[0];
    const V m45 = m8 * z[3];
    const V m46 = m35 * z[2];
    const V m47 = m24 * z[0];
    const V m48 = m10 * z[1];
    const V m49 = m37 * z[2];
    const V m50 = m12 * z[3];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m45 + m49 + m50, m41, 0.5f), m42, 0.5f), m43, 0.5f), m44, 0.5f), m47, 0.5f), m48, 0.5f) - m46;
