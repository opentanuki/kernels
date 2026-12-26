/* Generated from circuit C000447,
 * split-octonion-multiplication-30-products.txt by tools/circuit_body.py: 30
 * products and 33 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s0 = x[1] - x[0];
    const V s1 = x[5] + s0;
    const V s2 = x[2] + s0;
    const V t0 = y[1] + y[2];
    const V t1 = y[0] + y[3];
    const V t2 = y[7] + t0;
    const V t3 = y[4] + t1;

    const V m0 = s2 * y[1];
    const V m1 = x[1] * t2;
    const V m2 = x[0] * y[2];
    const V m3 = x[2] * y[7];
    const V m4 = s0 * t0;
    const V m5 = s1 * y[0];
    const V m6 = x[1] * t3;
    const V m7 = x[0] * y[3];
    const V m8 = x[5] * y[4];
    const V m9 = s0 * t1;
    const V m10 = x[2] * y[3];
    const V m11 = x[2] * y[5];
    const V m12 = x[3] * y[1];
    const V m13 = x[3] * y[2];
    const V m14 = x[3] * y[6];
    const V m15 = x[3] * y[7];
    const V m16 = x[4] * y[0];
    const V m17 = x[4] * y[1];
    const V m18 = x[4] * y[5];
    const V m19 = x[4] * y[6];
    const V m20 = x[5] * y[2];
    const V m21 = x[5] * y[6];
    const V m22 = x[6] * y[0];
    const V m23 = x[6] * y[3];
    const V m24 = x[6] * y[4];
    const V m25 = x[6] * y[5];
    const V m26 = x[7] * y[4];
    const V m27 = x[7] * y[5];
    const V m28 = x[7] * y[6];
    const V m29 = x[7] * y[7];

    const V h0 = m9 + m7;
    const V h1 = m4 + m2;
    out[0] = m6 + m11 + m14 - h0;
    out[1] = m1 + m25 - m21 - h1;
    out[2] = m3 + m19 + m2 - m24;
    out[3] = m8 + m15 + m7 - m18;
    out[4] = m10 + m16 + m26 - m13;
    out[5] = m5 + m12 + m27 - h0;
    out[6] = m22 + m28 + h1 - m0;
    out[7] = m17 + m20 + m23 + m29;
