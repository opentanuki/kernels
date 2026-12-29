/* Generated from circuit C010114,
 * matrix-multiplication-90-products-m3-n5-p8.txt by tools/circuit_body.py:
 * 90 products and 1623 linear gates, of which 105 are weighted gates
 * OT_FMA(v, u, w), with 7 separate scalings and 8 negations. Inputs x, y and
 * output out. */
    const V u0 = x[1] - x[5] + x[6];
    const V v0 = y[4] + y[7] + y[10] + y[15] + y[20] + y[23] - y[28] - y[31];

    const V p0 = u0 * v0;

    const V u1 = x[5] - x[9];
    const V v1 = y[36] + y[37] + y[39];

    const V p1 = u1 * v1;

    const V u2 = x[1] + x[3] + x[6] + x[8];
    const V v2 = y[2] + y[3] + y[4] + y[7] + y[10] + y[11] + y[12] + y[15];

    const V p2 = u2 * v2;

    const V u3 = x[9] - x[14];
    const V v3 = y[0] + y[16] + y[32];

    const V p3 = u3 * v3;

    const V u4 = x[13] - x[14];
    const V v4 = OT_FMA(y[25] - y[26] - y[28] - y[29], y[31], -2);

    const V p4 = u4 * v4;

    const V u5 = x[3] + x[12] + x[13];
    const V v5 = y[2] + y[3] - y[4] - y[6] - y[7] + y[10] + y[11] - y[12] - y[14] - y[15] + y[16] - y[19] + y[21] - y[26] - y[27] + y[28] + y[30] + y[31];

    const V p5 = u5 * v5;

    const V u6 = x[3] - x[4] + x[8] - x[9] - x[13] + x[14];
    const V v6 = y[34] + y[37] + y[39];

    const V p6 = u6 * v6;

    const V u7 = x[2] + x[3] + x[7] + x[8];
    const V v7 = y[2] + y[5] + y[7] + y[18] + y[21] + y[23];

    const V p7 = u7 * v7;

    const V u8 = x[0] - x[2];
    const V v8 = y[2] + y[3] - y[4] - y[6] - y[7];

    const V p8 = u8 * v8;

    const V u9 = x[1] + x[3] + x[6] + x[8] - x[10] + x[12];
    const V v9 = y[10] + y[13] + y[15] - y[17] + y[18] + y[19] - y[20] - y[22];

    const V p9 = u9 * v9;

    const V u10 = x[0] - x[1] + x[10] - x[11];
    const V v10 = OT_FMA(y[0] - y[2], y[3], -2) + y[6] - y[20] - y[21] - y[23];

    const V p10 = u10 * v10;

    const V u11 = x[1] + x[6] - x[11];
    const V v11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[8] + y[10], y[11], 2), y[12], -2) - y[13], y[14], -2), y[15], -2) + y[25] - y[26] - y[27] + y[28] + y[30];

    const V p11 = u11 * v11;

    const V u12 = x[4] + x[5] - x[6];
    const V v12 = OT_FMA(y[9] - y[10] - y[12] - y[13], y[15], -2) + y[36] + y[39];

    const V p12 = u12 * v12;

    const V u13 = x[4] - x[5] + x[9];
    const V v13 = OT_FMA(OT_FMA(y[1] - y[2] - y[4] - y[5], y[7], -2) + y[9] - y[10] - y[12] - y[13], y[15], -2) - y[36] - y[37] - y[39];

    const V p13 = u13 * v13;

    const V u14 = x[1] - x[2] - x[5] + x[6];
    const V v14 = y[2] + y[3] - y[4] - y[6] - y[7] - y[20] - y[23];

    const V p14 = u14 * v14;

    const V u15 = x[5] - x[6];
    const V v15 = y[10] + y[15] - y[28] - y[31] - y[36] - y[39];

    const V p15 = u15 * v15;

    const V v16 = OT_FMA(y[9] - y[10] - y[12] - y[13], y[15], -2) - y[33] - y[34] - y[35] - y[36] - y[37] - y[39];

    const V p16 = x[4] * v16;

    const V u17 = x[2] + x[3] + x[12] + x[13];
    const V v17 = y[2] + y[3] - y[4] - y[6] - y[7] + y[16] - y[19] + y[21];

    const V p17 = u17 * v17;

    const V u18 = x[5] - x[9] - x[10] + x[14];
    const V v18 = y[0] + y[8];

    const V p18 = u18 * v18;

    const V u19 = x[1] + x[3] + x[6] + x[8] - x[10];
    const V v19 = y[2] + y[3] + y[4] + y[7] + y[10] + y[11] + y[12] + y[15] + y[17] - y[18] - y[19] + y[20] + y[22] - y[25] + y[26] + y[27] - y[28] - y[30];

    const V p19 = u19 * v19;

    const V u20 = x[3] - x[4] + x[13] - x[14];
    const V v20 = OT_FMA(y[24] - y[25] + y[26] + y[28] + y[29], y[31], 2);

    const V p20 = u20 * v20;

    const V u21 = x[1] + x[3];
    const V v21 = y[28] + y[31];

    const V p21 = u21 * v21;

    const V u22 = x[12] + x[13];
    const V v22 = y[26] + y[27] - y[30];

    const V p22 = u22 * v22;

    const V u23 = x[3] + x[8];
    const V v23 = OT_FMA(OT_FMA(y[18] - y[20] - y[25], y[28], 2) + y[29], y[31], 2);

    const V p23 = u23 * v23;

    const V u24 = x[0] - x[4] + x[5] - x[9];
    const V v24 = OT_FMA(OT_FMA(y[1] - y[2] - y[4] - y[5], y[7], -2) + y[9] - y[10] - y[12] - y[13], y[15], -2);

    const V p24 = u24 * v24;

    const V u25 = x[2] - x[4] + x[7] - x[9];
    const V v25 = OT_FMA(y[17] - y[18] - y[20] - y[21], y[23], -2);

    const V p25 = u25 * v25;

    const V v26 = OT_FMA(y[1] - y[2] - y[7] + y[9] - y[10] - y[12] - y[13], y[15], -2) + y[20] + y[21] + y[23];

    const V p26 = x[0] * v26;

    const V u27 = x[3] + x[8] - x[13];
    const V v27 = y[10] + y[13] + y[15] + y[27] - y[29] - y[30] - y[31] - y[34] - y[37] - y[39];

    const V p27 = u27 * v27;

    const V v28 = OT_FMA(OT_FMA(y[2], y[3], 2) - y[4] - y[5] - y[6] - y[7] + y[10], y[11], 2) - y[12] - y[13] - y[14] - y[15];

    const V p28 = x[10] * v28;

    const V u29 = x[5] - x[6] - x[9];
    const V v29 = y[36] + y[39];

    const V p29 = u29 * v29;

    const V u30 = x[0] - x[1] - x[2] - x[3] + x[5] - x[6] - x[7] - x[8];
    const V v30 = y[17] - y[18] - y[19] + y[20] + y[22];

    const V p30 = u30 * v30;

    const V u31 = x[3] + x[13];
    const V v31 = OT_FMA(y[2] + y[3] - y[4] - y[6] - y[7] + y[10] + y[11] - y[12] - y[14] - y[15] + y[16] - y[19] + y[21] - y[25] + y[26] + y[27] + y[28], y[31], 2);

    const V p31 = u31 * v31;

    const V u32 = x[0] + x[5] - x[10];
    const V v32 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[2], -2), y[3], -2) + y[4], y[6], 2) + y[9] - y[10] - y[12] - y[13], y[15], -2) + y[17] - y[18] - y[19] + y[20] + y[22] + y[33] - y[34] - y[35] + y[36] + y[38];

    const V p32 = u32 * v32;

    const V u33 = x[7] - x[9] - x[12] + x[14];

    const V p33 = u33 * y[16];

    const V v34 = y[2] + y[7] + y[10] + y[15] + y[20] + y[23] - y[28] - y[31] - y[36] - y[37] - y[39];

    const V p34 = x[5] * v34;

    const V v35 = OT_FMA(y[18], y[19], 2) - y[20] - y[21] - y[22] - y[23];

    const V p35 = x[2] * v35;

    const V u36 = x[3] - x[4] + x[8] - x[13] + x[14];
    const V v36 = OT_FMA(y[24] - y[25] + y[26] + y[28] + y[29], y[31], 2) + y[34] + y[37] + y[39];

    const V p36 = u36 * v36;

    const V u37 = OT_FMA(x[13], x[14], -2);

    const V p37 = u37 * y[24];

    const V u38 = x[1] + x[3] + x[12] + x[13];
    const V v38 = y[10] + y[11] - y[12] - y[14] - y[15] + y[28] + y[31];

    const V p38 = u38 * v38;

    const V u39 = x[10] - x[12];
    const V v39 = y[20] + y[21] + y[23] - y[28] - y[29] - y[31];

    const V p39 = u39 * v39;

    const V u40 = x[3] + x[7] + x[8];
    const V v40 = y[10] + y[11] + y[12] + y[15] + y[18] - y[20] - y[25] - y[26] - y[27] + y[28] + y[29] + y[31];

    const V p40 = u40 * v40;

    const V u41 = x[0] - x[1] + x[5] - x[6];
    const V v41 = OT_FMA(y[2] + y[3] - y[6] - y[9] + y[10] + y[12] + y[13], y[15], 2);

    const V p41 = u41 * v41;

    const V u42 = x[1] + x[6] - x[10];
    const V v42 = OT_FMA(OT_FMA(y[2] + y[3] - y[6] - 3*y[8] - y[11], y[12], 2) + y[13] + y[14], y[15], 2) - y[25] + y[26] + y[27] - y[28] - y[30];

    const V p42 = u42 * v42;

    const V v43 = y[10] + y[11] + y[12] + y[15] - y[26] - y[27] - y[28] - y[31];

    const V p43 = x[3] * v43;

    const V u44 = x[5] - x[6] - x[9] + x[14];
    const V v44 = y[8] + y[36] + y[39];

    const V p44 = u44 * v44;

    const V u45 = x[2] - x[4] + x[7] - x[9] - x[12];
    const V v45 = OT_FMA(y[17] - y[18] - y[20] - y[21], y[23], -2) + y[34] + y[35] - y[36] - y[38] - y[39];

    const V p45 = u45 * v45;

    const V u46 = x[0] + x[5] - x[9] - x[10] + x[14];
    const V v46 = OT_FMA(y[0] + y[9] - y[10] - y[12] - y[13], y[15], -2) - y[33] + y[34] + y[35] - y[36] - y[38];

    const V p46 = u46 * v46;

    const V u47 = x[1] + x[6] - x[12];
    const V v47 = y[2] + y[3] - y[4] - y[6] - y[7] + y[10] + y[11] - y[12] - y[14] - y[15] - y[20] - y[23] + y[28] + y[31];

    const V p47 = u47 * v47;

    const V u48 = x[0] - x[1] - x[2] - x[3] + x[10] - x[11] - x[12] - x[13];
    const V v48 = y[2] + y[3] - y[4] - y[6] - y[7] - y[20] - y[21] - y[23];

    const V p48 = u48 * v48;

    const V u49 = x[1] + x[6];
    const V v49 = y[4] + y[7] + y[12] + y[15] + y[20] + y[23] - y[28] - y[31];

    const V p49 = u49 * v49;

    const V u50 = OT_FMA(x[1] + x[5] - x[9], x[10], -2) + x[11] + x[14];

    const V p50 = u50 * y[8];

    const V u51 = x[1] + x[3] + x[11] + x[13];
    const V v51 = y[2] + y[3] - y[4] - y[6] - y[7] + y[10] + y[11] - y[12] - y[14] - y[15] - y[20] - y[21] - y[23] + y[28] + y[29] + y[31];

    const V p51 = u51 * v51;

    const V u52 = x[5] - x[7];
    const V v52 = y[2] + y[3] + y[4] + y[7] + y[10] + y[11] + y[12] + y[15] + y[20] + y[23] - y[28] - y[31];

    const V p52 = u52 * v52;

    const V u53 = x[7] - x[9];
    const V v53 = y[34] + y[35] + y[36] + y[39];

    const V p53 = u53 * v53;

    const V u54 = x[2] + x[7] - x[12];
    const V v54 = y[2] + y[5] + y[7] - y[19] + y[21] + y[22] + y[23] - y[34] - y[35] + y[36] + y[38] + y[39];

    const V p54 = u54 * v54;

    const V u55 = x[10] - x[11];
    const V v55 = OT_FMA(OT_FMA(y[11], y[12], -2) - y[13] - y[14], y[15], -2) + y[25] - y[26] - y[27] + y[28] + y[30];

    const V p55 = u55 * v55;

    const V u56 = x[2] + x[7] - x[9] - x[12] + x[14];
    const V v56 = y[16] - y[34] - y[35] + y[36] + y[38] + y[39];

    const V p56 = u56 * v56;

    const V v57 = OT_FMA(y[2] + y[3] + y[4] + y[7] + y[10] + y[11] + y[12] + y[15], y[18], 2) + y[19] + y[23] - y[25] - y[26] - y[27] + y[28] + y[29] + y[31] + y[34] + y[35] + y[36] + y[39];

    const V p57 = x[7] * v57;

    const V u58 = x[4] + x[14];
    const V v58 = OT_FMA(y[24] - y[25] + y[26] + y[28] + y[29], y[31], 2) + y[32] - y[35] - y[36] - y[39];

    const V p58 = u58 * v58;

    const V u59 = OT_FMA(x[8], x[14], -2);

    const V p59 = u59 * y[24];

    const V u60 = x[1] + x[3] + x[6] + x[8] - x[11] - x[13];
    const V v60 = y[10] + y[13] + y[15] - y[25] + y[26] + y[27] - y[28] - y[30];

    const V p60 = u60 * v60;

    const V u61 = x[0] - x[4] + x[5] - x[9] - x[10] + x[14];
    const V v61 = OT_FMA(y[9] - y[10] - y[12] - y[13], y[15], -2) - y[33] + y[34] + y[35] - y[36] - y[38];

    const V p61 = u61 * v61;

    const V u62 = x[3] + x[10] - x[11];
    const V v62 = y[10] + y[11] + y[12] + y[15] - y[25] + y[26] + y[27] - y[28] - y[30];

    const V p62 = u62 * v62;

    const V u63 = x[0] - x[1] - x[4];
    const V v63 = OT_FMA(y[9] - y[10] - y[12] - y[13], y[15], -2);

    const V p63 = u63 * v63;

    const V u64 = OT_FMA(x[1] + x[5] - x[9], x[10], -2) + x[11] + x[14];
    const V v64 = OT_FMA(y[9] - y[10] - y[12] - y[13], y[15], -2);

    const V p64 = u64 * v64;

    const V u65 = x[1] + x[3] - x[10] + x[11] + x[12] + x[13];
    const V v65 = y[2] + y[3] - y[4] - y[6] - y[7] - y[20] - y[21] - y[23] + y[28] + y[29] + y[31];

    const V p65 = u65 * v65;

    const V u66 = x[5] - x[6] - x[7] - x[8];
    const V v66 = y[10] + y[11] + y[12] + y[15] - y[28] - y[31];

    const V p66 = u66 * v66;

    const V u67 = x[1] + x[11];
    const V v67 = OT_FMA(OT_FMA(y[0] - y[2], y[3], -2) + y[6] + y[8] - y[10], y[11], -2) + y[14] - y[20] - y[21] - y[23] + y[28] + y[29] + y[31];

    const V p67 = u67 * v67;

    const V v68 = OT_FMA(OT_FMA(-y[25], y[24], 2) + y[26] + y[28] + y[29], y[31], 2) + y[32] - y[35];

    const V p68 = x[14] * v68;

    const V u69 = x[3] + x[8] - x[13] + x[14];
    const V v69 = OT_FMA(y[25] - y[26] - y[28] - y[29], y[31], -2) - y[34] - y[37] - y[39];

    const V p69 = u69 * v69;

    const V u70 = x[0] - x[2] + x[5] - x[7] - x[10] + x[12];
    const V v70 = y[2] + y[5] + y[7] + y[17] - y[18] - y[19] + y[20] + y[22];

    const V p70 = u70 * v70;

    const V u71 = x[5] - x[6] - x[9] - x[10] + x[11] + x[14];

    const V p71 = u71 * y[8];

    const V u72 = x[4] - x[7] + x[9];
    const V v72 = OT_FMA(y[17] - y[18] - y[20] - y[21], y[23], -2) - y[34] - y[35] - y[36] - y[39];

    const V p72 = u72 * v72;

    const V u73 = x[2] - x[4] + x[7] - x[9] - x[12] + x[14];
    const V v73 = y[34] + y[35] - y[36] - y[38] - y[39];

    const V p73 = u73 * v73;

    const V u74 = x[0] - x[2] - x[3] - x[7] - x[8];
    const V v74 = y[2] + y[5] + y[7] + y[20] + y[21] + y[23];

    const V p74 = u74 * v74;

    const V u75 = x[1] - x[10] + x[11] + x[12] + x[13];
    const V v75 = y[10] + y[13] + y[15] - y[28] - y[29] - y[31];

    const V p75 = u75 * v75;

    const V u76 = x[7] + x[8];
    const V v76 = y[10] + y[11] + y[12] + y[15] - y[25] - y[26] - y[27] + y[28] + y[29] + y[31];

    const V p76 = u76 * v76;

    const V u77 = x[3] + x[8] - x[10] + x[12];
    const V v77 = y[2] + y[5] + y[7] + y[10] + y[13] + y[15] + y[20] + y[21] + y[23] - y[28] - y[29] - y[31];

    const V p77 = u77 * v77;

    const V u78 = x[0] - x[1] - x[3] + x[5] - x[6] - x[7] - x[8];
    const V v78 = y[2] + y[3] + y[4] + y[7] + y[17] - y[18] - y[19] + y[20] + y[22];

    const V p78 = u78 * v78;

    const V u79 = x[1] - x[10] + x[11];
    const V v79 = OT_FMA(OT_FMA(y[0] - y[2], y[3], -2) + y[6] + y[8] - y[10], y[11], -2) + y[12] + y[13] + y[14] + y[15] - y[20] - y[21] - y[23];

    const V p79 = u79 * v79;

    const V u80 = x[1] + x[3] - x[5] + x[6] + x[7] + x[8];
    const V v80 = y[2] + y[3] + y[4] + y[7] + y[10] + y[11] + y[12] + y[15] - y[28] - y[31];

    const V p80 = u80 * v80;

    const V v81 = y[10] - y[12];

    const V p81 = x[1] * v81;

    const V u82 = x[0] - x[4] + x[5] - x[9] - x[10];
    const V v82 = OT_FMA(OT_FMA(y[1] - y[2] - y[4] - y[5], y[7], -2) + y[9] - y[10] - y[12] - y[13], y[15], -2) + y[33] - y[34] - y[35] + y[36] + y[38];

    const V p82 = u82 * v82;

    const V v83 = OT_FMA(y[25] - y[26] - y[28] - y[29], y[31], -2) - y[34] - y[36] - y[37] - y[39];

    const V p83 = x[14] * v83;

    const V u84 = x[4] + x[9];
    const V v84 = OT_FMA(OT_FMA(OT_FMA(y[1] - y[2] - y[4] - y[5], y[7], -2) + y[9] - y[10] - y[12] - y[13], y[15], -2) + y[17] - y[18] - y[20] - y[21], y[23], -2) + y[33];

    const V p84 = u84 * v84;

    const V v85 = OT_FMA(y[2] + y[3] - y[4] - y[6] - y[7] + y[10] + y[11] - y[12] - y[14] - y[15] - y[17], y[18], 2) + y[19] + y[21] - y[22] + y[23] - y[26] - y[27] + y[28] + y[30] + y[31];

    const V p85 = x[12] * v85;

    const V u86 = x[10] - x[11] - x[12] - x[13];
    const V v86 = y[10] + y[13] + y[15];

    const V p86 = u86 * v86;

    const V u87 = x[3] + x[8] + x[12];
    const V v87 = y[2] + y[5] + y[7] + y[18] + y[21] + y[23] - y[26] - y[27] + y[30];

    const V p87 = u87 * v87;

    const V u88 = x[5] - x[9] + x[14];
    const V v88 = y[0] + y[8] + y[36] + y[37] + y[39];

    const V p88 = u88 * v88;

    const V u89 = x[7] - x[9] + x[14];
    const V v89 = y[16] + y[34] + y[35] + y[36] + y[39];

    const V p89 = u89 * v89;

    out[0] = -p16 - p18 - p29 - p33 + p36 + p37 + p44 + p46 + p50 + p56 + p58 - p59 - p61 - p68 + p69 - p71 + p73;
    out[1] = OT_FMA(p0 - p1 + p7, p8, -2) + p12 + p13 + p14 + p15 - p16 + p21 + p24 + p25 - p40 + p41 + p43 + p48 - p53 + p65 + p72 + p74 + p75 + p76 - p81 + p86;
    out[2] = OT_FMA(OT_FMA(p4 - p5, p8, 2) + p10 + p16 + p17 + p18 + p20 - p22 - p25 - p30 + p33 + p35 - p36, p37, -2) + p38 - p46 - p48 - p50 + p53 - p55 - p56 + p59 + p61 - p62 - p65 + p66 - p69 - p72 - p73 - p75 + p78 + p79 + p80 + p81 - p86;
    out[3] = OT_FMA(-p0 - p4 + p5 - p8 - p10 - p12 - p14 - p15 - p16 - p17 - p18 - p20 + p22 - p33 + p36, p37, 2) - p38 - p41 - p43 + p46 + p48 + p50 + p55 + p56 - p59 - p61 + p62 - p63 + p65 + p69 + p73 + p75 - p79 + p86;
    out[4] = OT_FMA(p1 - p5 - p7, p8, 2) + p10 - p13 + p16 + p17 + p18 - p22 - p24 - p25 + p26 - p30 + p33 + p35 + p38 + p40 - p43 - p46 - p48 - p50 + p53 - p55 - p56 + p61 - p62 - p65 + p66 - p72 - p73 - p74 - p75 - p76 + p78 + p79 + p80 - p86;
    out[5] = p1 - p0 - p12 - p13 - p14 - p15 - p21 - p24 + p26 - p41 + p48 - p63 + p65 + p75 + p86;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p5, p0, -2) + p8, p12, -2), p14, -2), p15, -2) - p17 + p22 - p25 - p30 - p33 - p38, p41, -2) - p43 + p53 + p56, p63, -2) + p66 - p72 + p73 + p78 + p80, p81, 2);
    out[7] = p0 - p1 + p5 + p7 - 3*p8 - p10 + p12 + p13 + p14 + p15 - p16 - p17 - p18 + p21 + p22 + p24 + p25 - p26 + p30 - p33 - p35 - p38 - p40 + p41 + p43 + p46 + p48 + p50 - p53 + p55 + p56 - p61 + p62 + p63 + p65 - p66 + p72 + p73 + p74 + p75 + p76 - p78 - p79 - p80 - p81 + p86;
    out[8] = p3 - p1 + p29 - p44 - p53 + p59 + p68 + p83 + p88 + p89;
    out[9] = p1 - p0 + p2 + p8 + p9 - p12 - p13 - p15 + p16 - p21 - p23 - p30 - p39 + p40 - p43 - p48 + p49 - p52 + p53 - p65 + p70 - p72 - p74 - p75 - p76 - p77 - p80 + p81 + p84 - p86;
    out[10] = OT_FMA(OT_FMA(OT_FMA(p0, p4, -2) + p5 - p6 + p7 - p8 - p9 - p10 + p12 + p13 - p14 - p16 - p17 - p18 - p19 - p20 + p22 + p24 + p25 - p26 - p28 - p29 + p30 + p32 - p33 + p34 - p35 + p36, p37, 2) - p38 + p39 + p41 + p42 - p45 + p46 + p47 + p48 - p49, p50, 4) + p52 - p53 - p54 + p55 + p56 - p59 - p61 + p62 + p63 + p65 - p66 - p70 - 3*p71 + p72 + p73 + p74 + p75 + p77 - p78 - p79 - p81 - p82 - p84 + p85 + p86 - p87;
    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p5, p4, 2) + p6 - p7 + p8 + p9 + p10 - p12 - p13 + p14 + p15 + p16 + p17 + p18 + p19 + p20 - p22 + p23 - p24 - p25 + p26 + p28, p29, 2) - p30 - p32 + p33 - p34 + p35 - p36, p37, -2) + p38 - p39 - p40 - p41 - p42 + p43 + p45 - p46 - p47 - p48, p50, -4) + p54 - p55 - p56 + p57 + p59 + p61 - p62 - p63 - p65 + p70 + 3*p71 - p72 - p73 - p74 - p75 - p77 + p78 + p79 + p82 + p84 - p85 - p86 + p87;
    out[12] = OT_FMA(p5 - p1 + p7 - p8 - p9 - p10 + p12 + p13 - p14 - p16 - p17 - p18 - p19 + p22 + p23 + p24 + p25 - p26 - p28 - p29 + p30 + p32 - p33 - p35 - p38 + p39 - p40 + p41 + p42 + p43 - p45 + p46 + p47 + p48, p50, 4) + p52 - p53 - p54 + p55 + p56 - p61 + p62 + p63 + p65 - p66 - p70 - 3*p71 + p72 + p73 + p74 + p75 + p76 + p77 - p78 - p79 - p82 - p84 + p85 + p86 - p87;
    out[13] = -p1 - p2 + p8 + p9 + p15 + p21 + p29 - p30 - p34 - p39 - p48 + p52 - p65 + p70 - p74 - p75 - p77 + p80 - p86;
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p5, p0, 2) - p7 + p14, p15, 2) + p17 - p22 + p23 - p25, p29, 2) + p33 + p35 + p38 - p40 + p43 + p45 - p47, p49, -2) + p52 - p53 + p54 - p56 + p57 - p66 - p73, p81, -2) - p85 + p87;
    out[15] = OT_FMA(OT_FMA(p1 - p0 + p2 - p5 - p7 + p8 + p9 + p10 - p12 - p13 + p14 - p15 + p16 + p17 + p18 + p19 - p21 - p22 - p23 - p24 - p25 + p26 + p28 - p30 - p32 + p33 + p35 + p38 - p39 + p40 - p41 - p42 - p43 + p45 - p46 - p47 - p48 + p49, p50, -4), p52, -2) + p53 + p54 - p55 - p56 + p61 - p62 - p63 - p65 + p66 + p70 + 3*p71 - p72 - p73 - p74 - p75 - p76 - p77 + p78 + p79 - p80 + p81 + p82 + p84 - p85 - p86 + p87;
    out[16] = -p1 - p18 + p29 - p33 + p37 - p44 - p53 + p68 + p71 + p83 + p88 + p89;
    out[17] = OT_FMA(OT_FMA(-p11 - p21 + p22 - p23 + p24 + p25 + p27 - p29 + p38, p39, -2) - p42 + p44 - p45 + p47 + p49, p50, -2) - p51 + p55 - p61 + p63 + p64 + p65 - p69 + p71 + p73 - p77 - p82 + p83 - p86 + p87;
    out[18] = OT_FMA(p1 + p2 - p4 - p9 + p18 - p19 + p21 + p22 - p38, p39, 2) + p51 + p55 + p60 - p65 + p67 + p75 - p79 - p81 - p83 + p85 - p88;
    out[19] = OT_FMA(OT_FMA(p4 - p1 - p5 + p11 - p18 - p22 + p29 + p31 - p33 - p39 + p42 + p43 - p44 - p47 - p49, p50, 2) - p53, p55, -2) - p62 - p67 - p71 - p75 + p79 + p81 + p83 - p86 + p88 + p89;
    out[20] = OT_FMA(p2 - p9 - p19 + p21 + p23 - p27 - p28 - p38, p39, 2) + p51 + p55 + p60 - p65 + p69 + p77 - p83 + p85 - p87;
    out[21] = OT_FMA(p11 - p1 - p18 + p21 - p28 + p29 - p38 + p42 - p44 - p47 - p49, p50, 2) + p51 - p55 - p65 - p67 - p71 - p75 + p79 + p81 - p86 + p88;
    out[22] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p2 - p5 - p9, p11, 2) - p19 + p21 - p22 - p25, p29, 2) + p31 - p33 - p38 + p39, p42, 2) + p43, p44, -2) + p45, p47, -2), p49, -2), p50, 4) + p51 - p53, p55, -2) + p60 - p62 - p65, p71, -2) - p73 - p86 + p89;
    out[23] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p9 - p2 - p11 + p19, p21, -2) - p23 + p27 + p28 - p29, p38, 2) - 3*p39 - p42 + p44 + p47 + p49, p50, -2), p51, -2) - p60, p65, 2) - p69 + p71 - p77 + p83 - p85 + p87;
