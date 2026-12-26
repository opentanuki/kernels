/* Generated from circuit C000419,
 * split-octonion-multiplication-22-products-2.txt by tools/circuit_body.py:
 * 22 products and 59 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V s0 = x[2] + x[7];
    const V s1 = x[4] + x[7];
    const V s2 = x[0] + x[5];
    const V s3 = x[1] + x[0];
    const V s4 = x[4] + x[3];
    const V s5 = s2 - s4;
    const V s6 = s0 + s4;
    const V s7 = x[6] - x[1];
    const V s8 = s0 + s7;
    const V s9 = s7 - s2;
    const V s10 = s1 - s3;
    const V s11 = s10 - s9;
    const V s12 = s8 - s10;
    const V s13 = s5 + s10;
    const V s14 = s6 - s10;
    const V t0 = y[3] + y[2];
    const V t1 = y[5] + y[7];
    const V t2 = y[0] + y[2];
    const V t3 = y[6] - y[5];
    const V t4 = y[5] - y[4];
    const V t5 = y[2] + y[5];
    const V t6 = y[2] - y[1];
    const V t7 = t1 - t0;
    const V t8 = t7 - t4;
    const V t9 = t6 + t7;
    const V t10 = t2 + t3;
    const V t11 = t4 + t10;
    const V t12 = t9 - t11;
    const V t13 = t8 - t12;

    const V m0 = s13 * y[2];
    const V m1 = s0 * t9;
    const V m2 = x[1] * t0;
    const V m3 = x[2] * t1;
    const V m4 = s1 * t13;
    const V m5 = s8 * y[3];
    const V m6 = s14 * y[7];
    const V m7 = x[5] * t2;
    const V m8 = s5 * y[6];
    const V m9 = s3 * t8;
    const V m10 = s11 * y[0];
    const V m11 = s2 * t11;
    const V m12 = x[4] * t3;
    const V m13 = s12 * y[5];
    const V m14 = s6 * y[1];
    const V m15 = s9 * y[4];
    const V m16 = x[3] * t6;
    const V m17 = x[6] * t4;
    const V m18 = x[7] * t5;
    const V m19 = x[7] * t12;
    const V m20 = x[0] * t5;
    const V m21 = x[0] * t12;

    const V h0 = m2 - m12;
    const V h1 = m7 - m3;
    const V h2 = h1 - m11;
    const V h3 = m13 - m17 - m20 - m12 - m3;
    const V h4 = h3 - m15;
    const V h5 = h4 - m9 - h0;
    const V h6 = m16 + m2 + m0 - m18 - m7;
    const V h7 = m14 + h6;
    const V h8 = m4 + h0;
    const V h9 = m1 + h1 + h7;
    out[0] = h4 - m8 - h2;
    out[1] = m13 + h2 - m21 - h5;
    out[2] = -h3;
    out[3] = m6 + h5;
    out[4] = m19 + m0 + h8 - h9;
    out[5] = -h6;
    out[6] = h8 - m10 - h7;
    out[7] = m5 + h9;
