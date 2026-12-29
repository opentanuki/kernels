/* Generated from circuit C010110,
 * matrix-multiplication-79-products-m3-n5-p7.txt by tools/circuit_body.py:
 * 79 products and 1768 linear gates, of which 399 are weighted gates
 * OT_FMA(v, u, w), with 121 separate scalings and 2 negations. Inputs x, y
 * and output out. */
    const V u0 = x[1] - x[3] - x[6] + x[8] - x[11] + x[13] - x[14];
    const V v0 = OT_FMA(2*y[6], y[13], -2) + y[20] - y[27] + y[28] + y[29] + y[30] - y[33];

    const V p0 = u0 * v0;

    const V u1 = x[0] + x[1] - x[2] - x[3] + x[10] + x[11] - x[12] - x[13];
    const V v1 = OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] + y[2] - y[4] - y[5], y[14], 2), y[15], 2) + y[16] - y[17] - y[19] - y[28], y[29], -2) + y[31] + y[33];

    const V p1 = u1 * v1;

    const V u2 = x[2] - x[7] - x[12];
    const V v2 = OT_FMA(y[0], y[1], 2) - y[3] - y[5] + y[15] - y[17] - y[18] - y[19];

    const V p2 = u2 * v2;

    const V u3 = x[0] + x[1] - x[5] - x[6];
    const V v3 = y[0] + y[1] + y[4] + y[13] + y[27];

    const V p3 = u3 * v3;

    const V u4 = OT_FMA(OT_FMA(x[1] - x[3] - x[6] + x[8] - x[10], x[11], -2) + x[12], x[13], 2);
    const V v4 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 4), y[3], -2), y[5], -2) - y[7], y[8], -2) + y[10] + y[12], y[14], 2) + 3*y[15], y[16], 2) - y[17] - y[18], y[19], -2) - y[20];

    const V p4 = u4 * v4;

    const V u5 = OT_FMA(x[1], x[3], -2) - x[10] - x[11] + x[12] + x[13];
    const V v5 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[2], 2) - 3*y[7], y[8], -2), y[9], -2) + y[10] + y[12], y[21], -2), y[22], -2) - y[23] + y[24] + y[26];

    const V p5 = u5 * v5;

    const V u6 = x[3] - x[8] + x[12];
    const V v6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0], y[1], 4) - y[3], y[4], 2) - y[5], y[7], -2), y[8], -2), y[11], -2) + y[14], y[15], 2) - y[17] - y[19] - y[21] - y[22] - y[25];

    const V p6 = u6 * v6;

    const V u7 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[3], -2) + x[4] - x[5], x[6], -2), x[8], 2) - x[9] - x[10], x[11], -2), x[13], 2);
    const V v7 = OT_FMA(y[6] - y[13] + y[20] - y[27] + y[28], y[29], 2) + y[30] - y[31] - y[32] - y[33];

    const V p7 = u7 * v7;

    const V u8 = OT_FMA(x[0] + x[1] - x[2] - x[3], x[4], -2) + x[9] + x[10] + x[11] - x[12] - x[13] - x[14];
    const V v8 = OT_FMA(y[28], y[29], 2) - y[31] - y[33];

    const V p8 = u8 * v8;

    const V u9 = x[1] - x[3] + x[12] + x[13];
    const V v9 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2), y[4], 2) - 3*y[7] - 3*y[8] - y[9] - y[11] + y[12], y[21], -2), y[22], -2) - y[23] + y[26];

    const V p9 = u9 * v9;

    const V u10 = x[1] - x[3] - x[6] + x[8];
    const V v10 = OT_FMA(OT_FMA(y[0] + y[1] + y[2] - y[5], y[6], -2) - y[7] - y[8] - y[9] + y[12], y[13], 2) - y[20] + y[27];

    const V p10 = u10 * v10;

    const V v11 = y[0] + y[1] + y[2] - y[4] - y[5] - y[7] - y[8] - y[9] + y[11] + y[12] + y[14] + y[15] + y[16] - y[18] - y[19] - y[21] - y[22] - y[23] + y[25] + y[26];

    const V p11 = x[12] * v11;

    const V v12 = y[7] + y[8] + y[9] - y[12] + y[21] + y[22] + y[23] - y[26];

    const V p12 = x[3] * v12;

    const V u13 = x[1] - x[3] - x[10] - x[11] + x[12] + x[13];
    const V v13 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(5*y[0] + 5*y[1] + 3*y[2], y[3], -2) - y[4] - 3*y[5], y[7], -4), y[8], -4), y[9], -2), y[10], 2), y[12], 2), y[14], 2), y[15], 2) + y[16] - y[17] - y[19], y[21], -2), y[22], -2) - y[23] + y[24] + y[26];

    const V p13 = u13 * v13;

    const V u14 = x[1] - x[3] + x[11] - x[13];
    const V v14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0] + 3*y[1] + y[2], y[3], -2) + y[4] - y[5] - 3*y[7] - 3*y[8] - y[9], y[10], 2) - y[11] + y[12], y[14], 2), y[15], 2) + y[16] - y[17] - y[19], y[21], -2), y[22], -2) - y[23] + y[24] + y[26] - y[28] - y[29] - y[30] + y[32] + y[33];

    const V p14 = u14 * v14;

    const V u15 = x[2] + x[3] - x[7] - x[8];
    const V v15 = OT_FMA(OT_FMA(y[0], y[1], 2) - y[3] - y[5] + y[14], y[15], 2) - y[17] - y[19];

    const V p15 = u15 * v15;

    const V u16 = x[1] - x[3] - x[6] + x[8] - x[11] + x[13];
    const V v16 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2), y[2], 4), y[4], -2), y[5], -2) - 3*y[7], y[8], -4), y[9], -4) + y[10], y[11], 2) + 3*y[12] + y[20], y[21], -2) - 3*y[22], y[23], -2) + y[24] + y[25], y[26], 2) + y[28] + y[29] + y[30] - y[33];

    const V p16 = u16 * v16;

    const V u17 = x[3] + x[13];
    const V v17 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0] + 5*y[1] + 3*y[2], y[3], -2) - 3*y[4] - 3*y[5] - 3*y[7] - 5*y[8] - 3*y[9], y[10], 2) + 3*y[11] + 3*y[12], y[14], 2) + 3*y[15], y[16], 2) - y[17], y[18], -2), y[19], -2), y[21], -2) - 3*y[22], y[23], -2) + y[24], y[25], 2), y[26], 2);

    const V p17 = u17 * v17;

    const V u18 = x[3] - x[7] - x[8];
    const V v18 = OT_FMA(2*y[0], y[2], 2) - y[7] + y[8] - y[9] - y[12] + y[14] + y[16] + y[22] - y[26];

    const V p18 = u18 * v18;

    const V u19 = x[4] - x[9];
    const V v19 = y[28] + y[29] + y[30] - y[32] - y[33];

    const V p19 = u19 * v19;

    const V u20 = x[10] + x[11];
    const V v20 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[7] + 3*y[8], y[9], 2) - y[10] - y[11], y[12], -2) + y[13], y[21], 2) + 3*y[22], y[23], 2) - y[24] - y[25], y[26], -2) + y[27];

    const V p20 = u20 * v20;

    const V u21 = x[10] + x[11] - x[12] - x[13];
    const V v21 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 4), y[3], -2), y[5], -2) - y[7], y[8], -2) + y[10] + y[12] - y[20];

    const V p21 = u21 * v21;

    const V u22 = OT_FMA(OT_FMA(x[1], x[3], -2) - x[6], x[8], 2) - x[12];
    const V v22 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0] + 3*y[1] + y[2] + y[4] - y[5] - 3*y[7] - 3*y[8] - y[9] - y[11] + y[12], y[14], 2), y[15], 2) + y[16] - y[19], y[21], -2), y[22], -2) - y[23] + y[26];

    const V p22 = u22 * v22;

    const V u23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2) - x[2], x[3], -2) - x[5], x[6], -2) + x[7], x[8], 2) - x[10], x[11], -2) + x[12], x[13], 2);
    const V v23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2) - y[3] - y[5], y[14], 2) + 3*y[15], y[16], 2) - y[17] - y[18], y[19], -2) - y[20];

    const V p23 = u23 * v23;

    const V u24 = x[0] + x[1] - x[2] - x[3] - x[4] + x[10] + x[11] - x[12] - x[13];
    const V v24 = OT_FMA(y[20] + y[28], y[29], 2) - y[31] - y[33];

    const V p24 = u24 * v24;

    const V u25 = x[0] + x[1] + x[10] + x[11];
    const V v25 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0], y[1], 4), y[2], 2), y[3], -2) - y[4], y[5], -2) + y[6] - y[13], y[14], 2), y[15], 2) + y[16] - y[17] - y[19] + y[20] - y[27] - y[28], y[29], -2) - y[30] + y[31] + y[32] + y[33];

    const V p25 = u25 * v25;

    const V u26 = OT_FMA(OT_FMA(x[5], x[6], 2), x[8], -2) + x[9] - x[14];
    const V v26 = y[28] + y[30];

    const V p26 = u26 * v26;

    const V u27 = x[0] + x[1] - x[2] - x[3] - x[5] - x[6] + x[7] + x[8];
    const V v27 = OT_FMA(OT_FMA(2*y[14] + 3*y[15], y[16], 2) - y[17] - y[18], y[19], -2) - y[20];

    const V p27 = u27 * v27;

    const V u28 = x[5] + x[6] + x[9];
    const V v28 = y[28] + y[29] + y[32];

    const V p28 = u28 * v28;

    const V u29 = x[4] - x[9];
    const V v29 = OT_FMA(OT_FMA(y[6] - y[13] + y[20] - y[27] - y[29], y[30], 2) + y[31], y[32], -2) - y[33] - y[34];

    const V p29 = u29 * v29;

    const V u30 = OT_FMA(OT_FMA(x[4] - x[5], x[6], -2), x[8], 2) - x[9];
    const V v30 = y[6] - y[13] + y[20] - y[27] + y[28] + y[30];

    const V p30 = u30 * v30;

    const V v31 = y[0] - y[1] + y[2] + y[5] - y[7] + y[8] - y[9] - y[12] - y[15] + y[19] + y[22] - y[26];

    const V p31 = x[7] * v31;

    const V u32 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[3], -2) + x[4] - x[5], x[6], -2), x[8], 2) - x[9];
    const V v32 = y[6] - y[13] + y[20] - y[27];

    const V p32 = u32 * v32;

    const V u33 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1], x[3], -2) - x[6], x[8], 2) - x[10], x[11], -2), x[13], 2);
    const V v33 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] + y[4], y[7], 2) + 3*y[8], y[9], 2) - y[10] - y[11], y[12], -2) + y[13], y[21], 2) + 3*y[22], y[23], 2) - y[24] - y[25], y[26], -2) + y[27];

    const V p33 = u33 * v33;

    const V v34 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[6], y[13], -2) + y[20] - y[27], y[28], 2), y[29], 4) + y[30], y[31], -2) - y[32], y[33], -2) + y[34];

    const V p34 = x[14] * v34;

    const V u35 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1], x[3], -2) - x[5], x[6], -2), x[8], 2) - x[9], x[10], -2) - 3*x[11], x[13], 2) - x[14];
    const V v35 = OT_FMA(y[28], y[29], 2) + y[30] - y[31] - y[32] - y[33];

    const V p35 = u35 * v35;

    const V u36 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[3], -2) - x[5], x[6], -2), x[8], 2) - x[10], x[11], -2), x[13], 2);
    const V v36 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0], y[1], 4), y[2], 2) - y[3], y[5], -2) + y[13], y[14], 2) + 3*y[15], y[16], 2) - y[17] - y[18], y[19], -2) + y[27] - y[28], y[29], -2) - y[30] + y[31] + y[32] + y[33];

    const V p36 = u36 * v36;

    const V u37 = OT_FMA(OT_FMA(x[0], x[1], 2), x[3], -2);
    const V v37 = OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2) + y[2] - y[3] - y[5] + y[6] - y[13], y[14], 2), y[15], 2) + y[16] - y[17] - y[19] + y[20] - y[27];

    const V p37 = u37 * v37;

    const V u38 = x[0] + x[1] + x[4];
    const V v38 = y[13] + y[27];

    const V p38 = u38 * v38;

    const V u39 = OT_FMA(OT_FMA(x[1], x[3], -2) + x[11], x[13], -2);
    const V v39 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[4] + y[6] - y[7] - y[11] - y[13], y[14], 2), y[15], 2) + y[16] - y[17] - y[19] + y[20], y[21], -2), y[22], -2) - y[23] + y[24] + y[26] - y[27];

    const V p39 = u39 * v39;

    const V u40 = OT_FMA(OT_FMA(x[5], x[6], 2), x[8], -2);
    const V v40 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0], y[1], 2), y[2], 2) - y[5] - 3*y[7], y[8], -2), y[9], -2) + y[12], y[14], 2), y[15], 2) + y[16] - y[19], y[21], -2), y[22], -2) - y[23] + y[26] + y[28] + y[30];

    const V p40 = u40 * v40;

    const V u41 = x[2] + x[3] + x[12] + x[13];
    const V v41 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] + y[2] - y[4] - y[5], y[14], 2) + 3*y[15], y[16], 2) - y[17], y[18], -2), y[19], -2);

    const V p41 = u41 * v41;

    const V u42 = x[1] - x[3];
    const V v42 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(4*y[0], y[1], 4), y[2], 2), y[5], -2), y[6], -2), y[7], -4), y[8], -4), y[9], -2), y[12], 2), y[13], 2) - y[20], y[21], -2), y[22], -2) - y[23] + y[26] + y[27];

    const V p42 = u42 * v42;

    const V u43 = x[11] - x[13] + x[14];
    const V v43 = OT_FMA(2*y[6], y[13], -2) + y[20] - y[27];

    const V p43 = u43 * v43;

    const V u44 = x[3] + x[12] + x[13];
    const V v44 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] + y[2] - y[4] - y[5] - y[7] - y[8] - y[9] + y[11] + y[12], y[14], 2) + 3*y[15], y[16], 2) - y[17], y[18], -2), y[19], -2) - y[21] - y[22] - y[23] + y[25] + y[26];

    const V p44 = u44 * v44;

    const V u45 = OT_FMA(OT_FMA(OT_FMA(x[1], x[3], -2) - x[6], x[8], 2) - x[11], x[13], 2) - x[14];
    const V v45 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2), y[4], 2) + y[7], y[8], 2), y[9], 2) - y[10], y[11], -2), y[12], -2) + y[13], y[21], 2) + 3*y[22], y[23], 2) - y[24] - y[25], y[26], -2) + y[27];

    const V p45 = u45 * v45;

    const V u46 = x[3] - x[8];
    const V v46 = OT_FMA(OT_FMA(OT_FMA(2*y[0], y[2], 2), y[7], -2), y[9], -2) + y[14] + y[16] - y[21] - y[23];

    const V p46 = u46 * v46;

    const V v47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[6], y[13], -2) + y[20] - y[27] + y[28], y[29], 4), y[31], -2) - y[32], y[33], -2) + y[34];

    const V p47 = x[14] * v47;

    const V u48 = OT_FMA(x[0], x[1], 2) - x[2] - 3*x[3] + x[7] + x[8];
    const V v48 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2) - y[3] - y[5], y[14], 2), y[15], 2) + y[16] - y[17] - y[19];

    const V p48 = u48 * v48;

    const V u49 = OT_FMA(OT_FMA(x[3] - x[8] - x[10], x[11], -2) + x[12], x[13], 2);
    const V v49 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0], y[1], 2), y[2], 2) - y[3] - y[5] - 3*y[7], y[8], -2), y[9], -2) + y[10] + y[12], y[14], 2), y[15], 2) + y[16] - y[17] - y[19], y[21], -2), y[22], -2) - y[23] + y[24] + y[26];

    const V p49 = u49 * v49;

    const V u50 = x[0] + x[1] - x[2] - x[3] - x[4];

    const V p50 = u50 * y[20];

    const V u51 = OT_FMA(OT_FMA(x[1], x[3], -2) - x[6], x[8], 2);
    const V v51 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2) + y[2] - y[5], y[7], -2), y[8], -2) - y[9] + y[12], y[14], 2), y[15], 2) + y[16] - y[19], y[21], -2), y[22], -2) - y[23] + y[26];

    const V p51 = u51 * v51;

    const V u52 = x[5] + x[6];
    const V v52 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[2], 2) - 3*y[7], y[8], -2), y[9], -2) + y[12], y[21], -2), y[22], -2) - y[23] + y[26] + y[28] + y[29] + y[32];

    const V p52 = u52 * v52;

    const V u53 = OT_FMA(x[1] - x[3], x[4], 2) - x[9] + x[11] - x[13] + x[14];
    const V v53 = y[28] + y[29] + y[30] - y[32] - y[33];

    const V p53 = u53 * v53;

    const V v54 = OT_FMA(y[14], y[15], 2) + y[16] - y[17] - y[18] - y[19];

    const V p54 = x[2] * v54;

    const V u55 = OT_FMA(x[1], x[3], -2) + x[5] + x[6];
    const V v55 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(4*y[0], y[1], 2) + 3*y[2] - y[5] - 3*y[7], y[8], -2), y[9], -2) + y[12], y[14], 2), y[15], 2) + y[16] - y[19], y[21], -2), y[22], -2) - y[23] + y[26];

    const V p55 = u55 * v55;

    const V u56 = x[0] + x[1] + x[4] + x[10] + x[11];
    const V v56 = OT_FMA(y[13] + y[27] + y[28], y[29], 2) + y[30] - y[31] - y[32] - y[33];

    const V p56 = u56 * v56;

    const V u57 = OT_FMA(OT_FMA(x[5], x[6], 2) - x[7], x[8], -2);
    const V v57 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(5*y[0] + 5*y[1] + 3*y[2] - 3*y[5], y[6], -2) - 5*y[7] - 5*y[8] - 3*y[9] + 3*y[12], y[13], 2), y[14], 2), y[15], 2) + y[16] - y[19] - y[20], y[21], -2), y[22], -2) - y[23] + y[26] + y[27];

    const V p57 = u57 * v57;

    const V u58 = x[0] + x[1] - x[3] - x[5] - x[6] + x[7] + x[8];
    const V v58 = OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] + y[2] - y[5], y[14], 2) + 3*y[15], y[16], 2) - y[17] - y[18], y[19], -2);

    const V p58 = u58 * v58;

    const V u59 = x[3] + x[10] + x[11];
    const V v59 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 4), y[2], 2), y[3], -2), y[4], -2), y[5], -2) - 3*y[7] - 5*y[8] - 3*y[9], y[10], 2), y[11], 2) + 3*y[12], y[21], -2) - 3*y[22], y[23], -2) + y[24] + y[25], y[26], 2);

    const V p59 = u59 * v59;

    const V u60 = x[1] - x[3] + x[5] - x[7] - x[9] - x[11] + x[13] - x[14];
    const V v60 = y[28] + y[29] + y[30] - y[33];

    const V p60 = u60 * v60;

    const V v61 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2), y[4], 2) + y[7], y[8], 2), y[9], 2) - y[10], y[11], -2), y[12], -2) + y[13], y[21], 2) + 3*y[22], y[23], 2) - y[24] - y[25], y[26], -2) + y[27], y[28], 2) + y[29] + y[30] + y[32];

    const V p61 = x[14] * v61;

    const V u62 = x[5] + x[6] - x[7] - x[8];
    const V v62 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(6*y[0] + 6*y[1], y[2], 4), y[5], -4), y[6], -2) - 5*y[7] - 5*y[8] - 3*y[9] + 3*y[12], y[13], 2) - y[20], y[21], -2), y[22], -2) - y[23] + y[26] + y[27] + y[28] + y[29] + y[30] - y[33];

    const V p62 = u62 * v62;

    const V u63 = x[1] - x[3] + x[11] - x[13] + x[14];
    const V v63 = OT_FMA(2*y[6], y[13], -2) + y[20] - y[27] + y[28] + y[29] + y[30] - y[32] - y[33];

    const V p63 = u63 * v63;

    const V u64 = OT_FMA(OT_FMA(x[0], x[1], 2) - x[2], x[3], -2);
    const V v64 = y[0] + y[1] + y[2] - y[4] - y[5];

    const V p64 = u64 * v64;

    const V u65 = OT_FMA(OT_FMA(x[10], x[11], 2), x[13], -2);
    const V v65 = OT_FMA(OT_FMA(y[0], y[1], 2) + y[2] - y[3] - y[4] - y[5] - y[6] - y[7], y[8], -2) - y[9] + y[10] + y[11] + y[12] + y[13] - y[20] + y[27];

    const V p65 = u65 * v65;

    const V u66 = OT_FMA(OT_FMA(x[1] - x[3] - x[6] + x[8] - x[10], x[11], -2), x[13], 2);
    const V v66 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0] + 5*y[1] + 3*y[2], y[3], -2), y[4], -2) - 3*y[5] - 3*y[7] - 5*y[8] - 3*y[9], y[10], 2), y[11], 2) + 3*y[12], y[14], 2) + 3*y[15], y[16], 2) - y[17] - y[18], y[19], -2), y[21], -2) - 3*y[22], y[23], -2) + y[24] + y[25], y[26], 2);

    const V p66 = u66 * v66;

    const V u67 = OT_FMA(OT_FMA(x[10], x[11], 2) - x[12], x[13], -2);
    const V v67 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(4*y[0], y[1], 4), y[2], 2), y[3], -2), y[5], -2), y[7], -4), y[8], -4), y[9], -2), y[10], 2), y[12], 2), y[14], 2), y[15], 2) + y[16] - y[17] - y[19], y[21], -2), y[22], -2) - y[23] + y[24] + y[26];

    const V p67 = u67 * v67;

    const V u68 = x[1] - x[3] + x[5] + x[6] - x[7] - x[8];
    const V v68 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(5*y[0] + 5*y[1] + 3*y[2] - 3*y[5], y[6], -2) - 5*y[7] - 5*y[8] - 3*y[9] + 3*y[12], y[13], 2) - y[20], y[21], -2), y[22], -2) - y[23] + y[26] + y[27];

    const V p68 = u68 * v68;

    const V u69 = x[12] + x[13];
    const V v69 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2), y[4], 2), y[7], -2), y[8], -2), y[11], -2) - y[21] - y[22] - y[25];

    const V p69 = u69 * v69;

    const V u70 = OT_FMA(x[1], x[3], -2);
    const V v70 = OT_FMA(2*y[0], y[2], 2) - y[7] - y[9];

    const V p70 = u70 * v70;

    const V v71 = y[13] + y[20] + y[27] + y[29] - y[32] - y[33] - y[34];

    const V p71 = x[4] * v71;

    const V u72 = x[3] - x[8] - x[13];
    const V v72 = OT_FMA(OT_FMA(OT_FMA(2*y[0], y[1], 2), y[4], 2) - y[7] - y[10], y[11], -2) - y[12] + y[22] - y[24] - y[25] - y[26];

    const V p72 = u72 * v72;

    const V u73 = OT_FMA(x[1] - x[2], x[3], -2) + x[5] + x[6];
    const V v73 = OT_FMA(OT_FMA(y[0] + y[1] + y[2] - y[4] - y[5], y[14], 2), y[15], 2) + y[16] - y[19];

    const V p73 = u73 * v73;

    const V u74 = x[4] - x[5] - x[6] + x[7] + x[8];
    const V v74 = y[20] - y[28] - y[29] - y[30] + y[33];

    const V p74 = u74 * v74;

    const V u75 = OT_FMA(x[1], x[3], -2) - x[10] - x[11];
    const V v75 = OT_FMA(OT_FMA(OT_FMA(y[0] + y[4] + y[6] + y[7], y[8], 2) + y[9] - y[10] - y[11] - y[12] - y[13], y[14], 2), y[15], 2) + y[16] - y[17] - y[19] + y[20] - y[27];

    const V p75 = u75 * v75;

    const V u76 = x[4] - x[9];
    const V v76 = y[6] - y[13] + y[20] - y[27] - y[28] - y[29] - y[34];

    const V p76 = u76 * v76;

    const V u77 = x[7] + x[8];
    const V v77 = OT_FMA(2*y[0], y[2], 2) - y[7] + y[8] - y[9] - y[12] + y[22] - y[26];

    const V p77 = u77 * v77;

    const V u78 = x[4] + x[5] + x[6];
    const V v78 = y[13] + y[27] + y[28] + y[29] + y[32];

    const V p78 = u78 * v78;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p5 - p1 + p9 - p13 - p19 + p20 - p21 - p24 - p25 + p26 + p27 + p30 - p32 + p34, p37, 2) + p38 + p41, p42, -2) + p43 - p44 - p47, p50, 2) + p53 - p54 - p56 - p58 + p59 - p62 - p63, p64, 2) + p68 - p69 - p70 + p74 - p75;
    out[1] = OT_FMA(OT_FMA(OT_FMA(p1 + p3 - p5 - p9 - p12 + p13 - p20 + p21 + p24 + p25 - p26 - p30 + p32 - p34, p37, -2), p38, -2) - p41 + p44 + p47 - p50 - p52, p54, 2) + p55 + p56 - p59 - p64 + p69 - p73 + p75 + p78;
    out[2] = OT_FMA(OT_FMA(OT_FMA(p1 - p5 - p9 + p12 + p13 - p15 - p18 + p19 - p20 + p21 + p24 + p25 - p27 - p37 - p38 - p41, p42, 2) - p43 + p44 - p48, p50, -2) - p53 + p54 + p56 + p58 - p59 + p62 + p63, p64, -2) - p68 + p69 - p74 + p75 - p77;
    out[3] = p1 + p3 - p5 + p13 - p19 + p21 + p24 - p26 - p30 + p32 - p34 - p37 - p38 - p42 + p43 + p47 - p50 - p52 + p53 + p55 - p63 - p73 + p78;
    out[4] = OT_FMA(p12 - p9 + p19 - p27 - p41, p42, 2) - p43 + p44 - p50 - p53 + p58 + p62 + p63 - p64 - p68 + p69 - p74;
    out[5] = OT_FMA(p1 + p3 - p5 - p9 - p12 + p13 - p15 - p18 - p20 + p21 + p24 + p25 + p27 - p37, p38, -2) - p41 - p42 + p44 - p48 - p52 + 3*p54 + p55 + p56 - p58 - p59 - p62 - p64 + p68 + p69 - p70 - p73 + p74 + p75 - p77 + p78;
    out[6] = -p19 - p26 - p30 + p32 - p34 + p38 + p43 + p47 - p50 + p53 - p63 - p71;
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p0 - p1 - p2 - p3 + p4 + p5 - p6 + p7 + p9, p10, -2) - p11 - p13 + p15, p19, -4) + p20 - p21 - p22 - p23 - p24 - p25 + p26 + p27 + p29 - p32 - p33 + p34 + p36 + p37 + p38 - p40 + p41, p42, -2) - p44 - p47 + p48 + p49 + p50 - p51 + p53 - p54 + p55 - p56 - p57 - p58 + p59 + p60 - p62 - p63 + p64 - p65 - p66 + p67, p68, 2) - p69 - p70 + p73 - p75 - p76;
    out[8] = OT_FMA(p1 + p2 + p3 - p4 - p5 + p6 - p7 - p9 + p11 - p12 + p13 - p15 + p18, p19, 2) - p20 + p21 + p22 + p23 + p24 + p25 - p26 - p27 + p28 - p29 + p31 + p32 + p33 - p34 - p36 - p37 - p38 + p40 - p41 + p44 - p46 + p47 - p48 - p49 - p50 - p52 + p54 + p56 + p58 - p59 - p64 + p65 + p66 - p67 + p69 - p73 + p75 + p76;
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0 + p1 + p2 + p3 - p4 - p5 + p6 - p7 - p9, p10, 2) + p11 + p12 + p13 - p15 - p18, p19, 4) - p20 + p21 + p22 + p23 + p24 + p25 - p27 - p29 + p32 + p33 - p36 - p37 - p38 - p41, p42, 2) + p44 + p46 - p48 - p49 - p50 - p53 + p54 + p56 + p57 + p58 - p59 - p60 + p62 + p63 - p64 + p65 + p66 - p67, p68, -2) + p69 - p73 + p75 + p76 - p77;
    out[10] = p1 - p4 - p5 - p10 + p13 + p21 + p23 + p24 - p26 - p27 + p28 - p29 - p34 + p40 - p42 + p43 + p47 - p48 - p49 - p50 - p52 + p53 - p57 - p63 - p64 - p67 + p68 + p76;
    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0 + p2 + p6 - p9, p10, 2) + p11 + p12 - p15 - p18, p19, 2) + p22 - p31 - p41, p42, 2) + p44 + p46 - p53 + p54 + p57 - p60 + p62 + p63, p68, -2) + p69 - p73;
    out[12] = OT_FMA(OT_FMA(p1 - p0 + p2 + p3 - p4 - p5 + p6 - p7 - p9 - p10 + p11 - p12 + p13 - p15 + p18, p19, 2) - p20 + p21 + p22 + p23 + p24 + p25 - p27 + p28 - p29, p31, 2) + p32 + p33 - p36 - p37 - p38 - p41 - p42 - p43 + p44 - p46 - p48 - p49 - p50 - p51 - p52 + p54 + p55 + p56 + p58 - p59 + p60 - p62 - p64 + p65 + p66 - p67 + p68 + p69 - p70 - p73 + p75 + p76 - p77;
    out[13] = OT_FMA(p0 - p26 - p28 - p30 - p34, p43, 2) + p47 + p53 - p60 - p63 - p71 + p74 + p76 + p78;
    out[14] = OT_FMA(OT_FMA(OT_FMA(p0 - p4 - p5 - p7 - p8 - p9 + p10 + p11 - p13 + p14 - p16, p19, -2) - p20 + p24 + p29 + p32 + p34 + p35 - p38 + p39 + p42 - p47 - p50 + p56 + p63, p65, 2) + p66, p67, -2) + p69 + p70 - p75 - p76;
    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p5 + p7 + p8, p11, -2) + p12 - p17, p19, 2) - p21 - p22 - p24 - p29 - p32 - p33, p34, -2) - p35 + p38 - p39 + p44 + p45, p47, 2) + p50 + p51 - p56 + p59 + p61, p65, -2) + p67 - p69 - p70 + p75 + p76;
    out[16] = OT_FMA(OT_FMA(p4 - p0 - p6 + p7 + p8 + p9 - p10 - p11 + p13 - p14 + p16, p19, 2) + p20 - p24 - p29 - p32 - p35 + p38 - p42 - p46 + p49 + p50 - p56 - p63 - p65 - p66, p67, 2) + p72 + p76;
    out[17] = OT_FMA(OT_FMA(OT_FMA(p5 + p8 - p9 - p13 + p14, p19, 2) - p20 - p21 - p22 - p24 - p29 - p33, p34, -2) - p39 + p42 - p43 + p45, p47, 2) + p50 + p51 + p61 + p63 - p65 - p70 + p75 + p76;
    out[18] = p4 - p0 + p9 - p10 - p12 + p13 - p14 + p16 + p17 + p21 - p42 - p44 - p59 - p63 - p66 + p67 - p69;
    out[19] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0 - p4 - p6 + p7 + p8 + p10 - 3*p11, p12, 2) - p16, p17, -2), p19, 2), p21, -2) - p22 - p24 - p29 - p32 - p33 - p34 - p35 + p38 + p43, p44, 2) + p45 - p46 + p47 + p49 + p50 + p51 - p56, p59, 2) + p61 - p65 + p66 + p67 + p72 + p76;
    out[20] = OT_FMA(p8 - p7, p19, 2) - p24 - p29 + p32 + p34 + p35 - p38 - p43 + p50 + p56 + p76;
