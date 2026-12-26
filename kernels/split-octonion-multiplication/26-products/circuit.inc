/* Generated from circuit C000507,
 * split-octonion-multiplication-26-products.txt by tools/circuit_body.py: 26
 * products and 50 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s0 = x[2] + x[7];
    const V s1 = x[4] - x[3];
    const V s2 = x[6] + s0;
    const V s3 = x[0] + x[5];
    const V s4 = x[4] + s0;
    const V s5 = x[7] + s1;
    const V s6 = s3 - x[3];
    const V s7 = x[5] - x[1];
    const V s8 = s7 - x[3];
    const V s9 = x[6] - s7;
    const V s10 = s5 - s9;
    const V t0 = y[2] + y[6];
    const V t1 = y[2] - y[0];
    const V t2 = t1 - y[1];
    const V t3 = y[3] + t1;
    const V t4 = t0 - t2;
    const V t5 = y[7] - y[3];
    const V t6 = t5 - y[1];
    const V t7 = y[4] + t5;
    const V t8 = t7 - t4;

    const V m0 = s8 * t1;
    const V m1 = s0 * t6;
    const V m2 = x[1] * y[4];
    const V m3 = x[2] * y[7];
    const V m4 = s1 * y[6];
    const V m5 = s2 * y[3];
    const V m6 = x[4] * y[5];
    const V m7 = x[5] * y[2];
    const V m8 = s6 * y[6];
    const V m9 = x[0] * t4;
    const V m10 = s10 * y[0];
    const V m11 = s3 * t0;
    const V m12 = x[5] * y[4];
    const V m13 = x[6] * y[5];
    const V m14 = s4 * y[1];
    const V m15 = x[3] * y[7];
    const V m16 = x[3] * t2;
    const V m17 = x[2] * y[5];
    const V m18 = x[7] * y[5];
    const V m19 = s5 * t4;
    const V m20 = x[0] * t1;
    const V m21 = x[0] * y[3];
    const V m22 = x[1] * t3;
    const V m23 = x[6] * y[4];
    const V m24 = x[7] * t8;
    const V m25 = x[1] * y[7];

    const V h0 = m11 - m7;
    const V h1 = m19 - m4;
    const V h2 = h0 - m8;
    const V h3 = m1 + m14 - m3;
    const V h4 = m7 - m0 - m16;
    out[0] = m2 + m17 + h2 - m20;
    out[1] = m9 + m13 + m25 + m20 - h0;
    out[2] = m4 + h2 + m3 - m23;
    out[3] = m12 + m15 + m21 - m6;
    out[4] = m24 + h1 - m16 - h3;
    out[5] = m18 + h4 - m22;
    out[6] = h1 + h4 - m10 - m14;
    out[7] = m5 + m7 + h3;
