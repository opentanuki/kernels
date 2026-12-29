/* Generated from circuit C010087,
 * matrix-multiplication-73-products-m4-n4-p6.txt by tools/circuit_body.py:
 * 73 products and 740 linear gates, of which 8 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V u0 = x[0] - x[1] + x[3] + x[5] + x[13];
    const V v0 = y[9] + y[15];

    const V p0 = u0 * v0;

    const V u1 = OT_FMA(x[1] - x[2] - x[4] - x[6] + x[8] - x[9], x[10], 2) - x[12] - x[14];
    const V v1 = y[6] - y[7] - y[10] + y[12] - y[13] - y[16] + y[18] - y[19] - y[22];

    const V p1 = u1 * v1;

    const V u2 = x[1] - x[2] - x[9] + x[10];
    const V v2 = OT_FMA(y[5] + y[6], y[7], -2) + y[8] - y[10] + y[12] - y[13] - y[16] - y[17] + y[18] - y[19] - y[22] - y[23];

    const V p2 = u2 * v2;

    const V u3 = x[5] - x[7] + x[8] + x[11];
    const V v3 = y[0] - y[4] + y[16] + y[22];

    const V p3 = u3 * v3;

    const V u4 = x[0] + x[3] + x[6] - x[7];
    const V v4 = y[12] + y[13] + y[23];

    const V p4 = u4 * v4;

    const V u5 = x[13] - x[15];
    const V v5 = y[0] + y[3] - y[5] - y[15] + y[17] - y[18] - y[21] + y[23];

    const V p5 = u5 * v5;

    const V u6 = x[0] - x[4] - x[12];
    const V v6 = y[3] - y[5] - y[15] + y[17] - y[21] + y[23];

    const V p6 = u6 * v6;

    const V u7 = x[5] - x[6] - x[9] + x[10] + x[13] - x[14];
    const V v7 = y[0] - y[4] - y[12] + y[16] - y[18] + y[22];

    const V p7 = u7 * v7;

    const V u8 = x[4] - x[5] + x[7];

    const V p8 = u8 * y[2];

    const V u9 = x[6] - x[7] - x[10] + x[11] - x[13] + x[14];
    const V v9 = y[0] - y[4] + y[16] - y[18] + y[22];

    const V p9 = u9 * v9;

    const V v10 = y[0] - y[4] - y[6] + y[10] - y[12] + y[16] - y[18] + y[22];

    const V p10 = x[9] * v10;

    const V u11 = x[0] - x[5];
    const V v11 = y[0] - y[5] - y[6] - y[12] + y[17] - y[18] + y[23];

    const V p11 = u11 * v11;

    const V u12 = x[0] - x[1] + x[2] - x[4] + x[9] - x[10] - x[12];
    const V v12 = y[5] + y[15] - y[17] - y[23];

    const V p12 = u12 * v12;

    const V u13 = x[0] + x[3] - x[4] - x[7];
    const V v13 = y[7] - y[8] + y[13] - y[14] + y[19] - y[20];

    const V p13 = u13 * v13;

    const V u14 = x[12] + x[15];
    const V v14 = y[6] + y[8] + y[9] - y[11] + y[12] + y[14] + y[15] - y[17] + y[18] + y[20] + y[21] - y[23];

    const V p14 = u14 * v14;

    const V u15 = x[1] - x[2] + x[4] - x[5] + x[6] - x[8] + x[12] - x[13] + x[14];
    const V v15 = y[1] - y[7] + y[8] - y[13] - y[19];

    const V p15 = u15 * v15;

    const V u16 = x[4] + x[5];
    const V v16 = y[0] - y[5] + y[17] + y[23];

    const V p16 = u16 * v16;

    const V u17 = x[12] + x[15];
    const V v17 = y[19] - y[20];

    const V p17 = u17 * v17;

    const V u18 = x[0] - x[1] + x[3] - x[8] + x[9] - x[11];
    const V v18 = y[3] - y[22] + y[23];

    const V p18 = u18 * v18;

    const V u19 = x[4] + x[6];
    const V v19 = y[17] + y[23];

    const V p19 = u19 * v19;

    const V u20 = x[12] - x[13] + x[15];
    const V v20 = y[0] + y[3] - y[5] - y[6] - y[8] - y[9] + y[11] - y[12] - y[14] - y[15] + y[17] - y[18] - y[21] + y[23];

    const V p20 = u20 * v20;

    const V u21 = x[0] - x[1] + x[3] - x[4] + x[9] - x[11] - x[12];
    const V v21 = y[3] - y[21];

    const V p21 = u21 * v21;

    const V u22 = x[5] - x[7];
    const V v22 = y[2] + y[12] - y[14] + y[18] - y[20];

    const V p22 = u22 * v22;

    const V u23 = x[4] - x[5] + x[6] - x[8] + x[9] - x[10] + x[12] - x[13] + x[14];
    const V v23 = y[0] - y[4] - y[6] + y[8] + y[10] - y[12] + y[16] - y[18] + y[22];

    const V p23 = u23 * v23;

    const V u24 = x[0] - x[1] + x[3] + x[9];
    const V v24 = y[9] + y[15] + y[21] - y[22] + y[23];

    const V p24 = u24 * v24;

    const V u25 = x[0] + x[5] + x[13];
    const V v25 = y[0] + y[3] - y[5] - y[6] - y[12] - y[15] + y[17] - y[18] - y[21] + y[23];

    const V p25 = u25 * v25;

    const V u26 = x[4] - x[8] + x[12];
    const V v26 = y[2] - y[14] - y[20];

    const V p26 = u26 * v26;

    const V u27 = x[0] + x[3] + x[5] - x[7];
    const V v27 = y[1] - y[12] - y[13] - y[18] - y[19];

    const V p27 = u27 * v27;

    const V u28 = x[0] + x[9];
    const V v28 = y[0] - y[4] - y[6] - y[12] + y[16] - y[18] + y[22];

    const V p28 = u28 * v28;

    const V v29 = y[1] - y[7] - y[13] - y[19];

    const V p29 = x[1] * v29;

    const V u30 = x[6] - x[7] - x[10] + x[11] + x[12] + x[14];
    const V v30 = y[6] - y[8] - y[10] + y[12] - y[14] - y[16] + y[18] - y[19] - y[22];

    const V p30 = u30 * v30;

    const V u31 = x[2] - x[3] - x[6] + x[7] - x[12] + x[13] - x[14];
    const V v31 = y[1] - y[7] + y[8] - y[13] + y[14] - y[19];

    const V p31 = u31 * v31;

    const V u32 = x[5] - x[6] - x[9] + x[10] + x[13] - x[14];
    const V v32 = y[0] - y[4] - y[12] + y[15] + y[16] - y[18] + y[22];

    const V p32 = u32 * v32;

    const V u33 = x[6] - x[7] + x[12] - x[13] + x[14];
    const V v33 = y[2] - y[20];

    const V p33 = u33 * v33;

    const V u34 = x[8] + x[11];
    const V v34 = y[22] - y[23];

    const V p34 = u34 * v34;

    const V u35 = x[1] - x[2] - x[5] + x[6] - x[13] + x[14];
    const V v35 = y[1] - y[13] - y[19];

    const V p35 = u35 * v35;

    const V u36 = x[14] - x[15];
    const V v36 = y[15] - y[17];

    const V p36 = u36 * v36;

    const V u37 = x[2] - x[3] - x[6] + x[7] + x[13] - x[14];
    const V v37 = y[1] - y[12] - y[13] - y[19];

    const V p37 = u37 * v37;

    const V v38 = y[0] - y[6] - y[12] - y[18];

    const V p38 = x[0] * v38;

    const V u39 = x[6] - x[7] - x[10] + x[11] + x[12] - x[13] + x[14];
    const V v39 = y[0] - y[4] - y[6] + y[8] + y[10] - y[12] + y[14] + y[16] - y[18] + y[22];

    const V p39 = u39 * v39;

    const V u40 = x[5] + x[13];
    const V v40 = y[0] + y[3] - y[5] - y[6] - y[9] + y[11] - y[12] - y[15] + y[17] - y[18] - y[21] + y[23];

    const V p40 = u40 * v40;

    const V u41 = x[1] - x[2] - x[9] + x[10];
    const V v41 = y[5] - y[17] - y[23];

    const V p41 = u41 * v41;

    const V u42 = x[0] - x[1] + x[2] + x[5] + x[13];
    const V v42 = y[11] + y[15];

    const V p42 = u42 * v42;

    const V u43 = x[4] + x[6] + x[12] + x[15];
    const V v43 = y[15] - y[17] - y[23];

    const V p43 = u43 * v43;

    const V u44 = x[0] - x[8];
    const V v44 = y[4] - y[16] - y[22];

    const V p44 = u44 * v44;

    const V u45 = x[0] + x[2];
    const V v45 = y[11] - y[12] - y[13] + y[17];

    const V p45 = u45 * v45;

    const V u46 = x[0] - x[1] + x[2] + x[9];
    const V v46 = y[11] - y[16] + y[17];

    const V p46 = u46 * v46;

    const V u47 = x[6] - x[7] - x[10] + x[11] + x[14] - x[15];
    const V v47 = y[18] - y[19] - y[22];

    const V p47 = u47 * v47;

    const V u48 = x[5] + x[12] + x[15];
    const V v48 = y[0] + y[3] - y[5] - y[6] - y[8] - y[9] + y[11] - y[12] - y[14] - y[15] + y[17] - y[18] - y[20] - y[21] + y[23];

    const V p48 = u48 * v48;

    const V u49 = x[0] + x[3];
    const V v49 = y[9] + y[15] - y[18] - y[19] + y[21] + y[23];

    const V p49 = u49 * v49;

    const V u50 = x[4] + x[5] + x[12] + x[15];
    const V v50 = y[0] + y[3] - y[5] - y[15] + y[17] - y[21] + y[23];

    const V p50 = u50 * v50;

    const V u51 = x[13] - x[14];

    const V p51 = u51 * y[12];

    const V u52 = x[4] + x[7] - x[8] - x[11];
    const V v52 = y[6] - y[8] - y[10] + y[12] - y[14] - y[16] + y[18] - y[20] - y[22];

    const V p52 = u52 * v52;

    const V u53 = x[4] + x[7] + x[12] + x[15];

    const V p53 = u53 * y[21];

    const V u54 = x[0] - x[1] + x[2] - x[5];

    const V p54 = u54 * y[11];

    const V u55 = x[2] - x[3] - x[6] + x[7] - x[12] - x[14];
    const V v55 = y[7] - y[8] + y[13] - y[14];

    const V p55 = u55 * v55;

    const V u56 = x[0] - x[8];
    const V v56 = y[1] - y[2] - y[7] + y[8] - y[13] + y[14] - y[19] + y[20];

    const V p56 = u56 * v56;

    const V v57 = y[8] + y[14] + y[20];

    const V p57 = x[5] * v57;

    const V u58 = x[6] - x[7];

    const V p58 = u58 * y[23];

    const V u59 = x[0] + x[3];
    const V v59 = y[18] + y[19] - y[23];

    const V p59 = u59 * v59;

    const V u60 = x[0] + x[3] - x[4] + x[5] - x[7];
    const V v60 = y[1] - y[7] + y[8] - y[13] + y[14] - y[19] + y[20];

    const V p60 = u60 * v60;

    const V u61 = x[4] - x[5] + x[7] - x[8] - x[11];
    const V v61 = y[0] - y[4] - y[6] + y[8] + y[10] - y[12] + y[14] + y[16] - y[18] + y[20] + y[22];

    const V p61 = u61 * v61;

    const V u62 = x[6] - x[7];
    const V v62 = y[12] - y[14];

    const V p62 = u62 * v62;

    const V u63 = x[0] + x[1];
    const V v63 = y[1] + y[6] - y[13] - y[19];

    const V p63 = u63 * v63;

    const V u64 = x[5] - x[6] + x[13] - x[14];
    const V v64 = y[2] - y[14] - y[20];

    const V p64 = u64 * v64;

    const V u65 = x[6] - x[7] - x[13] + x[14];
    const V v65 = y[2] + y[12] - y[14] - y[20];

    const V p65 = u65 * v65;

    const V u66 = x[6] - x[7] - x[10] + x[11];

    const V p66 = u66 * y[16];

    const V v67 = y[0] - y[5] - y[6] + y[11] - y[12] + y[17] - y[18] + y[23];

    const V p67 = x[5] * v67;

    const V u68 = x[1] - x[9];
    const V v68 = y[9] - y[10] + y[11] + y[15] - y[16] + y[17] + y[21] - y[22] + y[23];

    const V p68 = u68 * v68;

    const V u69 = x[0] - x[1] + x[2] - x[8] + x[9] - x[10];
    const V v69 = y[5] - y[16] - y[23];

    const V p69 = u69 * v69;

    const V u70 = x[0] + x[4];
    const V v70 = y[5] - y[17] - y[23];

    const V p70 = u70 * v70;

    const V u71 = x[2] - x[3] - x[6] + x[7];
    const V v71 = y[12] + y[13];

    const V p71 = u71 * v71;

    const V u72 = x[6] - x[7] + x[8] + x[11];
    const V v72 = y[16] + y[23];

    const V p72 = u72 * v72;

    out[0] = -p22 - p27 - p35 - p37 + p38 + p63 + p64 + p65;
    out[1] = p4 + p22 + p27 - p29 + p35 + p37 - p58 + p59 - p64 - p65 + p71;
    out[2] = p8 + p15 - p26 - p29 + p31 + p33 - p56 + p60 + p64;
    out[3] = -p0 - p11 + p25 - p40 + p42 + p49 - p54 + p59 - p67;
    out[4] = p4 + p10 - p24 - p28 + p38 + p45 - p46 + p49 - p58 + p59 - p68 + p71;
    out[5] = p4 - p11 + p38 + p45 - p54 - p58 - p67 + p71;
    out[6] = p11 + p16 - p22 - p38 + p51 + p64 + p65 + p70;
    out[7] = p4 - p13 + p22 + p27 - p51 + p57 - p58 + p59 - p60 - p64 - p65;
    out[8] = p8 + p51 + p57 - p62 + p64 + p65;
    out[9] = -p14 - p16 + p19 + p43 - p48 + p50 + p53 - p57 + p67;
    out[10] = p11 - p3 + p16 + p34 - p38 - p52 - p57 - p58 - p61 + p70 + p72;
    out[11] = p11 + p19 - p38 - p58 + p67 + p70;
    out[12] = p3 - p7 - p9 - p22 - p28 + p38 - p44 + p64 + p65;
    out[13] = p2 - p1 + p4 - p10 - p13 - p15 + p22 + p23 + p27 - p30 - p31 + p35 + p37 - p39 - p41 - p52 - p55 - p58 + p59 - p60 - p61 - p64 - p65 + p71;
    out[14] = p8 - p10 + p23 - p26 + p33 - p39 - p61 + p64;
    out[15] = -p0 - p6 - p11 - p12 - p18 + p21 + p24 + p25 + p34 - p40 - p41 + p42 - p54 - p67;
    out[16] = p10 - p28 + p34 + p38 - p44 - p58 - p66 + p72;
    out[17] = p38 - p11 - p41 + p46 - p54 - p58 - p66 - p67 - p69 + p72;
    out[18] = OT_FMA(p5 + p6 - p11 - p16 - p25, p38, 2) + p50 - p51 - p70;
    out[19] = p17 + p20 - p31 + p37 + p40 - p48 + p51 - p55 - p57 + p71;
    out[20] = p20 + p33 + p40 - p48 - p51 - p57 + p62 - p65;
    out[21] = OT_FMA(p7 - p6 - p11 - p12 + p14 + p16 - p19 + p25 - p32 - p40 - p41 + p42 - p43 + p48 - p50 - p54 + p57, p67, -2);
    out[22] = OT_FMA(p5 + p6 + p9 - p11 - p16 - p17 - p20 - p25 - p30, p38, 2) - p39 - p40 + p47 + p48 + p50 + p57 - p66 - p70;
    out[23] = OT_FMA(OT_FMA(OT_FMA(p7, p11, -2) - p12 - p19 - p32 - p36, p38, 2) - p41 + p42 - p43 - p54, p67, -2) - p70;
