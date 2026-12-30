/* Generated from circuit C012457,
 * mendelian-zygotic-multiplication-36-products-n3.txt by
 * tools/circuit_body.py: 36 products and 72 linear gates, of which 36 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[1];
    const V m2 = x[0] * y[2];
    const V m3 = x[0] * y[3];
    const V m4 = x[0] * y[4];
    const V m5 = x[0] * y[5];
    const V m6 = x[1] * y[0];
    const V m7 = x[1] * y[1];
    const V m8 = x[1] * y[2];
    const V m9 = x[1] * y[3];
    const V m10 = x[1] * y[4];
    const V m11 = x[1] * y[5];
    const V m12 = x[2] * y[0];
    const V m13 = x[2] * y[1];
    const V m14 = x[2] * y[2];
    const V m15 = x[2] * y[3];
    const V m16 = x[2] * y[4];
    const V m17 = x[2] * y[5];
    const V m18 = x[3] * y[0];
    const V m19 = x[3] * y[1];
    const V m20 = x[3] * y[2];
    const V m21 = x[3] * y[3];
    const V m22 = x[3] * y[4];
    const V m23 = x[3] * y[5];
    const V m24 = x[4] * y[0];
    const V m25 = x[4] * y[1];
    const V m26 = x[4] * y[2];
    const V m27 = x[4] * y[3];
    const V m28 = x[4] * y[4];
    const V m29 = x[4] * y[5];
    const V m30 = x[5] * y[0];
    const V m31 = x[5] * y[1];
    const V m32 = x[5] * y[2];
    const V m33 = x[5] * y[3];
    const V m34 = x[5] * y[4];
    const V m35 = x[5] * y[5];

    const V m36 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m1 + m12 + m2 + m6, m13, 0.5f), m14, 0.5f), m7, 0.5f), m8, 0.5f);
    out[0] = OT_FMA(m0, m36, 0.5f);
    const V m38 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m1 + m15 + m19 + m20 + m24 + m4 + m6 + m7 + m9, m10, 0.5f), m13, 0.5f), m16, 0.5f), m25, 0.5f), m26, 0.5f), m8, 0.5f);
    out[1] = OT_FMA(m18 + m3, m38, 0.5f);
    const V m40 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m11 + m12 + m14 + m17 + m2 + m24 + m31 + m32 + m4, m10, 0.5f), m13, 0.5f), m16, 0.5f), m25, 0.5f), m26, 0.5f), m8, 0.5f);
    out[2] = OT_FMA(m30 + m5, m40, 0.5f);
    const V m42 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m19 + m22 + m27 + m9, m10, 0.5f), m25, 0.5f), m28, 0.5f), m7, 0.5f);
    out[3] = OT_FMA(m21, m42, 0.5f);
    const V m44 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m11 + m15 + m20 + m22 + m27 + m28 + m29 + m31 + m34, m10, 0.5f), m13, 0.5f), m16, 0.5f), m25, 0.5f), m26, 0.5f), m8, 0.5f);
    out[4] = OT_FMA(m23 + m33, m44, 0.5f);
    const V m46 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m17 + m29 + m32 + m34, m14, 0.5f), m16, 0.5f), m26, 0.5f), m28, 0.5f);
    out[5] = OT_FMA(m35, m46, 0.5f);
