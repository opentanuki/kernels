/* Generated from circuit C010198,
 * matrix-multiplication-97-products-m5-n5-p5.txt by tools/circuit_body.py:
 * 97 products and 1322 linear gates, of which 61 are weighted gates
 * OT_FMA(v, u, w), with 10 separate scalings and 10 negations. Inputs x, y
 * and output out. */
    const V u1 = x[1] - x[6];
    const V v1 = y[1] - y[4] + y[6] - y[9] + y[11] - y[14];

    const V m1 = u1 * v1;

    const V u2 = x[12] - x[13] + x[14];
    const V v2 = y[1] + y[6] + y[11];

    const V m2 = u2 * v2;

    const V u3 = OT_FMA(OT_FMA(OT_FMA(-x[7], x[5], 2) + x[8] - x[9], x[10], 2) - x[12] + x[13] - x[14] - x[15], x[20], -2) + x[22] - x[23] + x[24];
    const V v3 = y[2] + y[3] - y[17] + y[22] + y[23];

    const V m3 = u3 * v3;

    const V u4 = OT_FMA(OT_FMA(x[0] + 5*x[1] - 6*x[2] + x[3] + x[5] - x[6] + x[7] - x[9] + x[10] - x[11] + x[12] - x[14] - x[15] + x[16] - x[17] + x[19], x[20], -2), x[21], -4) + 5*x[22] - x[23] + x[24];

    const V m4 = u4 * y[22];

    const V u5 = x[1] - x[6] + x[7];
    const V v5 = y[3] - y[4] + y[8] - y[9] + y[11] - y[14];

    const V m5 = u5 * v5;

    const V u6 = x[19] + x[20] - x[21] + x[23];
    const V v6 = y[5] + y[6] - y[9] + y[10] + y[11] - y[14] - y[20] - y[21] + y[24];

    const V m6 = u6 * v6;

    const V u7 = x[0] - x[1] - x[20] + x[21] - x[23];
    const V v7 = y[3] - y[4] - y[17] - y[22] + y[23] - y[24];

    const V m7 = u7 * v7;

    const V u8 = x[1] - x[2] - x[21] + x[22];
    const V v8 = y[12] - y[22];

    const V m8 = u8 * v8;

    const V u9 = OT_FMA(3*x[2] - x[7] - x[12] + x[17], x[22], -2);
    const V v9 = y[7] - y[8] + y[12] - y[13] + y[17] - y[18];

    const V m9 = u9 * v9;

    const V u10 = OT_FMA(OT_FMA(3*x[1] - 3*x[2] - x[6] + x[7] - x[11] + x[12] + x[16] - x[17], x[21], -2), x[22], 2);
    const V v10 = y[7] - y[8] + y[17] - y[18] - y[22] - y[23];

    const V m10 = u10 * v10;

    const V u11 = x[2] - x[7];
    const V v11 = y[11] + y[12] - y[13];

    const V m11 = u11 * v11;

    const V v12 = y[3] - y[4] + y[8] - y[9] + y[13] - y[14];

    const V m12 = x[7] * v12;

    const V u13 = x[1] - x[21] + x[23];
    const V v13 = y[1] - y[4] + y[5] + y[6] - y[9] + y[15] + y[20];

    const V m13 = u13 * v13;

    const V u14 = x[0] - x[1] + x[3] - x[5] + x[6] - x[8] - x[10] + x[11] - x[13] + x[15] - x[16] + x[18];

    const V m14 = u14 * y[17];

    const V u15 = x[10] - x[11] + x[13] + x[16] - x[17] - x[19] - x[20] + x[21] - x[23];
    const V v15 = OT_FMA(OT_FMA(y[3] - y[4] + y[5] - y[9], y[10], 2), y[14], -2) - y[20] + y[23];

    const V m15 = u15 * v15;

    const V u16 = x[2] + x[6] - x[7] + x[10] - x[12] + x[13] - x[14] - x[21] + x[23];
    const V v16 = y[3] - y[4] + y[5] - y[9] - y[11] + y[15] - y[18] + y[20];

    const V m16 = u16 * v16;

    const V u17 = OT_FMA(x[5], x[6], -2);
    const V v17 = y[1] + y[2] - y[3] + y[6] + y[7] - y[8];

    const V m17 = u17 * v17;

    const V u18 = x[2] - x[7] - x[12];
    const V v18 = y[10] - y[12] - y[20] + y[22];

    const V m18 = u18 * v18;

    const V u19 = x[6] - x[7];
    const V v19 = y[3] - y[4] + y[8] - y[9];

    const V m19 = u19 * v19;

    const V u20 = x[13] - x[18] - x[23];
    const V v20 = y[5] - y[9] + y[10] - y[14] + y[15] - y[19];

    const V m20 = u20 * v20;

    const V u21 = x[12] - x[13] + x[14] - x[15] - x[20];
    const V v21 = y[1] + y[6] + y[10] + y[11] - y[14];

    const V m21 = u21 * v21;

    const V u22 = x[15] - x[17] + x[18] - x[19];

    const V m22 = u22 * y[18];

    const V u23 = x[0] - x[1] + x[3] - x[4];
    const V v23 = y[23] - y[24];

    const V m23 = u23 * v23;

    const V u24 = x[0] + x[1] - x[2] - x[4] - x[5] - x[6] + x[7] + x[9] - x[10] - x[11] + x[12] + x[14];
    const V v24 = y[2] + y[3] - y[15] - y[17] - y[20] + y[23];

    const V m24 = u24 * v24;

    const V v25 = OT_FMA(-y[3], y[2], 2) + y[4] + y[7] + y[22] - y[23] + y[24];

    const V m25 = x[1] * v25;

    const V u26 = x[1] - x[2] - x[6] + x[7];
    const V v26 = y[11] - y[14];

    const V m26 = u26 * v26;

    const V u27 = OT_FMA(x[1], x[2], -2) + x[7] + x[12] - x[21] + x[22];
    const V v27 = y[5] + y[12] + y[15] + y[20] - y[22];

    const V m27 = u27 * v27;

    const V u28 = x[10] - x[12] + x[13] - x[14];
    const V v28 = y[1] + y[6];

    const V m28 = u28 * v28;

    const V u29 = x[20] - x[21] + x[23];
    const V v29 = y[3] - y[4] + y[23] - y[24];

    const V m29 = u29 * v29;

    const V u30 = x[5] - x[6] - x[20] + x[21] - x[23];
    const V v30 = y[1] - y[4] + y[21] - y[24];

    const V m30 = u30 * v30;

    const V u31 = x[13] - x[18] + x[20] - x[21] + x[23] - x[24];
    const V v31 = y[5] + y[6] - y[9] + y[10] - y[14] + y[15] + y[16] - y[19] + y[21];

    const V m31 = u31 * v31;

    const V u32 = OT_FMA(x[0] - x[2] + x[3] - x[4] + x[5] + x[10] - x[15], x[20], -2) + x[22] - x[23] + x[24];
    const V v32 = y[0] - y[2] - y[3] + y[17] + y[20] - y[22] - y[23];

    const V m32 = u32 * v32;

    const V v33 = y[3] - y[4] + y[8] - y[9] + y[11] + y[12] - y[14];

    const V m33 = x[7] * v33;

    const V u34 = x[5] + x[10] - x[15] - x[20];
    const V v34 = y[2] - y[17] + y[22];

    const V m34 = u34 * v34;

    const V v35 = y[5] + y[6] - y[9] + y[10] + y[11] - y[14] + y[15] + y[16] - y[19];

    const V m35 = x[18] * v35;

    const V u36 = x[10] - x[11] + x[13] - x[15] + x[16] - x[18];
    const V v36 = y[1] - y[3] + y[21] - y[23];

    const V m36 = u36 * v36;

    const V u37 = OT_FMA(x[0] - x[1] + x[3] + x[5] + x[6] - x[7] - x[9] + x[10] + x[11] - x[12] - x[14], x[20], -2) + x[22] - x[23] + x[24];
    const V v37 = y[2] + y[3] - y[17] + y[23];

    const V m37 = u37 * v37;

    const V u38 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1], x[0], 2), x[2], -2) + x[3], x[4], -2) - x[15] - x[16] + x[17] + x[19], x[20], -2) - x[21], x[22], 2) - x[23], x[24], 2);
    const V v38 = y[15] - y[18] + y[20] - y[23];

    const V m38 = u38 * v38;

    const V u39 = x[10] - x[11] + x[13] + x[15] + x[16] - x[17] - x[19];
    const V v39 = y[1] - y[4] + y[5] + y[6] - y[9] + y[10] + y[11] - y[14] - y[20];

    const V m39 = u39 * v39;

    const V u40 = OT_FMA(OT_FMA(x[10] - x[11], x[13], 2) - x[14] - x[15] + x[16], x[18], -2) + x[19];
    const V v40 = y[11] - y[21];

    const V m40 = u40 * v40;

    const V u41 = x[3] + x[5] - x[6] - x[9];
    const V v41 = y[16] + y[17] - y[18] + y[22] - y[23] + y[24];

    const V m41 = u41 * v41;

    const V u42 = x[0] + x[3] - x[5] - x[8] - x[10] - x[13];
    const V v42 = y[2] + y[3] + y[22] + y[23];

    const V m42 = u42 * v42;

    const V u43 = x[1] - x[5] + x[6];
    const V v43 = OT_FMA(OT_FMA(y[1], y[2], 2), y[3], -2) + y[4] + y[6] + y[7] - y[8] + y[22] - y[23] + y[24];

    const V m43 = u43 * v43;

    const V u44 = x[0] - x[5] - x[10] + x[15];
    const V v44 = y[0] - y[3] + y[20] - y[23];

    const V m44 = u44 * v44;

    const V u45 = OT_FMA(OT_FMA(OT_FMA(x[0] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7] - x[9] + x[10] + x[11] - x[12] - x[14] - x[15] - x[16] + x[17] + x[19], x[20], -2) - x[21], x[22], 2) - x[23], x[24], 2);
    const V v45 = OT_FMA(y[2] + y[3] + y[15] - y[17], y[18], -2) + y[20] + y[22];

    const V m45 = u45 * v45;

    const V u46 = x[13] - x[18];
    const V v46 = y[6] + y[16] + y[21];

    const V m46 = u46 * v46;

    const V u47 = x[5] + x[6] - x[7] - x[9] + x[10] + x[11] - x[12] - x[14] - x[15] - x[16] + x[17] + x[19] - x[20] - x[21] + x[22] + x[24];
    const V v47 = OT_FMA(y[2] + y[3] - y[17], y[18], -2) + y[22];

    const V m47 = u47 * v47;

    const V u48 = OT_FMA(x[0], x[1], -2);
    const V v48 = y[2] - y[3] + y[4] + y[22] - y[23] + y[24];

    const V m48 = u48 * v48;

    const V u49 = OT_FMA(2*x[1], x[2], -2) - x[6] + x[7] - x[11] + x[12] - x[21] + x[22];
    const V v49 = y[5] + y[15] + y[20];

    const V m49 = u49 * v49;

    const V u50 = OT_FMA(OT_FMA(-x[2], x[0], 2) + x[3] - x[4], x[20], -2) + x[22] - x[23] + x[24];
    const V v50 = y[0] - y[2] - y[3] + y[17] + y[20] - y[23];

    const V m50 = u50 * v50;

    const V u51 = x[16] - x[17];
    const V v51 = OT_FMA(OT_FMA(OT_FMA(2*y[1], y[3], -2) - y[5] + y[6] + y[9] + y[10], y[11], 4) - y[13], y[15], -2) - y[20] - y[23];

    const V m51 = u51 * v51;

    const V u52 = OT_FMA(-x[7], x[2], 2) - x[12] + x[16] - x[22];
    const V v52 = y[5] + y[10] - y[13] + y[15] + y[23];

    const V m52 = u52 * v52;

    const V v53 = y[3] + y[23];

    const V m53 = x[15] * v53;

    const V u54 = OT_FMA(x[15], x[16], -2) + x[17] + x[18] - x[19];
    const V v54 = OT_FMA(y[1] - y[3] - y[5] + y[9], y[11], 2) - y[15] - y[23];

    const V m54 = u54 * v54;

    const V u55 = x[5] - x[6] + x[8] - x[9];
    const V v55 = y[16] + y[17] - y[18];

    const V m55 = u55 * v55;

    const V u56 = x[5] - x[6];
    const V v56 = OT_FMA(OT_FMA(2*y[1], y[2], 2), y[3], -2) + y[6] + y[7] - y[8] + y[21] + y[22] - y[23];

    const V m56 = u56 * v56;

    const V u57 = x[15] - x[17] + x[18] - x[19];
    const V v57 = OT_FMA(y[1] - y[3] + y[6], y[11], 2) - y[18] - y[23];

    const V m57 = u57 * v57;

    const V u58 = x[0] - x[1] + x[3] - x[4];

    const V m58 = u58 * y[22];

    const V u59 = x[15] - x[16] + x[18] - x[19];
    const V v59 = y[5] + y[6] - y[9];

    const V m59 = u59 * v59;

    const V u60 = OT_FMA(x[2] - x[7] + x[10] - x[11] - x[12], x[13], 2) - x[14] + x[15] + x[16] - x[17] - x[19];
    const V v60 = y[3] - y[4] + y[5] - y[9] + y[10] - y[14] + y[15] - y[18];

    const V m60 = u60 * v60;

    const V v61 = y[0] + y[20];

    const V m61 = x[15] * v61;

    const V u62 = OT_FMA(-x[6], x[1], 2) - x[11] + x[16] - x[21];
    const V v62 = y[8] + y[18] + y[23];

    const V m62 = u62 * v62;

    const V u63 = x[1] - x[21];
    const V v63 = y[7] + y[12] + y[17];

    const V m63 = u63 * v63;

    const V u64 = x[20] - x[21] + x[23] - x[24];
    const V v64 = y[5] + y[6] - y[9] + y[15] + y[16] - y[19] + y[20] + y[21] - y[24];

    const V m64 = u64 * v64;

    const V u65 = x[15] + x[16] - x[17] - x[19];
    const V v65 = y[15] - y[18] + y[20] - y[23];

    const V m65 = u65 * v65;

    const V u66 = x[1] - x[6] - x[11];
    const V v66 = y[2] + y[3] + y[5] - y[7] + y[15] - y[17] + y[20] + y[23];

    const V m66 = u66 * v66;

    const V u67 = OT_FMA(x[1] - 3*x[2] + x[7] + x[12] - x[17] - x[21], x[22], 2);
    const V v67 = y[7] - y[8] + y[12] + y[17] - y[18] - y[23];

    const V m67 = u67 * v67;

    const V u68 = x[4] + x[5] - x[6] - x[9] - x[20] + x[21] - x[23];
    const V v68 = y[1] - y[3] + y[17] + y[21] + y[22] - y[23];

    const V m68 = u68 * v68;

    const V u69 = x[6] - x[7] + x[10] - x[12] + x[13] - x[14] - x[20] + x[22] - x[23] + x[24];
    const V v69 = y[11] - y[23];

    const V m69 = u69 * v69;

    const V v70 = y[6] + y[11] + y[16];

    const V m70 = x[18] * v70;

    const V u71 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[6], x[5], 2), x[7], -2) + x[8], x[9], -2), x[10], 2) + x[11], x[12], -2) + x[13], x[14], -2) - x[15] - x[16] + x[17] + x[19], x[20], -2) - x[21], x[22], 2) - x[23], x[24], 2);
    const V v71 = y[2] + y[3] - y[17] - y[18] + y[22] + y[23];

    const V m71 = u71 * v71;

    const V u72 = x[15] + x[20];
    const V v72 = y[0] + y[1] - y[4] + y[5] + y[6] - y[9] + y[10] + y[11] - y[14];

    const V m72 = u72 * v72;

    const V u73 = x[0] - x[2] + x[3] - x[4] - x[20] + x[22] - x[23] + x[24];
    const V v73 = OT_FMA(OT_FMA(y[0] - y[2] - y[3], y[15], -2) + y[17], y[18], 2) - y[22];

    const V m73 = u73 * v73;

    const V u74 = x[6] + x[11] - x[13] - x[15] - x[16] + x[17] + x[19] - x[21] + x[23];
    const V v74 = y[1] - y[3] + y[6] + y[11] + y[18];

    const V m74 = u74 * v74;

    const V u75 = x[0] - x[1] + x[3] - x[20] + x[21] - x[23];
    const V v75 = y[17] + y[22];

    const V m75 = u75 * v75;

    const V u76 = x[15] - x[17] + x[18] - x[19] + x[20] - x[22] + x[23] - x[24];
    const V v76 = y[10] + y[11] - y[14];

    const V m76 = u76 * v76;

    const V u77 = x[1] - x[2] - x[6] + x[7] - x[10] + x[12] - x[13] + x[14];
    const V v77 = y[3] - y[4] + y[5] - y[9] + y[15] - y[18] + y[20] - y[23];

    const V m77 = u77 * v77;
    const V m78 = x[2] * y[12];

    const V u79 = x[15] + x[16] - x[17] - x[19];
    const V v79 = y[18] + y[23];

    const V m79 = u79 * v79;

    const V u80 = x[10] - x[11] + x[13] + x[15] + x[16] - x[17] - x[19];
    const V v80 = y[1] - y[3] + y[6] + y[11] - y[23];

    const V m80 = u80 * v80;

    const V u81 = x[5] - x[6] - x[9];
    const V v81 = y[16] + y[17] - y[18] + y[21] + y[22] - y[23];

    const V m81 = u81 * v81;

    const V u82 = x[10] - x[11] + x[13];
    const V v82 = y[5] - y[9];

    const V m82 = u82 * v82;

    const V u83 = x[14] + x[20] - x[21] + x[23] - x[24];
    const V v83 = y[10] - y[14] - y[20] + y[24];

    const V m83 = u83 * v83;

    const V u84 = x[10] - x[11] + x[13] - x[15] + x[16] - x[18] + x[19];
    const V v84 = y[5] + y[6] - y[9] + y[11] - y[21];

    const V m84 = u84 * v84;

    const V u85 = x[10] - x[15] - x[20];
    const V v85 = y[0] - y[4] + y[5] - y[9];

    const V m85 = u85 * v85;

    const V u86 = OT_FMA(-x[7], x[2], 2) - x[12] - x[22];
    const V v86 = y[5] + y[10] + y[15];

    const V m86 = u86 * v86;

    const V v87 = y[5] - y[8] + y[10] - y[13] + y[15] - y[18];

    const V m87 = x[16] * v87;

    const V u88 = OT_FMA(-x[7], x[2], 2) - x[12] + x[17] - x[22];
    const V v88 = y[13] - y[23];

    const V m88 = u88 * v88;

    const V u89 = x[3] - x[8];
    const V v89 = y[16] - y[19];

    const V m89 = u89 * v89;

    const V u90 = x[10] - x[11] + x[13] - x[15] + x[16] - x[18] - x[20] + x[21] - x[23];
    const V v90 = y[6] - y[10] + y[11] + y[14] - y[21];

    const V m90 = u90 * v90;

    const V u91 = OT_FMA(x[2] + x[20] - x[21] - x[22], x[23], 2) - x[24];
    const V v91 = y[10] + y[11] - y[14] - y[20];

    const V m91 = u91 * v91;

    const V u92 = x[0] - x[1] - x[4] - x[5] + x[6] + x[9];
    const V v92 = y[1] - y[3] + y[17] + y[22] - y[23] + y[24];

    const V m92 = u92 * v92;

    const V v93 = y[17] - y[18] + y[19] + y[22] - y[23] + y[24];

    const V m93 = x[3] * v93;

    const V u94 = x[4] - x[9] - x[10] + x[11] - x[13] + x[15] - x[16] + x[18];
    const V v94 = y[1] - y[3] + y[17] + y[21] - y[23];

    const V m94 = u94 * v94;

    const V u95 = x[10] - x[11] + x[12] + x[14] - x[15] + x[16] - x[17] - x[19] - x[20] + x[21] - x[22] - x[24];
    const V v95 = y[10] - y[14];

    const V m95 = u95 * v95;

    const V u96 = x[0] - x[2] + x[3] - x[4] - x[5] + x[7] - x[8] + x[9] - x[10] + x[12] - x[13] + x[14];
    const V v96 = y[2] + y[3] - y[15] - y[17] + y[22] + y[23];

    const V m96 = u96 * v96;

    const V u97 = OT_FMA(x[18] + x[20] - x[21], x[23], 2) - x[24];
    const V v97 = y[5] + y[6] - y[9] + y[10] + y[11] - y[14] + y[15] + y[16] - y[19];

    const V m97 = u97 * v97;

    out[0] = m13 - m5 + m15 - m19 + m22 + m24 + m25 + m26 + m29 + m30 + m36 + m37 - m39 - m43 - m45 + m47 + m50 - m56 + m57 - m61 - m65 + m72 - m73 - m76 - m79 + m90 + m91;
    out[1] = m2 + m13 - m16 - m21 + m22 + m23 + m24 - m32 - m34 + m36 + m37 + m38 + m41 - m44 - m45 + m47 + m50 - m53 + m57 + m68 - m69 - m75 - m76 - m77 - m79 - m80 - m81 + m90 + m92 + m95;
    out[2] = m7 + m25 + m29 + m48 - m58 + m75 + m78;
    out[3] = m2 - m11 + m12 + m13 - m16 - m21 + m22 + m24 + m25 + m29 + m30 - m32 - m33 - m34 + m36 + m37 + m38 - m43 - m44 - m45 + m47 + m50 - m53 - m56 + m57 - m69 - m76 - m77 + m78 - m79 - m80 + m90 + m95;
    out[4] = m2 - m5 - m7 + m13 - m16 - m19 - m21 + m22 + m23 + m24 + m25 + m26 + m30 - m32 - m34 + m36 + m37 + m38 - m43 - m44 - m45 + m47 + m50 - m53 - m56 + m57 - m69 - m75 - m76 - m77 - m79 - m80 + m90 + m93 + m95;
    out[5] = m1 + m3 - m5 + m15 + m16 - m19 - m21 + m22 + m25 - m28 + m29 + m30 + m32 + m36 - m43 - m45 + m47 - m56 + m57 - m60 - m73 + m74 - m76 - m85 + m90 + m91 + m96;
    out[6] = m3 + m14 - m21 + m22 - m28 - m34 + m47 + m55 + m57 + m58 + m68 - m69 - m71 + m74 - m75 - m76 - m81 + m90 - m94 + m95;
    out[7] = m1 - m5 - m14 - m17 + m25 + m29 + m30 + m33 + m36 - m43 - m58 - m68 + m75 + m94;
    out[8] = m1 + m3 - m5 + m12 - m21 + m22 + m25 - m28 + m29 + m30 - m34 + m36 - m43 + m47 - m56 + m57 - m69 - m71 + m74 - m76 + m90 + m95;
    out[9] = m1 + m3 - m5 + m14 - m19 - m21 + m22 + m25 - m28 - m34 - m41 - m43 + m47 + m55 - m56 + m57 + m58 + m68 - m69 - m71 + m74 - m75 - m76 + m89 + m90 + m93 - m94 + m95;
    out[10] = -m1 - m8 + m13 - m16 - m18 + m21 + m26 + m27 + m28 - m39 - m49 + m60 - m65 + m72 - m74 - m79 + m85;
    out[11] = m2 + m28 + m40 + m46 - m59 + m70 + m82 - m84;
    out[12] = -m1 - m3 + m5 + m7 - m8 + m14 + m17 + m27 - m30 - m32 - m33 - m36 + m37 - m42 + m43 - m44 + m48 - m49 + m50 - m53 + m66 + m68 + m78 - m94;
    out[13] = m2 - m1 + m5 - m9 - m11 + m13 - m16 + m28 - m33 + m52 - m62 + m63 - m67 - m74 - m77 + m78 - m79 - m80 - m86 - m87 - m88;
    out[14] = m2 - m1 - m8 + m13 - m16 - m18 + m26 + m27 + m28 - m31 - m35 - m39 + m46 - m49 + m60 + m64 - m65 + m70 - m74 - m79 + m82 + m83;
    out[15] = m22 - m51 + m52 - m54 + m57 - m59 + m61 - m65 - m79 - m86 + m88;
    out[16] = -m22 - m36 + m53 - m57 - m59 + m70 + m80 + m82 - m84;
    out[17] = m4 - m3 + m8 + m10 + m14 + m27 + m37 - m42 - m49 - m53 + m62 - m63 + m66 - m67;
    out[18] = m22 + m52 + m53 - m79 - m86 - m87 + m88;
    out[19] = m6 + m15 + m22 + m29 - m35 - m39 - m51 + m52 + m53 - m54 + m57 - m59 - m65 + m70 - m79 + m80 + m82 - m84 - m86 + m88 + m90;
    out[20] = m8 - m5 + m13 + m15 + m18 - m19 + m22 + m25 + m26 - m27 + m29 + m30 + m36 - m39 - m43 - m56 + m57 - m61 + m72 - m76 - m86 + m90 + m91;
    out[21] = m2 + m20 - m21 + m22 - m31 - m35 + m36 + m46 - m53 + m57 - m76 - m80 + m90 + m95 + m97;
    out[22] = m7 + m8 + m25 + m29 - m32 - m34 - m44 + m48 + m50 - m58 - m63 + m78;
    out[23] = m2 + m9 - m11 + m12 + m13 - m16 - m21 + m22 + m25 + m29 + m30 - m33 + m36 - m43 - m53 - m56 + m57 - m63 + m67 - m69 - m76 - m77 + m78 - m80 + m88 + m90 + m95;
    out[24] = m2 - m5 + m8 + m13 + m18 - m19 + m20 - m21 + m22 + m25 + m26 - m27 + m30 - m31 + m36 - m43 + m46 - m53 - m56 + m57 + m64 - m76 - m80 - m86 + m90 + m91 + m95;
