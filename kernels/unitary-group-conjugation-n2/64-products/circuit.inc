/* Generated from circuit C012562,
 * unitary-group-conjugation-64-products-n2.txt by tools/circuit_body.py: 64
 * products and 48 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[2];
    const V m2 = x[4] * y[4];
    const V m3 = x[5] * y[6];

    const V m4 = m0 + m1 - m2 - m3;

    const V m5 = x[0] * y[1];
    const V m6 = x[1] * y[3];
    const V m7 = x[4] * y[5];
    const V m8 = x[5] * y[7];

    const V m9 = m5 + m6 - m7 - m8;

    const V m10 = x[2] * y[0];
    const V m11 = x[3] * y[2];
    const V m12 = x[6] * y[4];
    const V m13 = x[7] * y[6];

    const V m14 = m10 + m11 - m12 - m13;

    const V m15 = x[2] * y[1];
    const V m16 = x[3] * y[3];
    const V m17 = x[6] * y[5];
    const V m18 = x[7] * y[7];

    const V m19 = m15 + m16 - m17 - m18;

    const V m20 = x[4] * y[0];
    const V m21 = x[5] * y[2];
    const V m22 = x[0] * y[4];
    const V m23 = x[1] * y[6];

    const V m24 = m20 + m21 + m22 + m23;

    const V m25 = x[4] * y[1];
    const V m26 = x[5] * y[3];
    const V m27 = x[0] * y[5];
    const V m28 = x[1] * y[7];

    const V m29 = m25 + m26 + m27 + m28;

    const V m30 = x[6] * y[0];
    const V m31 = x[7] * y[2];
    const V m32 = x[2] * y[4];
    const V m33 = x[3] * y[6];

    const V m34 = m30 + m31 + m32 + m33;

    const V m35 = x[6] * y[1];
    const V m36 = x[7] * y[3];
    const V m37 = x[2] * y[5];
    const V m38 = x[3] * y[7];

    const V m39 = m35 + m36 + m37 + m38;

    const V m40 = m4 * x[0];
    const V m41 = m9 * x[1];
    const V m42 = m24 * x[4];
    const V m43 = m29 * x[5];

    out[0] = m40 + m41 + m42 + m43;

    const V m45 = m4 * x[2];
    const V m46 = m9 * x[3];
    const V m47 = m24 * x[6];
    const V m48 = m29 * x[7];

    out[1] = m45 + m46 + m47 + m48;

    const V m50 = m14 * x[0];
    const V m51 = m19 * x[1];
    const V m52 = m34 * x[4];
    const V m53 = m39 * x[5];

    out[2] = m50 + m51 + m52 + m53;

    const V m55 = m14 * x[2];
    const V m56 = m19 * x[3];
    const V m57 = m34 * x[6];
    const V m58 = m39 * x[7];

    out[3] = m55 + m56 + m57 + m58;

    const V m60 = m24 * x[0];
    const V m61 = m29 * x[1];
    const V m62 = m4 * x[4];
    const V m63 = m9 * x[5];

    out[4] = m60 + m61 - m62 - m63;

    const V m65 = m24 * x[2];
    const V m66 = m29 * x[3];
    const V m67 = m4 * x[6];
    const V m68 = m9 * x[7];

    out[5] = m65 + m66 - m67 - m68;

    const V m70 = m34 * x[0];
    const V m71 = m39 * x[1];
    const V m72 = m14 * x[4];
    const V m73 = m19 * x[5];

    out[6] = m70 + m71 - m72 - m73;

    const V m75 = m34 * x[2];
    const V m76 = m39 * x[3];
    const V m77 = m14 * x[6];
    const V m78 = m19 * x[7];

    out[7] = m75 + m76 - m77 - m78;
