/* Generated from circuit C003527,
 * dual-quaternion-multiplication-26-products.txt by tools/circuit_body.py:
 * 26 products and 57 linear gates, of which 12 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V s0 = x[0] + x[2];
    const V s1 = x[4] + x[7];
    const V s2 = x[4] + x[6];
    const V s3 = x[1] + x[2];
    const V s4 = x[1] + x[3];
    const V s5 = x[5] + x[7];
    const V s6 = x[5] + x[6];
    const V s7 = s0 + s4;
    const V s8 = OT_FMA(s7, x[2], -2);
    const V s9 = OT_FMA(s7, x[3], -2);
    const V s10 = s2 + s5;
    const V s11 = OT_FMA(s10, x[7], -2);
    const V s12 = OT_FMA(s10, x[6], -2);
    const V t0 = y[1] - y[3];
    const V t1 = y[0] - y[2];
    const V t2 = y[6] + y[7];
    const V t3 = y[4] - y[6];
    const V t4 = y[0] + y[1];
    const V t5 = y[4] + y[5];
    const V t6 = y[2] + y[3];
    const V t7 = t0 + t1;
    const V t8 = OT_FMA(-t7, y[0], 2);
    const V t9 = OT_FMA(t7, y[3], 2);
    const V t10 = t5 - t2;
    const V t11 = OT_FMA(-t10, y[4], 2);
    const V t12 = OT_FMA(t10, y[7], 2);

    const V m0 = x[7] * t0;
    const V m1 = x[6] * t1;
    const V m2 = s5 * t4;
    const V m3 = s6 * t9;
    const V m4 = s1 * t8;
    const V m5 = s2 * t6;
    const V m6 = s12 * y[0];
    const V m7 = s11 * y[3];
    const V m8 = x[2] * t11;
    const V m9 = x[3] * t12;
    const V m10 = s3 * t3;
    const V m11 = s9 * t5;
    const V m12 = s8 * t2;
    const V m13 = s7 * t3;
    const V m14 = s4 * y[7];
    const V m15 = s0 * y[4];
    const V m16 = s4 * y[3];
    const V m17 = s0 * y[0];
    const V m18 = s3 * t0;
    const V m19 = x[2] * t8;
    const V m20 = x[3] * t9;
    const V m21 = s7 * t1;
    const V m22 = s9 * t4;
    const V m23 = s8 * t6;
    const V m24 = s3 * t7;
    const V m25 = s3 * t10;

    const V w0 = m17 - m18 - m16;
    const V w1 = m0 + m15;
    const V w2 = m1 - m14;
    const V w3 = m10 + w1 + w2;
    const V w4 = m5 + m9 + w3;
    const V w5 = m20 + w0;
    const V w6 = m6 - m25;
    const V w7 = w0 - m19;
    const V w8 = m7 + m13;
    const V w9 = w3 - m2 - m8;
    const V w10 = m24 - m21;
    out[0] = w7;
    out[1] = OT_FMA(m22 + w5, m17, -2);
    out[2] = w5 + w10;
    out[3] = OT_FMA(m23, m16, -2) - w7 - w10;
    out[4] = w6 + w9;
    out[5] = OT_FMA(m11 + w4 + w6 - m4, w1, -2);
    out[6] = w4 - w8;
    out[7] = OT_FMA(m12, w2, 2) + w8 - m3 - w9;
