/* Generated from circuit C010018,
 * matrix-multiplication-104-products-m4-n5-p7.txt by tools/circuit_body.py:
 * 104 products and 1386 linear gates, of which 148 are weighted gates
 * OT_FMA(v, u, w), with 25 separate scalings and 7 negations. Inputs x, y
 * and output out. */
    const V u0 = OT_FMA(OT_FMA(2*x[5], x[8], -2), x[9], 2) - x[15] + x[18] - x[19];

    const V p0 = u0 * y[25];

    const V u1 = x[6] - x[16];
    const V v1 = y[8] + y[10] + y[12];

    const V p1 = u1 * v1;

    const V u2 = x[5] - x[8] + x[9];
    const V v2 = y[11] - y[12] + y[25] - y[26] + y[27];

    const V p2 = u2 * v2;

    const V u3 = x[3] - x[4] + x[19];
    const V v3 = OT_FMA(OT_FMA(OT_FMA(y[8] + y[12], y[15], -2), y[17], -2), y[19], -2) + y[22] + y[26] + y[29] + y[31] + y[33];

    const V p3 = u3 * v3;

    const V u4 = x[1] - x[3] - x[11] + x[13];
    const V v4 = y[8] + y[9] + y[10] + y[11] + y[12];

    const V p4 = u4 * v4;

    const V u5 = x[5] + x[9] - x[15] - x[19];
    const V v5 = y[1] + y[3] + y[4] + y[25];

    const V p5 = u5 * v5;

    const V u6 = OT_FMA(x[0] - x[3] + x[4], x[10], -2) + x[12] + 3*x[13] - x[14] - x[15] + x[18] - x[19];
    const V v6 = y[1] + y[3] + y[5];

    const V p6 = u6 * v6;

    const V u7 = x[1] - x[3] - x[6] + x[7] + x[8] + x[9] + x[16] - x[17] - x[18] - x[19];
    const V v7 = y[0] + y[21];

    const V p7 = u7 * v7;

    const V u8 = x[3] - x[14];
    const V v8 = OT_FMA(OT_FMA(OT_FMA(y[8] + y[9] + y[10] + y[11] + y[12], y[15], -2), y[17], -2), y[19], -2) + y[22] + y[23] + y[24] + y[25] + y[26] + y[29] + y[31] + y[33];

    const V p8 = u8 * v8;

    const V u9 = OT_FMA(x[2], x[4], 2) - x[19];
    const V v9 = y[0] + y[14] + y[17] + y[18] - y[28];

    const V p9 = u9 * v9;

    const V u10 = OT_FMA(OT_FMA(x[2], x[4], 2) - x[17], x[19], -2);
    const V v10 = y[17] + y[18];

    const V p10 = u10 * v10;

    const V v11 = OT_FMA(y[6] - 3*y[20], y[27], 2) + y[34];

    const V p11 = x[14] * v11;

    const V u12 = x[1] - x[3] + x[6] - x[11] + x[13] - x[16];
    const V v12 = y[8] + y[9] + y[10] + y[11] + y[12] + y[23] + y[25];

    const V p12 = u12 * v12;

    const V u13 = x[0] - x[9] + x[19];
    const V v13 = OT_FMA(y[1] + y[3] + y[4], y[18], 2) - y[32];

    const V p13 = u13 * v13;

    const V u14 = x[4] + x[9] - x[19];
    const V v14 = OT_FMA(-y[27], y[20], 2) - y[34];

    const V p14 = u14 * v14;

    const V u15 = x[6] - x[8];
    const V v15 = OT_FMA(OT_FMA(2*y[2], y[3], 2), y[4], 2) + y[23] + y[24] + y[25] - y[30] - y[31] - y[32];

    const V p15 = u15 * v15;

    const V u16 = OT_FMA(OT_FMA(x[2], x[4], 2) - x[10] - x[12], x[14], -2);
    const V v16 = y[1] + y[3] - y[6] + y[18];

    const V p16 = u16 * v16;

    const V u17 = x[1] + x[5] + x[6] - x[8] + x[9] - x[11] - x[16];
    const V v17 = y[2] - y[11] - y[25];

    const V p17 = u17 * v17;

    const V u18 = x[1] - x[6] + x[8] + x[9] - x[11] - x[16];
    const V v18 = y[0] + y[2] + y[7] + y[9] - y[14] - y[16] + y[21] + y[23];

    const V p18 = u18 * v18;

    const V u19 = x[6] - x[7] - x[8] - x[9] + x[17] + x[19];
    const V v19 = y[0] - y[14] + y[17] + y[18] + y[21];

    const V p19 = u19 * v19;

    const V u20 = OT_FMA(OT_FMA(x[0] + x[2], x[4], 2) - x[10] - x[12], x[14], -2);
    const V v20 = y[1] + y[3] - y[6];

    const V p20 = u20 * v20;

    const V u21 = OT_FMA(OT_FMA(OT_FMA(x[2], x[4], 2) + x[7], x[9], 2) + x[11] - x[12] - x[13] - x[14] - x[17], x[19], -2);
    const V v21 = y[5] + y[6] + y[12] - y[19] - y[20] + y[26] + y[27];

    const V p21 = u21 * v21;

    const V u22 = x[8] - x[18];
    const V v22 = y[12] - y[22] - y[24];

    const V p22 = u22 * v22;

    const V u23 = OT_FMA(OT_FMA(OT_FMA(x[0] - x[3] + x[4], x[5], -2), x[8], 2), x[9], -2) + x[15] - x[18] + x[19];

    const V p23 = u23 * y[0];

    const V u24 = x[3] - x[4] - x[9] + x[19];
    const V v24 = OT_FMA(OT_FMA(OT_FMA(y[12], y[15], -2), y[17], -2), y[19], -2) + y[26] + y[29] + y[31] + y[33];

    const V p24 = u24 * v24;

    const V u25 = x[6] - x[8] - x[16] + x[18];

    const V p25 = u25 * y[12];

    const V v26 = y[10] + y[24];

    const V p26 = x[6] * v26;

    const V u27 = x[1] - x[3] + x[6] - x[7] - x[8] - x[9] - x[11] + x[13] - x[16] + x[17] + x[18] + x[19];
    const V v27 = y[0] - y[14] - y[16] + y[21];

    const V p27 = u27 * v27;

    const V u28 = x[5] + x[6] - x[8] + x[9];
    const V v28 = y[3] + y[4] + y[11] + y[25];

    const V p28 = u28 * v28;

    const V u29 = OT_FMA(x[12], x[14], 2);

    const V p29 = u29 * y[16];

    const V u30 = x[5] - x[8] + x[9];

    const V p30 = u30 * y[27];

    const V u31 = OT_FMA(OT_FMA(OT_FMA(x[2], x[4], 2) + x[7], x[9], 2) - x[17], x[19], -2);
    const V v31 = y[15] + y[17] + y[18];

    const V p31 = u31 * v31;

    const V u32 = x[0] + x[19];
    const V v32 = OT_FMA(y[3] + y[4], y[18], 2) - y[32];

    const V p32 = u32 * v32;

    const V u33 = OT_FMA(OT_FMA(OT_FMA(x[2], x[4], 2) - x[10] - x[12], x[14], -2) - x[17], x[19], -2);
    const V v33 = y[3] + y[18];

    const V p33 = u33 * v33;

    const V u34 = OT_FMA(OT_FMA(OT_FMA(x[2], x[4], 2) - x[12], x[14], -2) - x[17], x[19], -2);
    const V v34 = OT_FMA(y[1] - 3*y[15], y[22], 2) + y[29];

    const V p34 = u34 * v34;

    const V u35 = OT_FMA(OT_FMA(OT_FMA(x[0] + x[2], x[4], 2) - x[10] - x[12], x[14], -2) - x[15] - x[17], x[19], -2);
    const V v35 = y[1] + y[5] + y[8] + y[12] - y[14] - y[16] + y[22] + y[26];

    const V p35 = u35 * v35;

    const V u36 = OT_FMA(x[2], x[4], 2) - x[12] - x[13] - x[14];
    const V v36 = y[1] + y[3] + y[5] + y[12] + y[13] - y[15] - y[17] - y[19] + y[26] + y[27];

    const V p36 = u36 * v36;

    const V u37 = x[1] - x[3];
    const V v37 = OT_FMA(OT_FMA(y[7] - y[8] - y[10] + y[11] - y[12], y[19], 2), y[20], 2) - y[26] - y[27] - y[33] - y[34];

    const V p37 = u37 * v37;

    const V u38 = x[1] - x[3];
    const V v38 = OT_FMA(2*y[19], y[20], 2) - y[26] - y[27] - y[33] - y[34];

    const V p38 = u38 * v38;

    const V u39 = OT_FMA(x[2] + x[3] + x[4] + x[5] + x[7], x[9], 2) - x[12] - x[13] - x[14] - x[17] - x[18] - x[19];
    const V v39 = y[1] + y[3] + y[5] + y[12] + y[26];

    const V p39 = u39 * v39;

    const V u40 = x[0] - x[3] + x[4] - x[10] + x[13] - x[14] - x[15] + x[18] - x[19];
    const V v40 = y[1] - y[2] + y[3] + y[5];

    const V p40 = u40 * v40;

    const V v41 = y[10] + y[13] + y[24];

    const V p41 = x[6] * v41;

    const V u42 = OT_FMA(x[2], x[4], 2) + x[11] - x[12] - x[13] - x[14];
    const V v42 = y[5] + y[6] + y[12] + y[13] - y[19] - y[20] + y[26] + y[27];

    const V p42 = u42 * v42;

    const V u43 = x[1] + x[5] - x[6] - x[8] + x[9] + x[16];
    const V v43 = y[0] - y[11] - y[25];

    const V p43 = u43 * v43;

    const V u44 = x[5] + x[6] - x[8] + x[9] - x[15] - x[19];
    const V v44 = y[3] + y[4] + y[25];

    const V p44 = u44 * v44;

    const V u45 = x[6] - x[8] - x[9] + x[19];
    const V v45 = OT_FMA(y[0], y[2], 2) + y[3] + y[4] - y[14] + y[17] + y[18] + y[21] + y[23] - y[30] - y[31] - y[32];

    const V p45 = u45 * v45;

    const V u46 = x[3] - x[4];
    const V v46 = OT_FMA(OT_FMA(OT_FMA(y[12] + y[13], y[15], -2), y[17], -2), y[19], -2) + y[26] + y[27] + y[29] + y[31] + y[33];

    const V p46 = u46 * v46;

    const V u47 = x[1] + x[6] - x[7] - x[8] - x[9] - x[11] - x[16];
    const V v47 = y[0] + y[7] - y[14] - y[16] + y[21];

    const V p47 = u47 * v47;

    const V v48 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*y[6], y[15], -2), y[16], -2), y[17], -2), y[18], -2), y[20], -4) + y[22] + y[23] + y[24] + y[25] + 3*y[27] + y[29] + y[30] + y[31] + y[32] + y[34];

    const V p48 = x[14] * v48;

    const V u49 = OT_FMA(x[2], x[4], 2);
    const V v49 = y[15] + y[17] + y[18] - y[20];

    const V p49 = u49 * v49;

    const V u50 = x[1] - x[2] - x[3] - x[4] - x[11] + x[12] + x[13] + x[14] - x[16] + x[17] + x[18] + x[19];
    const V v50 = y[5] + y[6] + y[8] + y[12] + y[26] + y[27];

    const V p50 = u50 * v50;

    const V u51 = x[0] - x[3] + x[4] - x[10] + x[13] - x[14] - x[15] + x[18] - x[19];
    const V v51 = y[0] + y[2] + y[8] + y[12] - y[14] - y[16] + y[22] + y[26];

    const V p51 = u51 * v51;

    const V u52 = x[5] - x[8] + x[9];
    const V v52 = y[11] + y[25] + y[27];

    const V p52 = u52 * v52;

    const V u53 = OT_FMA(x[5] + x[7], x[9], 2);
    const V v53 = y[6] + y[27];

    const V p53 = u53 * v53;

    const V u54 = x[0] + x[4] - x[14];
    const V v54 = OT_FMA(y[2], y[18], -2) + y[32];

    const V p54 = u54 * v54;

    const V u55 = OT_FMA(x[2], x[4], 2);
    const V v55 = y[0] + y[14] + y[15] + y[17] + y[18] - y[20] - y[28];

    const V p55 = u55 * v55;

    const V u56 = OT_FMA(OT_FMA(x[2], x[4], 2) + x[11] - x[12] - x[13] - x[14] - x[17], x[19], -2);
    const V v56 = y[5] + y[6] + y[8] + y[12] - y[19] - y[20] + y[26] + y[27];

    const V p56 = u56 * v56;

    const V u57 = OT_FMA(OT_FMA(OT_FMA(x[2], x[4], 2) + x[7], x[9], 2) - x[12] - 3*x[14] - x[17], x[19], -2);
    const V v57 = y[6] - y[20] + y[27];

    const V p57 = u57 * v57;

    const V u58 = x[0] + x[4];
    const V v58 = OT_FMA(y[0], y[18], -2) + y[32];

    const V p58 = u58 * v58;

    const V u59 = x[16] - x[18];
    const V v59 = y[8] + y[12];

    const V p59 = u59 * v59;

    const V u60 = x[4] - x[14];
    const V v60 = y[0] + y[2] + y[14] + y[16] - y[28] - y[30];

    const V p60 = u60 * v60;

    const V u61 = OT_FMA(OT_FMA(x[1], x[0], 2) + x[2] - x[3] + 3*x[4], x[10], -2) - x[11] - x[12] + x[13] - 3*x[14] - x[15] - x[16] + x[18] - x[19];
    const V v61 = y[5] + y[6] + y[12] + y[13] + y[26] + y[27];

    const V p61 = u61 * v61;

    const V u62 = x[1] - x[6] - x[7] - x[8] - x[9] + x[16];
    const V v62 = y[0] + y[7] + y[21];

    const V p62 = u62 * v62;

    const V u63 = x[13] - x[14];
    const V v63 = y[1] + y[3] + y[5] + y[8] + y[9] + y[10] + y[11] + y[12] - y[15] - y[17] - y[19] + y[22] + y[23] + y[24] + y[25] + y[26];

    const V p63 = u63 * v63;

    const V u64 = x[1] - x[3] + x[4] + x[9] - x[19];
    const V v64 = OT_FMA(OT_FMA(y[12], y[19], -2), y[20], -2) + y[26] + y[27] + y[33] + y[34];

    const V p64 = u64 * v64;

    const V u65 = OT_FMA(OT_FMA(OT_FMA(x[2], x[4], 2) + x[7], x[9], 2) - x[12] - x[13] - x[14] - x[17], x[19], -2);
    const V v65 = y[1] + y[3] + y[5] + y[12] - y[15] - y[17] - y[19] + y[26];

    const V p65 = u65 * v65;

    const V v66 = OT_FMA(OT_FMA(OT_FMA(y[7] - y[8] - y[10] + y[11] - y[12], y[15], 2), y[17], 2), y[19], 2) + y[21] - y[22] - y[24] + y[25] - y[26] - y[29] - y[31] - y[33];

    const V p66 = x[3] * v66;

    const V u67 = OT_FMA(x[1] - x[2] - x[3] - x[4] - x[5] - x[7], x[9], -2) - x[11] + x[12] + x[13] + x[14] - x[16] + x[17] + x[18] + x[19];
    const V v67 = y[5] + y[6] + y[12] + y[26] + y[27];

    const V p67 = u67 * v67;

    const V u68 = x[1] - x[3] - x[6] + x[16];
    const V v68 = y[7] - y[8] - y[10] + y[11] - y[12] + y[21] + y[25];

    const V p68 = u68 * v68;

    const V u69 = x[2] + x[4];
    const V v69 = OT_FMA(y[0], y[14], 2) - y[28];

    const V p69 = u69 * v69;

    const V u70 = x[11] - x[13] + x[14];
    const V v70 = y[5] + y[6] + y[8] + y[9] + y[10] + y[11] + y[12] - y[19] - y[20] + y[26] + y[27];

    const V p70 = u70 * v70;

    const V u71 = x[5] - x[6] - x[8] + x[9] + x[16];

    const V p71 = u71 * y[11];

    const V u72 = x[2] + 3*x[4] - x[12] - 3*x[14] - x[17] - 3*x[19];
    const V v72 = OT_FMA(-y[22], y[15], 2) - y[29];

    const V p72 = u72 * v72;

    const V u73 = x[1] - x[3] + x[5] + x[6] - x[8] + x[9] - x[11] + x[13] - x[15] - x[16] + x[18] - x[19];
    const V v73 = y[2] - y[25];

    const V p73 = u73 * v73;

    const V u74 = x[4] - x[19];
    const V v74 = OT_FMA(2*y[15], y[20], -2) - y[22] + y[27] - y[29] + y[34];

    const V p74 = u74 * v74;

    const V u75 = x[9] - x[19];
    const V v75 = OT_FMA(2*y[0], y[2], 2) + y[21] + y[23] - y[28] - y[30];

    const V p75 = u75 * v75;

    const V u76 = OT_FMA(x[2], x[4], 2) + x[9] - x[19];
    const V v76 = y[0] + y[14] + y[15] + y[17] + y[18] - y[28];

    const V p76 = u76 * v76;

    const V u77 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0] + x[2], x[4], 2) + x[5] + x[7], x[9], 2) - x[10] - x[12], x[14], -2) - x[15] - x[17], x[19], -2);
    const V v77 = y[1] + y[3];

    const V p77 = u77 * v77;

    const V u78 = x[7] + x[9] - x[17] - x[19];
    const V v78 = y[0] - y[14] + y[15] + y[17] + y[18] + y[21];

    const V p78 = u78 * v78;

    const V u79 = OT_FMA(x[0] - x[3] + x[4] - 3*x[10], x[12], 2) + 5*x[13] - x[14] - x[15] + x[18] - x[19];
    const V v79 = y[1] + y[3] + y[5];

    const V p79 = u79 * v79;

    const V u80 = OT_FMA(OT_FMA(x[2], x[4], 2) - x[12] - x[13] - x[14] - x[17], x[19], -2);
    const V v80 = y[1] + y[3] + y[5] + y[8] + y[12] - y[15] - y[17] - y[19] + y[22] + y[26];

    const V p80 = u80 * v80;

    const V u81 = OT_FMA(OT_FMA(x[2], x[4], 2) - x[12] - 3*x[14] - x[17], x[19], -2);
    const V v81 = OT_FMA(y[6], y[15], -2) - y[20] + y[22] + y[27] + y[29];

    const V p81 = u81 * v81;

    const V v82 = OT_FMA(y[1] + y[3] + y[4] - y[6], y[18], 2) - y[32];

    const V p82 = x[0] * v82;

    const V v83 = y[2] + y[4] - y[18];

    const V p83 = x[10] * v83;

    const V u84 = x[6] - x[7] - x[8] - x[9];
    const V v84 = y[0] + y[7] - y[14] + y[17] + y[18] + y[21];

    const V p84 = u84 * v84;

    const V u85 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[2], x[4], 2) + x[7], x[9], 2) - x[10] - x[12], x[14], -2) - x[17], x[19], -2);
    const V v85 = y[1] + y[3] + y[18];

    const V p85 = u85 * v85;

    const V u86 = x[6] - x[18];
    const V v86 = y[8] + y[12] - y[24];

    const V p86 = u86 * v86;

    const V u87 = OT_FMA(OT_FMA(OT_FMA(x[0] + x[2], x[4], 2) - x[10] - x[12], x[14], -2) - x[15] - x[17], x[19], -2);

    const V p87 = u87 * y[3];

    const V u88 = x[1] - x[3] - x[5] - x[6] + x[8] - x[9] + x[15] + x[16] - x[18] + x[19];
    const V v88 = y[0] - y[25];

    const V p88 = u88 * v88;

    const V u89 = x[1] - x[3] + x[6] - x[8] - x[9] - x[11] + x[13] - x[16] + x[18] + x[19];
    const V v89 = y[0] + y[2] - y[14] - y[16] + y[21] + y[23];

    const V p89 = u89 * v89;

    const V u90 = x[1] - x[6] + x[16];
    const V v90 = y[7] + y[11] + y[21] + y[25];

    const V p90 = u90 * v90;

    const V u91 = x[9] - x[19];
    const V v91 = OT_FMA(y[0] + y[1], y[2], 2) + y[3] + y[4] - y[14] + y[15] + y[17] + y[18] + y[21] + y[23] - y[29] - y[30] - y[31] - y[32];

    const V p91 = u91 * v91;

    const V u92 = OT_FMA(x[10] + x[12], x[14], 2);

    const V p92 = u92 * y[18];

    const V u93 = x[1] + x[6] - x[11] - x[16];
    const V v93 = y[9] + y[11] + y[23] + y[25];

    const V p93 = u93 * v93;

    const V u94 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*x[0], x[3], -2), x[4], 2), x[10], -2), x[13], 2), x[14], -2) - x[15] + x[18] - x[19];
    const V v94 = y[12] + y[13] + y[26] + y[27];

    const V p94 = u94 * v94;

    const V v95 = y[0] - y[3] - y[4] + y[14] - y[17] - y[18] - y[28] + y[31] + y[32];

    const V p95 = x[19] * v95;

    const V u96 = x[6] - x[8] - x[9];
    const V v96 = OT_FMA(y[0] - y[3] - y[4] + y[7] + y[9] - y[14], y[16], -2) - y[17] - y[18] + y[21] + y[23] + y[30] + y[31] + y[32];

    const V p96 = u96 * v96;

    const V u97 = OT_FMA(OT_FMA(x[2], x[0], 2) - x[3] + 3*x[4], x[10], -2) - x[12] + x[13] - 3*x[14] - x[15] + x[18] - x[19];
    const V v97 = y[1] + y[3] + y[5] + y[12] + y[13] + y[26] + y[27];

    const V p97 = u97 * v97;

    const V u98 = x[1] - x[3] + x[14];
    const V v98 = OT_FMA(OT_FMA(y[8] + y[9] + y[10] + y[11] + y[12], y[19], -2), y[20], -2) + y[26] + y[27] + y[33] + y[34];

    const V p98 = u98 * v98;

    const V u99 = x[1] - x[3] + x[4];
    const V v99 = OT_FMA(OT_FMA(y[12] + y[13], y[19], -2), y[20], -2) + y[26] + y[27] + y[33] + y[34];

    const V p99 = u99 * v99;

    const V u100 = x[2] + x[4] + x[14];
    const V v100 = y[0] + y[14] - y[16] - y[28];

    const V p100 = u100 * v100;

    const V u101 = x[1] - x[3] + x[4] - x[19];
    const V v101 = OT_FMA(OT_FMA(y[8] + y[12], y[19], -2), y[20], -2) + y[26] + y[27] + y[33] + y[34];

    const V p101 = u101 * v101;

    const V u102 = x[2] + x[3] + x[4] - x[12] - x[13] - x[14] - x[17] - x[18] - x[19];
    const V v102 = y[1] + y[3] + y[5] + y[8] + y[12] + y[22] + y[26];

    const V p102 = u102 * v102;

    const V u103 = x[12] + x[13] + x[14];
    const V v103 = y[1] + y[3] + y[5] + y[15] + y[17] + y[19];

    const V p103 = u103 * v103;

    out[0] = p0 + p1 + p23 + p37 - p38 + p43 + p49 - p55 - p68 + p69 + p71 - p88 + p90;
    out[1] = p3 - p9 + p13 - p14 - p24 - p32 - p64 - p74 - p75 + p76 + p91 - p95 + p101;
    out[2] = OT_FMA(p0 - p1 + p8, p11, -2) + p23 + p38 + p43 + p48 - p49 + p54 + p55 - p58 - p60 + p66 + p68 + p71 - p88 - p90 + p98 - p100;
    out[3] = p1 - p3 + p9 - p16 + p20 + p32 - p38 + p49 - p55 - p66 - p68 + p74 - p82 + p90 - p92 + p95 - p101;
    out[4] = p16 - p0 - p20 - p23 - p43 + p58 - p71 + p82 + p88 + p92;
    out[5] = -p6 - p13 + p14 + p16 - p20 + p24 - p36 + p38 - p46 - p49 + p55 + p64 + p75 - p76 + p82 - p91 + p92 - p94 + p97 + p103;
    out[6] = p13 - p14 - p24 + p46 - p55 - p64 - p75 + p76 - p82 + p91 + p99;
    out[7] = p9 - p10 - p19 - p30 + p31 + p43 + p52 - p62 - p76 - p78 + p84 + p90;
    out[8] = p3 + p5 - p9 + p10 + p13 - p14 + p15 + p19 + p21 - p22 - p24 - p25 - p31 - p32 - p33 + p39 - p44 - p45 - p50 + p53 - p56 - p57 - p59 - p64 - p65 + p67 + p72 - p74 - p75 + p76 - p77 + p78 + p80 + p81 + p85 + p86 + p87 - p95 + p101 - p102;
    out[9] = p10 - p9 + p17 - p18 + p19 - p30 - p31 - p45 + p47 + p52 - p75 + p76 + p78 - p84 + p93 - p95 - p96;
    out[10] = p9 - p5 - p10 - p13 - p15 - p19 + p26 + p31 + p32 + p33 + p44 + p45 + p75 - p76 + p77 - p78 - p85 - p87 + p95;
    out[11] = p5 + p13 + p28 + p30 - p32 - p33 - p44 - p52 - p77 + p85 + p87;
    out[12] = p2 + p14 - p21 + p25 + p50 - p52 - p53 + p56 + p57 + p59 + p64 - p67 - p72 + p74 - p81 - p101;
    out[13] = -p14 - p26 - p30 + p41 + p53 - p57 + p72 - p74 + p81;
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0, p1, 2) + p7 + p23 + p27 - p29, p30, 2) + p35, p37, 2), p38, -2) - p40 - p47 - p51, p52, -2) + p62, p68, -2) + p69, p71, 2) + p87, p88, -2) - p100 - p102;
    out[15] = -p10 - p21 + p31 + p33 + p34 + p56 + p57 + p65 - p80 - p81 - p85;
    out[16] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0, p1, -2) - p4, p6, -2) + p8, p11, -2) + p12 - p17 + p23 + p29, p30, 2) + p38 + p40 + p43 + p48, p52, -2) + p54 - p58 + p66 + p68, p71, 2) + p73 + p79 - p88 - p90 - p93 + p98;
    out[17] = OT_FMA(p4, p1, 2) - p8 + p10 + p11 - p12 - p33 - p34 - p38 - p56 + p63 - p66 - p68 + p70 + p80 + p81 + p90 - p92 + p93 - p98;
    out[18] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p0, p6, 2) + p17 - p23, p30, -2) - p40 - p43, p52, 2) - p54 + p58, p71, -2) - p73 - p79 + p83 + p88 + p92;
    out[19] = p6 - p4 - p11 + p21 - p31 + p38 - p57 - p65 - p70 - p79 + p85 + p92 + p98 + p103;
    out[20] = p11 + p16 - p21 + p31 - p36 + p42 - p49 + p57 + p65 - p85;
    out[21] = OT_FMA(OT_FMA(-p0 - p1 - p7 + p9 - p10 - p19, p30, -2) - p37 + p38 + p43 + p49, p52, 2) - p55 - p62 + p68 - p71 + p84 + p88 + p90;
    out[22] = p3 - p9 + p10 + p13 - p14 + p21 - p24 - p31 - p32 - p33 + p39 - p50 + p53 - p56 - p57 - p64 - p65 + p67 + p72 - p74 - p75 + p76 - p77 + p80 + p81 + p85 + p87 + p91 - p95 + p101 - p102;
    out[23] = OT_FMA(OT_FMA(p1 - p0 + p4 - p9 + p10 - p12 + p17 - p18 + p19 - p27, p30, -2) - p45 + p47 - p49, p52, 2) + p55 - p71 - p73 - p84 + p89 + p93 - p95 - p96;
    out[24] = p9 - p1 - p10 - p16 + p20 + p26 + p32 + p33 + p49 - p55 - p59 - p82 + p86 - p87 + p95;
    out[25] = OT_FMA(OT_FMA(p0 + p16 - p20 + p28, p30, 2) - p32 - p33 - p44, p52, -2) + p71 + p82 + p87;
    out[26] = OT_FMA(OT_FMA(-p13, p6, -4) + p14 + p16 - p20 - p21 + p24 + p31 - p36 - p39 - p46 - p49 + p50 - p53 + p55 + p56 + p57 + p59 + p64 + p65 - p67 - p72 + p74 + p75 - p76 + p77, p79, 2) - p81 + p82 - p85 - p91 - p94 + p97 - p101;
    out[27] = p13 - p14 - p16 - p20 + p21 - p24 - p31 + p36 + p39 - p42 + p46 + p49 + p53 - p55 - p57 - p61 - p64 - p65 + p67 + p72 - p74 - p75 + p76 - p77 + p81 - p82 + p85 + p91 + p97 + p99;
