/* Generated from circuit C010022,
 * matrix-multiplication-108-products-m3-n6-p8.txt by tools/circuit_body.py:
 * 108 products and 2123 linear gates, of which 355 are weighted gates
 * OT_FMA(v, u, w), with 73 separate scalings and 7 negations. Inputs x, y
 * and output out. */
    const V u0 = OT_FMA(2*x[0] + 3*x[1], x[2], -2) - x[4] - 3*x[5] + x[6] + x[7] - x[8] - x[9] - x[11];
    const V v0 = y[0] - y[8] + y[16] - y[32] - y[40];

    const V p0 = u0 * v0;

    const V u1 = OT_FMA(2*x[0], x[1], 2) - x[2] - x[5] - x[7] + x[8] + x[10] + x[11];
    const V v1 = y[1] + y[2] - y[9] - y[11] + y[17] + y[18] - y[41] - y[43];

    const V p1 = u1 * v1;

    const V u2 = x[6] + x[7] + x[9];
    const V v2 = OT_FMA(OT_FMA(y[0] + y[1], y[16], 2), y[17], 2) - y[18] + y[19] - y[40] - y[41] + y[42] - y[43];

    const V p2 = u2 * v2;

    const V u3 = OT_FMA(OT_FMA(x[6] + x[7] - x[8] - x[9] - x[11], x[12], -2), x[13], -2) + x[14] + x[17];
    const V v3 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1], y[8], -2), y[9], -2), y[10], 2), y[11], -2), y[16], -2), y[17], -2) + 3*y[18] - 3*y[19] + y[24] + y[25] - y[26] + y[27], y[32], 2), y[33], 2), y[34], -2), y[35], 2) - y[40] - y[41] + y[42] - y[43];

    const V p3 = u3 * v3;

    const V u4 = x[12] + x[13] + x[15];
    const V v4 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1], y[10], -2), y[11], 2), y[16], 2), y[17], 2) - 3*y[18] + 3*y[19] + y[26] - y[27] - y[32] - y[33], y[34], 2), y[35], -2) - y[42] + y[43];

    const V p4 = u4 * v4;

    const V u5 = x[0] + x[1] - x[2] - x[3] - x[5] + x[6] + x[7] - x[8] - x[9] - x[11] - x[12] - x[13] - x[15];
    const V v5 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[9], -2), y[11], -2), y[17], -2) - 3*y[19] + y[25] + y[27], y[33], 2), y[35], 2) - y[41] - y[43];

    const V p5 = u5 * v5;

    const V u6 = OT_FMA(OT_FMA(x[3] + x[5] + x[9] + x[11] - x[12], x[13], -2) + x[14] - x[15] + x[16], x[17], 2);
    const V v6 = y[19] - y[43];

    const V p6 = u6 * v6;

    const V u7 = OT_FMA(OT_FMA(OT_FMA(x[0] + x[1] - x[2] - x[4] - x[5] + x[6] + x[7] - x[8] - x[10] - x[11], x[12], 2) + 3*x[13], x[14], -2) - x[16], x[17], -2);
    const V v7 = OT_FMA(OT_FMA(y[0] + y[1] + y[3] - y[8] - y[9] - y[10] - y[11] + y[16] + y[17], y[18], -2) + y[19] + y[26] - y[32] - y[33], y[34], 2) - y[35] - y[40] - y[41] - y[43];

    const V p7 = u7 * v7;

    const V u8 = x[6] + x[11] + x[13] + x[15] - x[17];
    const V v8 = y[16] + y[17] - y[18] + y[19] - y[40] - y[41] + y[42] - y[43];

    const V p8 = u8 * v8;

    const V u9 = OT_FMA(OT_FMA(2*x[0], x[1], 2) - x[2] - x[3] - x[5] + x[6] + x[7] - x[8], x[9], -2) - x[11];
    const V v9 = OT_FMA(OT_FMA(OT_FMA(2*y[8], y[10], -2) + 3*y[16] - 3*y[18] - y[24] + y[26], y[32], -2), y[34], 2) + y[40] - y[42];

    const V p9 = u9 * v9;

    const V u10 = x[6] + x[7] - x[8] - x[10] - x[11] + x[13] + x[15] - x[17];
    const V v10 = y[0] + y[1] - y[8] - y[9] + y[16] + y[17] - y[18] + y[19] - y[32] - y[33] - y[40] - y[41] + y[42] - y[43];

    const V p10 = u10 * v10;

    const V u11 = x[6] + x[7] - x[8] - x[9] - x[11];
    const V v11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[8], -2) - y[10], y[16], -2), y[18], -2) + y[24] + y[26], y[32], 2) + y[34] - y[40];

    const V p11 = u11 * v11;

    const V u12 = OT_FMA(OT_FMA(x[0] + x[1] - x[2] - x[4] - x[5] + x[6] + x[7] - x[8] - x[10] - x[11] + x[12], x[13], 2) - x[14] + x[15] - x[16], x[17], -2);
    const V v12 = y[1] - y[9] + y[17] + y[19] - y[33] - y[41] - y[43];

    const V p12 = u12 * v12;

    const V u13 = OT_FMA(OT_FMA(x[0] + x[1] - x[2], x[3], -2) - x[5] + x[6] + x[7] - x[8], x[9], -2) - x[11] + x[12] - x[14] - 3*x[15];
    const V v13 = OT_FMA(OT_FMA(y[9] + y[11], y[17], 2), y[19], 2) - y[25] - y[27] - y[33] - y[35];

    const V p13 = u13 * v13;

    const V u14 = OT_FMA(2*x[0], x[1], 2) - x[2] - x[5] + x[6] + x[7] - x[8] - x[9] - x[11];
    const V v14 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[8], -2), y[10], 2), y[16], -2) + 3*y[18] + y[24] - y[26], y[32], 2), y[34], -2) - y[40] + y[42];

    const V p14 = u14 * v14;

    const V u15 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[1], 2) - x[2] - x[5], x[6], 2), x[7], 2) - x[8] - x[11];
    const V v15 = y[1] - y[9] - y[11] + y[17] - y[41] - y[43];

    const V p15 = u15 * v15;

    const V u16 = x[0] + x[1] - x[2] - x[3] - x[5] + x[6] + x[7] - x[8] - x[9] - x[11] - x[13] - 3*x[15] + x[16];
    const V v16 = OT_FMA(OT_FMA(OT_FMA(y[1], y[9], -2), y[17], -2) + y[25], y[33], 2) - y[41];

    const V p16 = u16 * v16;

    const V u17 = x[1] + x[3] - x[5] - x[6] - x[7] + x[8] + x[10] + x[11];
    const V v17 = y[0] - y[8] + y[16] - y[18] - y[32] - y[40] + y[42];

    const V p17 = u17 * v17;

    const V u18 = OT_FMA(OT_FMA(x[12], x[13], 2) - x[14] + x[15] - x[16], x[17], -2);
    const V v18 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] - y[8] - y[9], y[10], 2), y[11], -2) + y[16] + y[17] + 3*y[18] - 3*y[19] - y[26] + y[27] - y[32] - y[33], y[34], -2), y[35], 2) - y[40] - y[41] + y[42] - y[43];

    const V p18 = u18 * v18;

    const V u19 = OT_FMA(OT_FMA(x[6] + x[7] - x[8] - x[10] - x[11], x[12], -2), x[13], -2) + x[14] + x[17];
    const V v19 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] - y[2] - y[3], y[8], -2), y[10], 2) + y[11], y[16], -2), y[18], 2) + y[24] - y[26], y[32], 2), y[34], -2) + y[35] - y[40] + y[42];

    const V p19 = u19 * v19;

    const V u20 = OT_FMA(x[6] + x[7] - x[8], x[9], -2) - x[11] - x[13] - x[15] + x[17];
    const V v20 = OT_FMA(OT_FMA(y[0] - y[8] + y[9] + y[11], y[17], 2), y[19], 2) - y[25] - y[27] - y[32] - y[33] - y[35];

    const V p20 = u20 * v20;

    const V u21 = x[0] + x[1] - x[2] - x[3] - x[5] + x[6] + x[7] - x[8] - x[9] - x[11];
    const V v21 = OT_FMA(OT_FMA(y[0] - y[8], y[10], 2) + y[16] + 3*y[18] - y[26] - y[32], y[34], -2) - y[40] + y[42];

    const V p21 = u21 * v21;

    const V u22 = OT_FMA(OT_FMA(x[9] + x[11] - x[12], x[13], -2) + x[14], x[15], -2) + x[16] + x[17];
    const V v22 = y[0] + y[1] - y[8] - y[9] + y[16] + y[17] - y[40] - y[41];

    const V p22 = u22 * v22;

    const V u23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2) - x[2], x[3], 2) - x[4] - x[5] + x[6], x[7], 2) - x[8], x[9], 2) - x[10] - x[11];
    const V v23 = y[1] - y[9] + y[17] + y[19] - y[41] - y[43];

    const V p23 = u23 * v23;

    const V u24 = OT_FMA(OT_FMA(x[6], x[7], 2) - x[8] + x[9] - x[10], x[11], -2);
    const V v24 = y[0] + y[1] - y[8] - y[9] + y[16] + y[17] - y[18] + y[19] - y[40] - y[41] + y[42] - y[43];

    const V p24 = u24 * v24;

    const V u25 = x[1] + x[3] - x[5] - x[6] - x[11];
    const V v25 = OT_FMA(y[1] + y[16], y[17], 2) - y[18] + y[19] - y[40] - y[41] + y[42] - y[43];

    const V p25 = u25 * v25;

    const V u26 = OT_FMA(2*x[0], x[1], 2) - x[2] - x[5] + x[6] + x[7] - x[8] - x[10] - x[11];
    const V v26 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] - y[2], y[8], -2), y[10], 2), y[16], -2), y[18], 2) + y[24] - y[26], y[32], 2), y[34], -2) - y[40] + y[42];

    const V p26 = u26 * v26;

    const V u27 = OT_FMA(OT_FMA(x[6] + x[7] - x[8] - x[9] - x[11] - x[12], x[13], -2) + x[14], x[15], -2) + x[16] + x[17];
    const V v27 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[9], -2) + y[10], y[17], -2), y[18], 2) + y[25] - y[26], y[33], 2) - y[34] - y[41];

    const V p27 = u27 * v27;

    const V u28 = OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2) - x[2], x[3], 2) - x[4] - x[5] - x[6] - x[7] + x[8], x[9], 2) + x[11];
    const V v28 = OT_FMA(y[0] - y[8] - y[10] + y[16], y[18], -2) + y[26] + y[34] - y[40];

    const V p28 = u28 * v28;

    const V u29 = OT_FMA(OT_FMA(x[0], x[1], 2) - x[2], x[3], 2) - x[4] - x[5] + x[6] + x[7] - x[8] - x[9] - x[11];
    const V v29 = OT_FMA(y[10], y[18], 2) - y[26] - y[34];

    const V p29 = u29 * v29;

    const V u30 = OT_FMA(x[1] + x[3] - x[5] + x[6] + x[7] - x[8], x[9], -2) - x[11];
    const V v30 = y[0] - y[8] - y[32];

    const V p30 = u30 * v30;

    const V u31 = OT_FMA(OT_FMA(OT_FMA(x[1] - x[2] - x[4] - x[5] + x[7] - x[8] - x[10] - x[11], x[12], 2) + 3*x[13], x[14], -2) - x[16], x[17], -2);
    const V v31 = y[1] + y[3] - y[9] - y[11] + y[17] + y[19] - y[41] - y[43];

    const V p31 = u31 * v31;

    const V u32 = x[0] + x[1] - x[2] - x[4] - x[5] + x[6] + x[7] - x[8] - x[10] - x[11];
    const V v32 = OT_FMA(OT_FMA(y[0] - y[8] - y[10] + y[16], y[18], -2) + y[26] - y[32], y[34], 2) - y[40];

    const V p32 = u32 * v32;

    const V u33 = OT_FMA(OT_FMA(OT_FMA(x[6] + x[7] - x[8], x[9], -2) - x[11] + x[12], x[13], 2) - x[14], x[15], 2) - x[16] - x[17];
    const V v33 = OT_FMA(OT_FMA(y[0] + y[1] - y[8] - y[9] - y[10] + y[11] + y[16] + y[17], y[18], -2), y[19], 2) + y[26] - y[27] + y[34] - y[35] - y[40] - y[41];

    const V p33 = u33 * v33;

    const V u34 = OT_FMA(x[0], x[1], 2) - x[2] - x[5] - x[6] - x[7] + x[8] + x[10] + x[11];
    const V v34 = OT_FMA(y[2], y[10], -2) - y[18] + y[26] + y[34] - y[42];

    const V p34 = u34 * v34;

    const V u35 = x[6] + x[7] - x[8] - x[10] - x[11];
    const V v35 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[2], -2), y[8], -2) + 3*y[10], y[16], -2), y[18], 2) + y[24] - y[26], y[32], 2) - y[34] - y[40] + y[42];

    const V p35 = u35 * v35;

    const V u36 = OT_FMA(x[6] + x[7] - x[8], x[9], -2) - x[11];
    const V v36 = OT_FMA(OT_FMA(OT_FMA(y[0], y[8], -2) + y[10], y[16], -2), y[18], 2) + y[24] - y[26] - y[34];

    const V p36 = u36 * v36;

    const V u37 = x[13] + x[15] - x[17];
    const V v37 = OT_FMA(OT_FMA(OT_FMA(y[1], y[9], -2) - y[11], y[17], -2), y[19], -2) + y[25] + y[27] + y[35];

    const V p37 = u37 * v37;

    const V u38 = OT_FMA(2*x[12], x[13], 2) - x[14] - x[17];
    const V v38 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[3], 2), y[9], -2) - 3*y[11], y[17], -2), y[19], -2) + y[25] + y[27], y[33], 2) + y[35] - y[41] - y[43];

    const V p38 = u38 * v38;

    const V u39 = OT_FMA(OT_FMA(x[0], x[1], 2) - x[2], x[3], 2) - x[4] - x[5] + x[9] + x[11];
    const V v39 = y[0] + y[1] - y[8] - y[9] + y[16] + y[17] + y[19] - y[40] - y[41] - y[43];

    const V p39 = u39 * v39;

    const V u40 = OT_FMA(OT_FMA(x[0] + x[1] - x[2], x[3], -2) - x[5] + x[6] + x[7] - x[8], x[9], -2) - x[11];
    const V v40 = OT_FMA(OT_FMA(OT_FMA(y[0], y[10], -2), y[16], 2) - 3*y[18] + y[26] - y[32], y[34], 2) - y[42];

    const V p40 = u40 * v40;

    const V u41 = x[1] + x[3] - x[5] + x[7] + x[9] - x[11];
    const V v41 = OT_FMA(y[1], y[17], 2) + y[19] - y[41] - y[43];

    const V p41 = u41 * v41;

    const V u42 = OT_FMA(OT_FMA(x[7] - x[8] - x[10] - x[11], x[12], 2), x[13], 2) - x[14] - x[17];
    const V v42 = y[2] - y[3] + y[18] - y[19];

    const V p42 = u42 * v42;

    const V u43 = OT_FMA(OT_FMA(OT_FMA(x[6] + x[7] - x[8], x[9], -2) - x[11], x[12], -2), x[13], -2) + x[14] + x[15] + x[17];
    const V v43 = OT_FMA(OT_FMA(y[0] + y[1], y[8], -2), y[9], -2) - y[16] - y[17] + y[24] + y[25] + y[32] + y[33] - y[40] - y[41];

    const V p43 = u43 * v43;

    const V u44 = OT_FMA(OT_FMA(x[6] + x[7] - x[8] - x[9] - x[11], x[12], -2) - 3*x[13], x[14], 2) + x[16] + 3*x[17];
    const V v44 = OT_FMA(OT_FMA(OT_FMA(2*y[10], y[11], -2) + 3*y[18] - 3*y[19] - y[26] + y[27], y[34], -2), y[35], 2) + y[42] - y[43];

    const V p44 = u44 * v44;

    const V u45 = OT_FMA(OT_FMA(x[12], x[13], 2) - x[14], x[15], 2) - x[16] - x[17];
    const V v45 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[9], -2) + y[11], y[17], -2), y[19], 2) + y[25] - y[27], y[33], 2) - y[35] - y[41];

    const V p45 = u45 * v45;

    const V u46 = OT_FMA(OT_FMA(x[0] + x[1] - x[2] - x[3] - x[5] + x[6] + x[7] - x[8] - x[9] - x[11] - x[12], x[13], -2) + x[14] - x[15] + x[16], x[17], 2);
    const V v46 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] - y[8], y[10], 2), y[11], -2) + y[16] + 3*y[18] - 3*y[19] - y[26] + y[27] - y[32], y[34], -2), y[35], 2) - y[40] + y[42] - y[43];

    const V p46 = u46 * v46;

    const V u47 = OT_FMA(OT_FMA(2*x[6] + 3*x[7], x[8], -2) - x[10], x[11], -2);
    const V v47 = y[0] + y[1] - y[8] - y[9] + y[10] - y[11] + y[16] + y[17] - y[40] - y[41] + y[42] - y[43];

    const V p47 = u47 * v47;

    const V u48 = OT_FMA(OT_FMA(x[0] + x[1] - x[2], x[3], -2) - x[5] + x[6] + x[7] - x[8], x[9], -2) - x[11] - x[12] - x[13] - x[15];
    const V v48 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1], y[9], -2), y[10], -2), y[16], 2) - y[17] - 3*y[18] + y[25] + y[26] - y[32] + y[33], y[34], 2) - y[41] - y[42];

    const V p48 = u48 * v48;

    const V u49 = OT_FMA(OT_FMA(2*x[12] + 3*x[13], x[14], -2) - x[16], x[17], -2);
    const V v49 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] - y[8] - y[9] - y[10] + y[11] + y[16] + y[17], y[18], -2), y[19], 2) + y[26] - y[27] - y[32] - y[33], y[34], 2), y[35], -2) - y[40] - y[41];

    const V p49 = u49 * v49;

    const V u50 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] + x[1] - x[2], x[3], -2) - x[5] + x[6] + x[7] - x[8], x[9], -2) - x[11], x[12], 2) + 3*x[13], x[14], -2) - x[16], x[17], -2);
    const V v50 = OT_FMA(y[1] - y[9] + y[11] + y[17], y[19], 2) - y[27] - y[35] - y[41];

    const V p50 = u50 * v50;

    const V u51 = OT_FMA(x[6] + x[7] - x[8] - x[10] - x[11] + x[12], x[13], 2) - x[14] - x[17];
    const V v51 = y[0] + y[1] - y[2] + y[3] - y[8] - y[9] + y[10] - y[11] + y[16] + y[17] - y[18] + y[19] - y[32] - y[33] + y[34] - y[35] - y[40] - y[41] + y[42] - y[43];

    const V p51 = u51 * v51;

    const V u52 = x[0] + x[1] - x[2] - x[4] - x[5] + x[6] + x[7] - x[8] - x[10] - x[11] - x[12] - x[13] - x[16];
    const V v52 = y[3] - y[11] - y[35];

    const V p52 = u52 * v52;

    const V u53 = x[0] + x[5] + x[6] + x[11] + x[12] + x[13] + x[15];
    const V v53 = y[1] + y[17];

    const V p53 = u53 * v53;

    const V u54 = OT_FMA(2*x[6], x[8], -2) + x[9] + x[11] - x[12] + x[14] + x[16] - x[17];
    const V v54 = y[4] + y[5] - y[12] - y[13] + y[20] + y[21] - y[44] - y[45];

    const V p54 = u54 * v54;

    const V u55 = x[1] - x[2] - x[4] - x[5] + x[7] - x[8] - x[10] - x[11] + x[13] - x[16];
    const V v55 = y[5] + y[7] - y[13] - y[15] + y[21] + y[23] - y[45] - y[47];

    const V p55 = u55 * v55;

    const V u56 = x[6] - x[7] - x[8] + x[10] + x[11];
    const V v56 = OT_FMA(y[4], y[6], 2) + y[14] - y[28] - 3*y[30] + y[38] - y[44] - y[46];

    const V p56 = u56 * v56;

    const V u57 = OT_FMA(OT_FMA(x[0] + x[1] - x[2] + x[3] - x[5] + x[6] + x[7] - x[8] + x[9] - x[11], x[12], 2) + x[13], x[14], -2) + x[15] - x[16];
    const V v57 = y[5] - y[29] - y[45];

    const V p57 = u57 * v57;

    const V u58 = x[6] + x[7] + x[9];
    const V v58 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[4] - 3*y[5], y[6], 2), y[7], -2), y[21], -2) + y[22] - y[23], y[28], -2), y[29], 2), y[30], -2), y[31], 2) - y[44] + y[45] - y[46] + y[47];

    const V p58 = u58 * v58;

    const V u59 = x[1] + x[3] - x[5] - x[6] - x[11];
    const V v59 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[4] - 3*y[5], y[6], 2), y[7], -2) + y[20], y[21], -2) + y[22] - y[23], y[28], -2), y[29], 2), y[30], -2), y[31], 2) - y[44] + y[45] - y[46] + y[47];

    const V p59 = u59 * v59;

    const V u60 = x[14] + x[17];
    const V v60 = OT_FMA(OT_FMA(OT_FMA(3*y[5], y[7], 2), y[13], 2) + y[15] - 5*y[29] - 3*y[31], y[37], 2) + y[39] - y[45] - y[47];

    const V p60 = u60 * v60;

    const V u61 = x[0] - x[1] - x[2] + x[5] + x[6] - x[7] - x[8] + x[11] - x[13] + x[16];
    const V v61 = OT_FMA(OT_FMA(y[5] - 3*y[13] - y[15] + y[21], y[29], 2) + y[31], y[37], -2) - y[39] - y[45];

    const V p61 = u61 * v61;

    const V u62 = x[6] - x[7] - x[8] + x[11] + x[13] + x[15] - x[17];
    const V v62 = OT_FMA(y[4] + y[12] - y[13] - y[15], y[28], -2) + y[29] + y[31] + y[36] - y[37] - y[39];

    const V p62 = u62 * v62;

    const V u63 = x[6] + x[7] - x[8] + x[9] - x[11] + x[14] + x[17];
    const V v63 = OT_FMA(OT_FMA(OT_FMA(y[4] - 3*y[5], y[6], 2), y[7], -2), y[21], -2) + y[22] - y[23] - y[28] + y[29] - y[30] + y[31] - y[44] + y[45] - y[46] + y[47];

    const V p63 = u63 * v63;

    const V u64 = x[0] - x[1] - x[2] + x[5] + x[6] - x[7] - x[8] + x[11] + x[12] - x[14] + x[15];
    const V v64 = y[13] + y[15] - y[29] - y[31] + y[37] + y[39];

    const V p64 = u64 * v64;

    const V u65 = x[1] + x[3] - x[5] - x[6] + x[7] + x[8] - x[11];
    const V v65 = OT_FMA(y[4] + y[12], y[28], -2) + y[36];

    const V p65 = u65 * v65;

    const V u66 = x[13] + x[15] - x[17];
    const V v66 = OT_FMA(OT_FMA(y[5], y[13], 2) + y[15] - 3*y[29] - y[31], y[37], 2) + y[39];

    const V p66 = u66 * v66;

    const V u67 = x[0] + x[1] - x[2] + x[3] - x[5] + x[6] + x[7] - x[8] + x[9] - x[11] - x[12] + x[14] - x[15] - x[16];
    const V v67 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[4], y[5], 4), y[6], -2), y[7], 2) - y[12] + y[20], y[21], 2) - y[22] + y[23], y[29], -2) + y[30] - y[31] - y[36] - y[44], y[45], -2) + y[46] - y[47];

    const V p67 = u67 * v67;

    const V u68 = x[0] - x[1] - x[2] + x[4] + x[5] + x[6] - x[7] - x[8] + x[10] + x[11] + x[12] - x[14] + x[15] + x[16];
    const V v68 = OT_FMA(OT_FMA(OT_FMA(3*y[5], y[7], 2) + y[13] + y[21] + y[23], y[29], -4), y[31], -2) + y[37] - y[45] - y[47];

    const V p68 = u68 * v68;

    const V u69 = OT_FMA(x[0] - x[1] - x[2] + x[4] + x[5] + x[6] - x[7] - x[8] + x[10] + x[11] + x[12] - x[13] + x[16], x[17], 2);
    const V v69 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[7], y[5], 2), y[13], 2) + y[15], y[29], -4), y[31], -2), y[37], 2) + y[39];

    const V p69 = u69 * v69;

    const V u70 = x[7] - x[10];
    const V v70 = y[4] + y[5] - y[12] + y[13] - y[14] + y[15] + y[20] + y[21] - y[44] + y[45] - y[46] + y[47];

    const V p70 = u70 * v70;

    const V u71 = OT_FMA(x[6] - x[7] - x[8] + x[11], x[13], 2) + x[14] + x[15] - x[17];
    const V v71 = OT_FMA(OT_FMA(y[4] + y[5], y[12], -2), y[13], -2) + y[20] + y[21] + y[28] + y[29] - y[36] - y[37] - y[44] - y[45];

    const V p71 = u71 * v71;

    const V u72 = x[7] - x[8] - x[10] - x[11] + x[14] + x[17];
    const V v72 = OT_FMA(OT_FMA(-y[6], y[5], 2) + y[7], y[21], 2) - y[22] + y[23];

    const V p72 = u72 * v72;

    const V u73 = x[2] + x[5] - x[7] + x[8] + x[10] + x[11];
    const V v73 = y[5] - y[6] + y[13] + y[15] + y[21] - y[22] + y[45] + y[47];

    const V p73 = u73 * v73;

    const V u74 = x[0] + x[1] - x[2] + x[3] - x[5] + x[6] + x[7] - x[8] + x[9] - x[11] + x[12] + x[13] + x[15];
    const V v74 = OT_FMA(OT_FMA(3*y[5], y[7], 2), y[21], 2) + y[23] - y[29] - y[31] - y[45] - y[47];

    const V p74 = u74 * v74;

    const V u75 = x[6] - x[7] - x[8] + x[11] - x[12] + x[14] + x[16] - x[17];
    const V v75 = OT_FMA(OT_FMA(y[4] + y[5] - y[12] - 3*y[13] + y[14] - y[15] + y[20] + y[21], y[29], 2) - y[30] + y[31], y[37], -2) + y[38] - y[39] - y[44] - y[45];

    const V p75 = u75 * v75;

    const V u76 = x[6] - x[7] - x[8] + x[10] + x[11] + x[13] + x[15] - x[17];
    const V v76 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[4] - 3*y[5], y[6], 2), y[7], -2) - y[12] - y[13] + y[20] - y[21] + y[22] - y[23], y[29], 4), y[30], -2), y[31], 2) - y[36] - y[37] - y[44] + y[45] - y[46] + y[47];

    const V p76 = u76 * v76;

    const V u77 = x[12] - x[14] + x[15] + x[16];
    const V v77 = OT_FMA(OT_FMA(OT_FMA(y[4] + 5*y[5], y[6], -2), y[7], 2) - y[12] - y[13] + y[20] + 3*y[21] - y[22] + y[23], y[29], -2) + y[30] - y[31] - y[36] - y[37] - y[44] - 3*y[45] + y[46] - y[47];

    const V p77 = u77 * v77;

    const V u78 = OT_FMA(OT_FMA(OT_FMA(2*x[0], x[2], -2) + x[3] + x[5], x[6], 2), x[8], -2) + x[9] + x[11] + x[12] - x[14] + x[15] + x[16];
    const V v78 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(4*y[5], y[7], 2), y[21], 2) + y[23], y[29], -4), y[31], -2), y[45], -2) - y[47];

    const V p78 = u78 * v78;

    const V u79 = OT_FMA(OT_FMA(OT_FMA(x[1], x[0], 2), x[2], -2), x[3], 2) + x[4] - x[5] + x[6] + x[7] - x[8] + x[9] - x[11];
    const V v79 = y[4] - y[12] + y[20] - y[36] - y[44];

    const V p79 = u79 * v79;

    const V u80 = x[6] - x[7] - x[8] + x[11];
    const V v80 = y[4] - y[14] - y[28] + y[30] - y[38];

    const V p80 = u80 * v80;

    const V u81 = x[12] + x[13] + x[15];
    const V v81 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[4] - y[5], y[6], 2), y[7], -2), y[12], -2), y[13], -2), y[20], 2) + y[22] - y[23], y[29], 2) - y[30] + y[31] - y[36] - y[37], y[44], -2) - y[46] + y[47];

    const V p81 = u81 * v81;

    const V u82 = x[2] + x[5] - x[6] - x[7] + x[8] - x[9] + x[11];
    const V v82 = OT_FMA(y[4], y[6], 2) + y[22] - y[28] - y[30] - y[44] - y[46];

    const V p82 = u82 * v82;

    const V u83 = x[0] - x[2] - x[4] + x[5] - x[6] - x[7] + x[8] - x[9] + x[11];
    const V v83 = y[14] - y[30] + y[38];

    const V p83 = u83 * v83;

    const V u84 = x[0] - x[1] - x[2] + x[5] + x[6] - x[7] - x[8] + x[11];
    const V v84 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[4], y[6], 2), y[12], -2), y[20], 2) + y[22] - y[30] - y[36], y[44], -2) - y[46];

    const V p84 = u84 * v84;

    const V u85 = x[0] + x[1] - x[2] + x[3] - x[5] + x[6] + x[7] - x[8] + x[9] - x[11];
    const V v85 = OT_FMA(y[4], y[6], -2) - y[12] + y[20] - y[22] + y[30] - y[36] - y[44] + y[46];

    const V p85 = u85 * v85;

    const V u86 = x[0] - x[1] - x[2] + x[4] + x[5] + x[6] - x[7] - x[8] + x[10] + x[11];
    const V v86 = y[4] - y[12] + y[14] + y[20] - y[30] - y[36] - y[44];

    const V p86 = u86 * v86;

    const V u87 = OT_FMA(x[2], x[1], 2) + x[3] - x[5] - x[6] + x[7] + x[8] - x[11];
    const V v87 = OT_FMA(2*y[4], y[6], 2) + y[20] + y[22] - y[28] - y[30] - y[44] - y[46];

    const V p87 = u87 * v87;

    const V u88 = x[6] + x[7] - x[8] + x[9] - x[11] + x[12] - x[14] - x[16] + x[17];
    const V v88 = y[5] + y[14] - y[29] - y[30] + y[38] - y[45];

    const V p88 = u88 * v88;

    const V u89 = x[6] + x[11] + x[13] + x[15] - x[17];
    const V v89 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[4], y[5], -2), y[6], 2), y[7], -2) + y[20] - y[21] + y[22] - y[23], y[28], -2), y[29], 2), y[30], -2), y[31], 2) - y[44] + y[45] - y[46] + y[47];

    const V p89 = u89 * v89;

    const V u90 = OT_FMA(OT_FMA(OT_FMA(x[6] + x[7] - x[8] + x[9] - x[11], x[12], -2) - x[13], x[14], 2), x[15], -2) - x[16] + x[17];
    const V v90 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(4*y[5], y[6], -2), y[7], 2), y[21], 2) - y[22] + y[23], y[29], -2) + y[30] - y[31], y[45], -2) + y[46] - y[47];

    const V p90 = u90 * v90;

    const V u91 = OT_FMA(OT_FMA(x[0] - x[2] - x[4] + x[5], x[6], 2), x[8], -2) + x[9] + x[11];
    const V v91 = OT_FMA(OT_FMA(OT_FMA(y[4] - 3*y[5], y[7], -2) - y[12] - y[13] + y[20] - y[21] - y[23], y[29], 4), y[31], 2) - y[44] + y[45] + y[47];

    const V p91 = u91 * v91;

    const V u92 = x[6] - x[7] - x[8] + x[10] + x[11] - x[12] + x[14] - x[17];
    const V v92 = y[4] - y[5] + y[6] - y[7] - y[12] + y[13] - y[14] + y[15] + y[20] - y[21] + y[22] - y[23] - y[36] + y[37] - y[38] + y[39] - y[44] + y[45] - y[46] + y[47];

    const V p92 = u92 * v92;

    const V u93 = x[0] - x[2] - x[4] + x[5] + x[6] - x[8] - x[10] + x[11];
    const V v93 = OT_FMA(OT_FMA(OT_FMA(3*y[5], y[7], 2) + y[13] + y[21] + y[23], y[29], -4), y[31], -2) - y[45] - y[47];

    const V p93 = u93 * v93;

    const V u94 = x[6] - x[7] - x[8] + x[10] + x[11] + x[14] + x[17];
    const V v94 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[4], y[5], 2) + y[6] + y[7], y[13], 2) + y[15] - y[28], y[29], -4) - y[30], y[31], -2), y[37], 2) + y[39] - y[44] - y[46];

    const V p94 = u94 * v94;

    const V u95 = x[1] + x[3] - x[5] + x[7] + x[9] - x[11];
    const V v95 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[5], y[7], 2), y[21], 2) + y[23], y[29], -2), y[31], -2) - y[45] - y[47];

    const V p95 = u95 * v95;

    const V u96 = x[0] - x[2] + x[5] + x[6] - x[7] - x[8] + x[10] + x[11];
    const V v96 = OT_FMA(y[6], y[14], -2) + y[22] + y[30] - y[38] - y[46];

    const V p96 = u96 * v96;

    const V u97 = x[12] - x[14] - x[16] + x[17];
    const V v97 = OT_FMA(OT_FMA(y[5], y[13], 2) + y[15] - 3*y[29] - y[31], y[37], 2) + y[39] - y[45];

    const V p97 = u97 * v97;

    const V u98 = x[0] - x[2] - x[4] + x[5] + x[6] - x[7] - x[8] + x[11];
    const V v98 = y[4] - y[12] + y[14] + y[20] - y[30] + y[38] - y[44];

    const V p98 = u98 * v98;

    const V u99 = x[1] + x[3] - x[5] - x[6] + x[7] + x[8] - x[10] - x[11];
    const V v99 = OT_FMA(OT_FMA(y[4], y[6], 2) - y[12] + y[20] + y[22], y[30], -2) - y[36] - y[44] - y[46];

    const V p99 = u99 * v99;

    const V u100 = x[13] - x[16];
    const V v100 = OT_FMA(y[4] + y[5] - y[12] - 3*y[13] + y[14] - y[15] + y[20] + y[21], y[29], 2) - y[30] + y[31] - y[36] - y[37] - y[44] - y[45];

    const V p100 = u100 * v100;

    const V u101 = x[6] + x[7] - x[8] + x[9] - x[11];
    const V v101 = y[4] - y[14] - y[28] + y[30] - y[38] - y[44];

    const V p101 = u101 * v101;

    const V u102 = x[0] - x[1] - x[2] + x[4] + x[5] + x[6] - x[7] - x[8] + x[10] + x[11] - x[13] + x[16];
    const V v102 = y[4] - y[5] - y[7] - y[12] + y[13] + y[14] + y[15] + y[20] - y[21] - y[23] - y[30] - y[36] + y[37] + y[39] - y[44] + y[45] + y[47];

    const V p102 = u102 * v102;

    const V u103 = x[6] - x[8] + x[9] + x[10];
    const V v103 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[4] - 3*y[5], y[6], 2), y[7], -2) - y[12] - y[13] + y[20] - y[21] + y[22] - y[23], y[29], 4), y[30], -2), y[31], 2) - y[44] + y[45] - y[46] + y[47];

    const V p103 = u103 * v103;

    const V u104 = x[0] - x[1] - x[2] + x[5] + x[6] - x[7] - x[8] + x[11] + x[12] + x[13] + x[15];
    const V v104 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[4] + y[5], y[6], 2), y[12], -2), y[13], -2), y[20], 2) + y[21] + y[22] + y[29] - y[30] - y[36] - y[37], y[44], -2) - y[45] - y[46];

    const V p104 = u104 * v104;

    const V u105 = x[2] + x[5] - x[6] + x[7] + x[8] - x[10] - x[11];
    const V v105 = y[4] + y[6] - y[28] - y[30] - y[44] - y[46];

    const V p105 = u105 * v105;

    const V u106 = x[0] + x[5] + x[6] + x[11] + x[12] + x[13] + x[15];
    const V v106 = y[5] + y[21];

    const V p106 = u106 * v106;

    const V u107 = x[2] + x[5] + x[8] + x[11];
    const V v107 = y[5] + y[13] + y[15] + y[21] + y[45] + y[47];

    const V p107 = u107 * v107;

    out[0] = p0 + p9 - p11 + p14 - p21 - p28 - p29 - p30 + p36 - p40;
    out[1] = p5 - p4 + p6 + p8 - p10 + p12 - p17 - p18 - p20 + p21 + p22 + p25 - p27 + p28 + p29 + p30 + p33 + p37 - p39 + p40 - p45 - p46 - p48 + p53;
    out[2] = p0 - p11 + p14 - p17 - p21 - p26 - p29 - p32 - p34 + p35;
    out[3] = -p1 - p3 - p6 + p7 - p12 + p14 + p18 + p19 - p21 - p22 - p26 + p27 - p28 - p29 - p31 - p32 - p33 - p38 + p39 - p42 + p45 + p46 - p49 + p50;
    out[4] = -p65 - p79 - p80 - p82 + p83 + p84 + p85 + p87 - p98 - p101;
    out[5] = p54 - p59 + p62 + p65 + p66 + p67 + p68 - p74 - p75 + p76 + p77 - p78 - p81 - p83 - p84 - p85 - p88 - p89 - p91 + p97 + p98 + p99 + p104 + p106;
    out[6] = p79 - p56 + p82 - p83 - p85 - p86 - p96 - p99 + p101 - p105;
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p54 - p55, p59, 2) + p60 + p61, p62, -2) + p63, p65, -2), p66, -2) - p67 - p68 + p72 + p73, p74, 2) + p75, p76, -2) - p77 + p78, p81, 2) + p82 + p83, p84, 2) + p85 - p86 + p88, p89, 2) + p91 - p94 - p97 - p98, p99, -2) + p100 + p102, p104, -2) - p105, p106, -2);
    out[8] = p2 + p11 - p17 + p23 - p24 + p25 + p28 + p29 + p30 - p36 - p39 - p41;
    out[9] = p10 - p8 + p17 + p20 - p22 - p23 - p25 + p27 - p28 - p29 - p30 - p33 - p37 + p39 + p41 + p45;
    out[10] = p1 + p11 - p14 - p15 + p23 - p24 + p26 + p28 + p29 - p35 - p39 + p47;
    out[11] = p1 + p3 - p14 - p15 - p19 + p22 + p23 + p26 - p27 + p28 + p29 + p33 + p38 - p39 + p42 - p45;
    out[12] = -p58 - p59 + p65 + p80 - p83 - p91 - p93 - p95 + p98 + p99 + p101 + p103;
    out[13] = p59 - p54 - p62 - p65 - p66 + p75 - p76 + p83 + p88 + p89 + p91 + p93 + p95 - p97 - p98 - p99;
    out[14] = p56 - p70 - p73 - p82 + p83 + p91 + p93 - p98 - p101 - p103 + p105 + p107;
    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p54, p59, -2) - p60, p62, 2) - p63, p65, 2), p66, 2) - p72 - p73 - p75, p76, 2) - p82 - p83 - p88, p89, -2) - p91 - p93 + p94, p95, -2) + p97 + p98, p99, 2) + p105 + p107;
    out[16] = p5 - p3 + p11 - p13 - p16 + p20 + p21 + p27 - p33 - p36 + p40 + p43 + p44 - p46 - p48 + p50;
    out[17] = p4 - p5 + p13 + p16 + p18 - p21 - p37 - p40 + p45 + p46 + p48 - p50;
    out[18] = p5 - p3 - p7 - p10 + p11 + p12 - p16 + p19 + p21 + p27 + p32 - p35 + p44 - p46 + p51 + p52;
    out[19] = p5 - p7 + p12 - p16 - p18 + p21 + p32 + p38 - p45 - p46 + p49 + p52;
    out[20] = -p57 - p61 - p62 - p63 - p64 + p67 - p71 - p74 + p75 + p80 - p84 - p85 + p88 - p90 + p101 + p104;
    out[21] = p57 + p61 + p64 - p66 - p67 + p74 - p77 + p81 + p84 + p85 - p97 - p104;
    out[22] = p56 + p57 + p63 - p67 - p68 + p69 + p74 - p76 + p85 + p86 - p88 + p90 + p92 - p94 - p101 - p102;
    out[23] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p57 - p60, p61, -2), p64, -2), p66, 2) + p67 - p68 + p69 - p74 + p77, p81, -2), p84, -2) - p85 + p86 + p97 - p100 - p102, p104, 2);
