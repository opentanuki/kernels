/* Generated from circuit C009704, octonion-multiplication-48-products-3.txt
 * by tools/circuit_body.py: 48 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V xs0 = x[0] + x[1];
    const V xs1 = x[2] + x[3];
    const V xs2 = x[4] + x[5];
    const V xs3 = x[6] + x[7];
    const V bform0 = y[0] + y[1];

    const V p0_0 = x[1] * bform0;

    const V bform1 = y[0] - y[1];

    const V p0_1 = x[0] * bform1;
    const V q0_0 = xs0 * y[0];

    const V bform2 = y[2] + y[3];

    const V p0_2 = x[1] * bform2;

    const V bform3 = y[2] - y[3];

    const V p0_3 = x[0] * bform3;
    const V q0_1 = xs0 * y[2];

    const V bform4 = y[4] + y[5];

    const V p0_4 = x[1] * bform4;

    const V bform5 = y[4] - y[5];

    const V p0_5 = x[0] * bform5;
    const V q0_2 = xs0 * y[4];

    const V bform6 = y[6] - y[7];

    const V p0_6 = x[0] * bform6;

    const V bform7 = y[6] + y[7];

    const V p0_7 = x[1] * bform7;
    const V q0_3 = xs0 * y[7];
    const V p1_0 = x[3] * bform3;
    const V p1_1 = x[2] * bform2;
    const V q1_0 = xs1 * y[2];
    const V p1_2 = x[3] * bform1;
    const V p1_3 = x[2] * bform0;
    const V q1_1 = xs1 * y[0];
    const V p1_4 = x[2] * bform6;
    const V p1_5 = x[3] * bform7;
    const V q1_2 = xs1 * y[7];
    const V p1_6 = x[3] * bform4;
    const V p1_7 = x[2] * bform5;
    const V q1_3 = xs1 * y[4];
    const V p2_0 = x[5] * bform5;
    const V p2_1 = x[4] * bform4;
    const V q2_0 = xs2 * y[4];
    const V p2_2 = x[4] * bform6;
    const V p2_3 = x[5] * bform7;
    const V q2_1 = xs2 * y[7];
    const V p2_4 = x[5] * bform1;
    const V p2_5 = x[4] * bform0;
    const V q2_2 = xs2 * y[0];
    const V p2_6 = x[5] * bform2;
    const V p2_7 = x[4] * bform3;
    const V q2_3 = xs2 * y[2];
    const V p3_0 = x[6] * bform6;
    const V p3_1 = x[7] * bform7;
    const V q3_0 = xs3 * y[7];
    const V p3_2 = x[7] * bform5;
    const V p3_3 = x[6] * bform4;
    const V q3_1 = xs3 * y[4];
    const V p3_4 = x[7] * bform3;
    const V p3_5 = x[6] * bform2;
    const V q3_2 = xs3 * y[2];
    const V p3_6 = x[7] * bform0;
    const V p3_7 = x[6] * bform1;
    const V q3_3 = xs3 * y[0];

    const V r0 = p1_0 - p0_0 + p2_0 - p3_0;
    const V r1 = p1_1 - p0_1 + p2_1 + p3_1;
    const V r2 = -p0_2 - p1_2 + p2_2 + p3_2;
    const V r3 = -p0_3 - p1_3 - p2_3 + p3_3;
    const V r4 = -p0_4 - p1_4 - p2_4 - p3_4;
    const V r5 = p1_5 - p0_5 - p2_5 - p3_5;
    const V r6 = p0_6 - p1_6 + p2_6 - p3_6;
    const V r7 = -p0_7 - p1_7 + p2_7 - p3_7;
    const V shared0 = q0_0 - q1_0 - q2_0 - q3_0;
    const V shared1 = q0_1 + q1_1 + q2_1 - q3_1;
    const V shared2 = q0_2 - q1_2 + q2_2 + q3_2;
    const V shared3 = q0_3 + q1_3 - q2_3 + q3_3;
    out[0] = r0 + shared0;
    out[1] = r1 + shared0;
    out[2] = r2 + shared1;
    out[3] = r3 + shared1;
    out[4] = r4 + shared2;
    out[5] = r5 + shared2;
    out[6] = r6 + shared3;
    out[7] = r7 + shared3;
