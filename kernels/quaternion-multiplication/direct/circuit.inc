/* Generated from circuit C000010, quaternion-multiplication-direct.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m1 = x[3] * y[3];
    const V m2 = x[3] * y[2];
    const V m3 = x[3] * y[1];
    const V m4 = x[3] * y[0];
    const V m5 = x[2] * y[3];
    const V m6 = x[2] * y[2];
    const V m7 = x[2] * y[1];
    const V m8 = x[2] * y[0];
    const V m9 = x[1] * y[3];
    const V m10 = x[1] * y[2];
    const V m11 = x[1] * y[1];
    const V m12 = x[1] * y[0];
    const V m13 = x[0] * y[3];
    const V m14 = x[0] * y[2];
    const V m15 = x[0] * y[1];
    const V m16 = x[0] * y[0];

    const V c3_1 = m4 - m7;
    const V c3_2 = c3_1 + m10;
    out[3] = c3_2 + m13;
    const V c2_1 = m3 + m8;
    const V c2_2 = c2_1 - m9;
    out[2] = c2_2 + m14;
    const V c1_1 = m5 - m2;
    const V c1_2 = c1_1 + m12;
    out[1] = c1_2 + m15;
    const V c0_1 = m1 + m6;
    const V c0_2 = c0_1 + m11;
    out[0] = m16 - c0_2;
