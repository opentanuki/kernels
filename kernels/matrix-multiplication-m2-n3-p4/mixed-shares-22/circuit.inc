/* Generated from circuit C003759,
 * matrix-multiplication-mixed-shares-22-m2-n3-p4.txt by
 * tools/circuit_body.py: 22 products and 31 linear gates, of which 0 are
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
    const V m21 = y[2] - x[1];
    const V m22 = y[6] - x[3];

    const V m23 = m21 * m22;

    const V m24 = m23 - m0;
    const V m25 = x[0] + m22;

    const V m26 = y[2] * m25;

    const V m27 = m26 - m24;
    const V m28 = x[4] + m21;

    const V m29 = y[6] * m28;

    const V m30 = m29 - m24;

    const V m31 = y[3] * x[0];
    const V m32 = y[7] * x[1];

    const V m33 = m31 + m32;

    const V m34 = y[3] * x[3];
    const V m35 = y[7] * x[4];

    const V m36 = m34 + m35;

    const V m37 = x[2] * y[8];

    out[0] = m37 + m7;

    const V m39 = x[2] * y[9];

    out[1] = m17 + m39;

    const V m41 = x[2] * y[10];

    out[2] = m27 + m41;

    const V m43 = x[2] * y[11];

    out[3] = m33 + m43;

    const V m45 = x[5] * y[8];

    out[4] = m10 + m45;

    const V m47 = x[5] * y[9];

    out[5] = m20 + m47;

    const V m49 = x[5] * y[10];

    out[6] = m30 + m49;

    const V m51 = x[5] * y[11];

    out[7] = m36 + m51;
