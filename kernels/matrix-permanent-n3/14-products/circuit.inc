/* Generated from circuit C011836, matrix-permanent-14-products-n3.txt by
 * tools/circuit_body.py: 14 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V t1_0 = x[0] * x[3];
    const V q_0 = t1_0 * x[6];
    const V t1_1 = x[1] * x[4];
    const V q_1 = t1_1 * x[7];
    const V t1_2 = x[2] * x[5];
    const V q_2 = t1_2 * x[8];

    const V r0_01 = x[0] + x[1];
    const V r1_01 = x[3] + x[4];
    const V r2_01 = x[6] + x[7];

    const V t1_01 = r0_01 * r1_01;
    const V q_01 = t1_01 * r2_01;

    const V r0_02 = x[0] + x[2];
    const V r1_02 = x[3] + x[5];
    const V r2_02 = x[6] + x[8];

    const V t1_02 = r0_02 * r1_02;
    const V q_02 = t1_02 * r2_02;

    const V r0_12 = x[1] + x[2];
    const V r1_12 = x[4] + x[5];
    const V r2_12 = x[7] + x[8];

    const V t1_12 = r0_12 * r1_12;
    const V q_12 = t1_12 * r2_12;

    const V r0_012 = x[0] + x[1] + x[2];
    const V r1_012 = x[3] + x[4] + x[5];
    const V r2_012 = x[6] + x[7] + x[8];

    const V t1_012 = r0_012 * r1_012;
    const V q_012 = t1_012 * r2_012;

    out[0] = q_0 + q_1 + q_2 - q_01 - q_02 - q_12 + q_012;
