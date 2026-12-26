/* Generated from circuit C000453,
 * split-octonion-multiplication-28-products.txt by tools/circuit_body.py: 28
 * products and 42 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s0 = x[4] + x[7];
    const V s1 = x[6] + s0;
    const V s2 = x[1] - x[0];
    const V s3 = x[5] + s2;
    const V s4 = x[2] + s2;
    const V s5 = x[3] + s0;
    const V t0 = y[1] + y[2];
    const V t1 = y[0] + y[3];
    const V t2 = y[5] - y[1];
    const V t3 = y[6] - y[0];
    const V t4 = y[7] + t0;
    const V t5 = y[4] + t1;
    const V t6 = y[7] + t2;
    const V t7 = y[4] + t3;

    const V m0 = s4 * y[1];
    const V m1 = x[1] * t4;
    const V m2 = x[0] * y[2];
    const V m3 = x[2] * y[7];
    const V m4 = s2 * t0;
    const V m5 = s3 * y[0];
    const V m6 = x[1] * t5;
    const V m7 = x[0] * y[3];
    const V m8 = x[5] * y[4];
    const V m9 = s2 * t1;
    const V m10 = s5 * y[1];
    const V m11 = x[7] * t6;
    const V m12 = x[4] * y[5];
    const V m13 = x[3] * y[7];
    const V m14 = s0 * t2;
    const V m15 = s1 * y[0];
    const V m16 = x[7] * t7;
    const V m17 = x[4] * y[6];
    const V m18 = x[6] * y[4];
    const V m19 = s0 * t3;
    const V m20 = x[2] * y[3];
    const V m21 = x[2] * y[5];
    const V m22 = x[3] * y[2];
    const V m23 = x[3] * y[6];
    const V m24 = x[5] * y[2];
    const V m25 = x[5] * y[6];
    const V m26 = x[6] * y[3];
    const V m27 = x[6] * y[5];

    const V h0 = m19 - m17;
    const V h1 = m12 - m14;
    const V h2 = m9 + m7;
    const V h3 = m4 + m2;
    out[0] = m6 + m21 + m23 - h2;
    out[1] = m1 + m27 - m25 - h3;
    out[2] = m3 + m17 + m2 - m18;
    out[3] = m8 + m13 + m7 - m12;
    out[4] = m16 + m20 - m22 - h0;
    out[5] = m5 + m10 - h1 - h2;
    out[6] = m15 + h0 + h3 - m0;
    out[7] = m11 + m24 + m26 + h1;
