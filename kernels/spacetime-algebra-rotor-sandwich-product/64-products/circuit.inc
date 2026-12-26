/* Generated from circuit C001199,
 * spacetime-algebra-rotor-sandwich-product-64-products.txt by
 * tools/circuit_body.py: 64 products and 52 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_1 = x[0] * y[0];
    const V p0_2 = x[0] * y[1];
    const V p0_4 = x[0] * y[2];
    const V p0_8 = x[0] * y[3];
    const V p3_1 = x[1] * y[0];
    const V p3_2 = x[1] * y[1];
    const V p3_4 = x[1] * y[2];
    const V p3_8 = x[1] * y[3];
    const V p5_1 = x[2] * y[0];
    const V p5_2 = x[2] * y[1];
    const V p5_4 = x[2] * y[2];
    const V p5_8 = x[2] * y[3];
    const V p6_1 = x[3] * y[0];
    const V p6_2 = x[3] * y[1];
    const V p6_4 = x[3] * y[2];
    const V p6_8 = x[3] * y[3];
    const V p9_1 = x[4] * y[0];
    const V p9_2 = x[4] * y[1];
    const V p9_4 = x[4] * y[2];
    const V p9_8 = x[4] * y[3];
    const V p10_1 = x[5] * y[0];
    const V p10_2 = x[5] * y[1];
    const V p10_4 = x[5] * y[2];
    const V p10_8 = x[5] * y[3];
    const V p12_1 = x[6] * y[0];
    const V p12_2 = x[6] * y[1];
    const V p12_4 = x[6] * y[2];
    const V p12_8 = x[6] * y[3];
    const V p15_1 = x[7] * y[0];
    const V p15_2 = x[7] * y[1];
    const V p15_4 = x[7] * y[2];
    const V p15_8 = x[7] * y[3];

    const V t1 = p0_1 - p3_2 - p5_4 - p9_8;
    const V t2 = p0_2 - p3_1 - p6_4 - p10_8;
    const V t4 = p0_4 - p5_1 + p6_2 - p12_8;
    const V t8 = p0_8 - p9_1 + p10_2 + p12_4;
    const V t7 = p3_4 - p5_2 + p6_1 - p15_8;
    const V t11 = p3_8 - p9_2 + p10_1 + p15_4;
    const V t13 = p5_8 - p9_4 + p12_1 - p15_2;
    const V t14 = p6_8 - p10_4 + p12_2 - p15_1;

    const V r0_1 = t1 * x[0];
    const V r3_2 = t2 * x[1];
    const V r5_4 = t4 * x[2];
    const V r6_7 = t7 * x[3];
    const V r9_8 = t8 * x[4];
    const V r10_11 = t11 * x[5];
    const V r12_13 = t13 * x[6];
    const V r15_14 = t14 * x[7];

    out[0] = r0_1 - r3_2 - r5_4 + r6_7 - r9_8 + r10_11 + r12_13 - r15_14;

    const V r0_2 = t2 * x[0];
    const V r3_1 = t1 * x[1];
    const V r5_7 = t7 * x[2];
    const V r6_4 = t4 * x[3];
    const V r9_11 = t11 * x[4];
    const V r10_8 = t8 * x[5];
    const V r12_14 = t14 * x[6];
    const V r15_13 = t13 * x[7];

    out[1] = r0_2 - r3_1 + r5_7 - r6_4 + r9_11 - r10_8 + r12_14 - r15_13;

    const V r0_4 = t4 * x[0];
    const V r3_7 = t7 * x[1];
    const V r5_1 = t1 * x[2];
    const V r6_2 = t2 * x[3];
    const V r9_13 = t13 * x[4];
    const V r10_14 = t14 * x[5];
    const V r12_8 = t8 * x[6];
    const V r15_11 = t11 * x[7];

    out[2] = r0_4 - r3_7 - r5_1 + r6_2 + r9_13 - r10_14 - r12_8 + r15_11;

    const V r0_8 = t8 * x[0];
    const V r3_11 = t11 * x[1];
    const V r5_13 = t13 * x[2];
    const V r6_14 = t14 * x[3];
    const V r9_1 = t1 * x[4];
    const V r10_2 = t2 * x[5];
    const V r12_4 = t4 * x[6];
    const V r15_7 = t7 * x[7];

    out[3] = r0_8 - r3_11 - r5_13 + r6_14 - r9_1 + r10_2 + r12_4 - r15_7;
