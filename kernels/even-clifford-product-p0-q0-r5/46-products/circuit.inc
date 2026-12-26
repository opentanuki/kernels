/* Generated from circuit C002212,
 * even-clifford-product-46-products-p0-q0-r5.txt by tools/circuit_body.py:
 * 46 products and 103 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V h1 = x[0] - x[1];
    const V d1 = y[0] + y[1];

    const V p1 = h1 * y[1];
    const V q1 = x[1] * d1;

    out[1] = p1 + q1;
    const V h2 = x[0] - x[2];
    const V d2 = y[0] + y[2];

    const V p2 = h2 * y[2];
    const V q2 = x[2] * d2;

    out[2] = p2 + q2;
    const V h3 = x[0] - x[3];
    const V d3 = y[0] + y[3];

    const V p3 = h3 * y[3];
    const V q3 = x[3] * d3;

    out[3] = p3 + q3;
    const V h4 = x[0] - x[4];
    const V d4 = y[0] + y[4];

    const V p4 = h4 * y[4];
    const V q4 = x[4] * d4;

    out[4] = p4 + q4;
    const V h5 = x[0] - x[5];
    const V d5 = y[0] + y[5];

    const V p5 = h5 * y[5];
    const V q5 = x[5] * d5;

    out[5] = p5 + q5;
    const V h6 = x[0] - x[6];
    const V d6 = y[0] + y[6];

    const V p6 = h6 * y[6];
    const V q6 = x[6] * d6;

    out[6] = p6 + q6;
    const V h8 = x[0] - x[8];
    const V d8 = y[0] + y[8];

    const V p8 = h8 * y[8];
    const V q8 = x[8] * d8;

    out[8] = p8 + q8;
    const V h9 = x[0] - x[9];
    const V d9 = y[0] + y[9];

    const V p9 = h9 * y[9];
    const V q9 = x[9] * d9;

    out[9] = p9 + q9;
    const V h10 = x[0] - x[10];
    const V d10 = y[0] + y[10];

    const V p10 = h10 * y[10];
    const V q10 = x[10] * d10;

    out[10] = p10 + q10;
    const V h12 = x[0] - x[12];
    const V d12 = y[0] + y[12];

    const V p12 = h12 * y[12];
    const V q12 = x[12] * d12;

    out[12] = p12 + q12;

    const V l7 = x[0] * y[7];
    const V r7 = x[7] * y[0];

    const V e1_6 = x[6] - h1;
    const V f1_6 = y[1] + y[6];

    const V g1_6 = e1_6 * f1_6;

    const V e2_5 = x[5] - h2;
    const V f2_5 = y[2] + y[5];

    const V g2_5 = e2_5 * f2_5;

    const V e3_4 = x[4] - h3;
    const V f3_4 = y[3] + y[4];

    const V g3_4 = e3_4 * f3_4;
    const V l11 = x[0] * y[11];
    const V r11 = x[11] * y[0];

    const V e1_10 = x[10] - h1;
    const V f1_10 = y[1] + y[10];

    const V g1_10 = e1_10 * f1_10;

    const V e2_9 = x[9] - h2;
    const V f2_9 = y[2] + y[9];

    const V g2_9 = e2_9 * f2_9;

    const V e3_8 = x[8] - h3;
    const V f3_8 = y[3] + y[8];

    const V g3_8 = e3_8 * f3_8;
    const V l13 = x[0] * y[13];
    const V r13 = x[13] * y[0];

    const V e1_12 = x[12] - h1;
    const V f1_12 = y[1] + y[12];

    const V g1_12 = e1_12 * f1_12;

    const V e4_9 = x[9] - h4;
    const V f4_9 = y[4] + y[9];

    const V g4_9 = e4_9 * f4_9;

    const V e5_8 = x[8] - h5;
    const V f5_8 = y[5] + y[8];

    const V g5_8 = e5_8 * f5_8;
    const V l14 = x[0] * y[14];
    const V r14 = x[14] * y[0];

    const V e2_12 = x[12] - h2;
    const V f2_12 = y[2] + y[12];

    const V g2_12 = e2_12 * f2_12;

    const V e4_10 = x[10] - h4;
    const V f4_10 = y[4] + y[10];

    const V g4_10 = e4_10 * f4_10;

    const V e6_8 = x[8] - h6;
    const V f6_8 = y[6] + y[8];

    const V g6_8 = e6_8 * f6_8;
    const V l15 = x[0] * y[15];
    const V r15 = x[15] * y[0];

    const V e3_12 = x[12] - h3;
    const V f3_12 = y[3] + y[12];

    const V g3_12 = e3_12 * f3_12;

    const V e5_10 = x[10] - h5;
    const V f5_10 = y[5] + y[10];

    const V g5_10 = e5_10 * f5_10;

    const V e6_9 = x[9] - h6;
    const V f6_9 = y[6] + y[9];

    const V g6_9 = e6_9 * f6_9;

    const V hx5 = p8 - p9;
    const V hx7 = p4 - p5;
    const V hx8 = p3 + p1;
    const V hx9 = hx8 - p2;
    const V z0 = p8 - p4 + p12 - p10 + p6 + hx8;
    const V z1 = p1 + hx5 - hx7;
    out[7] = l7 + r7 + g1_6 - g2_5 + g3_4 + p6 + hx7 + hx9;
    out[11] = l11 + r11 + g1_10 - g2_9 + g3_8 + p10 + hx5 + hx9;
    out[13] = l13 + r13 + g1_12 - g4_9 + g5_8 + p12 + z1;
    out[14] = l14 + r14 + g2_12 - g4_10 + g6_8 + z0 - hx9;
    out[15] = l15 + r15 + g3_12 - g5_10 + g6_9 + z0 - z1;
