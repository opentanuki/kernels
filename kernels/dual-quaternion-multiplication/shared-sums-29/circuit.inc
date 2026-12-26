/* Generated from circuit C000451,
 * dual-quaternion-multiplication-shared-sums-29.txt by
 * tools/circuit_body.py: 29 products and 54 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V u0_0 = x[3] + x[2];
    const V u0_1 = x[2] + x[1];
    const V u0_2 = x[3] + x[0];
    const V u0_3 = u0_1 + u0_2;
    const V u0_4 = OT_FMA(u0_3, u0_0, -2);
    const V u1_0 = x[7] + x[6];
    const V u1_1 = x[6] + x[5];
    const V u1_2 = x[7] + x[4];
    const V u1_3 = u1_1 + u1_2;
    const V u1_4 = OT_FMA(-u1_3, u1_0, 2);
    const V v0_0 = y[3] + y[2];
    const V v0_1 = y[2] - y[3];
    const V v0_2 = y[3] + y[1];
    const V v0_3 = y[2] - y[0];
    const V v0_4 = y[1] + y[0];
    const V v0_5 = y[1] - y[0];
    const V v0_6 = v0_0 + v0_5;
    const V v1_0 = y[6] - y[7];
    const V v1_1 = y[7] + y[5];
    const V v1_2 = y[6] - y[4];
    const V v1_3 = y[5] - y[4];
    const V v1_4 = v1_1 + v1_2;

    const V m0 = u1_0 * v0_6;
    const V m1 = x[6] * y[3];
    const V m2 = x[5] * y[0];
    const V m3 = u1_4 * v0_5;
    const V m4 = x[4] * y[1];
    const V m5 = x[7] * y[2];
    const V m6 = u1_1 * v0_3;
    const V m7 = u1_2 * v0_2;
    const V m8 = u1_3 * v0_1;
    const V m9 = u0_0 * v1_4;
    const V m10 = x[2] * y[7];
    const V m11 = x[1] * y[4];
    const V m12 = u0_4 * v1_3;
    const V m13 = x[0] * y[5];
    const V m14 = x[3] * y[6];
    const V m15 = u0_1 * v1_2;
    const V m16 = u0_2 * v1_1;
    const V m17 = u0_3 * v1_0;
    const V m18 = x[3] * v0_5;
    const V m19 = x[0] * v0_5;
    const V m20 = x[2] * v0_4;
    const V m21 = x[1] * v0_4;
    const V m22 = u0_4 * y[0];
    const V m23 = x[1] * v0_0;
    const V m24 = x[2] * v0_0;
    const V m25 = x[0] * v0_1;
    const V m26 = x[3] * v0_1;
    const V m27 = u0_3 * y[2];
    const V m28 = u0_0 * v0_3;

    const V h0 = m22 - m28;
    const V h1 = m27 - m28;
    out[3] = h1 - m20 - m25;
    out[2] = m18 + h1 - m23;
    out[1] = m19 + m24 + h0;
    out[0] = m26 + h0 - m21;
    const V h6 = m4 + m13;
    const V h7 = m1 + m10 + h6;
    const V h8 = m2 + m11;
    const V h9 = h8 - m5 - m14;
    const V h10 = h7 + h9;
    const V h11 = h7 - m0 - m9 - h9;
    const V h12 = OT_FMA(m6, h8, 2) + m15;
    const V h13 = OT_FMA(m7 + m16, h6, -2);
    out[7] = h11 + h12 + h13;
    out[6] = m8 + m17 + h10 + h13 - h12;
    out[5] = h10;
    out[4] = m3 + h11 - m12;
