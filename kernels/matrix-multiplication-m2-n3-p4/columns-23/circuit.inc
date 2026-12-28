/* Generated from circuit C003808,
 * matrix-multiplication-columns-23-m2-n3-p4.txt by tools/circuit_body.py: 23
 * products and 27 linear gates, of which 0 are weighted gates OT_FMA(v, u,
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

    const V m22 = y[2] * x[0];
    const V m23 = y[6] * x[1];

    const V m24 = m22 + m23;

    const V m25 = y[2] * x[3];
    const V m26 = y[6] * x[4];

    const V m27 = m25 + m26;

    const V m28 = y[3] * x[0];
    const V m29 = y[7] * x[1];

    const V m30 = m28 + m29;

    const V m31 = y[3] * x[3];
    const V m32 = y[7] * x[4];

    const V m33 = m31 + m32;

    const V m34 = x[2] * y[8];

    out[0] = m15 + m34;

    const V m36 = x[2] * y[9];

    out[1] = m20 + m36;

    const V m38 = x[2] * y[10];

    out[2] = m24 + m38;

    const V m40 = x[2] * y[11];

    out[3] = m30 + m40;

    const V m42 = x[5] * y[8];

    out[4] = m19 + m42;

    const V m44 = x[5] * y[9];

    out[5] = m21 + m44;

    const V m46 = x[5] * y[10];

    out[6] = m27 + m46;

    const V m48 = x[5] * y[11];

    out[7] = m33 + m48;
