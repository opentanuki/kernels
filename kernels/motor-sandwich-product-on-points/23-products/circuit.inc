/* Generated from circuit C003652,
 * motor-sandwich-product-on-points-23-products.txt by tools/circuit_body.py:
 * 23 products and 39 linear gates, of which 10 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[3] * x[3];
    const V p2 = x[5] * x[5];
    const V p3 = x[6] * x[6];

    const V v_n = p0 + p1 + p2 + p3;
    const V q0 = x[5] + x[0];
    const V q1 = -x[5] - x[3];
    const V q2 = x[6] + x[0];
    const V q3 = -x[6] - x[3];
    const V q4 = x[6] - x[3];
    const V q5 = q0 - q4;
    const V v0 = y[0] - y[1];
    const V v1 = y[1] - y[2];
    const V v2 = v0 + y[2];
    const V v3 = OT_FMA(v2, y[1], 2);

    const V p4 = x[6] * v0;
    const V p5 = x[5] * y[2];
    const V p6 = q2 * y[0];
    const V p7 = q0 * v3;
    const V p8 = q3 * v2;
    const V p9 = q1 * v1;
    const V p10 = q5 * y[1];
    const V p11 = x[7] * y[3];
    const V p12 = x[4] * y[3];
    const V p13 = x[2] * y[3];
    const V p14 = x[1] * y[3];

    const V m12 = OT_FMA(p10, p14, -2) - p7;
    const V m10 = p6 + m12;
    const V m8 = p4 - p5 - m10;
    const V m7 = OT_FMA(OT_FMA(m12, p5, 2), p12, -2);
    const V m6 = m8 + m7;
    const V m5 = p9 + m10;
    const V m4 = OT_FMA(OT_FMA(p10 + m5, p13, -2), p4, -2);
    const V m3 = m7 - m4;
    const V m2 = OT_FMA(p8 + m5, p11, -2);
    const V m1 = m3 - m2;
    const V l0 = OT_FMA(m1, m6, -2);
    const V l1 = OT_FMA(m1, m8, -2);

    out[3] = v_n * y[3];
    const V p16 = x[6] * l0;
    const V p17 = x[5] * l1;
    const V p18 = q3 * m2;
    const V p19 = q1 * m8;
    const V p20 = q2 * m6;
    const V p21 = q0 * m3;
    const V p22 = q5 * m4;

    const V r2 = p19 - p20;
    const V r0 = r2 - p16;
    const V rt0 = p18 + r0;
    const V rt1 = p17 - r2 - p21;
    const V rt2 = OT_FMA(-p22, p19, 2) - p21 - r0;
    out[0] = rt0;
    out[1] = rt1;
    out[2] = rt2;
