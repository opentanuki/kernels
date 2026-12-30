/* Generated from circuit C012322,
 * hermitian-matrix-jordan-associator-44-products-n2.txt by
 * tools/circuit_body.py: 44 products and 32 linear gates, of which 30 are
 * weighted gates OT_FMA(v, u, w), with 18 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V m0 = x[0] * y[2];
    const V m1 = m0 * z[2];
    const V m2 = x[0] * y[3];
    const V m3 = m2 * z[3];
    const V m4 = x[1] * y[2];
    const V m5 = m4 * z[2];
    const V m6 = x[1] * y[3];
    const V m7 = m6 * z[3];
    const V m8 = x[2] * y[2];
    const V m9 = m8 * z[0];
    const V m10 = m8 * z[1];
    const V m11 = x[3] * y[3];
    const V m12 = m11 * z[0];
    const V m13 = m11 * z[1];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m12, m5, 0.5f), m7, 0.5f), m9, 0.5f), m1, -0.5f), m10, -0.5f), m13, -0.5f), m3, -0.5f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m1, m10, 0.5f), m13, 0.5f), m3, 0.5f), m12, -0.5f), m5, -0.5f), m7, -0.5f), m9, -0.5f);

    const V m16 = x[0] * y[0];
    const V m17 = m16 * z[2];

    const V m18 = 0.5f*m17;

    const V m19 = x[0] * y[1];
    const V m20 = m19 * z[2];

    const V m21 = 0.5f*m20;

    const V m22 = x[1] * y[0];
    const V m23 = m22 * z[2];

    const V m24 = 0.5f*m23;

    const V m25 = x[1] * y[1];
    const V m26 = m25 * z[2];

    const V m27 = 0.5f*m26;

    const V m28 = x[2] * y[0];
    const V m29 = m28 * z[0];

    const V m30 = 0.5f*m29;

    const V m31 = m28 * z[1];

    const V m32 = 0.5f*m31;

    const V m33 = x[2] * y[1];
    const V m34 = m33 * z[0];

    const V m35 = 0.5f*m34;

    const V m36 = m33 * z[1];

    const V m37 = 0.5f*m36;

    const V m38 = x[2] * y[3];
    const V m39 = m38 * z[3];
    const V m40 = m11 * z[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m40, m18, 0.5f), m27, 0.5f), m32, 0.5f), m35, 0.5f) - m39, m21, -0.5f), m24, -0.5f), m30, -0.5f), m37, -0.5f);

    const V m42 = m16 * z[3];

    const V m43 = 0.5f*m42;

    const V m44 = m19 * z[3];

    const V m45 = 0.5f*m44;

    const V m46 = m22 * z[3];

    const V m47 = 0.5f*m46;

    const V m48 = m25 * z[3];

    const V m49 = 0.5f*m48;

    const V m50 = m8 * z[3];
    const V m51 = x[3] * y[0];
    const V m52 = m51 * z[0];

    const V m53 = 0.5f*m52;

    const V m54 = m51 * z[1];

    const V m55 = 0.5f*m54;

    const V m56 = x[3] * y[1];
    const V m57 = m56 * z[0];

    const V m58 = 0.5f*m57;

    const V m59 = m56 * z[1];

    const V m60 = 0.5f*m59;

    const V m61 = x[3] * y[2];
    const V m62 = m61 * z[2];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m50, m43, 0.5f), m49, 0.5f), m55, 0.5f), m58, 0.5f) - m62, m45, -0.5f), m47, -0.5f), m53, -0.5f), m60, -0.5f);
