/* Generated from circuit C004918, dirac-algebra-squaring-five-doubles-57.txt
 * by tools/circuit_body.py: 57 products and 72 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[0];
    const V w3 = 2*x[3];
    const V w5 = 2*x[5];
    const V w9 = 2*x[9];
    const V w14 = 2*x[14];
    const V U = x[0] + x[1];
    const V v_V = x[0] - x[1];
    const V x6 = x[6] + x[7];
    const V y6 = x[6] - x[7];
    const V x10 = x[10] + x[11];
    const V y10 = x[10] - x[11];
    const V x12 = x[12] + x[13];
    const V y12 = x[12] - x[13];

    const V p0_1 = x[0] * x[1];
    const V p2_5 = x[2] * w5;
    const V p2_9 = x[2] * w9;
    const V p2_11 = x[2] * x[11];
    const V p2_12 = x[2] * x[12];
    const V p2_14 = x[2] * w14;
    const V p3_4 = w3 * x[4];
    const V p3_8 = w3 * x[8];
    const V p3_11 = w3 * x[11];
    const V p3_12 = w3 * x[12];
    const V p3_15 = w3 * x[15];
    const V p4_9 = x[4] * w9;
    const V p4_10 = x[4] * x[10];
    const V p4_13 = x[4] * x[13];
    const V p4_14 = x[4] * w14;
    const V p5_8 = w5 * x[8];
    const V p5_10 = w5 * x[10];
    const V p5_13 = w5 * x[13];
    const V p5_15 = w5 * x[15];
    const V p6_7 = x[6] * x[7];
    const V p8_11 = x[8] * x[11];
    const V p8_13 = x[8] * x[13];
    const V p8_14 = x[8] * w14;
    const V p9_11 = w9 * x[11];
    const V p9_13 = w9 * x[13];
    const V p9_15 = w9 * x[15];
    const V p10_11 = x[10] * x[11];
    const V p10_14 = x[10] * w14;
    const V p10_15 = x[10] * x[15];
    const V p12_13 = x[12] * x[13];
    const V p12_14 = x[12] * w14;
    const V p12_15 = x[12] * x[15];
    const V P6 = U * x6;
    const V Q6 = v_V * y6;
    const V P10 = U * x10;
    const V Q10 = v_V * y10;
    const V P12 = U * x12;
    const V Q12 = v_V * y12;

    const V sptop = U + x6;
    const V dptop = U - x6;

    const V ptop = sptop * dptop;
    const V stop10 = x10 * x10;
    const V stop12 = x12 * x12;

    const V halfT = p0_1 - p6_7 - p10_11 - p12_13;
    const V o1 = 2*halfT;
    const V sf3 = x[3] + x[4];
    const V df3 = x[3] - x[4];

    const V f3 = sf3 * df3;

    const V sf5 = x[5] + x[2];
    const V df5 = x[5] - x[2];

    const V f5 = sf5 * df5;

    const V sf9 = x[9] + x[15];
    const V df9 = x[9] - x[15];

    const V f9 = sf9 * df9;

    const V sf14 = x[14] + x[8];
    const V df14 = x[14] - x[8];

    const V f14 = sf14 * df14;

    const V b6 = x[0] + x[6];
    const V b7 = x[0] + x[7];

    const V m9 = b6 * w9;
    const V c9 = x[6] * sf9;
    const V d9 = w0 * df9;
    const V m14 = b6 * w14;
    const V c14 = x[6] * df14;
    const V d14 = w0 * sf14;
    const V m3 = b7 * w3;
    const V c3 = x[7] * sf3;
    const V d3 = w0 * df3;
    const V m5 = b7 * w5;
    const V c5 = x[7] * df5;
    const V d5 = w0 * sf5;

    out[0] = ptop + f3 + f5 + f9 + f14 - stop10 - stop12 - o1;
    out[2] = d5 - m5 - p9_11 - p12_14;
    const V r3 = c3 + p8_11 + p12_15;
    out[3] = OT_FMA(m3, r3, -2);
    out[4] = m3 + p10_14 - d3 - p9_13;
    const V r5 = c5 + p8_13 - p10_15;
    out[5] = OT_FMA(m5, r5, -2);
    out[6] = p9_15 + P6 + Q6 - p8_14;
    out[7] = p3_4 + P6 - Q6 - p2_5;
    out[8] = d14 + p3_11 + p5_13 - m14;
    const V r9 = c9 - p2_11 - p4_13;
    out[9] = OT_FMA(m9, r9, -2);
    out[10] = p4_14 + P10 + Q10 - p5_15;
    out[11] = p3_8 + P10 - Q10 - p2_9;
    out[12] = p3_15 + P12 + Q12 - p2_14;
    out[13] = p5_8 + P12 - Q12 - p4_9;
    const V r14 = c14 + p4_10 - p2_12;
    out[14] = OT_FMA(m14, r14, -2);
    out[15] = m9 + p3_12 - d9 - p5_10;
    out[1] = o1;
