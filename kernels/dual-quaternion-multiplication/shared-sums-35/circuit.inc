/* Generated from circuit C000358,
 * dual-quaternion-multiplication-shared-sums-35.txt by
 * tools/circuit_body.py: 35 products and 47 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0_0 = x[3] + x[2];
    const V u0_1 = x[1] + x[0];
    const V u1_0 = x[7] + x[6];
    const V u1_1 = x[5] - x[4];
    const V u1_2 = u1_0 - u1_1;
    const V v0_0 = y[3] + y[2];
    const V v0_1 = y[2] - y[3];
    const V v0_2 = y[0] - y[3];
    const V v0_3 = y[1] + y[0];
    const V v0_4 = y[1] - y[0];
    const V v1_0 = y[7] + y[6];
    const V v1_1 = y[6] - y[7];
    const V v1_2 = y[5] + y[4];
    const V v1_3 = y[4] - y[5];

    const V m0 = x[7] * v0_0;
    const V m1 = x[7] * v0_4;
    const V m2 = x[6] * v0_1;
    const V m3 = x[6] * v0_3;
    const V m4 = u1_0 * y[0];
    const V m5 = x[5] * v0_0;
    const V m6 = x[5] * v0_4;
    const V m7 = x[4] * v0_1;
    const V m8 = x[4] * v0_3;
    const V m9 = u1_1 * y[3];
    const V m10 = u1_2 * v0_2;
    const V m11 = x[2] * v1_2;
    const V m12 = x[0] * v1_1;
    const V m13 = x[3] * v1_3;
    const V m14 = x[1] * v1_0;
    const V m15 = u0_0 * y[4];
    const V m16 = u0_1 * y[6];
    const V m17 = x[2] * v1_1;
    const V m18 = x[0] * v1_2;
    const V m19 = x[3] * v1_0;
    const V m20 = x[1] * v1_3;
    const V m21 = u0_0 * y[7];
    const V m22 = u0_1 * y[5];
    const V m23 = x[2] * v0_4;
    const V m24 = x[0] * v0_0;
    const V m25 = x[3] * v0_3;
    const V m26 = x[1] * v0_1;
    const V m27 = u0_0 * y[1];
    const V m28 = u0_1 * y[3];
    const V m29 = x[2] * v0_0;
    const V m30 = x[0] * v0_4;
    const V m31 = x[3] * v0_1;
    const V m32 = x[1] * v0_3;
    const V m33 = u0_0 * y[2];
    const V m34 = u0_1 * y[0];

    const V h0 = m34 - m33;
    const V h1 = m28 - m27;
    out[3] = m25 + m26 + h1;
    out[2] = m24 - m23 - h1;
    out[1] = m29 + m30 + h0;
    out[0] = m31 + h0 - m32;
    const V h6 = m10 - m21 - m22 - m9 - m4;
    const V h7 = m9 - m15 - m16 - m4;
    out[7] = m5 - m3 - m11 - m12 - h7;
    out[6] = m1 + m7 - m13 - m14 - h7;
    out[5] = m8 + m20 - m0 - m19 - h6;
    out[4] = m18 + h6 - m2 - m6 - m17;
