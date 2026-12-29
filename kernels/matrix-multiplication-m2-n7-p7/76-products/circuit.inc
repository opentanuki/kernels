/* Generated from circuit C010109,
 * matrix-multiplication-76-products-m2-n7-p7.txt by tools/circuit_body.py:
 * 76 products and 1964 linear gates, of which 400 are weighted gates
 * OT_FMA(v, u, w), with 58 separate scalings and 5 negations. Inputs x, y
 * and output out. */
    const V u0 = OT_FMA(x[9], x[10], -2) + x[11] + x[12];
    const V v0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[17], y[15], 2) - y[18] - y[19], y[20], -2) + y[22] + y[24] + y[35] - y[36] + y[38], y[39], 2), y[41], 2) + y[45] + y[46] + y[47] + y[48];

    const V p0 = u0 * v0;

    const V u1 = x[0] - x[1] - x[4] + x[5] - x[7] + x[8] + x[11] - x[12];
    const V v1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[2] - y[3] - y[4], y[5], -2) - y[6] - y[8] - y[9] + y[10] + y[11], y[12], 2) + y[13], y[14], 4) - y[15] + y[16] + y[17] + 3*y[18], y[19], -2) + y[20], y[21], 2) - y[22] + y[25], y[27], 2) - y[31] - y[32] - y[36] - y[37] + y[38] + y[39], y[40], 2), y[41], 2) - y[43] - y[44] + y[45] + y[46], y[47], 2), y[48], 2);

    const V p1 = u1 * v1;

    const V u2 = OT_FMA(OT_FMA(x[7] + x[8] + x[9], x[10], -2), x[11], 2);
    const V v2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[18], y[16], 2), y[20], 2) + y[23] - y[24] - y[25] + y[27] - y[31] - y[32], y[38], -2), y[39], -2) - y[41] - y[46] + y[48];

    const V p2 = u2 * v2;

    const V u3 = x[1] + x[7];
    const V v3 = y[4] + y[7] - y[8] + y[13] - y[39];

    const V p3 = u3 * v3;

    const V u4 = OT_FMA(OT_FMA(x[2], x[3], -2), x[4], 2) + x[13];
    const V v4 = y[16] + y[18] + y[20] - y[38] - y[39] - y[41] - y[44] + y[45];

    const V p4 = u4 * v4;

    const V u5 = OT_FMA(OT_FMA(x[1] - x[2], x[3], 2) - x[4] - x[5] - x[6] - x[8] + x[9], x[10], -2) + x[11] + x[12] + x[13];
    const V v5 = y[24] + y[25] + y[26] + y[27] + y[31] + y[32] + y[33] + y[34] + y[38] + y[39] + y[40] + y[41] + y[45] + y[46] + y[47] + y[48];

    const V p5 = u5 * v5;

    const V u6 = x[0] - x[4] + x[5] - x[7] + x[8] + x[11] - x[12];
    const V v6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[2] - y[3] - y[4], y[5], -2) - y[6] - y[9] + y[10] + y[12] - y[13], y[14], 4) - y[15] + y[16] + y[17] + 3*y[18], y[19], -2) + y[20], y[21], 2) - y[22] - y[24] - y[26], y[31], -2), y[32], -2) - y[33], y[34], -2) - y[36], y[37], -2) - y[39] + y[40] - y[41] - y[43] - y[44] + y[46] + y[47];

    const V p6 = u6 * v6;

    const V u7 = x[10] - x[11];
    const V v7 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[14], y[16], 2), y[18], 2), y[19], -2) + y[20] + y[21] + y[23] + y[25], y[27], 2) + y[33] + y[34] + y[40] + y[41] + y[45] + y[47], y[48], 2);

    const V p7 = u7 * v7;

    const V u8 = OT_FMA(x[1] - x[2], x[3], 2) - x[4] - x[5] - x[6] - x[10] + x[11];
    const V v8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[16], y[18], 2), y[20], 2) + y[23] + y[25] + y[26], y[27], 2) + y[33] + y[34] - y[38] - y[39] + y[40] + y[45] + y[47], y[48], 2);

    const V p8 = u8 * v8;

    const V u9 = x[0] - x[4] + x[5] + x[8] + x[11] - x[12];
    const V v9 = OT_FMA(OT_FMA(y[3] + y[4] + y[5] + y[6] + y[13], y[14], -2) - y[17] - y[18] + y[19] - y[21] + y[26] + y[27] + y[31] + y[32] + y[33], y[34], 2) - y[38] - y[46] + y[48];

    const V p9 = u9 * v9;

    const V u10 = x[8] - x[9] + x[10] - x[12] - x[13];
    const V v10 = OT_FMA(y[26] + y[27] + y[33] + y[34] - y[38] - y[39] + y[40] + y[45] + y[47], y[48], 2);

    const V p10 = u10 * v10;

    const V u11 = x[0] - x[4] + x[6] - x[7] + x[11] - x[13];
    const V v11 = OT_FMA(OT_FMA(OT_FMA(y[15] - y[16] + y[17] - y[18] - y[20] + y[22], y[24], 2) + y[25] + y[31] + y[32], y[38], 2), y[39], 2) + y[41] + y[43] + y[44] + y[45] + y[46];

    const V p11 = u11 * v11;

    const V u12 = x[0] - x[4] + x[5] - x[7] + x[11] - x[12];
    const V v12 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[2] - y[5] + y[8] - y[9] + y[10] - y[11], y[13], -2), y[14], 2) - 3*y[15] - y[16], y[17], -2), y[18], 2) - y[19] - y[20] + y[21], y[22], -2) - y[23] - 3*y[24] - y[25] - y[26], y[27], -2), y[31], -2), y[32], -2) - y[33], y[34], -2), y[37], -2) - y[38] - 3*y[39] - 3*y[41] - y[43] - y[44] - y[45] - y[48];

    const V p12 = u12 * v12;

    const V u13 = x[7] - x[8] - x[11] + x[12];
    const V v13 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] - y[11] - y[12], y[13], -2) - y[24] - y[25] - y[26], y[27], -2) - y[31] - y[32] - y[33], y[34], -2) - y[37] - y[38], y[39], -2) - y[40] - 3*y[41] - y[45] - y[47], y[48], -2);

    const V p13 = u13 * v13;

    const V u14 = OT_FMA(x[1] - x[2], x[3], 2) - x[4] - x[5] - x[6] - x[8] - x[11] + x[12];
    const V v14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] - y[11] - y[12], y[13], -2), y[24], -2), y[25], -2) - y[26], y[27], -2), y[31], -2), y[32], -2) - y[33], y[34], -2) - 3*y[38] - 3*y[39] - y[40] - 3*y[41] - y[45] - y[46] - y[47] - y[48];

    const V p14 = u14 * v14;

    const V v15 = OT_FMA(OT_FMA(y[16] + y[18] + y[20] - y[21] + y[22] - y[25] - y[27] - y[28] + y[29] - y[32] - y[34] - y[35] + y[36] - y[39] - y[41] - y[42] + y[43] - y[44], y[46], -2), y[48], -2);

    const V p15 = x[13] * v15;

    const V u16 = OT_FMA(OT_FMA(x[2], x[3], -2), x[4], 2) - x[7];
    const V v16 = OT_FMA(OT_FMA(OT_FMA(y[0] - y[1] + y[3], y[4], 2) + y[6] - y[7] + y[8] - y[10], y[11], -2) - y[13] - y[14] + y[15] - y[18] - y[20] + y[24] + y[25] + y[28] - y[29] + y[31], y[32], 2) + y[34];

    const V p16 = u16 * v16;

    const V u17 = x[4] - x[11];
    const V v17 = OT_FMA(OT_FMA(y[1] + y[2] - y[5] - y[13], y[14], 2) - y[15] + y[16], y[18], 2) - y[19] + y[20] + y[21] + y[23] - y[24] - y[26] + y[29] + y[30] - y[31] - y[32] - y[33] - y[34] - y[38] - y[39] - y[41];

    const V p17 = u17 * v17;

    const V u18 = x[2] - x[3] + x[4];
    const V v18 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[13], y[14], -2), y[16], -2), y[17], -4), y[18], -4), y[20], -4) - y[21] - y[23] - y[24] - y[25] - y[27] + y[31] + y[32] + y[34], y[38], 2), y[39], 2), y[41], 2);

    const V p18 = u18 * v18;

    const V u19 = x[0] + x[2] - x[3] - x[4] + x[5] + x[6] - x[7] - x[9] + x[10] + x[11] - x[12] - x[13];
    const V v19 = OT_FMA(y[26] + y[27] + y[33] + y[34] + y[40] + y[41] + y[45] + y[47], y[48], 2);

    const V p19 = u19 * v19;

    const V u20 = OT_FMA(x[0] - x[4] + x[6] - x[9], x[10], 2) - x[11] - x[13];
    const V v20 = OT_FMA(y[15] - y[16] + y[17] - y[18] - y[20] - y[21], y[22], 2) + y[24] - y[25] - y[27] - y[28] + y[29] - y[32] - y[34] - y[35] + y[36] + y[38] + y[43] + y[44] + y[45] + y[46];

    const V p20 = u20 * v20;

    const V u21 = OT_FMA(x[1] - x[2], x[3], 2) - x[4] - x[5] - x[6];
    const V v21 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] - y[11] - y[12], y[13], -2), y[16], -2), y[18], -2), y[20], -2) - y[23] - y[24], y[25], -2) - y[26] - 3*y[27] - y[31] - y[32] - y[33], y[34], -2) - y[38] - y[39] - y[40], y[41], -2) - y[45] - y[47], y[48], -2);

    const V p21 = u21 * v21;

    const V u22 = x[0] - x[4] + x[5] - x[7] - x[9] + x[10] - x[12];
    const V v22 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[13], y[14], -2), y[16], -2), y[17], -2), y[18], -2), y[20], -4) - y[21] - y[23] - y[27] + y[31] + y[32] + y[34] + y[38] + y[39], y[41], 2);

    const V p22 = u22 * v22;

    const V u23 = x[0] + x[2] - x[3] - x[4] + x[5] + x[6] - x[7] - x[8] + x[11];
    const V v23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[24] + y[25] + y[26], y[27], 2) + y[31] + y[32] + y[33], y[34], 2) + y[38] + y[39] + y[40], y[41], 2) + y[45] + y[47], y[48], 2);

    const V p23 = u23 * v23;

    const V u24 = x[7] + x[8] - x[11];
    const V v24 = y[25] + y[32] + y[39];

    const V p24 = u24 * v24;

    const V u25 = OT_FMA(OT_FMA(x[0] - x[2], x[3], 2), x[4], -2) - x[6] + x[13];
    const V v25 = y[21] - y[22] + y[25] + y[27] + y[28] - y[29] + y[32] + y[34] + y[35] - y[36] + y[39] + y[41] + y[42] - y[43] + y[46] + y[48];

    const V p25 = u25 * v25;

    const V u26 = OT_FMA(OT_FMA(x[2], x[3], -2), x[4], 2);
    const V v26 = OT_FMA(OT_FMA(OT_FMA(y[0] - y[1] + y[3], y[4], 2) + y[6] - y[7] + y[8] - y[10], y[11], -2) - y[13] - y[14] + y[15] + y[16] - y[17], y[18], -2) + y[23] - y[24] - y[25] + y[27] + y[28] - y[29] + y[32] + y[34] - y[38] - y[39] + y[44] - y[45] - y[46] + y[48];

    const V p26 = u26 * v26;

    const V u27 = OT_FMA(OT_FMA(x[2], x[3], -2), x[4], 2) + x[6];
    const V v27 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] - y[4] - y[5] - y[6] - y[13], y[14], 2) - y[15] + y[16], y[18], 2) - y[19] + y[20] + y[21] - y[22], y[24], -2) - y[25] - y[26] - y[27], y[31], -2), y[32], -2) - y[33], y[34], -2) - y[36] - 3*y[38], y[39], -2), y[41], -2) - y[43], y[44], -2) - y[48];

    const V p27 = u27 * v27;

    const V u28 = OT_FMA(x[7] + x[9], x[10], -2) + x[12] + x[13];
    const V v28 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] - y[11] - y[12], y[13], -2), y[15], -2) - y[17] + y[18] + y[19], y[20], 2) - y[22], y[24], -2) - y[25] - y[27] - y[31] - y[32] - y[34] + y[36], y[38], -2) - 3*y[39] - y[40], y[41], -4) - y[45] - y[46] - y[47] - y[48];

    const V p28 = u28 * v28;

    const V u29 = x[0] + x[2] - x[3] - x[4] + x[5] + x[6] + x[7];
    const V v29 = y[6] - y[13] - y[24] - y[25] - y[31] - y[32] - y[38] - y[39] - y[41];

    const V p29 = u29 * v29;

    const V u30 = x[0] - x[4] + x[5];
    const V v30 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[13], y[15], -2) - y[17] + y[18] + y[19], y[20], 2) - y[22] - y[24] + y[27] + y[34] - y[35] + y[36], y[38], -2), y[39], -2) - y[40], y[41], -2) - y[46] + y[48];

    const V p30 = u30 * v30;

    const V u31 = x[4] + x[7] + x[8] - x[11];
    const V v31 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[2] - y[5] - y[13], y[14], 2) - y[15] + y[16], y[18], 2) - y[19] + y[20] + y[21] - y[22], y[24], -2) - y[26] - y[27], y[31], -2) - y[32] - y[33], y[34], -2) - y[36] - y[37], y[38], -2) - y[39], y[41], -2) - y[43] - y[44] - y[45] - y[48];

    const V p31 = u31 * v31;

    const V u32 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[2], x[3], -2), x[4], 2) - x[9], x[10], 2), x[11], -2);
    const V v32 = OT_FMA(OT_FMA(y[7] - y[8] + y[10], y[11], 2), y[13], 2) - y[17] - y[18] - y[20] + y[24] + y[25] + y[27] + y[31] + y[32] + y[34] + 3*y[38] + 3*y[39] + 3*y[41];

    const V p32 = u32 * v32;

    const V u33 = x[7] + x[8];
    const V v33 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7] - y[8] + y[13], y[16], 2) + y[18], y[20], 2) + y[23] - y[24], y[25], -2) + y[27] - y[31], y[32], -2), y[38], -2), y[39], -4) - y[41] - y[46] + y[48];

    const V p33 = u33 * v33;

    const V u34 = x[0] + x[2] - x[3] - x[4] + x[5] + x[6];
    const V v34 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[6] - y[13], y[14], 2), y[16], 2), y[18], 2), y[19], -2) + y[21] + y[23] + y[25], y[27], 2) + y[33], y[34], 2) + y[40] + y[41] + y[45] + y[47], y[48], 2);

    const V p34 = u34 * v34;

    const V v35 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[2] - y[5] - y[9] - y[11], y[13], -2), y[14], 2) - y[15] + y[16], y[18], 2) - y[19] + y[20] + y[21] - y[22], y[24], -2) - y[25] - y[26] - y[27], y[31], -2), y[32], -2) - y[33], y[34], -2) - y[36], y[37], -2), y[38], -2) - 3*y[39] - 3*y[41] - y[43] - y[44] - y[45] - y[48];

    const V p35 = x[8] * v35;

    const V u36 = OT_FMA(OT_FMA(x[9], x[10], -2), x[11], 2) + x[13];
    const V v36 = OT_FMA(OT_FMA(OT_FMA(y[16] + y[18] + y[20] - y[22], y[24], -2) - y[25] - y[29], y[31], -2) - y[32] - y[36] - 3*y[38], y[39], -2) - y[41] - y[43] - y[44] - y[45] - y[46];

    const V p36 = u36 * v36;

    const V u37 = OT_FMA(x[0] + x[2], x[3], -2) + x[5] + x[6];
    const V v37 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[17], y[16], 2) + y[18] - y[19] + y[23], y[24], -2) - y[25] - y[26] - y[27] - y[31] - y[32], y[38], -2), y[39], -2) - y[41] - y[46] + y[48];

    const V p37 = u37 * v37;

    const V v38 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2) + y[4] + y[5], y[6], 2) - y[7], y[8], 2) - y[11] - y[12], y[13], -2) - 3*y[14], y[15], 2) - y[16] - 3*y[18] + y[19], y[20], -2) - y[21] + y[22] + y[24] - y[27] + y[28] - y[29] + y[31], y[32], 2) + y[34] + y[36] + y[38] + y[39] - y[40] - y[41] + y[43] + y[44] - y[47] - y[48];

    const V p38 = x[7] * v38;

    const V u39 = x[3] - x[4] - x[10] + x[11];
    const V v39 = OT_FMA(OT_FMA(2*y[16], y[17], -2) + y[23] - y[24] + y[26] + y[27] + y[33] + y[34] + y[40] + y[41] + y[45] + y[47], y[48], 2);

    const V p39 = u39 * v39;

    const V u40 = OT_FMA(x[0] - x[4] + x[5] + x[9], x[10], -2) + x[11] + x[13];
    const V v40 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] - y[11] - y[12], y[13], -2), y[15], -2) - y[17] + y[18] + y[19], y[20], 2) - y[22] - 3*y[24], y[25], -2) - y[26], y[27], -2), y[31], -2), y[32], -2) - y[33], y[34], -2) + y[36] - 3*y[38], y[39], -4), y[40], -2) - 5*y[41] - y[45] - y[46] - y[47] - y[48];

    const V p40 = u40 * v40;

    const V u41 = OT_FMA(x[2], x[0], 2) - x[3] - x[4] + x[5] + x[6];
    const V v41 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[6] - y[13], y[14], 2), y[15], -2), y[18], 2), y[20], 2) + y[21] - y[22] - y[24] + y[27] - y[31] - y[32] - y[38] - y[39] - y[41];

    const V p41 = u41 * v41;

    const V u42 = x[1] - x[2] + x[3] - x[5] - x[13];
    const V v42 = OT_FMA(OT_FMA(y[24] + y[25] + y[31] + y[32], y[38], 2), y[39], 2) + y[41] - y[48];

    const V p42 = u42 * v42;

    const V u43 = x[0] - x[4] + x[6];
    const V v43 = OT_FMA(OT_FMA(OT_FMA(y[17], y[15], 2) - y[18] - y[19], y[20], -2) - y[21], y[22], 2) + y[24] - y[25] - y[27] - y[28] + y[29] - y[32] - y[34] - y[35] + y[36] + y[38] + y[45] + y[46] + y[47] + y[48];

    const V p43 = u43 * v43;

    const V u44 = x[1] - x[2] + x[3] - x[5];
    const V v44 = y[13] + y[27] + y[34] + y[41] + y[48];

    const V p44 = u44 * v44;

    const V u45 = OT_FMA(OT_FMA(x[2], x[3], -2) + x[4] + x[6] - x[9], x[10], 2) - x[11] - x[13];
    const V v45 = OT_FMA(OT_FMA(OT_FMA(y[15] - y[16] + y[17] - y[18] - y[20] + y[22], y[24], 2) + y[25] + y[31] + y[32], y[38], 2), y[39], 2) + y[41] + y[46] - y[48];

    const V p45 = u45 * v45;

    const V v46 = y[4] - y[11] - y[39];

    const V p46 = x[1] * v46;

    const V u47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] + x[1] + x[2], x[3], -2), x[4], 2) - x[7] - x[8] - x[9], x[10], 2), x[11], -2);
    const V v47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7] - y[8] + y[10], y[11], 2), y[13], 2) + y[24] + y[25] + y[27] + y[31] + y[32] + y[34], y[38], 2), y[39], 2), y[41], 2);

    const V p47 = u47 * v47;

    const V u48 = x[8] + x[11] - x[12];
    const V v48 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] - y[11] - y[12] - 3*y[13], y[24], -2), y[25], -2) - y[26] - 3*y[27], y[31], -2), y[32], -2) - y[33] - 3*y[34] - 3*y[38], y[39], -4) - y[40], y[41], -4) - y[45] - y[47], y[48], -2);

    const V p48 = u48 * v48;

    const V u49 = x[1] - x[8];
    const V v49 = y[7] - y[8] + y[11] + y[13];

    const V p49 = u49 * v49;

    const V u50 = OT_FMA(x[9], x[7], 2) - x[10] - x[11] + x[12] + x[13];
    const V v50 = y[24] + y[25] + y[31] + y[32] + y[38] + y[39];

    const V p50 = u50 * v50;

    const V v51 = OT_FMA(OT_FMA(OT_FMA(y[3] + y[5] + y[6] - y[10] - y[12] - y[13], y[14], -2) - y[17] - y[18] + y[19] - y[21] - y[24] - y[25] - y[27], y[38], -2) - y[39] - y[40], y[41], -2) - y[45] - y[46] - y[47] - y[48];

    const V p51 = x[1] * v51;

    const V u52 = OT_FMA(OT_FMA(x[0] - x[2], x[3], 2), x[4], -2) - x[6];
    const V v52 = OT_FMA(OT_FMA(OT_FMA(y[1] - y[4] - y[5] - y[6] - y[8] + y[11] + y[12] + y[13], y[14], 2) - y[15] + y[16], y[18], 2) - y[19] + y[20] - y[24] - y[25] - y[28] + y[29] - y[31], y[32], -2) - y[34] - y[35] - y[38] - y[39] + y[40] - y[42] - y[44] - y[46] + y[47];

    const V p52 = u52 * v52;

    const V u53 = x[0] + x[1];
    const V v53 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1] + y[2] + y[3] + y[6] - y[7] + y[8] - y[10], y[11], -2), y[13], -2) - y[15] + y[16] - y[17] + y[18] + y[20] - y[22] - 3*y[24], y[25], -2) - y[27], y[31], -2), y[32], -2) - y[34] - y[36] - y[37] - 5*y[38], y[39], -4), y[41], -4) - y[43] - y[44] - y[45] - y[46];

    const V p53 = u53 * v53;

    const V u54 = x[1] - x[2] + x[3] - x[5] - x[6];
    const V v54 = OT_FMA(OT_FMA(OT_FMA(2*y[16], y[18], 2), y[20], 2) + y[23] + y[25] + y[26] + 3*y[27] + y[33], y[34], 2) - y[38] - y[39] + y[40] + y[41] + y[45] + y[47] + 3*y[48];

    const V p54 = u54 * v54;

    const V u55 = x[1] - x[2] + x[3] - x[5] - x[8] + x[9] - x[10] + x[12];
    const V v55 = OT_FMA(2*y[16], y[20], 2) + y[23] + y[27];

    const V p55 = u55 * v55;

    const V u56 = OT_FMA(OT_FMA(x[7] - x[9], x[10], 2), x[11], -2);
    const V v56 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[14], y[15], -2) + y[16] - y[17], y[18], 2), y[20], 2) + y[21], y[22], -2) - y[24] + y[25] + y[27] + y[28] - y[29] + y[32] + y[34] - y[38] - y[39] - y[41] - y[43] - y[44] - y[45] - y[46];

    const V p56 = u56 * v56;

    const V u57 = x[0] + x[2] - x[3] + x[5] - x[7] - x[9] + x[10] - x[12];
    const V v57 = OT_FMA(OT_FMA(OT_FMA(2*y[15], y[16], 2), y[17], 2), y[20], 2) + y[22] + y[23] + y[24] + y[27];

    const V p57 = u57 * v57;

    const V u58 = x[9] - x[10] + x[11];
    const V v58 = OT_FMA(OT_FMA(OT_FMA(y[13], y[16], -2) - 3*y[20] - y[23] + y[24] + y[25] + y[31] + y[32] + y[34], y[38], 2), y[39], 2) + 3*y[41];

    const V p58 = u58 * v58;

    const V u59 = OT_FMA(x[9], x[10], -2) + x[11] + x[13];
    const V v59 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] - y[11] - y[12], y[13], -2), y[15], -2) - y[17] + y[18] + y[19], y[20], 2) + y[21] - y[22] - y[24] - y[26] - y[27] + y[28] - y[33] - y[34] + y[35] + y[36] - y[38], y[39], -2), y[40], -2), y[41], -4) - y[45] - y[46] - y[47] - y[48];

    const V p59 = u59 * v59;

    const V u60 = x[1] - x[2] + x[3] - x[5] - x[8] - x[11] + x[12];
    const V v60 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[13], y[16], -2), y[20], -2) - y[23] + y[24] + y[25] + y[31] + y[32] + y[34], y[38], 2), y[39], 2), y[41], 2);

    const V p60 = u60 * v60;

    const V u61 = OT_FMA(OT_FMA(x[0] - x[2], x[3], 2), x[4], -2);
    const V v61 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] - y[1] + y[3], y[4], 2) + y[6] - y[7] + y[8] - y[10], y[11], -2) - y[13], y[21], 2), y[22], -2) + y[24] + 3*y[25], y[27], 2), y[28], 2), y[29], -2) + y[31] + 3*y[32], y[34], 2) + y[35] - y[36] + y[39] + y[41] + y[42] - y[43] + y[46] + y[48];

    const V p61 = u61 * v61;

    const V u62 = x[7] + x[9] - x[10] + x[12];
    const V v62 = OT_FMA(y[13] + y[27] + y[34], y[41], 2);

    const V p62 = u62 * v62;

    const V u63 = x[0] + x[1] - x[4] - x[7] - x[8] + x[11];
    const V v63 = OT_FMA(OT_FMA(y[1] + y[2] - y[5] - y[13], y[14], 2) - y[15] + y[16], y[18], 2) - y[19] + y[20] + y[21] - y[22] - y[24] + y[27] - y[31] - y[32] - y[36] - y[37] - y[38] - y[39] + y[40] - y[43] - y[44] + y[47] + y[48];

    const V p63 = u63 * v63;

    const V u64 = OT_FMA(OT_FMA(x[2], x[3], -2), x[4], 2) + x[10] - x[11];
    const V v64 = OT_FMA(2*y[17], y[18], 2) + y[20] + y[24] + y[25] - y[38] - y[39] - y[41];

    const V p64 = u64 * v64;

    const V u65 = x[0] - x[7];
    const V v65 = OT_FMA(OT_FMA(y[3] + y[4] + y[6] - y[7] + y[8] - y[10], y[11], -2), y[13], -2) - y[38] - y[39] - y[41];

    const V p65 = u65 * v65;

    const V v66 = y[23] + y[27] + y[30] + y[34] + y[37] + y[41];

    const V p66 = x[4] * v66;

    const V u67 = OT_FMA(OT_FMA(x[0] - x[2], x[3], 2), x[4], -2) - x[6] - x[7];
    const V v67 = OT_FMA(OT_FMA(y[1] - y[4] - y[5] - y[6] - y[8] + y[11] + y[12] + y[13], y[14], 2) - y[15] + y[16], y[18], 2) - y[19] + y[20] + y[21] - y[22] - y[24] + y[27] - y[31] - y[32] - y[36] - y[38] + y[40] + y[41] - y[43] - y[44] + y[47] + y[48];

    const V p67 = u67 * v67;

    const V u68 = OT_FMA(x[0] - x[4] + x[5] - x[9], x[10], 2) - x[11] - x[12];
    const V v68 = OT_FMA(OT_FMA(OT_FMA(2*y[14], y[15], -2), y[18], 2), y[20], 2) + y[21] - y[22] + y[25] + y[27] - y[35] + y[36] - y[39] - y[41];

    const V p68 = u68 * v68;

    const V u69 = x[6] - x[13];
    const V v69 = y[24] + y[25] + y[31] + y[32] + y[38] + y[39] + y[45] + y[46];

    const V p69 = u69 * v69;

    const V u70 = x[0] + x[2] - x[3] - x[4] + x[5] + x[6] - x[10] + x[11];
    const V v70 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[14], y[16], 2), y[18], 2), y[19], -2) + y[21] + y[23] + y[25] + y[27] + y[33] + y[34] + y[40] + y[41] + y[45] + y[47], y[48], 2);

    const V p70 = u70 * v70;

    const V u71 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[2], x[3], -2), x[4], 2) - x[7] - x[8] - x[9], x[10], 2), x[11], -2);
    const V v71 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7] - y[8] + y[10], y[11], 2), y[13], 2), y[16], 2) + y[18], y[20], 2) + y[23], y[27], 2) + y[34] + y[41] - y[46] + y[48];

    const V p71 = u71 * v71;

    const V u72 = x[0] - x[4] + x[6] + x[7] + x[9] - x[10] + x[12];
    const V v72 = OT_FMA(OT_FMA(OT_FMA(2*y[14], y[15], -2), y[18], 2), y[20], 2) + y[21] - y[22] - y[24] + y[27] - y[31] - y[32] - y[38] - y[39];

    const V p72 = u72 * v72;

    const V u73 = x[1] + x[4] - x[5] - x[8] - x[11] + x[12];
    const V v73 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[3] + y[4] + y[5] + y[6] + y[13], y[14], -2), y[16], -2) - y[17] - y[18] + y[19], y[20], -2) - y[21] - y[23] + y[24] + y[25] + y[26], y[31], 2), y[32], 2) + y[33], y[34], 2) + y[38] + y[39] + y[41];

    const V p73 = u73 * v73;

    const V u74 = OT_FMA(x[0] - x[4] + x[6] + x[9], x[10], -2) + x[11] + x[12];
    const V v74 = OT_FMA(y[17], y[14], 2) + y[18] - y[19] + y[21] + y[24] + y[25] + y[27] + y[38] + y[39] + y[41] + y[45] + y[46] + y[47] + y[48];

    const V p74 = u74 * v74;

    const V u75 = OT_FMA(x[4] + x[9], x[10], -2) + x[11] + x[13];
    const V v75 = y[22] + y[24] + y[29] + y[31] + y[36] + y[38] + y[43] + y[44] + y[45] + y[48];

    const V p75 = u75 * v75;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p2, p3, 2), p4, -2) - p7 - p8 + p9 + p14, p15, 2), p16, 2) + p20 + p22, p25, 2) - p26 + p27, p29, -2) - p30 + p34, p38, 2) + p39 + p40 + p41, p42, 2) + p44 - p45 - 3*p46 - p47 + p48 - p51 + 3*p52 + p54 + p57 - p59 - p60 + p61 + p62 - p64, p65, -2), p67, -2), p69, -2) - p70 + p71 - p72 + p73 + p75;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p0, p2, 2) + p3, p4, -2), p9, 2), p14, 2), p15, 2) + p16 + p18 + p20 - p21, p22, 2) - p23 - p24, p25, 2) - p26 + p27 - p29 - p30 + p31 + p38 + p40 + p41, p42, 2) - p43 + 3*p44 - p45 - 3*p46, p47, -2), p48, 2) - p51, p52, 2) - p53 - p54, p57, 2) - p59, p60, -2), p62, 2) + p63 - p65 - p67 + p68, p69, -2), p71, 2), p72, -2), p73, 2) + p74 + p75;
    out[2] = OT_FMA(p1 - p2 + p4 - p6 - p7 - p8 - p9 - p13 - p14 - p15 - p18 - p22 - p25 - p27 + p34 + p39 - p41 - p42, p44, -2) + p47 - p48 - p51 - p52 + p53 + p54 - p57 + p60 - p62 - p64 + p66 + p69 - p70 - p71 + p72 - p73;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p3, p2, -2) + p4 - p9 - p14 - p15 - p16 - p18 + p21 - p22 + p23 + p24 - p25 + p26 + p29 - p31 - p38 - p41 - p42, p44, -2), p46, 2), p47, 2) - p48 - p52 + p53 + p54 - p57 + p60 - p62 - p63 + p65 + p67 + p69, p71, -2) + p72 - p73;
    out[4] = p2 + p9 + p14 - p21 - p23 - p24 + p31 + p44 - p46 - p47 + p48 - p53 - p54 - p60 + p63 + p71 + p73;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p2 - p0 + p3 - p4, p7, -2), p8, -2) + p9 + p14 + p15 + p16 - p18 - p21 + p25 - p26 - p29 - p30 + p34 + p37 + p38, p39, 2) + p42, p46, -2) - p47 + p48 - p51 + p52 + p54 - p60, p64, -2) - p65 - p67 + p68 - p69, p70, -2) + p71 + p73 + p74;
    out[6] = p7 + p8 + p18 + p22 - p34 - p39 + p41 + p44 - p54 + p57 + p62 + p64 + p70 - p72;
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p2, p3, 2) - p4 + p6 - p7 + p9 - p10 - p12, p15, 2) + p16 + p19 + p22 - p23 + 3*p25 - p26 - p29 - p30 - p32 + p34 - p35 - p36, p38, 2) + p40 + p42 + p44, p46, -2) + p48, p49, -2) + p50 + 3*p52 - p55 - p56 - p59 - p60 + p62 - p64 - 3*p67 + p68 - p70 + p71;
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p0, p2, 2), p3, 2) - p4 + p5 + p6 - p8 + p9 + p10 - p11 - p12 + p14, p15, 2) + p16 + p20 - p21 + p22 - p24, p25, 2) - p26 - p30 - p32 - p33 - p35 - p36 + p38 + p40 + 3*p42 - p43 + 3*p44, p46, -2), p48, 2), p49, -2) + p50, p52, 2) - 3*p55 - p58 - p59 - 3*p60, p62, 2) - p64, p67, -2) + p68 + p71 - p72 + p74;
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p2 - p3 - p7 - p10 - p13 - p15 - p17 + p19 - p23 - p25 - p29 + p31 + p33 + p34 - p35 + p36, p42, -2), p44, -2) + p46 - p48 + p49 - p50 - p52, p55, 2) + p58, p60, 2) - p62 + p66 + p67 - p70 + p75;
    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p2, p3, -2) + p4 - p5 + p8 - p10 - p14 - p15 - p16 + p21 + p24 - p25 + p26 + p32 + p33 - p38, p42, -2), p44, -2), p46, 2) - p48, p49, 2) - p50 - p52, p55, 2) + p58, p60, 2) - p62 + p64 + p67 - p71;
    out[11] = p2 + p3 + p5 - p8 + p10 + p14 - p21 - p24 - p33 + p42 + p44 - p46 + p48 - p49 - p55 - p60;
    out[12] = OT_FMA(p2 - p0 + p3 - p4 + p5 + p6, p7, -2) - p8 + p9 - p10 - p12 + p14 + p15 + p16 + p19 - p21 + p22 - p23 + p25 - p26 - p28 - p29 - p30 - p32 + p34 - p35 + p38 + p40 - p46 + p48 - p49 + p52 + p58 - p64 - p67 + p68 - p70 + p71;
    out[13] = p7 + p10 - p19 + p23 + p29 - p34 + p42 + p44 + p50 - p55 - p58 - p60 + p62 + p70;
