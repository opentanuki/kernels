/* Generated from circuit C000371,
 * dual-quaternion-multiplication-partial-gauss-47.txt by
 * tools/circuit_body.py: 47 products and 43 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u1_0 = x[7] + x[4];
    const V v0_0 = y[0] - y[3];

    const V m0 = x[7] * y[2];
    const V m1 = x[7] * y[1];
    const V m2 = x[7] * y[0];
    const V m3 = x[6] * y[3];
    const V m4 = x[6] * y[2];
    const V m5 = x[6] * y[1];
    const V m6 = x[6] * y[0];
    const V m7 = x[5] * y[3];
    const V m8 = x[5] * y[2];
    const V m9 = x[5] * y[1];
    const V m10 = x[5] * y[0];
    const V m11 = x[4] * y[3];
    const V m12 = x[4] * y[2];
    const V m13 = x[4] * y[1];
    const V m14 = u1_0 * v0_0;
    const V m15 = x[0] * y[7];
    const V m16 = x[1] * y[7];
    const V m17 = x[2] * y[7];
    const V m18 = x[3] * y[7];
    const V m19 = x[1] * y[6];
    const V m20 = x[0] * y[6];
    const V m21 = x[3] * y[6];
    const V m22 = x[2] * y[6];
    const V m23 = x[2] * y[5];
    const V m24 = x[3] * y[5];
    const V m25 = x[0] * y[5];
    const V m26 = x[1] * y[5];
    const V m27 = x[3] * y[4];
    const V m28 = x[2] * y[4];
    const V m29 = x[1] * y[4];
    const V m30 = x[0] * y[4];
    const V m31 = x[3] * y[0];
    const V m32 = x[2] * y[1];
    const V m33 = x[1] * y[2];
    const V m34 = x[0] * y[3];
    const V m35 = x[3] * y[1];
    const V m36 = x[2] * y[0];
    const V m37 = x[1] * y[3];
    const V m38 = x[0] * y[2];
    const V m39 = x[3] * y[2];
    const V m40 = x[2] * y[3];
    const V m41 = x[1] * y[0];
    const V m42 = x[0] * y[1];
    const V m43 = x[3] * y[3];
    const V m44 = x[2] * y[2];
    const V m45 = x[1] * y[1];
    const V m46 = x[0] * y[0];

    out[3] = m31 + m33 + m34 - m32;
    out[2] = m35 + m36 + m38 - m37;
    out[1] = m40 + m41 + m42 - m39;
    out[0] = m46 - m43 - m44 - m45;
    out[7] = m8 + m15 + m19 + m27 + m11 + m2 - m5 - m23;
    out[6] = m1 + m6 + m12 + m20 + m24 + m28 - m7 - m16;
    out[5] = m3 + m10 + m13 + m17 + m25 + m29 - m0 - m21;
    out[4] = m14 + m30 + m11 - m4 - m9 - m18 - m22 - m26 - m2;
