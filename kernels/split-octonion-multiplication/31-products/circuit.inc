/* Generated from circuit C000414,
 * split-octonion-multiplication-31-products.txt by tools/circuit_body.py: 31
 * products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s0 = x[2] - x[1];
    const V s1 = x[0] + s0;
    const V t0 = y[7] - y[2];
    const V t1 = y[1] + t0;

    const V m0 = s1 * y[2];
    const V m1 = x[2] * t1;
    const V m2 = x[1] * y[7];
    const V m3 = x[0] * y[1];
    const V m4 = s0 * t0;
    const V m5 = x[0] * y[0];
    const V m6 = x[0] * y[3];
    const V m7 = x[1] * y[3];
    const V m8 = x[1] * y[4];
    const V m9 = x[2] * y[3];
    const V m10 = x[2] * y[5];
    const V m11 = x[3] * y[1];
    const V m12 = x[3] * y[2];
    const V m13 = x[3] * y[6];
    const V m14 = x[3] * y[7];
    const V m15 = x[4] * y[0];
    const V m16 = x[4] * y[1];
    const V m17 = x[4] * y[5];
    const V m18 = x[4] * y[6];
    const V m19 = x[5] * y[0];
    const V m20 = x[5] * y[2];
    const V m21 = x[5] * y[4];
    const V m22 = x[5] * y[6];
    const V m23 = x[6] * y[0];
    const V m24 = x[6] * y[3];
    const V m25 = x[6] * y[4];
    const V m26 = x[6] * y[5];
    const V m27 = x[7] * y[4];
    const V m28 = x[7] * y[5];
    const V m29 = x[7] * y[6];
    const V m30 = x[7] * y[7];

    const V h0 = m4 + m2;
    out[0] = m5 + m8 + m10 + m13;
    out[1] = m3 + m26 + m2 - m22;
    out[2] = m0 + m18 + h0 - m25;
    out[3] = m6 + m14 + m21 - m17;
    out[4] = m9 + m15 + m27 - m12;
    out[5] = m11 + m19 + m28 - m7;
    out[6] = m23 + m29 + h0 - m1;
    out[7] = m16 + m20 + m24 + m30;
