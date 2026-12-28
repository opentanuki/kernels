/* Generated from circuit C003633,
 * motor-sandwich-product-on-planes-23-products.txt by tools/circuit_body.py:
 * 23 products and 39 linear gates, of which 7 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[6] * x[6];
    const V p2 = x[5] * x[5];
    const V p3 = x[3] * x[3];

    const V v_n = p0 + p1 + p2 + p3;
    const V q0 = x[5] + x[0];
    const V q1 = x[6] - x[5];
    const V q2 = x[0] - x[3];
    const V q3 = x[3] + x[6];
    const V q4 = x[6] - x[3];
    const V q5 = q0 - q4;
    const V v0 = y[1] - y[3];
    const V v1 = y[3] + y[2];
    const V v2 = v0 - y[2];
    const V v3 = OT_FMA(v2, y[3], 2);

    const V p4 = x[3] * v0;
    const V p5 = x[5] * y[2];
    const V p6 = q3 * y[1];
    const V p7 = q1 * v3;
    const V p8 = q2 * v2;
    const V p9 = q0 * v1;
    const V p10 = q5 * y[3];

    const V m0 = OT_FMA(p7, p5, -2);
    const V m1 = p4 + p5;
    const V m2 = p6 - m1;
    const V m3 = m1 - p9;
    const V m4 = -p10 - m3;
    const V m5 = m2 + m4;
    const V m6 = OT_FMA(-p8, p4, -2);
    const V m7 = m3 + m6;
    const V m8 = m0 + m6;
    const V m9 = OT_FMA(-m8, m4, 2);
    const V m10 = m5 - m8;
    const V m11 = OT_FMA(-m8, m7, 2);
    const V m12 = m7 + m10;
    const V m13 = m4 + m12;

    const V p11 = x[7] * m2;
    const V p12 = x[1] * m7;
    const V p13 = x[2] * m4;
    const V p14 = x[4] * m12;

    const V z = p11 - p12 + p13 - p14;

    const V p15 = v_n * y[0];

    out[0] = OT_FMA(p15, z, 2);

    const V p16 = x[3] * m9;
    const V p17 = x[5] * m11;
    const V p18 = q2 * m10;
    const V p19 = q0 * m12;
    const V p20 = q3 * m2;
    const V p21 = q1 * m5;
    const V p22 = q5 * m13;

    const V r2 = p20 - p19;
    const V r0 = p16 + r2;
    const V rt0 = p18 + r0;
    const V rt1 = OT_FMA(p22 + p21, p19, -2) - r0;
    const V rt2 = p17 + r2 - p21;
    out[1] = rt0;
    out[2] = rt1;
    out[3] = rt2;
