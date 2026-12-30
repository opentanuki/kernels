/* Generated from circuit C011841, matrix-permanent-124-products-n5.txt by
 * tools/circuit_body.py: 124 products and 275 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V t1_0 = x[0] * x[5];
    const V t2_0 = t1_0 * x[10];
    const V t3_0 = t2_0 * x[15];
    const V q_0 = t3_0 * x[20];
    const V t1_1 = x[1] * x[6];
    const V t2_1 = t1_1 * x[11];
    const V t3_1 = t2_1 * x[16];
    const V q_1 = t3_1 * x[21];
    const V t1_2 = x[2] * x[7];
    const V t2_2 = t1_2 * x[12];
    const V t3_2 = t2_2 * x[17];
    const V q_2 = t3_2 * x[22];
    const V t1_3 = x[3] * x[8];
    const V t2_3 = t1_3 * x[13];
    const V t3_3 = t2_3 * x[18];
    const V q_3 = t3_3 * x[23];
    const V t1_4 = x[4] * x[9];
    const V t2_4 = t1_4 * x[14];
    const V t3_4 = t2_4 * x[19];
    const V q_4 = t3_4 * x[24];

    const V r0_01 = x[0] + x[1];
    const V r1_01 = x[5] + x[6];
    const V r2_01 = x[10] + x[11];
    const V r3_01 = x[15] + x[16];
    const V r4_01 = x[20] + x[21];

    const V t1_01 = r0_01 * r1_01;
    const V t2_01 = t1_01 * r2_01;
    const V t3_01 = t2_01 * r3_01;
    const V q_01 = t3_01 * r4_01;

    const V r0_02 = x[0] + x[2];
    const V r1_02 = x[5] + x[7];
    const V r2_02 = x[10] + x[12];
    const V r3_02 = x[15] + x[17];
    const V r4_02 = x[20] + x[22];

    const V t1_02 = r0_02 * r1_02;
    const V t2_02 = t1_02 * r2_02;
    const V t3_02 = t2_02 * r3_02;
    const V q_02 = t3_02 * r4_02;

    const V r0_03 = x[0] + x[3];
    const V r1_03 = x[5] + x[8];
    const V r2_03 = x[10] + x[13];
    const V r3_03 = x[15] + x[18];
    const V r4_03 = x[20] + x[23];

    const V t1_03 = r0_03 * r1_03;
    const V t2_03 = t1_03 * r2_03;
    const V t3_03 = t2_03 * r3_03;
    const V q_03 = t3_03 * r4_03;

    const V r0_04 = x[0] + x[4];
    const V r1_04 = x[5] + x[9];
    const V r2_04 = x[10] + x[14];
    const V r3_04 = x[15] + x[19];
    const V r4_04 = x[20] + x[24];

    const V t1_04 = r0_04 * r1_04;
    const V t2_04 = t1_04 * r2_04;
    const V t3_04 = t2_04 * r3_04;
    const V q_04 = t3_04 * r4_04;

    const V r0_12 = x[1] + x[2];
    const V r1_12 = x[6] + x[7];
    const V r2_12 = x[11] + x[12];
    const V r3_12 = x[16] + x[17];
    const V r4_12 = x[21] + x[22];

    const V t1_12 = r0_12 * r1_12;
    const V t2_12 = t1_12 * r2_12;
    const V t3_12 = t2_12 * r3_12;
    const V q_12 = t3_12 * r4_12;

    const V r0_13 = x[1] + x[3];
    const V r1_13 = x[6] + x[8];
    const V r2_13 = x[11] + x[13];
    const V r3_13 = x[16] + x[18];
    const V r4_13 = x[21] + x[23];

    const V t1_13 = r0_13 * r1_13;
    const V t2_13 = t1_13 * r2_13;
    const V t3_13 = t2_13 * r3_13;
    const V q_13 = t3_13 * r4_13;

    const V r0_14 = x[1] + x[4];
    const V r1_14 = x[6] + x[9];
    const V r2_14 = x[11] + x[14];
    const V r3_14 = x[16] + x[19];
    const V r4_14 = x[21] + x[24];

    const V t1_14 = r0_14 * r1_14;
    const V t2_14 = t1_14 * r2_14;
    const V t3_14 = t2_14 * r3_14;
    const V q_14 = t3_14 * r4_14;

    const V r0_23 = x[2] + x[3];
    const V r1_23 = x[7] + x[8];
    const V r2_23 = x[12] + x[13];
    const V r3_23 = x[17] + x[18];
    const V r4_23 = x[22] + x[23];

    const V t1_23 = r0_23 * r1_23;
    const V t2_23 = t1_23 * r2_23;
    const V t3_23 = t2_23 * r3_23;
    const V q_23 = t3_23 * r4_23;

    const V r0_24 = x[2] + x[4];
    const V r1_24 = x[7] + x[9];
    const V r2_24 = x[12] + x[14];
    const V r3_24 = x[17] + x[19];
    const V r4_24 = x[22] + x[24];

    const V t1_24 = r0_24 * r1_24;
    const V t2_24 = t1_24 * r2_24;
    const V t3_24 = t2_24 * r3_24;
    const V q_24 = t3_24 * r4_24;

    const V r0_34 = x[3] + x[4];
    const V r1_34 = x[8] + x[9];
    const V r2_34 = x[13] + x[14];
    const V r3_34 = x[18] + x[19];
    const V r4_34 = x[23] + x[24];

    const V t1_34 = r0_34 * r1_34;
    const V t2_34 = t1_34 * r2_34;
    const V t3_34 = t2_34 * r3_34;
    const V q_34 = t3_34 * r4_34;

    const V r0_012 = x[0] + x[1] + x[2];
    const V r1_012 = x[5] + x[6] + x[7];
    const V r2_012 = x[10] + x[11] + x[12];
    const V r3_012 = x[15] + x[16] + x[17];
    const V r4_012 = x[20] + x[21] + x[22];

    const V t1_012 = r0_012 * r1_012;
    const V t2_012 = t1_012 * r2_012;
    const V t3_012 = t2_012 * r3_012;
    const V q_012 = t3_012 * r4_012;

    const V r0_013 = x[0] + x[1] + x[3];
    const V r1_013 = x[5] + x[6] + x[8];
    const V r2_013 = x[10] + x[11] + x[13];
    const V r3_013 = x[15] + x[16] + x[18];
    const V r4_013 = x[20] + x[21] + x[23];

    const V t1_013 = r0_013 * r1_013;
    const V t2_013 = t1_013 * r2_013;
    const V t3_013 = t2_013 * r3_013;
    const V q_013 = t3_013 * r4_013;

    const V r0_014 = x[0] + x[1] + x[4];
    const V r1_014 = x[5] + x[6] + x[9];
    const V r2_014 = x[10] + x[11] + x[14];
    const V r3_014 = x[15] + x[16] + x[19];
    const V r4_014 = x[20] + x[21] + x[24];

    const V t1_014 = r0_014 * r1_014;
    const V t2_014 = t1_014 * r2_014;
    const V t3_014 = t2_014 * r3_014;
    const V q_014 = t3_014 * r4_014;

    const V r0_023 = x[0] + x[2] + x[3];
    const V r1_023 = x[5] + x[7] + x[8];
    const V r2_023 = x[10] + x[12] + x[13];
    const V r3_023 = x[15] + x[17] + x[18];
    const V r4_023 = x[20] + x[22] + x[23];

    const V t1_023 = r0_023 * r1_023;
    const V t2_023 = t1_023 * r2_023;
    const V t3_023 = t2_023 * r3_023;
    const V q_023 = t3_023 * r4_023;

    const V r0_024 = x[0] + x[2] + x[4];
    const V r1_024 = x[5] + x[7] + x[9];
    const V r2_024 = x[10] + x[12] + x[14];
    const V r3_024 = x[15] + x[17] + x[19];
    const V r4_024 = x[20] + x[22] + x[24];

    const V t1_024 = r0_024 * r1_024;
    const V t2_024 = t1_024 * r2_024;
    const V t3_024 = t2_024 * r3_024;
    const V q_024 = t3_024 * r4_024;

    const V r0_034 = x[0] + x[3] + x[4];
    const V r1_034 = x[5] + x[8] + x[9];
    const V r2_034 = x[10] + x[13] + x[14];
    const V r3_034 = x[15] + x[18] + x[19];
    const V r4_034 = x[20] + x[23] + x[24];

    const V t1_034 = r0_034 * r1_034;
    const V t2_034 = t1_034 * r2_034;
    const V t3_034 = t2_034 * r3_034;
    const V q_034 = t3_034 * r4_034;

    const V r0_123 = x[1] + x[2] + x[3];
    const V r1_123 = x[6] + x[7] + x[8];
    const V r2_123 = x[11] + x[12] + x[13];
    const V r3_123 = x[16] + x[17] + x[18];
    const V r4_123 = x[21] + x[22] + x[23];

    const V t1_123 = r0_123 * r1_123;
    const V t2_123 = t1_123 * r2_123;
    const V t3_123 = t2_123 * r3_123;
    const V q_123 = t3_123 * r4_123;

    const V r0_124 = x[1] + x[2] + x[4];
    const V r1_124 = x[6] + x[7] + x[9];
    const V r2_124 = x[11] + x[12] + x[14];
    const V r3_124 = x[16] + x[17] + x[19];
    const V r4_124 = x[21] + x[22] + x[24];

    const V t1_124 = r0_124 * r1_124;
    const V t2_124 = t1_124 * r2_124;
    const V t3_124 = t2_124 * r3_124;
    const V q_124 = t3_124 * r4_124;

    const V r0_134 = x[1] + x[3] + x[4];
    const V r1_134 = x[6] + x[8] + x[9];
    const V r2_134 = x[11] + x[13] + x[14];
    const V r3_134 = x[16] + x[18] + x[19];
    const V r4_134 = x[21] + x[23] + x[24];

    const V t1_134 = r0_134 * r1_134;
    const V t2_134 = t1_134 * r2_134;
    const V t3_134 = t2_134 * r3_134;
    const V q_134 = t3_134 * r4_134;

    const V r0_234 = x[2] + x[3] + x[4];
    const V r1_234 = x[7] + x[8] + x[9];
    const V r2_234 = x[12] + x[13] + x[14];
    const V r3_234 = x[17] + x[18] + x[19];
    const V r4_234 = x[22] + x[23] + x[24];

    const V t1_234 = r0_234 * r1_234;
    const V t2_234 = t1_234 * r2_234;
    const V t3_234 = t2_234 * r3_234;
    const V q_234 = t3_234 * r4_234;

    const V r0_0123 = x[0] + x[1] + x[2] + x[3];
    const V r1_0123 = x[5] + x[6] + x[7] + x[8];
    const V r2_0123 = x[10] + x[11] + x[12] + x[13];
    const V r3_0123 = x[15] + x[16] + x[17] + x[18];
    const V r4_0123 = x[20] + x[21] + x[22] + x[23];

    const V t1_0123 = r0_0123 * r1_0123;
    const V t2_0123 = t1_0123 * r2_0123;
    const V t3_0123 = t2_0123 * r3_0123;
    const V q_0123 = t3_0123 * r4_0123;

    const V r0_0124 = x[0] + x[1] + x[2] + x[4];
    const V r1_0124 = x[5] + x[6] + x[7] + x[9];
    const V r2_0124 = x[10] + x[11] + x[12] + x[14];
    const V r3_0124 = x[15] + x[16] + x[17] + x[19];
    const V r4_0124 = x[20] + x[21] + x[22] + x[24];

    const V t1_0124 = r0_0124 * r1_0124;
    const V t2_0124 = t1_0124 * r2_0124;
    const V t3_0124 = t2_0124 * r3_0124;
    const V q_0124 = t3_0124 * r4_0124;

    const V r0_0134 = x[0] + x[1] + x[3] + x[4];
    const V r1_0134 = x[5] + x[6] + x[8] + x[9];
    const V r2_0134 = x[10] + x[11] + x[13] + x[14];
    const V r3_0134 = x[15] + x[16] + x[18] + x[19];
    const V r4_0134 = x[20] + x[21] + x[23] + x[24];

    const V t1_0134 = r0_0134 * r1_0134;
    const V t2_0134 = t1_0134 * r2_0134;
    const V t3_0134 = t2_0134 * r3_0134;
    const V q_0134 = t3_0134 * r4_0134;

    const V r0_0234 = x[0] + x[2] + x[3] + x[4];
    const V r1_0234 = x[5] + x[7] + x[8] + x[9];
    const V r2_0234 = x[10] + x[12] + x[13] + x[14];
    const V r3_0234 = x[15] + x[17] + x[18] + x[19];
    const V r4_0234 = x[20] + x[22] + x[23] + x[24];

    const V t1_0234 = r0_0234 * r1_0234;
    const V t2_0234 = t1_0234 * r2_0234;
    const V t3_0234 = t2_0234 * r3_0234;
    const V q_0234 = t3_0234 * r4_0234;

    const V r0_1234 = x[1] + x[2] + x[3] + x[4];
    const V r1_1234 = x[6] + x[7] + x[8] + x[9];
    const V r2_1234 = x[11] + x[12] + x[13] + x[14];
    const V r3_1234 = x[16] + x[17] + x[18] + x[19];
    const V r4_1234 = x[21] + x[22] + x[23] + x[24];

    const V t1_1234 = r0_1234 * r1_1234;
    const V t2_1234 = t1_1234 * r2_1234;
    const V t3_1234 = t2_1234 * r3_1234;
    const V q_1234 = t3_1234 * r4_1234;

    const V r0_01234 = x[0] + x[1] + x[2] + x[3] + x[4];
    const V r1_01234 = x[5] + x[6] + x[7] + x[8] + x[9];
    const V r2_01234 = x[10] + x[11] + x[12] + x[13] + x[14];
    const V r3_01234 = x[15] + x[16] + x[17] + x[18] + x[19];
    const V r4_01234 = x[20] + x[21] + x[22] + x[23] + x[24];

    const V t1_01234 = r0_01234 * r1_01234;
    const V t2_01234 = t1_01234 * r2_01234;
    const V t3_01234 = t2_01234 * r3_01234;
    const V q_01234 = t3_01234 * r4_01234;

    out[0] = q_0 + q_1 + q_2 + q_3 + q_4 - q_01 - q_02 - q_03 - q_04 - q_12 - q_13 - q_14 - q_23 - q_24 - q_34 + q_012 + q_013 + q_014 + q_023 + q_024 + q_034 + q_123 + q_124 + q_134 + q_234 - q_0123 - q_0124 - q_0134 - q_0234 - q_1234 + q_01234;
