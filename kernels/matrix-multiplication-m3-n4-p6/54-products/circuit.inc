/* Generated from circuit C010067,
 * matrix-multiplication-54-products-m3-n4-p6.txt by tools/circuit_body.py:
 * 54 products and 820 linear gates, of which 82 are weighted gates OT_FMA(v,
 * u, w), with 2 separate scalings and 5 negations. Inputs x, y and output
 * out. */
    const V u0 = x[5] - x[6];
    const V v0 = y[3] + y[9] + y[21];

    const V p0 = u0 * v0;

    const V u1 = x[4] - x[5];
    const V v1 = y[6] - y[7] - y[8] - y[10] + y[12] - y[13] - y[14] - y[16];

    const V p1 = u1 * v1;

    const V u2 = x[8] - x[11];

    const V p2 = u2 * y[21];

    const V u3 = x[2] + x[4] - x[7];
    const V v3 = y[1] + y[4] + y[5] + y[7] + y[8] + y[10] + y[11] + y[13] + y[16] + y[17] + y[19] + y[20] + y[22] + y[23];

    const V p3 = u3 * v3;

    const V u4 = x[4] - x[5] + x[8] - x[10];
    const V v4 = OT_FMA(OT_FMA(y[3] + y[6], y[7], -2) - y[8] - y[10] + y[18], y[19], -2) - y[20] - y[22];

    const V p4 = u4 * v4;

    const V v5 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[6], y[7], -2), y[8], -2) - y[9] - y[10] + y[12], y[13], -2), y[14], -2) - y[15] - y[16];

    const V p5 = x[2] * v5;

    const V v6 = y[6] - y[7] - y[8] - y[9] - y[10] + y[12] - y[13] - y[14] - y[15] - y[16];

    const V p6 = x[10] * v6;

    const V u7 = x[0] - x[2] + x[4] - x[6];
    const V v7 = y[1] + y[4] + y[5] + y[6] - y[7] - y[8] - y[10] + y[12] - y[13] - y[14] - y[16] + y[19] + y[22] + y[23];

    const V p7 = u7 * v7;

    const V u8 = x[0] - x[2] + x[5] - x[6];
    const V v8 = OT_FMA(OT_FMA(y[6], y[7], -2) - y[8], y[10], -2) - y[11] + y[12] - y[13] - y[14] - y[16];

    const V p8 = u8 * v8;

    const V u9 = x[4] + x[5] - x[6] - x[7];
    const V v9 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2) - y[2] - y[3] - y[4] + y[6], y[7], -2) - y[8] - y[9] - y[10] + y[12], y[13], -2) - y[14] - y[15] - y[16];

    const V p9 = u9 * v9;

    const V v10 = y[1] + y[4] + y[7] + y[10] + y[13] + y[16] + y[19] + y[22];

    const V p10 = x[8] * v10;

    const V v11 = y[0] - y[1] - y[2] - y[3] - y[4] + y[6] - y[7] - y[8] - y[9] - y[10] + y[18] - y[19] - y[20] - y[21] - y[22];

    const V p11 = x[0] * v11;

    const V u12 = x[4] - x[7];
    const V v12 = y[17] - y[23];

    const V p12 = u12 * v12;

    const V u13 = x[5] - x[6] - x[7] - x[8];
    const V v13 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2) - y[2] - y[3] - y[4] + y[6], y[7], -2) - y[8] - y[9] - y[10] + y[11] + y[12], y[13], -2) - y[14] - y[15] - y[16];

    const V p13 = u13 * v13;

    const V u14 = x[5] - x[6] - x[7];
    const V v14 = y[2] + y[20];

    const V p14 = u14 * v14;

    const V u15 = x[0] - x[1];
    const V v15 = y[7] + y[10] + y[11];

    const V p15 = u15 * v15;

    const V u16 = x[4] - x[6] + x[8] - x[10];
    const V v16 = OT_FMA(OT_FMA(y[3] + y[9] - y[12], y[13], 2) + y[14] + y[15] + y[16] + y[18], y[19], -2) - y[20] - y[22];

    const V p16 = u16 * v16;

    const V u17 = x[1] - x[2] + x[5] - x[6];
    const V v17 = OT_FMA(OT_FMA(y[6], y[7], -2) - y[8], y[10], -2) - y[11] + y[18] - y[19] - y[20] - y[22];

    const V p17 = u17 * v17;

    const V u18 = x[0] - x[2];
    const V v18 = y[13] + y[16] - y[19] - y[22];

    const V p18 = u18 * v18;

    const V u19 = x[8] - x[10];
    const V v19 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[18], y[19], -2), y[20], -2) - y[21] - y[22];

    const V p19 = u19 * v19;

    const V u20 = x[1] - x[2] - x[3];
    const V v20 = y[18] - y[19] - y[20] - y[22];

    const V p20 = u20 * v20;

    const V u21 = x[0] - x[1] - x[8] - x[9] + x[10] + x[11];
    const V v21 = y[11] - y[19] - y[22];

    const V p21 = u21 * v21;

    const V u22 = x[0] + x[4] + x[5] - x[6] - x[7];
    const V v22 = y[2] + y[18] - y[19] - y[22];

    const V p22 = u22 * v22;

    const V u23 = x[0] + x[1] - x[2] - x[3] + x[8] + x[9] - x[10] - x[11];
    const V v23 = y[0] - y[2] - y[3] + y[6] - y[8] - y[9] + y[13] + y[16] + y[18] - y[19] - y[20] - y[21] - y[22];

    const V p23 = u23 * v23;

    const V u24 = x[1] - x[2] - x[3] + x[8] - x[11];
    const V v24 = y[6] - y[7] - y[8] - y[9] - y[10] + y[18] - y[19] - y[20] - y[22];

    const V p24 = u24 * v24;

    const V u25 = x[4] - x[5] - x[10];
    const V v25 = y[3] + y[6] - y[7] - y[8] - y[10] + y[12] - y[13] - y[14] - y[16] + y[21];

    const V p25 = u25 * v25;

    const V u26 = x[8] + x[9] - x[10] - x[11];

    const V p26 = u26 * y[11];

    const V u27 = x[0] - x[1] + x[8] - x[9];
    const V v27 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[7] + y[10] + y[13] + y[16] + y[18], y[19], -2), y[20], -2) - y[21] - y[22];

    const V p27 = u27 * v27;

    const V u28 = x[9] - x[10];
    const V v28 = OT_FMA(OT_FMA(y[6], y[7], -2) - y[8] - y[9] - y[10] + y[18], y[19], -2) - y[20] - y[21] - y[22];

    const V p28 = u28 * v28;

    const V u29 = x[4] - x[6] - x[7] - x[8];
    const V v29 = y[1] + y[4] + y[5] + y[7] + y[10] + y[13] + y[16] + y[19] + y[22] + y[23];

    const V p29 = u29 * v29;

    const V u30 = x[4] - x[5] + x[8] - x[9];
    const V v30 = OT_FMA(OT_FMA(y[6], y[7], -2) - y[8] - y[10] + y[18], y[19], -2) - y[20] - y[21] - y[22];

    const V p30 = u30 * v30;

    const V u31 = x[0] - x[2] - x[4] + x[7];
    const V v31 = y[1] + y[4] + y[5] + y[7] + y[10] + y[11] + y[13] + y[16] + y[23];

    const V p31 = u31 * v31;

    const V u32 = x[0] + x[4];
    const V v32 = y[0] - y[1] - y[4] + y[6] - y[7] - y[8] - y[10] + y[12] - y[13] - y[14] - y[16] + y[18] - y[19] - y[22];

    const V p32 = u32 * v32;

    const V u33 = x[0] + x[1] - x[2] - x[3] + x[4] + x[5] - x[6] - x[7];
    const V v33 = y[8] - y[18] + y[19] + y[20] + y[22];

    const V p33 = u33 * v33;

    const V u34 = x[5] - x[6] - x[7] - x[8] + x[10];
    const V v34 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[6], y[7], -2) - y[8] - y[9] - y[10] + y[12], y[13], -2) - y[14] - y[15] - y[16] + y[18], y[19], -2), y[20], -2) - y[21] - y[22];

    const V p34 = u34 * v34;

    const V u35 = x[1] - x[2] + x[9] - x[10];
    const V v35 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[6], y[7], -2), y[8], -2) - y[9] - y[10] + y[13] + y[16] + y[18] - 3*y[19], y[20], -2) - y[21], y[22], -2);

    const V p35 = u35 * v35;

    const V u36 = x[4] - x[6] - x[7] - x[10];
    const V v36 = y[17] - y[21] - y[23];

    const V p36 = u36 * v36;

    const V u37 = x[4] + x[8];
    const V v37 = OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2) - y[2] - y[3] - y[4] + y[5] + y[6], y[7], -2) - y[8] - y[9] - y[10] + y[11] + y[12], y[13], -2) - y[14] - y[15] - y[16] + y[23];

    const V p37 = u37 * v37;

    const V u38 = x[0] - x[2] - x[3] + x[8] - x[11];
    const V v38 = OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] - y[7] - y[8] - y[13] - y[14];

    const V p38 = u38 * v38;

    const V u39 = x[1] - x[2] - x[3] + x[8] + x[9] - x[10] - x[11];
    const V v39 = y[0] - y[2] - y[3] + y[6] - y[8] - y[9] + y[13] + y[16] + y[18] - y[20] - y[21];

    const V p39 = u39 * v39;

    const V u40 = x[5] - x[6] - x[7] + x[9] - x[10] - x[11];
    const V v40 = OT_FMA(y[11] - y[18], y[19], 2) + y[20] + y[21] + y[22];

    const V p40 = u40 * v40;

    const V u41 = x[4] - x[6] - x[7];
    const V v41 = y[1] + y[4] + y[5] + y[7] + y[10] + y[11] + y[13] + y[16] + y[17] + y[19] + y[22] + y[23];

    const V p41 = u41 * v41;

    const V u42 = x[0] - x[1] - x[9] + x[10];
    const V v42 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[13] + y[16] + y[18] - 3*y[19], y[20], -2) - y[21], y[22], -2);

    const V p42 = u42 * v42;

    const V u43 = x[0] - x[2] - x[3];
    const V v43 = y[8] + y[20];

    const V p43 = u43 * v43;

    const V u44 = x[0] + x[5] - x[6];
    const V v44 = y[3] + y[9] + y[12] - y[13] - y[14] - y[16] - y[18] + y[19] + y[20] + y[21] + y[22];

    const V p44 = u44 * v44;

    const V u45 = x[6] + x[10];
    const V v45 = y[3] + y[9] + y[15] + y[17] - y[23];

    const V p45 = u45 * v45;

    const V u46 = x[1] - x[2] - x[3] + x[9] - x[10] - x[11];
    const V v46 = y[0] - y[2] - y[3] + y[7] + y[10] + y[13] + y[16] + y[18] - y[20] - y[21];

    const V p46 = u46 * v46;

    const V u47 = x[0] - x[2] - x[3] - x[9] + x[10];
    const V v47 = OT_FMA(y[8] + y[18], y[19], -2) - y[20] - y[21] - y[22];

    const V p47 = u47 * v47;

    const V u48 = x[0] - x[2] - x[3] + x[8] - x[10] - x[11];
    const V v48 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] - y[7] - y[8] - y[13] - y[14] + y[18], y[19], -2), y[20], -2) - y[21] - y[22];

    const V p48 = u48 * v48;

    const V u49 = x[2] + x[4] + x[5] - x[6] - x[7];
    const V v49 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[6], y[7], -2), y[8], -2) - y[9] - y[10] + y[12], y[13], -2) - y[14] - y[15] - y[16] - y[20];

    const V p49 = u49 * v49;

    const V u50 = x[0] - x[3] + x[4] - x[7];
    const V v50 = y[8] + y[19] + y[20] + y[22] + y[23];

    const V p50 = u50 * v50;

    const V u51 = x[0] - x[3] + x[8] - x[11];
    const V v51 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], -2) - y[3] - y[4] + y[6], y[7], -2), y[8], -2) - y[9] - y[10] - y[13] - y[14] + y[18] - y[19] - y[20] - y[21] - y[22];

    const V p51 = u51 * v51;

    const V u52 = x[4] - x[6] - x[7] + x[8] - x[10] - x[11];
    const V v52 = y[11] + y[21] + y[23];

    const V p52 = u52 * v52;

    const V u53 = x[2] + x[6];
    const V v53 = y[1] + y[4] + y[5] + y[7] + y[8] + y[10] + y[11] + y[13] + y[14] + y[16] + y[17] + y[19] + y[22] + y[23];

    const V p53 = u53 * v53;

    out[0] = OT_FMA(-p0 - p5 - p8 - p9, p15, -2) + p17 - p18 + p21 + p22 + p23 + p26 + p33 - p39 - p43 + p44 + p49;
    out[1] = OT_FMA(p5 - p2 + p9 + p11 + p18, p20, -2) - p22 + p24 + p28 - p33 - p35 + p38 - p42 + p47 - p49 - p51;
    out[2] = -p5 - p9 + p20 + p22 + p33 - p43 + p49;
    out[3] = p2 - p0 - p5 - p8 - p15 + p17 - p24 - p38 + p44 + p51;
    out[4] = OT_FMA(OT_FMA(OT_FMA(p2 - p5 - p9, p11, -2) - p15, p18, -2), p20, 2) + p21 + p22 + p23 - p24 + p26 - p28 + p33 + p35 - p38 - p39 + p42 - p47 + p49 + p51;
    out[5] = p3 + p11 - p12 - p21 - p23 - p26 + p31 + p39 + p43 - p50;
    out[6] = OT_FMA(OT_FMA(p0, p1, -2) - p3 + p5 + p7 - p8, p9, 2) - p10 - p11 - p13 + p18 - p22 - p29 - p31 + p32 - p37 + p41 - p44 - p49 + p53;
    out[7] = OT_FMA(p0 + p4 - p6 - p9 - p11 + p12, p14, 2) - p16 + p19 - p22 - p25 + p32 + p34 - p36 - p44 - p45;
    out[8] = p5 - p3 + p9 - p14 + p41 - p49 + p53;
    out[9] = p0 - p1 + p6 - p12 + p25 + p36 + p45;
    out[10] = OT_FMA(OT_FMA(-p0 - p1 - p4 + p6 + p7 - p8, p9, 2) - p10 + p11 - p12 - p13, p14, -2) + p16 + p18 - p19 + p22 + p25 - p29 - p31 - p32 - p34 + p36 - p37 + p44 + p45;
    out[11] = p10 - p9 + p12 + p13 + p29 + p37 - p41;
    out[12] = OT_FMA(p1 + p4 - p6 - p13 + p14 + p15 + p19 + p20 - p21 - p24 - p25, p26, -2) - p27 - p28 - p30 + p34 - p38 + p39 + p40 + p42 + p43 - p46 - p47 + p48;
    out[13] = p2 + p6 - p10 + p13 - p14 - p19 + p20 - p24 + p26 - p28 - p34 + p39 - p40 - p46;
    out[14] = -p6 - p13 + p14 - p26 + p34 - p38 + p40 + p43 - p47 + p48;
    out[15] = p1 - p2 + p4 - p6 - p25 - p28 - p30;
    out[16] = OT_FMA(OT_FMA(OT_FMA(-p2 - p6, p10, 2) - p13 + p14 + p15, p19, 2) - p20 - p21 + p24, p26, -2) - p27 + p28 + p34 - p39 + p40 + p42 + p46;
    out[17] = p2 - p10 + p26 - p29 - p36 + p41 - p52;
