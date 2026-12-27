/* Generated from circuit C002978,
 * cyclic-convolution-inverse-80-products-n5.txt by tools/circuit_body.py: 80
 * products and 49 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division. Inputs x and output out. */
    const V p2_0_0 = x[3] * x[3];
    const V p2_0_1 = x[2] * x[4];

    const V d2_0 = p2_0_0 - p2_0_1;

    const V p2_1_0 = x[3] * x[2];
    const V p2_1_1 = x[1] * x[4];

    const V d2_1 = p2_1_0 - p2_1_1;

    const V p2_2_0 = x[3] * x[1];
    const V p2_2_1 = x[0] * x[4];

    const V d2_2 = p2_2_0 - p2_2_1;

    const V p2_3_0 = x[3] * x[0];
    const V p2_3_1 = x[4] * x[4];

    const V d2_3 = p2_3_0 - p2_3_1;

    const V p2_4_0 = x[2] * x[2];
    const V p2_4_1 = x[1] * x[3];

    const V d2_4 = p2_4_0 - p2_4_1;

    const V p2_5_0 = x[2] * x[1];
    const V p2_5_1 = x[0] * x[3];

    const V d2_5 = p2_5_0 - p2_5_1;

    const V p2_6_0 = x[2] * x[0];
    const V p2_6_1 = x[4] * x[3];

    const V d2_6 = p2_6_0 - p2_6_1;

    const V p2_7_0 = x[1] * x[1];
    const V p2_7_1 = x[0] * x[2];

    const V d2_7 = p2_7_0 - p2_7_1;

    const V p2_8_0 = x[1] * x[0];
    const V p2_8_1 = x[4] * x[2];

    const V d2_8 = p2_8_0 - p2_8_1;

    const V p2_9_0 = x[0] * x[0];
    const V p2_9_1 = x[4] * x[1];

    const V d2_9 = p2_9_0 - p2_9_1;

    const V p3_0_0 = x[2] * d2_4;
    const V p3_0_1 = x[1] * d2_1;
    const V p3_0_2 = x[0] * d2_0;

    const V d3_0 = p3_0_0 - p3_0_1 + p3_0_2;

    const V p3_1_0 = x[2] * d2_5;
    const V p3_1_1 = x[1] * d2_2;
    const V p3_1_2 = x[4] * d2_0;

    const V d3_1 = p3_1_0 - p3_1_1 + p3_1_2;

    const V p3_2_0 = x[2] * d2_6;
    const V p3_2_1 = x[1] * d2_3;
    const V p3_2_2 = x[3] * d2_0;

    const V d3_2 = p3_2_0 - p3_2_1 + p3_2_2;

    const V p3_3_0 = x[2] * d2_7;
    const V p3_3_1 = x[0] * d2_2;
    const V p3_3_2 = x[4] * d2_1;

    const V d3_3 = p3_3_0 - p3_3_1 + p3_3_2;

    const V p3_4_0 = x[2] * d2_8;
    const V p3_4_1 = x[0] * d2_3;
    const V p3_4_2 = x[3] * d2_1;

    const V d3_4 = p3_4_0 - p3_4_1 + p3_4_2;

    const V p3_5_0 = x[2] * d2_9;
    const V p3_5_1 = x[4] * d2_3;
    const V p3_5_2 = x[3] * d2_2;

    const V d3_5 = p3_5_0 - p3_5_1 + p3_5_2;

    const V p3_6_0 = x[1] * d2_7;
    const V p3_6_1 = x[0] * d2_5;
    const V p3_6_2 = x[4] * d2_4;

    const V d3_6 = p3_6_0 - p3_6_1 + p3_6_2;

    const V p3_7_0 = x[1] * d2_8;
    const V p3_7_1 = x[0] * d2_6;
    const V p3_7_2 = x[3] * d2_4;

    const V d3_7 = p3_7_0 - p3_7_1 + p3_7_2;

    const V p3_8_0 = x[1] * d2_9;
    const V p3_8_1 = x[4] * d2_6;
    const V p3_8_2 = x[3] * d2_5;

    const V d3_8 = p3_8_0 - p3_8_1 + p3_8_2;

    const V p3_9_0 = x[0] * d2_9;
    const V p3_9_1 = x[4] * d2_8;
    const V p3_9_2 = x[3] * d2_7;

    const V d3_9 = p3_9_0 - p3_9_1 + p3_9_2;

    const V p4_0_0 = x[1] * d3_6;
    const V p4_0_1 = x[0] * d3_3;
    const V p4_0_2 = x[4] * d3_1;
    const V p4_0_3 = x[3] * d3_0;

    const V d4_0 = p4_0_0 - p4_0_1 + p4_0_2 - p4_0_3;

    const V p4_1_0 = x[1] * d3_7;
    const V p4_1_1 = x[0] * d3_4;
    const V p4_1_2 = x[4] * d3_2;
    const V p4_1_3 = x[2] * d3_0;

    const V d4_1 = p4_1_1 - p4_1_0 - p4_1_2 + p4_1_3;

    const V p4_2_0 = x[1] * d3_8;
    const V p4_2_1 = x[0] * d3_5;
    const V p4_2_2 = x[3] * d3_2;
    const V p4_2_3 = x[2] * d3_1;

    const V d4_2 = p4_2_0 - p4_2_1 + p4_2_2 - p4_2_3;

    const V p4_3_0 = x[1] * d3_9;
    const V p4_3_1 = x[4] * d3_5;
    const V p4_3_2 = x[3] * d3_4;
    const V p4_3_3 = x[2] * d3_3;

    const V d4_3 = p4_3_1 - p4_3_0 - p4_3_2 + p4_3_3;

    const V p4_4_0 = x[0] * d3_9;
    const V p4_4_1 = x[4] * d3_8;
    const V p4_4_2 = x[3] * d3_7;
    const V p4_4_3 = x[2] * d3_6;

    const V d4_4 = p4_4_0 - p4_4_1 + p4_4_2 - p4_4_3;

    const V p5_0_0 = x[0] * d4_4;
    const V p5_0_1 = x[4] * d4_3;
    const V p5_0_2 = x[3] * d4_2;
    const V p5_0_3 = x[2] * d4_1;
    const V p5_0_4 = x[1] * d4_0;

    const V d5_0 = p5_0_0 + p5_0_1 + p5_0_2 + p5_0_3 + p5_0_4;
    const V r = 1 / d5_0;

    out[0] = d4_4 * r;
    out[1] = d4_3 * r;
    out[2] = d4_2 * r;
    out[3] = d4_1 * r;
    out[4] = d4_0 * r;
