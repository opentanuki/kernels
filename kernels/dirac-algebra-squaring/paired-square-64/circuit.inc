/* Generated from circuit C003276,
 * dirac-algebra-squaring-paired-square-64.txt by tools/circuit_body.py: 64
 * products and 66 linear gates, of which 42 are weighted gates OT_FMA(v, u,
 * w), with 15 separate scalings and 0 negations. Inputs x and output out. */
    const V U = x[0] + x[1];
    const V x6 = x[6] + x[7];
    const V x10 = x[10] + x[11];
    const V x12 = x[12] + x[13];

    const V p0_1 = x[0] * x[1];
    const V p0_2 = x[0] * x[2];
    const V p0_3 = x[0] * x[3];
    const V p0_4 = x[0] * x[4];
    const V p0_5 = x[0] * x[5];
    const V p0_8 = x[0] * x[8];
    const V p0_9 = x[0] * x[9];
    const V p0_14 = x[0] * x[14];
    const V p0_15 = x[0] * x[15];
    const V p2_5 = x[2] * x[5];
    const V p2_7 = x[2] * x[7];
    const V p2_9 = x[2] * x[9];
    const V p2_11 = x[2] * x[11];
    const V p2_12 = x[2] * x[12];
    const V p2_14 = x[2] * x[14];
    const V p3_4 = x[3] * x[4];
    const V p3_7 = x[3] * x[7];
    const V p3_8 = x[3] * x[8];
    const V p3_11 = x[3] * x[11];
    const V p3_12 = x[3] * x[12];
    const V p3_15 = x[3] * x[15];
    const V p4_7 = x[4] * x[7];
    const V p4_9 = x[4] * x[9];
    const V p4_10 = x[4] * x[10];
    const V p4_13 = x[4] * x[13];
    const V p4_14 = x[4] * x[14];
    const V p5_7 = x[5] * x[7];
    const V p5_8 = x[5] * x[8];
    const V p5_10 = x[5] * x[10];
    const V p5_13 = x[5] * x[13];
    const V p5_15 = x[5] * x[15];
    const V p6_7 = x[6] * x[7];
    const V p6_8 = x[6] * x[8];
    const V p6_9 = x[6] * x[9];
    const V p6_14 = x[6] * x[14];
    const V p6_15 = x[6] * x[15];
    const V p8_11 = x[8] * x[11];
    const V p8_13 = x[8] * x[13];
    const V p8_14 = x[8] * x[14];
    const V p9_11 = x[9] * x[11];
    const V p9_13 = x[9] * x[13];
    const V p9_15 = x[9] * x[15];
    const V p10_11 = x[10] * x[11];
    const V p10_14 = x[10] * x[14];
    const V p10_15 = x[10] * x[15];
    const V p12_13 = x[12] * x[13];
    const V p12_14 = x[12] * x[14];
    const V p12_15 = x[12] * x[15];
    const V P6 = U * x6;
    const V u6 = x[0] * x[6];
    const V v6 = x[1] * x[7];

    const V R6 = OT_FMA(2*u6, v6, 2);

    const V P10 = U * x10;
    const V u10 = x[0] * x[10];
    const V v10 = x[1] * x[11];

    const V R10 = OT_FMA(2*u10, v10, 2);

    const V P12 = U * x12;
    const V u12 = x[0] * x[12];
    const V v12 = x[1] * x[13];

    const V R12 = OT_FMA(2*u12, v12, 2);
    const V sptop = U + x6;
    const V dptop = U - x6;

    const V ptop = sptop * dptop;
    const V stop10 = x10 * x10;
    const V stop12 = x12 * x12;

    const V o1 = OT_FMA(OT_FMA(OT_FMA(2*p0_1, p6_7, -2), p10_11, -2), p12_13, -2);
    const V sf3 = x[3] + x[2];
    const V df3 = x[3] - x[2];

    const V f3 = sf3 * df3;

    const V sf5 = x[5] + x[4];
    const V df5 = x[5] - x[4];

    const V f5 = sf5 * df5;

    const V sf9 = x[9] + x[8];
    const V df9 = x[9] - x[8];

    const V f9 = sf9 * df9;

    const V sf14 = x[14] + x[15];
    const V df14 = x[14] - x[15];

    const V f14 = sf14 * df14;

    out[0] = ptop + f3 + f5 + f9 + f14 - stop10 - stop12 - o1;
    out[2] = OT_FMA(OT_FMA(OT_FMA(2*p0_2, p5_7, -2), p9_11, -2), p12_14, -2);
    out[3] = OT_FMA(OT_FMA(OT_FMA(2*p0_3, p4_7, -2), p8_11, -2), p12_15, -2);
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*p0_4, p3_7, 2), p10_14, 2), p9_13, -2);
    out[5] = OT_FMA(OT_FMA(OT_FMA(2*p0_5, p2_7, 2), p10_15, 2), p8_13, -2);
    out[6] = OT_FMA(OT_FMA(R6, p9_15, 2), p8_14, -2);
    out[7] = OT_FMA(OT_FMA(2*p3_4, P6, 2) - R6, p2_5, -2);
    out[8] = OT_FMA(OT_FMA(OT_FMA(2*p0_8, p3_11, 2), p5_13, 2), p6_14, -2);
    out[9] = OT_FMA(OT_FMA(OT_FMA(2*p0_9, p2_11, 2), p4_13, 2), p6_15, -2);
    out[10] = OT_FMA(OT_FMA(R10, p4_14, 2), p5_15, -2);
    out[11] = OT_FMA(OT_FMA(2*p3_8, P10, 2) - R10, p2_9, -2);
    out[12] = OT_FMA(OT_FMA(R12, p3_15, 2), p2_14, -2);
    out[13] = OT_FMA(OT_FMA(2*p5_8, P12, 2) - R12, p4_9, -2);
    out[14] = OT_FMA(OT_FMA(OT_FMA(2*p0_14, p2_12, 2), p6_8, 2), p4_10, -2);
    out[15] = OT_FMA(OT_FMA(OT_FMA(2*p0_15, p3_12, 2), p6_9, 2), p5_10, -2);
    out[1] = o1;
