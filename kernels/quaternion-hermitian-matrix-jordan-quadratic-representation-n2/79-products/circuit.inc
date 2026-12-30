/* Generated from circuit C012295, quaternion-hermitian-matrix-jordan-quadrat
 * ic-representation-79-products-n2.txt by tools/circuit_body.py: 79 products
 * and 52 linear gates, of which 20 are weighted gates OT_FMA(v, u, w).
 * Inputs x, y and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = m0 * y[0];
    const V m2 = x[0] * x[2];
    const V m3 = m2 * y[2];
    const V m4 = x[0] * x[3];
    const V m5 = m4 * y[3];
    const V m6 = x[0] * x[4];
    const V m7 = m6 * y[4];
    const V m8 = x[0] * x[5];
    const V m9 = m8 * y[5];
    const V m10 = x[2] * x[2];
    const V m11 = m10 * y[1];
    const V m12 = x[3] * x[3];
    const V m13 = m12 * y[1];
    const V m14 = x[4] * x[4];
    const V m15 = m14 * y[1];
    const V m16 = x[5] * x[5];
    const V m17 = m16 * y[1];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m1 + m11 + m13 + m15 + m17, m3, 2), m5, 2), m7, 2), m9, 2);

    const V m19 = x[1] * x[1];
    const V m20 = m19 * y[1];
    const V m21 = x[1] * x[2];
    const V m22 = m21 * y[2];
    const V m23 = x[1] * x[3];
    const V m24 = m23 * y[3];
    const V m25 = x[1] * x[4];
    const V m26 = m25 * y[4];
    const V m27 = x[1] * x[5];
    const V m28 = m27 * y[5];
    const V m29 = m10 * y[0];
    const V m30 = m12 * y[0];
    const V m31 = m14 * y[0];
    const V m32 = m16 * y[0];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m20 + m29 + m30 + m31 + m32, m22, 2), m24, 2), m26, 2), m28, 2);

    const V m34 = x[0] * x[1];
    const V m35 = m34 * y[2];
    const V m36 = m2 * y[0];
    const V m37 = m21 * y[1];
    const V m38 = m10 * y[2];
    const V m39 = x[2] * x[3];
    const V m40 = m39 * y[3];
    const V m41 = x[2] * x[4];
    const V m42 = m41 * y[4];
    const V m43 = x[2] * x[5];
    const V m44 = m43 * y[5];
    const V m45 = m12 * y[2];
    const V m46 = m14 * y[2];
    const V m47 = m16 * y[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(m35 + m36 + m37 + m38, m40, 2), m42, 2), m44, 2) - m45 - m46 - m47;

    const V m49 = m34 * y[3];
    const V m50 = m4 * y[0];
    const V m51 = m23 * y[1];
    const V m52 = m10 * y[3];
    const V m53 = m39 * y[2];
    const V m54 = m12 * y[3];
    const V m55 = x[3] * x[4];
    const V m56 = m55 * y[4];
    const V m57 = x[3] * x[5];
    const V m58 = m57 * y[5];
    const V m59 = m14 * y[3];
    const V m60 = m16 * y[3];

    out[3] = OT_FMA(OT_FMA(OT_FMA(m49 + m50 + m51 + m54, m53, 2), m56, 2), m58, 2) - m52 - m59 - m60;

    const V m62 = m34 * y[4];
    const V m63 = m6 * y[0];
    const V m64 = m25 * y[1];
    const V m65 = m10 * y[4];
    const V m66 = m41 * y[2];
    const V m67 = m12 * y[4];
    const V m68 = m55 * y[3];
    const V m69 = m14 * y[4];
    const V m70 = x[4] * x[5];
    const V m71 = m70 * y[5];
    const V m72 = m16 * y[4];

    out[4] = OT_FMA(OT_FMA(OT_FMA(m62 + m63 + m64 + m69, m66, 2), m68, 2), m71, 2) - m65 - m67 - m72;

    const V m74 = m34 * y[5];
    const V m75 = m8 * y[0];
    const V m76 = m27 * y[1];
    const V m77 = m10 * y[5];
    const V m78 = m43 * y[2];
    const V m79 = m12 * y[5];
    const V m80 = m57 * y[3];
    const V m81 = m14 * y[5];
    const V m82 = m70 * y[4];
    const V m83 = m16 * y[5];

    out[5] = OT_FMA(OT_FMA(OT_FMA(m74 + m75 + m76 + m83, m78, 2), m80, 2), m82, 2) - m77 - m79 - m81;
