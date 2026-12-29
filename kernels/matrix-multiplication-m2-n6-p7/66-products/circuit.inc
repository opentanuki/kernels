/* Generated from circuit C010080,
 * matrix-multiplication-66-products-m2-n6-p7.txt by tools/circuit_body.py:
 * 66 products and 1376 linear gates, of which 219 are weighted gates
 * OT_FMA(v, u, w), with 50 separate scalings and 10 negations. Inputs x, y
 * and output out. */
    const V u0 = x[1] - x[4] + x[5] + x[7];
    const V v0 = y[1] - y[3] - y[5] + y[9] - y[10] - y[12] + y[22] - y[24] - y[26] + y[36] - y[38] - y[40];

    const V p0 = u0 * v0;

    const V u1 = x[2] - x[4] + x[8];
    const V v1 = OT_FMA(OT_FMA(OT_FMA(y[1], y[0], 2) - y[2] - y[3] - y[5] + y[6] + y[14] + y[15] - y[16] - y[17] - y[19] + y[20], y[21], 2) + y[22] - y[23] - y[24] - y[26] + y[27] + y[28], y[35], 2);

    const V p1 = u1 * v1;

    const V u2 = x[2] - x[3] + x[5] + x[8] - x[9] + x[11];
    const V v2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[9] - y[10] + y[11] - y[12], y[23], 2) - y[27] - y[29], y[31], 2) - y[32], y[33], 2) - y[34] - y[36] + y[37] + 3*y[38], y[39], -2), y[40], 2), y[41], -2);

    const V p2 = u2 * v2;

    const V u3 = OT_FMA(OT_FMA(x[0] + x[1], x[2], -2) + x[6] + x[7], x[8], -2);
    const V v3 = y[0] + y[2] - y[3] + y[4] + y[16] - y[17] + y[18] + y[21] + y[23] - y[24] + y[25] + y[35];

    const V p3 = u3 * v3;

    const V u4 = x[6] - x[8] - x[9] + x[10];
    const V v4 = OT_FMA(y[2] - y[4] - y[6] - y[23] - y[25] + y[30] - y[31] - y[33] + y[37], y[38], -2) - y[40];

    const V p4 = u4 * v4;

    const V u5 = x[1] - x[2] + x[4];
    const V v5 = OT_FMA(OT_FMA(y[0] + y[1] + y[2], y[3], -2) + y[4] - y[5] - y[7] + y[9] + y[16] - y[17] + y[18] + y[21] + y[22] + y[23], y[24], -2) + y[25] - y[26] + y[29] - y[31] - y[33] + y[35] + y[36] - y[37] - y[38] - y[40];

    const V p5 = u5 * v5;

    const V u6 = x[7] + x[8] - x[9] + x[11];
    const V v6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[9] - y[10] + y[11] - y[12] + y[15] - y[17] + y[18] - y[19] + y[20], y[22], 2) + y[23], y[24], -2), y[25], 2), y[26], -2) + y[27] + y[31] + y[33], y[38], 2) + y[40];

    const V p6 = u6 * v6;

    const V u7 = x[1] - x[4] + x[5] + x[7] - x[10] + x[11];
    const V v7 = y[22] + y[23] - y[24] - y[26] + y[36] + y[37] - y[38] - y[40];

    const V p7 = u7 * v7;

    const V u8 = x[4] - x[5];
    const V v8 = y[3] - y[4] + y[5] - y[6] + y[9] - y[10] - y[12] + y[24] - y[25] + y[26] - y[27] + y[38] - y[39] + y[40] - y[41];

    const V p8 = u8 * v8;

    const V u9 = x[7] - x[8] + x[10];
    const V v9 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[15] - y[17] + y[18] - y[19] + y[20], y[22], 2) + y[23], y[24], -2), y[25], 2), y[26], -2) + y[27] + y[29] - y[30] + y[36] - y[37] + y[38];

    const V p9 = u9 * v9;

    const V u10 = x[0] - x[2] + x[4] - x[5] + x[6] - x[8];
    const V v10 = OT_FMA(OT_FMA(y[1], y[3], -2) + y[4], y[5], -2) + y[6] + y[23] - y[24] + y[25] - y[26] + y[37] - y[38] + y[39] - y[40];

    const V p10 = u10 * v10;

    const V v11 = y[9] - y[10] + y[11] - y[12] - y[30] + y[31] - y[32] + y[33] - y[37] + y[38] - y[39] + y[40];

    const V p11 = x[10] * v11;

    const V u12 = x[8] - x[9] - x[10] + x[11];
    const V v12 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[9] - y[10] + y[11] - y[12] + y[15] - y[17] + y[18] - y[19] + y[20] + y[22] + y[23] - y[24], y[25], 2) - y[26] + y[27] + y[31] + y[33] + y[38] + y[40];

    const V p12 = u12 * v12;

    const V u13 = x[0] + x[1] - x[2] - x[4];
    const V v13 = OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] + y[2], y[3], -2) + y[4] - y[5], y[9], 2), y[10], -2) + y[11] - y[12] + y[16] - y[17] + y[18] + y[21] - y[24] + y[25] + y[35] - y[37];

    const V p13 = u13 * v13;

    const V u14 = x[2] - x[3] - x[4] + x[5] + x[8] - x[9] - x[10] + x[11];
    const V v14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[9] - y[10] + y[11] - y[12] + y[15] - y[17] + y[18] - y[19] + y[20] + y[22] + y[23] + y[25], y[31], 2) - y[32], y[33], 2) - y[34] + 3*y[38] - y[39], y[40], 2) - y[41];

    const V p14 = u14 * v14;

    const V u15 = x[1] + x[7];
    const V v15 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2) + y[2] - 3*y[3] + y[4], y[5], -2) - y[7] - y[8], y[9], 4), y[10], -2) + y[11] - y[12] - y[13] + y[16] - y[17] + y[18] + y[21] + y[22], y[24], -2) + y[25] - y[26] + y[35] + y[36] - y[37] - y[38] - y[40];

    const V p15 = u15 * v15;

    const V u16 = x[2] - x[4] + x[7];
    const V v16 = OT_FMA(y[0] - y[2] - y[7] + y[9] + y[21] - y[23] - y[30] + y[35], y[37], -2);

    const V p16 = u16 * v16;

    const V u17 = x[2] - x[3] + x[4] + x[8] - x[9] + x[10];
    const V v17 = y[23] + y[24] - y[25] - y[27] + y[37] + y[38] - y[39] - y[41];

    const V p17 = u17 * v17;

    const V u18 = x[7] - x[8];
    const V v18 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[1] + y[2] - 3*y[3] - 3*y[5] - y[6] + y[15] + y[16] - y[17] - y[19] - y[20] + 3*y[22] + y[23] - 3*y[24] - 3*y[26] - y[27], y[29], 2), y[31], -2), y[33], -2), y[36], 2), y[38], -2), y[40], -2);

    const V p18 = u18 * v18;

    const V u19 = x[6] - x[9];
    const V v19 = OT_FMA(y[23] + y[25] - y[30] + y[31] + y[33] - y[37], y[38], 2) + y[40];

    const V p19 = u19 * v19;

    const V v20 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2), y[3], -4), y[4], 2), y[5], -2), y[6], 2) + y[14] + y[15], y[17], -2) + y[18] - y[19] + y[20], y[21], 2), y[22], 2), y[24], -4), y[25], 2), y[26], -2), y[27], 2) + y[28] + y[29], y[31], -2) + y[32] - y[33] + y[34], y[35], 2) + y[36], y[38], -2) + y[39] - y[40] + y[41];

    const V p20 = x[4] * v20;

    const V u21 = x[0] - x[2] + x[4] - x[5] - x[8] + x[9] + x[10] - x[11];
    const V v21 = OT_FMA(-y[24], y[23], 2) + y[25] - y[26] + y[38];

    const V p21 = u21 * v21;

    const V u22 = x[2] - x[4] + x[8] - x[10];
    const V v22 = y[21] + y[28] - y[35];

    const V p22 = u22 * v22;

    const V u23 = x[1] - x[3] + x[5] + x[7] - x[9] + x[11];
    const V v23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[15] - y[17] + y[18] - y[19] + y[20], y[22], 2) + y[23], y[24], -2), y[25], 2), y[26], -2) + y[27] + y[29] + y[36] + y[38];

    const V p23 = u23 * v23;

    const V u24 = OT_FMA(x[0] - x[2] - x[4] + x[6] + x[7], x[8], -2);
    const V v24 = OT_FMA(OT_FMA(y[1], y[2], 2), y[3], -2) + y[4] - y[5] + y[16] - y[17] + y[18] + y[23] - y[24] + y[25];

    const V p24 = u24 * v24;

    const V u25 = OT_FMA(x[6] + x[7], x[8], -2);
    const V v25 = y[2] + y[23] + y[37];

    const V p25 = u25 * v25;

    const V u26 = x[2] - x[3] + x[5] + x[8] - x[9] - x[10] + x[11];
    const V v26 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[9] - y[10] + y[11] - y[12] - y[22] + y[23] + y[24] + y[26] - y[27] - y[29], y[31], 2) - y[32], y[33], 2) - y[34] - y[36], y[38], 2) - y[39], y[40], 2) - y[41];

    const V p26 = u26 * v26;

    const V u27 = x[2] - x[4] - x[6] + x[8] + x[9] - x[10];
    const V v27 = OT_FMA(y[2] - y[4] - y[6] + y[21] - y[23] - y[25] + y[30] - y[31] - y[33] + y[37], y[38], -2) - y[40];

    const V p27 = u27 * v27;

    const V u28 = x[1] - x[3] + x[5] - x[8];
    const V v28 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[2], 2), y[3], -2), y[5], -2) + y[15] + y[16] - y[17] - y[19], y[22], 2) + y[23], y[24], -2), y[26], -2) + y[29] + y[30] - y[31] - y[33] + y[36] + y[37] - y[38] - y[40];

    const V p28 = u28 * v28;

    const V u29 = OT_FMA(x[1] - x[4] + x[5] + x[6] + x[7], x[8], -2);
    const V v29 = y[1] - y[3] - y[5] - y[23] - y[37];

    const V p29 = u29 * v29;

    const V u30 = OT_FMA(x[6], x[8], -2) + x[10] - x[11];
    const V v30 = y[23] + y[37];

    const V p30 = u30 * v30;

    const V u31 = x[0] - x[2] - x[4] + x[6] - x[8] - x[10];
    const V v31 = y[23] - y[24] + y[25] + y[30] - y[31] + y[32] + y[37] - y[38] + y[39];

    const V p31 = u31 * v31;

    const V u32 = x[1] - x[4] + x[5];
    const V v32 = y[9] - y[10] - y[12];

    const V p32 = u32 * v32;

    const V u33 = x[0] - x[2] + x[4] - x[5];
    const V v33 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[2], y[3], -2), y[5], -2) + y[16] - y[17] - y[19], y[23], 2), y[24], -2), y[26], -2) + y[30] - y[31] - y[33] + y[37] - y[38] - y[40];

    const V p33 = u33 * v33;

    const V u34 = x[6] - x[8];
    const V v34 = y[1] - y[2] - y[3] - y[5] + y[6];

    const V p34 = u34 * v34;

    const V u35 = x[0] - x[2] + x[4] - x[5] + x[8];
    const V v35 = OT_FMA(OT_FMA(y[1], y[2], -2) + y[4] + y[6] - y[16] + y[17] + y[19] + y[24] + y[25] + y[26] - y[30] + y[31] + y[33] - y[37], y[38], 2) + y[40];

    const V p35 = u35 * v35;

    const V u36 = x[0] - x[2] - x[4] - x[8] + x[9] - x[10];
    const V v36 = y[2] - y[4] - y[6] - y[24] - y[38];

    const V p36 = u36 * v36;

    const V u37 = x[0] - x[2] - x[4] + x[6] - x[8];
    const V v37 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[2] - 3*y[3], y[4], 2) - y[5] + y[6] + y[16] - y[17] + y[18], y[23], 2), y[24], -2), y[25], 2) + y[30] - y[31] + y[32] + y[37] - y[38] + y[39];

    const V p37 = u37 * v37;

    const V u38 = x[1] + x[7];
    const V v38 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 4), y[2], 2) - 5*y[3] + 3*y[4] - 3*y[5] + y[6], y[7], -2) - y[8] + 6*y[9], y[10], -4), y[11], 2), y[12], -2) - y[13], y[16], 2) - y[17], y[18], 2) + y[19], y[21], 2), y[22], 2) + y[23] - 3*y[24] + 3*y[25] - y[26] + y[29], y[35], 2), y[36], 2), y[37], -2) - y[40];

    const V p38 = u38 * v38;

    const V u39 = x[0] - x[2] + x[4] - x[5] + x[6] - x[8] + x[10] - x[11];
    const V v39 = y[23] - y[24] + y[25] - y[26] + y[37] - y[38] + y[39] - y[40];

    const V p39 = u39 * v39;

    const V u40 = x[1] + x[4] - x[8] + x[9] + x[10] - x[11];
    const V v40 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[9] - y[10] + y[11] - y[12] + y[15] - y[17] + y[18] - y[19] + y[20] + y[22] + y[23] - y[24], y[25], 2) - y[26] + y[27] + y[31] + y[33], y[38], 2) + y[40];

    const V p40 = u40 * v40;

    const V u41 = x[2] - x[3] + x[5] + x[8] - x[9] + x[10];
    const V v41 = OT_FMA(-y[27], y[23], 2) + y[37] + y[38] - y[39] - y[41];

    const V p41 = u41 * v41;

    const V u42 = x[0] - x[3];
    const V v42 = OT_FMA(OT_FMA(y[21], y[23], -2), y[24], 2) - y[25] + y[26];

    const V p42 = u42 * v42;

    const V u43 = OT_FMA(x[0], x[2], -2) + x[4] - x[5];
    const V v43 = OT_FMA(OT_FMA(-y[3], y[2], 2) - y[4] - y[5] - y[6] + y[16] - y[17] - y[19] - y[24] - y[25] - y[26] + y[30] - y[31] - y[33] + y[37], y[38], -2) - y[40];

    const V p43 = u43 * v43;

    const V u44 = x[0] - x[2] - x[4];
    const V v44 = OT_FMA(OT_FMA(y[1] + y[2] - y[3] + y[4] - y[5], y[9], 2), y[10], -2) + y[11] - y[12] + y[16] - y[17] + y[18] + y[25] - y[37] + y[38];

    const V p44 = u44 * v44;

    const V u45 = x[1] + x[4] + x[7] + x[10];
    const V v45 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[9] - y[10] + y[11] - y[12] + y[15] - y[17] + y[18] - y[19] + y[20], y[22], 2) + y[23], y[24], -2), y[25], 2), y[26], -2) + y[27] + y[29] + y[36] + y[38];

    const V p45 = u45 * v45;

    const V u46 = x[1] + x[2] - x[3] + x[5];
    const V v46 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[2], 2), y[3], -2), y[5], -2), y[9], 2) - y[10] - y[12] - y[13] + y[15] + y[16] - y[17] - y[19] + y[22] + y[23] - y[24] - y[26] + y[30] + y[37];

    const V p46 = u46 * v46;

    const V u47 = x[2] - x[3] + x[5];
    const V v47 = OT_FMA(-y[10], y[9], 2) - y[12] - y[13] - y[22] + y[23] + y[24] + y[26] - y[27] - y[29] + y[31] + y[33] - y[36] + y[38] + y[40];

    const V p47 = u47 * v47;

    const V u48 = x[0] - x[2] - x[3] + x[4] + x[6] - x[8] - x[9] + x[10];

    const V p48 = u48 * y[21];

    const V u49 = x[1] - x[3] + x[5];
    const V v49 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[2], 2), y[3], -2), y[5], -2) + y[15] + y[16] - y[17] - y[19], y[22], 2), y[23], 2), y[24], -2), y[26], -2) + y[29] + y[30] - y[31] - y[33] + y[36] + y[37] - y[38] - y[40];

    const V p49 = u49 * v49;

    const V u50 = x[1] - x[3] + x[5] + x[8] - x[9] - x[10] + x[11];
    const V v50 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2), y[4], 2), y[5], -2), y[6], 2) + y[15] - y[17] + y[18] - y[19] + y[20], y[22], 2), y[23], 2), y[24], -2), y[25], 2), y[26], -2) + y[27] + y[29] + y[36] + y[38];

    const V p50 = u50 * v50;

    const V v51 = OT_FMA(OT_FMA(3*y[1] + y[2] - 3*y[3] - 3*y[5] - y[6] + y[8] + y[9], y[10], -2), y[12], -2) + y[15] + y[16] - y[17] - y[19] - y[20] + 3*y[22] + y[23] - 3*y[24] - 3*y[26] - y[27] + y[29] - y[31] - y[33] + y[36] - y[38] - y[40];

    const V p51 = x[7] * v51;

    const V u52 = x[2] - x[4];
    const V v52 = OT_FMA(OT_FMA(y[1] + y[2] - y[3] - y[4] - y[5] + y[7] - y[9] + y[14] + y[15] - y[16] - y[17] - y[19] + y[20] + y[22] - y[23] - y[24] - y[25] - y[26] + y[27], y[30], 2) - y[31] - y[33] - y[35] + 3*y[37], y[38], -2) - y[40];

    const V p52 = u52 * v52;

    const V u53 = x[0] - x[2] + x[6] - x[8];
    const V v53 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[2], 2), y[3], -4) + 3*y[4], y[5], -2) + y[6] + y[16] - y[17] + y[18] + 3*y[23] - 3*y[24] + 3*y[25] - y[26] + y[30] - y[31] + y[32], y[37], 2), y[38], -2), y[39], 2) - y[40];

    const V p53 = u53 * v53;

    const V u54 = x[10] - x[11];
    const V v54 = y[22] + y[23] - y[24] - y[26] + y[36] - y[39] - y[40];

    const V p54 = u54 * v54;

    const V v55 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[1] - 3*y[3] - 3*y[5] - y[6], y[8], 2) + 3*y[9], y[10], -4), y[12], -4) + y[15] + y[16] - y[17] - y[19] - y[20] + 3*y[22] - 3*y[24] - 3*y[26] - y[27] - y[30], y[37], -2);

    const V p55 = x[7] * v55;

    const V u56 = x[2] + x[8];
    const V v56 = OT_FMA(OT_FMA(OT_FMA(-y[1], y[0], 2) - y[4] - y[6] + y[14] - y[17] - y[19], y[21], 2) - y[22] - y[23] - y[25] + y[28] - y[29], y[35], 2) - y[36] - y[38];

    const V p56 = u56 * v56;

    const V u57 = x[1] + x[4] + x[8];
    const V v57 = y[22] - y[24] - y[26] + y[29] - y[31] - y[33] + y[36] - y[38] - y[40];

    const V p57 = u57 * v57;

    const V v58 = y[1] + y[2] - y[3] - y[5] - y[6] + y[16] - y[20] + y[22] + y[23] - y[24] - y[26] - y[27] + y[29] - y[31] - y[33] + y[36] - y[38] - y[40];

    const V p58 = x[8] * v58;

    const V u59 = OT_FMA(2*x[2], x[4], -2) + x[6] + x[8] - x[10] - x[11];

    const V p59 = u59 * y[35];

    const V u60 = x[2] - x[3] + x[5] - x[7];
    const V v60 = OT_FMA(-y[10], y[9], 2) - y[12] - y[13] - y[29] + y[31] + y[33] - y[36] + y[38] + y[40];

    const V p60 = u60 * v60;

    const V u61 = x[0] - x[2] + x[4] - x[5];
    const V v61 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[2], y[3], -2), y[5], -2) + y[16] - y[17] - y[19], y[23], 2), y[24], -2), y[26], -2) + y[30] - y[31] - y[33] - y[35] + y[37] - y[38] - y[40];

    const V p61 = u61 * v61;

    const V u62 = x[8] - x[9] + x[10];
    const V v62 = y[2] - y[4] - y[6] - y[23] - y[25] - y[38];

    const V p62 = u62 * v62;

    const V u63 = x[0] - x[2] - x[4] - x[7];
    const V v63 = OT_FMA(OT_FMA(OT_FMA(y[1] + y[2], y[3], -2) + y[4] - y[5], y[9], 2), y[10], -2) + y[11] - y[12] + y[16] - y[17] + y[18] - y[24] + y[25] - y[37];

    const V p63 = u63 * v63;

    const V u64 = OT_FMA(x[2] - x[4] - x[6] - x[7], x[8], 2);
    const V v64 = y[0] + y[21] + y[35];

    const V p64 = u64 * v64;

    const V u65 = x[1] + x[2] + x[7] + x[8];
    const V v65 = y[1] + y[4] + y[6] + y[17] + y[19] + y[22] + y[23] + y[25] + y[29] + y[36] + y[38];

    const V p65 = u65 * v65;

    out[0] = OT_FMA(OT_FMA(-p1 - p4 + p13 + p15 + p16 - p18 - p27 - p33 - p38 - p48, p51, 2) + p52 - p55 + p56, p58, -2) + p61 - p63 + p65;
    out[1] = OT_FMA(p0 - p3 + p4 + p5 - p8 + p13 - p15 + p16 + p17 + p24 - p25 + p27 - p29, p32, -2) - p33 - p36 - p41 - p42 + p43 + p46 + p48 - p49 + p51 - p55 - p60 - p62 - p63 - p64;
    out[2] = OT_FMA(p5 - p3 + p13 + p15 + p16 - p18 + p24 - p25 + p28 - p29 - p35 - p38 - p43 - p49, p51, 2) - p55 - p57 - p58 - p63 - p64 + p65;
    out[3] = OT_FMA(OT_FMA(p4 - p1 + p5 + p12 + p14 + p15 + p16 - p18 - p20 - p21 - p26 + p27 - p38 + p40 - p42 + p44 + p48 - p50, p51, 2) - p55 + p56, p58, -2) - p63 + p65;
    out[4] = p4 - p1 - p8 - p10 + p12 + p14 + p17 - p20 - p21 - p26 + p27 - p28 - p32 + p34 + p35 - p36 - p37 + p40 - p41 - p42 + p43 + p48 + p49 - p50 + p53 + p56 + p57 - p58 - p62;
    out[5] = p1 - p3 - p8 - p12 + p13 - p14 + p17 + p20 + p21 + p24 - p25 + p26 + p28 - p29 - p32 - p33 - p35 - p36 - p40 - p41 - p44 - p49 + p50 - p56 - p57 + p58 - p62 - p64;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p1 - p3 + p5 + p8 + p10 + p13 + p15 + p16 - p18 + p20 + p24 - p25, p28, 2) - p29 + p32 - p34, p35, -2) + p37 - p38, p43, -2) - p46 + p47 - p49, p51, 2) - p53 - p55 - p56, p57, -2) - p63 - p64 + p65;
    out[7] = OT_FMA(OT_FMA(p1 + p4 - p16 + p18 - p22 + p27, p51, -2) - p52 + p55, p58, 2) - p59 - p64;
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p4, p0, -2) - p6, p7, 2) - p9 - p10 - p19 - p21 + p23 + p25 - p28, p29, 2) + p30, p32, 2) + p33 + p35 + p39 - p40 + p45 + p49 - p50 - p51 + p54 + p55 - p57 + p62;
    out[9] = OT_FMA(p18 - p9 + p23 + p25 - p28 - p30 + p49 - p50, p51, -2) + p55 + p58;
    out[10] = OT_FMA(OT_FMA(-p4 - p9 - p11 - p12 + p18 - p19 + p24 + p31 - p36 - p37 - p40 - p44 + p45, p51, -2) + p55 - p57, p58, 2) + p63;
    out[11] = -p0 - p4 + p7 - p11 - p12 - p19 - p23 + p28 + p29 + p30 + p32 - p34 - p40 + p45 - p49 + p50 + p54 - p57 + p58 + p62;
    out[12] = p7 - p0 - p10 + p11 + p12 - p21 + p23 - p24 + p25 - p28 + p29 - p31 + p32 + p33 + p35 + p36 + p37 + p39 + p40 + p44 - p45 + p49 - p50 + p54 + p57 - p58 + p62 - p63;
    out[13] = OT_FMA(OT_FMA(p0 - p2 + p6 - p7 - p9 + p11 + p18 + p23 + p25 + p26 - p28 - p29, p30, -2) - p32 + p34 + p40 + p41 - p45 - p47 + p49 - p50, p51, -2) - p54 + p55 + p57 + p60;
