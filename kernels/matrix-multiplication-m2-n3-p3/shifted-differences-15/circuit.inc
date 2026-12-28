/* Generated from circuit C003638,
 * matrix-multiplication-shifted-differences-15-m2-n3-p3.txt by
 * tools/circuit_body.py: 15 products and 42 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = y[1] * y[3];
    const V m1 = y[2] * y[6];
    const V m2 = y[5] * y[7];

    const V m3 = x[0] - y[3];
    const V m4 = x[0] - y[6];
    const V m5 = x[1] - y[1];
    const V m6 = x[1] - y[7];
    const V m7 = x[2] - y[2];
    const V m8 = x[2] - y[5];

    const V m9 = m3 * m5;

    const V m10 = m9 - m0;

    const V m11 = m4 * m7;

    const V m12 = m11 - m1;

    const V m13 = m6 * m8;

    const V m14 = m13 - m2;
    const V m15 = y[0] + m5 + m7;

    const V m16 = x[0] * m15;

    out[0] = m16 - m10 - m12;
    const V m18 = y[4] + m3 + m8;

    const V m19 = x[1] * m18;

    out[1] = m19 - m10 - m14;
    const V m21 = y[8] + m4 + m6;

    const V m22 = x[2] * m21;

    out[2] = m22 - m12 - m14;
    const V m24 = x[3] - y[3];
    const V m25 = x[3] - y[6];
    const V m26 = x[4] - y[1];
    const V m27 = x[4] - y[7];
    const V m28 = x[5] - y[2];
    const V m29 = x[5] - y[5];

    const V m30 = m24 * m26;

    const V m31 = m30 - m0;

    const V m32 = m25 * m28;

    const V m33 = m32 - m1;

    const V m34 = m27 * m29;

    const V m35 = m34 - m2;
    const V m36 = y[0] + m26 + m28;

    const V m37 = x[3] * m36;

    out[3] = m37 - m31 - m33;
    const V m39 = y[4] + m24 + m29;

    const V m40 = x[4] * m39;

    out[4] = m40 - m31 - m35;
    const V m42 = y[8] + m25 + m27;

    const V m43 = x[5] * m42;

    out[5] = m43 - m33 - m35;
