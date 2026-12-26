/* Generated from circuit C000737, octonion-multiplication-30-products.txt by
 * tools/circuit_body.py: 30 products and 94 linear gates, of which 46 are
 * weighted gates OT_FMA(v, u, w), with 24 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V x1_0 = x[0] + x[1];
    const V x1_1 = x[0] - x[1];
    const V x1_2 = x[2] + x[3];
    const V x1_3 = x[2] - x[3];
    const V x1_4 = x[4] + x[5];
    const V x1_5 = x[4] - x[5];
    const V x1_6 = x[6] + x[7];
    const V x1_7 = x[6] - x[7];
    const V x2_0 = x1_0 + x1_2;
    const V x2_1 = x1_1 + x1_3;
    const V x2_2 = x1_0 - x1_2;
    const V x2_3 = x1_1 - x1_3;
    const V x2_4 = x1_4 + x1_6;
    const V x2_5 = x1_5 + x1_7;
    const V x2_6 = x1_4 - x1_6;
    const V x2_7 = x1_5 - x1_7;
    const V x4_0 = x2_0 + x2_4;
    const V x4_1 = x2_1 + x2_5;
    const V x4_2 = x2_2 + x2_6;
    const V x4_3 = x2_3 + x2_7;
    const V x4_4 = x2_0 - x2_4;
    const V x4_5 = x2_1 - x2_5;
    const V x4_6 = x2_2 - x2_6;
    const V x4_7 = x2_3 - x2_7;
    const V y1_0 = y[0] + y[1];
    const V y1_1 = y[0] - y[1];
    const V y1_2 = y[2] + y[3];
    const V y1_3 = y[2] - y[3];
    const V y1_4 = y[4] + y[5];
    const V y1_5 = y[4] - y[5];
    const V y1_6 = y[6] + y[7];
    const V y1_7 = y[6] - y[7];
    const V y2_0 = y1_0 + y1_2;
    const V y2_1 = y1_1 + y1_3;
    const V y2_2 = y1_0 - y1_2;
    const V y2_3 = y1_1 - y1_3;
    const V y2_4 = y1_4 + y1_6;
    const V y2_5 = y1_5 + y1_7;
    const V y2_6 = y1_4 - y1_6;
    const V y2_7 = y1_5 - y1_7;
    const V y4_0 = y2_0 + y2_4;
    const V y4_1 = y2_1 + y2_5;
    const V y4_2 = y2_2 + y2_6;
    const V y4_3 = y2_3 + y2_7;
    const V y4_4 = y2_0 - y2_4;
    const V y4_5 = y2_1 - y2_5;
    const V y4_6 = y2_2 - y2_6;
    const V y4_7 = y2_3 - y2_7;

    const V m0 = x4_0 * y4_0;
    const V m1 = x4_1 * y4_1;
    const V m2 = x4_2 * y4_2;
    const V m3 = x4_3 * y4_3;
    const V m4 = x4_4 * y4_4;
    const V m5 = x4_5 * y4_5;
    const V m6 = x4_6 * y4_6;
    const V m7 = x4_7 * y4_7;

    const V z1_0 = OT_FMA(0.5f*m0, m1, 0.5f);
    const V z1_1 = OT_FMA(0.5f*m0, m1, -0.5f);
    const V z1_2 = OT_FMA(0.5f*m2, m3, 0.5f);
    const V z1_3 = OT_FMA(0.5f*m2, m3, -0.5f);
    const V z1_4 = OT_FMA(0.5f*m4, m5, 0.5f);
    const V z1_5 = OT_FMA(0.5f*m4, m5, -0.5f);
    const V z1_6 = OT_FMA(0.5f*m6, m7, 0.5f);
    const V z1_7 = OT_FMA(0.5f*m6, m7, -0.5f);
    const V z2_0 = OT_FMA(0.5f*z1_0, z1_2, 0.5f);
    const V z2_1 = OT_FMA(0.5f*z1_1, z1_3, 0.5f);
    const V z2_2 = OT_FMA(0.5f*z1_0, z1_2, -0.5f);
    const V z2_3 = OT_FMA(0.5f*z1_1, z1_3, -0.5f);
    const V z2_4 = OT_FMA(0.5f*z1_4, z1_6, 0.5f);
    const V z2_5 = OT_FMA(0.5f*z1_5, z1_7, 0.5f);
    const V z2_6 = OT_FMA(0.5f*z1_4, z1_6, -0.5f);
    const V z2_7 = OT_FMA(0.5f*z1_5, z1_7, -0.5f);
    const V z4_0 = OT_FMA(0.5f*z2_0, z2_4, 0.5f);
    const V z4_1 = OT_FMA(0.5f*z2_1, z2_5, 0.5f);
    const V z4_2 = OT_FMA(0.5f*z2_2, z2_6, 0.5f);
    const V z4_3 = OT_FMA(0.5f*z2_3, z2_7, 0.5f);
    const V z4_4 = OT_FMA(0.5f*z2_0, z2_4, -0.5f);
    const V z4_5 = OT_FMA(0.5f*z2_1, z2_5, -0.5f);
    const V z4_6 = OT_FMA(0.5f*z2_2, z2_6, -0.5f);
    const V z4_7 = OT_FMA(0.5f*z2_3, z2_7, -0.5f);

    const V p0_0 = x[0] * y[0];

    out[0] = OT_FMA(-z4_0, p0_0, 2);

    const V p3_2 = x[3] * y[2];
    const V p5_4 = x[5] * y[4];
    const V p6_7 = x[6] * y[7];

    out[1] = OT_FMA(OT_FMA(OT_FMA(z4_1, p3_2, -2), p5_4, -2), p6_7, -2);

    const V p1_3 = x[1] * y[3];
    const V p6_4 = x[6] * y[4];
    const V p7_5 = x[7] * y[5];

    out[2] = OT_FMA(OT_FMA(OT_FMA(z4_2, p1_3, -2), p6_4, -2), p7_5, -2);

    const V p2_1 = x[2] * y[1];
    const V p5_6 = x[5] * y[6];
    const V p7_4 = x[7] * y[4];

    out[3] = OT_FMA(OT_FMA(OT_FMA(z4_3, p2_1, -2), p5_6, -2), p7_4, -2);

    const V p1_5 = x[1] * y[5];
    const V p2_6 = x[2] * y[6];
    const V p3_7 = x[3] * y[7];

    out[4] = OT_FMA(OT_FMA(OT_FMA(z4_4, p1_5, -2), p2_6, -2), p3_7, -2);

    const V p2_7 = x[2] * y[7];
    const V p4_1 = x[4] * y[1];
    const V p6_3 = x[6] * y[3];

    out[5] = OT_FMA(OT_FMA(OT_FMA(z4_5, p2_7, -2), p4_1, -2), p6_3, -2);

    const V p3_5 = x[3] * y[5];
    const V p4_2 = x[4] * y[2];
    const V p7_1 = x[7] * y[1];

    out[6] = OT_FMA(OT_FMA(OT_FMA(z4_6, p3_5, -2), p4_2, -2), p7_1, -2);

    const V p1_6 = x[1] * y[6];
    const V p4_3 = x[4] * y[3];
    const V p5_2 = x[5] * y[2];

    out[7] = OT_FMA(OT_FMA(OT_FMA(z4_7, p1_6, -2), p4_3, -2), p5_2, -2);
