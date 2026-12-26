/* Generated from circuit C000483,
 * split-octonion-multiplication-29-products.txt by tools/circuit_body.py: 29
 * products and 38 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s0 = x[4] + x[7];
    const V s1 = x[1] - x[0];
    const V s2 = x[2] + s1;
    const V s3 = x[3] + s0;
    const V s4 = x[5] + s1;
    const V t0 = y[1] + y[2];
    const V t1 = y[0] + y[3];
    const V t2 = y[5] - y[1];
    const V t3 = y[7] + t0;
    const V t4 = y[4] + t1;
    const V t5 = y[7] + t2;

    const V m0 = s2 * y[1];
    const V m1 = x[1] * t3;
    const V m2 = x[0] * y[2];
    const V m3 = x[2] * y[7];
    const V m4 = s1 * t0;
    const V m5 = s4 * y[0];
    const V m6 = x[1] * t4;
    const V m7 = x[0] * y[3];
    const V m8 = x[5] * y[4];
    const V m9 = s1 * t1;
    const V m10 = s3 * y[1];
    const V m11 = x[7] * t5;
    const V m12 = x[4] * y[5];
    const V m13 = x[3] * y[7];
    const V m14 = s0 * t2;
    const V m15 = x[2] * y[3];
    const V m16 = x[2] * y[5];
    const V m17 = x[3] * y[2];
    const V m18 = x[3] * y[6];
    const V m19 = x[4] * y[0];
    const V m20 = x[4] * y[6];
    const V m21 = x[5] * y[2];
    const V m22 = x[5] * y[6];
    const V m23 = x[6] * y[0];
    const V m24 = x[6] * y[3];
    const V m25 = x[6] * y[4];
    const V m26 = x[6] * y[5];
    const V m27 = x[7] * y[4];
    const V m28 = x[7] * y[6];

    const V h0 = m12 - m14;
    const V h1 = m9 + m7;
    const V h2 = m4 + m2;
    out[0] = m6 + m16 + m18 - h1;
    out[1] = m1 + m26 - m22 - h2;
    out[2] = m3 + m20 + m2 - m25;
    out[3] = m8 + m13 + m7 - m12;
    out[4] = m15 + m19 + m27 - m17;
    out[5] = m5 + m10 - h0 - h1;
    out[6] = m23 + m28 + h2 - m0;
    out[7] = m11 + m21 + m24 + h0;
