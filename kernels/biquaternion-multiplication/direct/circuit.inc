/* Generated from circuit C000052, biquaternion-multiplication-direct.txt by
 * tools/circuit_body.py: 64 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m00 = x[0] * y[0];
    const V m11 = x[1] * y[1];
    const V m22 = x[2] * y[2];
    const V m33 = x[3] * y[3];
    const V m44 = x[4] * y[4];
    const V m55 = x[5] * y[5];
    const V m66 = x[6] * y[6];
    const V m77 = x[7] * y[7];

    out[0] = m00 - m11 - m22 - m33 - m44 + m55 + m66 + m77;

    const V m01 = x[0] * y[1];
    const V m10 = x[1] * y[0];
    const V m23 = x[2] * y[3];
    const V m32 = x[3] * y[2];
    const V m45 = x[4] * y[5];
    const V m54 = x[5] * y[4];
    const V m67 = x[6] * y[7];
    const V m76 = x[7] * y[6];

    out[1] = m01 + m10 + m23 - m32 - m45 - m54 - m67 + m76;

    const V m02 = x[0] * y[2];
    const V m13 = x[1] * y[3];
    const V m20 = x[2] * y[0];
    const V m31 = x[3] * y[1];
    const V m46 = x[4] * y[6];
    const V m57 = x[5] * y[7];
    const V m64 = x[6] * y[4];
    const V m75 = x[7] * y[5];

    out[2] = m02 - m13 + m20 + m31 - m46 + m57 - m64 - m75;

    const V m03 = x[0] * y[3];
    const V m12 = x[1] * y[2];
    const V m21 = x[2] * y[1];
    const V m30 = x[3] * y[0];
    const V m47 = x[4] * y[7];
    const V m56 = x[5] * y[6];
    const V m65 = x[6] * y[5];
    const V m74 = x[7] * y[4];

    out[3] = m03 + m12 - m21 + m30 - m47 - m56 + m65 - m74;

    const V m04 = x[0] * y[4];
    const V m15 = x[1] * y[5];
    const V m26 = x[2] * y[6];
    const V m37 = x[3] * y[7];
    const V m40 = x[4] * y[0];
    const V m51 = x[5] * y[1];
    const V m62 = x[6] * y[2];
    const V m73 = x[7] * y[3];

    out[4] = m04 - m15 - m26 - m37 + m40 - m51 - m62 - m73;

    const V m05 = x[0] * y[5];
    const V m14 = x[1] * y[4];
    const V m27 = x[2] * y[7];
    const V m36 = x[3] * y[6];
    const V m41 = x[4] * y[1];
    const V m50 = x[5] * y[0];
    const V m63 = x[6] * y[3];
    const V m72 = x[7] * y[2];

    out[5] = m05 + m14 + m27 - m36 + m41 + m50 + m63 - m72;

    const V m06 = x[0] * y[6];
    const V m17 = x[1] * y[7];
    const V m24 = x[2] * y[4];
    const V m35 = x[3] * y[5];
    const V m42 = x[4] * y[2];
    const V m53 = x[5] * y[3];
    const V m60 = x[6] * y[0];
    const V m71 = x[7] * y[1];

    out[6] = m06 - m17 + m24 + m35 + m42 - m53 + m60 + m71;

    const V m07 = x[0] * y[7];
    const V m16 = x[1] * y[6];
    const V m25 = x[2] * y[5];
    const V m34 = x[3] * y[4];
    const V m43 = x[4] * y[3];
    const V m52 = x[5] * y[2];
    const V m61 = x[6] * y[1];
    const V m70 = x[7] * y[0];

    out[7] = m07 + m16 - m25 + m34 + m43 + m52 - m61 + m70;
