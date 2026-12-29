/* Generated from circuit C011838, matrix-permanent-45-products-n4.txt by
 * tools/circuit_body.py: 45 products and 82 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V t1_0 = x[0] * x[4];
    const V t2_0 = t1_0 * x[8];
    const V q_0 = t2_0 * x[12];
    const V t1_1 = x[1] * x[5];
    const V t2_1 = t1_1 * x[9];
    const V q_1 = t2_1 * x[13];
    const V t1_2 = x[2] * x[6];
    const V t2_2 = t1_2 * x[10];
    const V q_2 = t2_2 * x[14];
    const V t1_3 = x[3] * x[7];
    const V t2_3 = t1_3 * x[11];
    const V q_3 = t2_3 * x[15];

    const V r0_01 = x[0] + x[1];
    const V r1_01 = x[4] + x[5];
    const V r2_01 = x[8] + x[9];
    const V r3_01 = x[12] + x[13];

    const V t1_01 = r0_01 * r1_01;
    const V t2_01 = t1_01 * r2_01;
    const V q_01 = t2_01 * r3_01;

    const V r0_02 = x[0] + x[2];
    const V r1_02 = x[4] + x[6];
    const V r2_02 = x[8] + x[10];
    const V r3_02 = x[12] + x[14];

    const V t1_02 = r0_02 * r1_02;
    const V t2_02 = t1_02 * r2_02;
    const V q_02 = t2_02 * r3_02;

    const V r0_03 = x[0] + x[3];
    const V r1_03 = x[4] + x[7];
    const V r2_03 = x[8] + x[11];
    const V r3_03 = x[12] + x[15];

    const V t1_03 = r0_03 * r1_03;
    const V t2_03 = t1_03 * r2_03;
    const V q_03 = t2_03 * r3_03;

    const V r0_12 = x[1] + x[2];
    const V r1_12 = x[5] + x[6];
    const V r2_12 = x[9] + x[10];
    const V r3_12 = x[13] + x[14];

    const V t1_12 = r0_12 * r1_12;
    const V t2_12 = t1_12 * r2_12;
    const V q_12 = t2_12 * r3_12;

    const V r0_13 = x[1] + x[3];
    const V r1_13 = x[5] + x[7];
    const V r2_13 = x[9] + x[11];
    const V r3_13 = x[13] + x[15];

    const V t1_13 = r0_13 * r1_13;
    const V t2_13 = t1_13 * r2_13;
    const V q_13 = t2_13 * r3_13;

    const V r0_23 = x[2] + x[3];
    const V r1_23 = x[6] + x[7];
    const V r2_23 = x[10] + x[11];
    const V r3_23 = x[14] + x[15];

    const V t1_23 = r0_23 * r1_23;
    const V t2_23 = t1_23 * r2_23;
    const V q_23 = t2_23 * r3_23;

    const V r0_012 = x[0] + x[1] + x[2];
    const V r1_012 = x[4] + x[5] + x[6];
    const V r2_012 = x[8] + x[9] + x[10];
    const V r3_012 = x[12] + x[13] + x[14];

    const V t1_012 = r0_012 * r1_012;
    const V t2_012 = t1_012 * r2_012;
    const V q_012 = t2_012 * r3_012;

    const V r0_013 = x[0] + x[1] + x[3];
    const V r1_013 = x[4] + x[5] + x[7];
    const V r2_013 = x[8] + x[9] + x[11];
    const V r3_013 = x[12] + x[13] + x[15];

    const V t1_013 = r0_013 * r1_013;
    const V t2_013 = t1_013 * r2_013;
    const V q_013 = t2_013 * r3_013;

    const V r0_023 = x[0] + x[2] + x[3];
    const V r1_023 = x[4] + x[6] + x[7];
    const V r2_023 = x[8] + x[10] + x[11];
    const V r3_023 = x[12] + x[14] + x[15];

    const V t1_023 = r0_023 * r1_023;
    const V t2_023 = t1_023 * r2_023;
    const V q_023 = t2_023 * r3_023;

    const V r0_123 = x[1] + x[2] + x[3];
    const V r1_123 = x[5] + x[6] + x[7];
    const V r2_123 = x[9] + x[10] + x[11];
    const V r3_123 = x[13] + x[14] + x[15];

    const V t1_123 = r0_123 * r1_123;
    const V t2_123 = t1_123 * r2_123;
    const V q_123 = t2_123 * r3_123;

    const V r0_0123 = x[0] + x[1] + x[2] + x[3];
    const V r1_0123 = x[4] + x[5] + x[6] + x[7];
    const V r2_0123 = x[8] + x[9] + x[10] + x[11];
    const V r3_0123 = x[12] + x[13] + x[14] + x[15];

    const V t1_0123 = r0_0123 * r1_0123;
    const V t2_0123 = t1_0123 * r2_0123;
    const V q_0123 = t2_0123 * r3_0123;

    out[0] = -q_0 - q_1 - q_2 - q_3 + q_01 + q_02 + q_03 + q_12 + q_13 + q_23 - q_012 - q_013 - q_023 - q_123 + q_0123;
