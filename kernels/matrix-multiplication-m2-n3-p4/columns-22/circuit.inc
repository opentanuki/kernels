/* Generated from circuit C003792,
 * matrix-multiplication-columns-22-m2-n3-p4.txt by tools/circuit_body.py: 22
 * products and 34 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V m0 = x[3] + x[4];
    const V m1 = m0 - x[0];
    const V m2 = x[0] - x[3];
    const V m3 = x[1] - m1;
    const V m4 = y[1] - y[0];
    const V m5 = y[5] - m4;
    const V m6 = y[5] - y[1];
    const V m7 = m5 - y[4];

    const V m8 = x[0] * y[0];
    const V m9 = x[1] * y[4];
    const V m10 = m3 * y[5];
    const V m11 = x[4] * m7;
    const V m12 = m0 * m4;
    const V m13 = m1 * m5;
    const V m14 = m2 * m6;

    const V m15 = m8 + m9;
    const V m16 = m13 + m8;
    const V m17 = m14 + m16;
    const V m18 = m12 + m16;
    const V m19 = m17 - m11;
    const V m20 = m10 + m18;
    const V m21 = m12 + m17;
    const V m22 = y[3] - y[2];
    const V m23 = y[7] - m22;
    const V m24 = y[7] - y[3];
    const V m25 = m23 - y[6];

    const V m26 = x[0] * y[2];
    const V m27 = x[1] * y[6];
    const V m28 = m3 * y[7];
    const V m29 = x[4] * m25;
    const V m30 = m0 * m22;
    const V m31 = m1 * m23;
    const V m32 = m2 * m24;

    const V m33 = m26 + m27;
    const V m34 = m26 + m31;
    const V m35 = m32 + m34;
    const V m36 = m30 + m34;
    const V m37 = m35 - m29;
    const V m38 = m28 + m36;
    const V m39 = m30 + m35;

    const V m40 = x[2] * y[8];

    out[0] = m15 + m40;

    const V m42 = x[2] * y[9];

    out[1] = m20 + m42;

    const V m44 = x[2] * y[10];

    out[2] = m33 + m44;

    const V m46 = x[2] * y[11];

    out[3] = m38 + m46;

    const V m48 = x[5] * y[8];

    out[4] = m19 + m48;

    const V m50 = x[5] * y[9];

    out[5] = m21 + m50;

    const V m52 = x[5] * y[10];

    out[6] = m37 + m52;

    const V m54 = x[5] * y[11];

    out[7] = m39 + m54;
