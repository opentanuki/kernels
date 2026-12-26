/* Generated from circuit C001089, even-clifford-product-signed-prefix-17.txt
 * by tools/circuit_body.py: 17 products and 40 linear gates, of which 0 are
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
    out[2] = m29 - m33;
    out[5] = m33 - m17;

    const V m36 = m18 * m21;
    const V m37 = x[4] * y[3];
    const V m38 = x[3] * y[4];

    const V m39 = x[0] + x[4];
    const V m40 = y[0] - y[3];

    const V m41 = m39 * m40;

    const V m42 = m37 + m41;
    const V m43 = x[3] + m39;

    const V m44 = m43 * y[0];

    out[3] = m44 - m42;
    const V m46 = m40 - y[4];

    const V m47 = x[0] * m46;

    out[4] = m42 - m47;
    out[7] = m1 + m2 + m25 + m36 + m37 + m38 + m6 - m24 - m5;
    out[0] = m0;
    out[1] = m15;
