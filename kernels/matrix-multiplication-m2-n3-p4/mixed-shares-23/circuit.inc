/* Generated from circuit C003770,
 * matrix-multiplication-mixed-shares-23-m2-n3-p4.txt by
 * tools/circuit_body.py: 23 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[1] * x[3];

    const V m1 = y[0] - x[1];
    const V m2 = y[4] - x[3];

    const V m3 = m1 * m2;

    const V m4 = m3 - m0;
    const V m5 = x[0] + m2;

    const V m6 = y[0] * m5;

    const V m7 = m6 - m4;
    const V m8 = x[4] + m1;

    const V m9 = y[4] * m8;

    const V m10 = m9 - m4;
    const V m11 = y[1] - x[1];
    const V m12 = y[5] - x[3];

    const V m13 = m11 * m12;

    const V m14 = m13 - m0;
    const V m15 = x[0] + m12;

    const V m16 = y[1] * m15;

    const V m17 = m16 - m14;
    const V m18 = x[4] + m11;

    const V m19 = y[5] * m18;

    const V m20 = m19 - m14;

    const V m21 = y[2] * x[0];
    const V m22 = y[6] * x[1];

    const V m23 = m21 + m22;

    const V m24 = y[2] * x[3];
    const V m25 = y[6] * x[4];

    const V m26 = m24 + m25;

    const V m27 = y[3] * x[0];
    const V m28 = y[7] * x[1];

    const V m29 = m27 + m28;

    const V m30 = y[3] * x[3];
    const V m31 = y[7] * x[4];

    const V m32 = m30 + m31;

    const V m33 = x[2] * y[8];

    out[0] = m33 + m7;

    const V m35 = x[2] * y[9];

    out[1] = m17 + m35;

    const V m37 = x[2] * y[10];

    out[2] = m23 + m37;

    const V m39 = x[2] * y[11];

    out[3] = m29 + m39;

    const V m41 = x[5] * y[8];

    out[4] = m10 + m41;

    const V m43 = x[5] * y[9];

    out[5] = m20 + m43;

    const V m45 = x[5] * y[10];

    out[6] = m26 + m45;

    const V m47 = x[5] * y[11];

    out[7] = m32 + m47;
