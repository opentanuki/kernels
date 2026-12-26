/* Generated from circuit C001077,
 * even-clifford-product-integral-blade-pairs-18.txt by
 * tools/circuit_body.py: 18 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m1 = x[0] * y[7];
    const V m2 = x[7] * y[0];
    const V m3 = x[6] * y[1];
    const V m4 = x[1] * y[6];

    const V m5 = x[0] + x[6];
    const V m6 = y[0] - y[1];

    const V m7 = m5 * m6;

    const V m8 = m3 + m7;
    const V m9 = x[1] + m5;

    const V m10 = m9 * y[0];

    out[1] = m10 - m8;
    const V m12 = m6 - y[6];

    const V m13 = x[0] * m12;

    out[6] = m8 - m13;

    const V m15 = x[5] * y[2];
    const V m16 = x[2] * y[5];

    const V m17 = x[0] + x[5];
    const V m18 = y[0] - y[2];

    const V m19 = m17 * m18;

    const V m20 = m15 + m19;
    const V m21 = x[2] + m17;

    const V m22 = m21 * y[0];

    out[2] = m22 - m20;
    const V m24 = m18 - y[5];

    const V m25 = x[0] * m24;

    out[5] = m20 - m25;

    const V m27 = x[4] * y[3];
    const V m28 = x[3] * y[4];

    const V m29 = x[0] + x[4];
    const V m30 = y[0] - y[3];

    const V m31 = m29 * m30;

    const V m32 = m27 + m31;
    const V m33 = x[3] + m29;

    const V m34 = m33 * y[0];

    out[3] = m34 - m32;
    const V m36 = m30 - y[4];

    const V m37 = x[0] * m36;

    out[4] = m32 - m37;
    out[7] = m1 + m2 + m27 + m28 + m3 + m4 - m15 - m16;
