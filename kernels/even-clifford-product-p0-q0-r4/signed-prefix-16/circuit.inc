/* Generated from circuit C001084, even-clifford-product-signed-prefix-16.txt
 * by tools/circuit_body.py: 16 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[7];
    const V m2 = x[7] * y[0];

    const V m3 = x[1] - x[6];
    const V m4 = y[1] - y[6];

    const V m5 = m3 * m4;
    const V m6 = x[6] * y[6];

    const V m7 = x[0] + m3;
    const V m8 = y[0] + m4;

    const V m9 = m7 * m8;

    const V m10 = m9 - m5;
    const V m11 = x[0] - x[6];
    const V m12 = y[0] - y[6];

    const V m13 = m11 * m12;

    const V m14 = m13 - m6;
    const V m15 = m10 - m14;
    out[6] = m0 - m14;
    const V m17 = m0 + m15;
    const V m18 = x[1] + x[2];
    const V m19 = -x[1] - x[5];
    const V m20 = x[5] + m18;
    const V m21 = y[1] + y[2];
    const V m22 = -y[1] - y[5];
    const V m23 = y[5] + m21;

    const V m24 = m20 * m23;
    const V m25 = m19 * m22;

    const V m26 = x[0] + m20;
    const V m27 = y[0] + m23;

    const V m28 = m26 * m27;

    const V m29 = m28 - m24;
    const V m30 = x[0] - m19;
    const V m31 = y[0] - m22;

    const V m32 = m30 * m31;

    const V m33 = m32 - m25;
    const V m34 = m29 - m33;
    out[5] = m33 - m17;
    const V m36 = m17 + m34;
    const V m37 = x[3] + m18;
    const V m38 = x[4] - m18;
    const V m39 = m37 - x[4];
    const V m40 = y[3] + m21;
    const V m41 = y[4] - m21;
    const V m42 = m40 - y[4];

    const V m43 = m39 * m42;
    const V m44 = m38 * m41;

    const V m45 = x[0] + m39;
    const V m46 = y[0] + m42;

    const V m47 = m45 * m46;

    const V m48 = m47 - m43;
    const V m49 = x[0] - m38;
    const V m50 = y[0] - m41;

    const V m51 = m49 * m50;

    const V m52 = m51 - m44;
    out[3] = m48 - m52;
    out[4] = m36 - m52;

    const V m55 = m37 * m40;

    out[7] = m1 + m2 + m25 + m44 + m55 + m6 - m24 - m43 - m5;
    out[0] = m0;
    out[1] = m15;
    out[2] = m34;
