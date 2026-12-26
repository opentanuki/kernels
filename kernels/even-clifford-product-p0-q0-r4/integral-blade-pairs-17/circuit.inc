/* Generated from circuit C001114,
 * even-clifford-product-integral-blade-pairs-17.txt by
 * tools/circuit_body.py: 17 products and 42 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[7];
    const V m2 = x[7] * y[0];

    const V m3 = x[1] - x[6];
    const V m4 = y[1] - y[6];

    const V m5 = m3 * m4;

    const V m6 = x[0] + m3;
    const V m7 = y[0] + m4;

    const V m8 = m6 * m7;

    const V m9 = m8 - m0 - m5;

    const V m10 = x[6] * y[6];

    const V m11 = x[0] + x[6];
    const V m12 = y[0] + y[6];

    const V m13 = m11 * m12;

    const V m14 = m13 - m0 - m10;
    const V m15 = m14 + m9;
    const V m16 = x[1] + x[2];
    const V m17 = -x[1] - x[5];
    const V m18 = x[5] + m16;
    const V m19 = y[1] + y[2];
    const V m20 = -y[1] - y[5];
    const V m21 = y[5] + m19;

    const V m22 = m18 * m21;

    const V m23 = x[0] + m18;
    const V m24 = y[0] + m21;

    const V m25 = m23 * m24;

    const V m26 = m25 - m0 - m22;

    const V m27 = m17 * m20;

    const V m28 = x[0] + m17;
    const V m29 = y[0] + m20;

    const V m30 = m28 * m29;

    const V m31 = m30 - m0 - m27;
    out[2] = m26 + m31;
    out[5] = -m15 - m31;

    const V m34 = m16 * m19;
    const V m35 = x[4] * y[3];
    const V m36 = x[3] * y[4];

    const V m37 = x[0] + x[4];
    const V m38 = y[0] - y[3];

    const V m39 = m37 * m38;

    const V m40 = m35 + m39;
    const V m41 = x[3] + m37;

    const V m42 = m41 * y[0];

    out[3] = m42 - m40;
    const V m44 = m38 - y[4];

    const V m45 = x[0] * m44;

    out[4] = m40 - m45;
    out[7] = m1 + m10 + m2 + m27 + m34 + m35 + m36 - m22 - m5;
    out[0] = m0;
    out[1] = m15;
    out[6] = m14;
