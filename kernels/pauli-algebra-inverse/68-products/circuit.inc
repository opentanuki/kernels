/* Generated from circuit C012240, pauli-algebra-inverse-68-products.txt by
 * tools/circuit_body.py: 68 products and 47 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 3 separate scalings and 2
 * negations. Inputs x and output out. */
    const V p0_0 = x[0] * x[0];
    const V p1_1 = x[1] * x[1];
    const V p2_2 = x[2] * x[2];
    const V p3_3 = x[3] * x[3];
    const V p4_4 = x[4] * x[4];
    const V p5_5 = x[5] * x[5];
    const V p6_6 = x[6] * x[6];
    const V p7_7 = x[7] * x[7];

    const V h0 = p0_0 + p1_1 + p2_2 + p3_3 + p4_4 + p5_5 + p6_6 + p7_7;

    const V p0_1 = x[0] * x[1];
    const V p2_3 = x[2] * x[3];
    const V p4_5 = x[4] * x[5];
    const V p6_7 = x[6] * x[7];

    const V h1 = OT_FMA(OT_FMA(OT_FMA(-2*p0_1, p2_3, 2), p4_5, 2), p6_7, -2);

    const V p0_2 = x[0] * x[2];
    const V p1_3 = x[1] * x[3];
    const V p4_6 = x[4] * x[6];
    const V p5_7 = x[5] * x[7];

    const V h2 = OT_FMA(OT_FMA(OT_FMA(-2*p0_2, p1_3, -2), p4_6, 2), p5_7, 2);

    const V p0_4 = x[0] * x[4];
    const V p1_5 = x[1] * x[5];
    const V p2_6 = x[2] * x[6];
    const V p3_7 = x[3] * x[7];

    const V h4 = OT_FMA(OT_FMA(OT_FMA(-2*p0_4, p1_5, -2), p2_6, -2), p3_7, -2);

    const V t0_0 = h0 * x[0];
    const V t1_1 = h1 * x[1];
    const V t2_2 = h2 * x[2];
    const V t4_4 = h4 * x[4];

    const V y0 = t0_0 + t1_1 + t2_2 + t4_4;

    const V t0_1 = h0 * x[1];
    const V t1_0 = h1 * x[0];
    const V t2_3 = h2 * x[3];
    const V t4_5 = h4 * x[5];

    const V y1 = t0_1 + t1_0 + t2_3 + t4_5;

    const V t0_2 = h0 * x[2];
    const V t1_3 = h1 * x[3];
    const V t2_0 = h2 * x[0];
    const V t4_6 = h4 * x[6];

    const V y2 = t0_2 - t1_3 + t2_0 + t4_6;

    const V t0_3 = h0 * x[3];
    const V t1_2 = h1 * x[2];
    const V t2_1 = h2 * x[1];
    const V t4_7 = h4 * x[7];

    const V y3 = t1_2 - t0_3 - t2_1 - t4_7;

    const V t0_4 = h0 * x[4];
    const V t1_5 = h1 * x[5];
    const V t2_6 = h2 * x[6];
    const V t4_0 = h4 * x[0];

    const V y4 = t0_4 - t1_5 - t2_6 + t4_0;

    const V t0_5 = h0 * x[5];
    const V t1_4 = h1 * x[4];
    const V t2_7 = h2 * x[7];
    const V t4_1 = h4 * x[1];

    const V y5 = t1_4 - t0_5 + t2_7 - t4_1;

    const V t0_6 = h0 * x[6];
    const V t1_7 = h1 * x[7];
    const V t2_4 = h2 * x[4];
    const V t4_2 = h4 * x[2];

    const V y6 = -t0_6 - t1_7 + t2_4 - t4_2;

    const V t0_7 = h0 * x[7];
    const V t1_6 = h1 * x[6];
    const V t2_5 = h2 * x[5];
    const V t4_3 = h4 * x[3];

    const V y7 = -t0_7 - t1_6 + t2_5 - t4_3;

    const V w0 = x[0] * y0;
    const V w1 = x[1] * y1;
    const V w2 = x[2] * y2;
    const V w3 = x[3] * y3;
    const V w4 = x[4] * y4;
    const V w5 = x[5] * y5;
    const V w6 = x[6] * y6;
    const V w7 = x[7] * y7;

    const V d = w0 + w1 + w2 - w3 + w4 - w5 - w6 - w7;
    const V r = 1 / d;

    out[0] = y0 * r;
    out[1] = y1 * r;
    out[2] = y2 * r;
    out[3] = y3 * r;
    out[4] = y4 * r;
    out[5] = y5 * r;
    out[6] = y6 * r;
    out[7] = y7 * r;
