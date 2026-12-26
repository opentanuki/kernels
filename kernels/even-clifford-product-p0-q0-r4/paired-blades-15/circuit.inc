/* Generated from circuit C001061, even-clifford-product-paired-blades-15.txt
 * by tools/circuit_body.py: 15 products and 46 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[7];
    const V m2 = x[7] * y[0];

    const V m3 = x[1] + x[6];
    const V m4 = y[1] + y[6];

    const V m5 = m3 * m4;

    const V m6 = x[0] + m3;
    const V m7 = y[0] + m4;

    const V m8 = m6 * m7;

    const V m9 = m8 - m5;
    const V m10 = x[1] - x[6];
    const V m11 = y[1] - y[6];

    const V m12 = m10 * m11;

    const V m13 = x[0] + m10;
    const V m14 = y[0] + m11;

    const V m15 = m13 * m14;

    const V m16 = m15 - m12;
    out[1] = OT_FMA(0.5f*m16, m9, 0.5f) - m0;
    out[6] = OT_FMA(0.5f*m9, m16, -0.5f);
    const V m19 = x[2] + x[5];
    const V m20 = y[2] + y[5];

    const V m21 = m19 * m20;

    const V m22 = x[0] + m19;
    const V m23 = y[0] + m20;

    const V m24 = m22 * m23;

    const V m25 = m24 - m21;
    const V m26 = x[2] - x[5];
    const V m27 = y[2] - y[5];

    const V m28 = m26 * m27;

    const V m29 = x[0] + m26;
    const V m30 = y[0] + m27;

    const V m31 = m29 * m30;

    const V m32 = m31 - m28;
    out[2] = OT_FMA(0.5f*m25, m32, 0.5f) - m0;
    out[5] = OT_FMA(0.5f*m25, m32, -0.5f);
    const V m35 = x[3] + x[4];
    const V m36 = y[3] + y[4];

    const V m37 = m35 * m36;

    const V m38 = x[0] + m35;
    const V m39 = y[0] + m36;

    const V m40 = m38 * m39;

    const V m41 = m40 - m37;
    const V m42 = x[3] - x[4];
    const V m43 = y[3] - y[4];

    const V m44 = m42 * m43;

    const V m45 = x[0] + m42;
    const V m46 = y[0] + m43;

    const V m47 = m45 * m46;

    const V m48 = m47 - m44;
    out[3] = OT_FMA(0.5f*m41, m48, 0.5f) - m0;
    out[4] = OT_FMA(0.5f*m41, m48, -0.5f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m1 + m2, m28, 0.5f), m37, 0.5f), m5, 0.5f), m12, -0.5f), m21, -0.5f), m44, -0.5f);
    out[0] = m0;
