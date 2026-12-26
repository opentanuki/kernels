/* Generated from circuit C001071,
 * even-clifford-product-integral-blade-pairs-16.txt by
 * tools/circuit_body.py: 16 products and 52 linear gates, of which 0 are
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
    const V m32 = m26 + m31;
    out[5] = -m15 - m31;
    const V m34 = m15 + m32;
    const V m35 = x[3] + m16;
    const V m36 = x[4] - m16;
    const V m37 = m35 - x[4];
    const V m38 = y[3] + m19;
    const V m39 = y[4] - m19;
    const V m40 = m38 - y[4];

    const V m41 = m37 * m40;

    const V m42 = x[0] + m37;
    const V m43 = y[0] + m40;

    const V m44 = m42 * m43;

    const V m45 = m44 - m0 - m41;

    const V m46 = m36 * m39;

    const V m47 = x[0] + m36;
    const V m48 = y[0] + m39;

    const V m49 = m47 * m48;

    const V m50 = m49 - m0 - m46;
    out[3] = m45 + m50;
    out[4] = m34 + m50;

    const V m53 = m35 * m38;

    out[7] = m1 + m10 + m2 + m27 + m46 + m53 - m22 - m41 - m5;
    out[0] = m0;
    out[1] = m15;
    out[2] = m32;
    out[6] = m14;
