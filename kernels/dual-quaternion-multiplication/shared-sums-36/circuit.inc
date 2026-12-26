/* Generated from circuit C000301,
 * dual-quaternion-multiplication-shared-sums-36.txt by
 * tools/circuit_body.py: 36 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0_0 = x[3] + x[2];
    const V u0_1 = x[1] + x[0];
    const V u1_0 = x[7] + x[6];
    const V u1_1 = x[4] - x[5];
    const V v0_0 = y[3] + y[2];
    const V v0_1 = y[2] - y[3];
    const V v0_2 = y[1] + y[0];
    const V v0_3 = y[0] - y[1];
    const V v1_0 = y[6] - y[7];
    const V v1_1 = y[5] - y[4];

    const V m0 = x[7] * y[2];
    const V m1 = x[7] * y[1];
    const V m2 = x[6] * y[3];
    const V m3 = x[6] * y[0];
    const V m4 = u1_0 * v0_0;
    const V m5 = u1_0 * v0_3;
    const V m6 = x[5] * y[2];
    const V m7 = x[5] * y[1];
    const V m8 = x[4] * y[3];
    const V m9 = x[4] * y[0];
    const V m10 = u1_1 * v0_0;
    const V m11 = u1_1 * v0_3;
    const V m12 = x[3] * y[7];
    const V m13 = x[3] * y[5];
    const V m14 = x[2] * y[6];
    const V m15 = x[2] * y[4];
    const V m16 = u0_0 * v1_0;
    const V m17 = u0_0 * v1_1;
    const V m18 = x[0] * y[7];
    const V m19 = x[0] * y[5];
    const V m20 = x[1] * y[6];
    const V m21 = x[1] * y[4];
    const V m22 = u0_1 * v1_0;
    const V m23 = u0_1 * v1_1;
    const V m24 = x[2] * v0_3;
    const V m25 = x[0] * v0_0;
    const V m26 = x[3] * v0_2;
    const V m27 = x[1] * v0_1;
    const V m28 = u0_0 * y[1];
    const V m29 = u0_1 * y[3];
    const V m30 = x[2] * v0_0;
    const V m31 = x[0] * v0_3;
    const V m32 = x[3] * v0_1;
    const V m33 = x[1] * v0_2;
    const V m34 = u0_0 * y[2];
    const V m35 = u0_1 * y[0];

    const V h0 = m35 - m34;
    const V h1 = m29 - m28;
    out[3] = m26 + m27 + h1;
    out[2] = m24 + m25 - h1;
    out[1] = m30 + h0 - m31;
    out[0] = m32 + h0 - m33;
    const V h6 = m2 + m9 + m19 - m12;
    const V h7 = m7 + m14 + m21 - m0;
    const V h8 = m8 + m20 - m3 - m15;
    const V h9 = m1 + m6 + m13 + m18;
    out[7] = m5 + h8 + h9 - m17;
    out[6] = m10 + m22 + h9 - h8;
    out[5] = h6 + h7 - m11 - m16;
    out[4] = h6 - m4 - m23 - h7;
