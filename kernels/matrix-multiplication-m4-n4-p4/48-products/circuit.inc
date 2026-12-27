/* Generated from circuit C003358,
 * matrix-multiplication-48-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 48 products and 1360 linear gates, of which 368 are weighted gates
 * OT_FMA(v, u, w), with 16 separate scalings and 0 negations. Inputs x, y
 * and output out. */
    const V u0 = x[0] + x[1] - x[2] - x[3] - x[4] - x[5] + x[6] + x[7] + x[8] - x[9] - x[10] + x[11] + x[12] - x[13] - x[14] + x[15];
    const V v0 = y[1] + y[2] + y[3] - y[4] - y[6] - y[7] - y[9] - y[10] - y[11] + y[12] + y[14] + y[15];

    const V p0 = u0 * v0;

    const V u1 = x[0] + x[1] - x[2] - x[3] - x[4] - x[5] + x[6] + x[7] + x[8] - x[9] + x[10] - x[11] - x[12] + x[13] - x[14] + x[15];
    const V v1 = y[1] + y[2] - y[3] - y[4] + y[6] - y[7] + y[8] - y[10] + y[11] - y[13] - y[14] + y[15];

    const V p1 = u1 * v1;

    const V u2 = x[0] + x[1] - x[2] - x[3] + x[4] + x[5] - x[6] - x[7] + x[8] - x[9] - x[10] + x[11] - x[12] + x[13] + x[14] - x[15];
    const V v2 = y[0] - y[2] - y[3] + y[5] - y[6] - y[7] - y[8] + y[10] + y[11] - y[13] + y[14] + y[15];

    const V p2 = u2 * v2;

    const V u3 = x[0] + x[1] - x[2] - x[3] + x[4] + x[5] - x[6] - x[7] + x[8] - x[9] + x[10] - x[11] + x[12] - x[13] + x[14] - x[15];
    const V v3 = y[0] + y[2] - y[3] + y[5] - y[6] + y[7] - y[9] + y[10] - y[11] - y[12] - y[14] + y[15];

    const V p3 = u3 * v3;

    const V u4 = x[0] + x[1] - x[2] + x[3] + x[4] - x[5] - x[6] - x[7] - x[8] - x[9] + x[10] - x[11] - x[12] + x[13] + x[14] + x[15];
    const V v4 = y[1] + y[2] - y[3] - y[4] - y[6] + y[7] - y[9] - y[10] + y[11] - y[12] - y[14] + y[15];

    const V p4 = u4 * v4;

    const V u5 = x[0] + x[1] - x[2] + x[3] + x[4] - x[5] - x[6] - x[7] + x[8] + x[9] - x[10] + x[11] + x[12] - x[13] - x[14] - x[15];
    const V v5 = y[0] - y[2] + y[3] + y[5] - y[6] + y[7] - y[8] + y[10] - y[11] + y[13] - y[14] + y[15];

    const V p5 = u5 * v5;

    const V u6 = x[0] + x[1] - x[2] + x[3] + x[4] - x[5] + x[6] + x[7] - x[8] - x[9] + x[10] - x[11] + x[12] - x[13] + x[14] + x[15];
    const V v6 = y[1] + y[2] + y[3] - y[4] + y[6] + y[7] + y[8] - y[10] - y[11] + y[13] + y[14] + y[15];

    const V p6 = u6 * v6;

    const V u7 = x[0] + x[1] - x[2] + x[3] + x[4] - x[5] + x[6] + x[7] + x[8] + x[9] - x[10] + x[11] - x[12] + x[13] - x[14] - x[15];
    const V v7 = y[0] + y[2] + y[3] + y[5] - y[6] - y[7] - y[9] + y[10] + y[11] + y[12] + y[14] + y[15];

    const V p7 = u7 * v7;

    const V u8 = x[0] + x[1] + x[2] - x[3] - x[4] + x[5] - x[6] - x[7] - x[8] - x[9] - x[10] + x[11] + x[12] - x[13] + x[14] + x[15];
    const V v8 = y[0] + y[2] - y[3] + y[5] + y[6] - y[7] + y[8] + y[10] - y[11] - y[13] - y[14] + y[15];

    const V p8 = u8 * v8;

    const V u9 = x[0] + x[1] + x[2] - x[3] - x[4] + x[5] - x[6] - x[7] + x[8] + x[9] + x[10] - x[11] - x[12] + x[13] - x[14] - x[15];
    const V v9 = y[1] - y[2] + y[3] - y[4] + y[6] - y[7] + y[9] - y[10] + y[11] + y[12] - y[14] + y[15];

    const V p9 = u9 * v9;

    const V u10 = x[0] + x[1] + x[2] - x[3] - x[4] + x[5] + x[6] + x[7] - x[8] - x[9] - x[10] + x[11] - x[12] + x[13] + x[14] + x[15];
    const V v10 = y[0] - y[2] - y[3] + y[5] + y[6] + y[7] + y[9] + y[10] + y[11] - y[12] + y[14] + y[15];

    const V p10 = u10 * v10;

    const V u11 = x[0] + x[1] + x[2] - x[3] - x[4] + x[5] + x[6] + x[7] + x[8] + x[9] + x[10] - x[11] + x[12] - x[13] - x[14] - x[15];
    const V v11 = y[1] - y[2] - y[3] - y[4] - y[6] - y[7] - y[8] - y[10] - y[11] - y[13] + y[14] + y[15];

    const V p11 = u11 * v11;

    const V u12 = x[0] + x[1] + x[2] + x[3] - x[4] - x[5] - x[6] - x[7] - x[8] + x[9] - x[10] + x[11] - x[12] + x[13] - x[14] + x[15];
    const V v12 = y[0] + y[2] + y[3] + y[5] + y[6] + y[7] + y[8] + y[10] + y[11] + y[13] + y[14] + y[15];

    const V p12 = u12 * v12;

    const V u13 = x[0] + x[1] + x[2] + x[3] - x[4] - x[5] - x[6] - x[7] - x[8] + x[9] + x[10] - x[11] + x[12] - x[13] - x[14] + x[15];
    const V v13 = y[0] - y[2] + y[3] + y[5] + y[6] - y[7] + y[9] + y[10] - y[11] + y[12] - y[14] + y[15];

    const V p13 = u13 * v13;

    const V u14 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6] + x[7] - x[8] + x[9] - x[10] + x[11] + x[12] - x[13] + x[14] - x[15];
    const V v14 = y[1] - y[2] - y[3] - y[4] + y[6] + y[7] + y[9] - y[10] - y[11] - y[12] + y[14] + y[15];

    const V p14 = u14 * v14;

    const V u15 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6] + x[7] - x[8] + x[9] + x[10] - x[11] - x[12] + x[13] + x[14] - x[15];
    const V v15 = y[1] - y[2] + y[3] - y[4] - y[6] + y[7] - y[8] - y[10] + y[11] + y[13] - y[14] + y[15];

    const V p15 = u15 * v15;

    const V u16 = x[1] - x[2] - x[5] + x[6] - x[9] + x[10] - x[13] + x[14];
    const V v16 = y[1] + y[2] + y[3] + y[5] + y[6] + y[7] - y[9] - y[10] - y[11] + y[13] + y[14] + y[15];

    const V p16 = u16 * v16;

    const V u17 = x[1] - x[2] - x[5] + x[6] - x[9] + x[10] + x[13] - x[14];
    const V v17 = y[1] + y[2] - y[3] + y[5] + y[6] - y[7] - y[9] - y[10] + y[11] - y[13] - y[14] + y[15];

    const V p17 = u17 * v17;

    const V u18 = x[1] - x[2] - x[5] + x[6] + x[9] - x[10] + x[13] - x[14];
    const V v18 = y[0] + y[2] + y[3] - y[4] - y[6] - y[7] + y[8] + y[10] + y[11] + y[12] + y[14] + y[15];

    const V p18 = u18 * v18;

    const V u19 = x[1] - x[2] + x[5] - x[6] - x[9] + x[10] - x[13] + x[14];
    const V v19 = y[0] + y[2] - y[3] - y[4] - y[6] + y[7] + y[8] + y[10] - y[11] - y[12] - y[14] + y[15];

    const V p19 = u19 * v19;

    const V u20 = x[1] - x[3] - x[5] + x[7] - x[9] + x[11] - x[13] + x[15];
    const V v20 = y[1] + y[2] + y[3] - y[5] - y[6] - y[7] - y[9] - y[10] - y[11] + y[13] + y[14] + y[15];

    const V p20 = u20 * v20;

    const V u21 = x[1] - x[3] + x[5] - x[7] - x[9] + x[11] - x[13] + x[15];
    const V v21 = y[0] + y[2] - y[3] + y[4] + y[6] - y[7] + y[8] + y[10] - y[11] - y[12] - y[14] + y[15];

    const V p21 = u21 * v21;

    const V u22 = x[1] - x[3] + x[5] - x[7] - x[9] + x[11] + x[13] - x[15];
    const V v22 = y[0] - y[2] - y[3] + y[4] - y[6] - y[7] - y[8] + y[10] + y[11] - y[12] + y[14] + y[15];

    const V p22 = u22 * v22;

    const V u23 = x[1] - x[3] + x[5] - x[7] + x[9] - x[11] + x[13] - x[15];
    const V v23 = y[1] - y[2] + y[3] - y[5] + y[6] - y[7] + y[9] - y[10] + y[11] + y[13] - y[14] + y[15];

    const V p23 = u23 * v23;

    const V u24 = x[1] + x[3] - x[5] - x[7] - x[9] - x[11] + x[13] + x[15];
    const V v24 = y[1] + y[2] - y[3] - y[5] - y[6] + y[7] - y[9] - y[10] + y[11] - y[13] - y[14] + y[15];

    const V p24 = u24 * v24;

    const V u25 = x[1] + x[3] - x[5] - x[7] + x[9] + x[11] - x[13] - x[15];
    const V v25 = y[0] - y[2] + y[3] + y[4] - y[6] + y[7] - y[8] + y[10] - y[11] + y[12] - y[14] + y[15];

    const V p25 = u25 * v25;

    const V u26 = x[1] + x[3] - x[5] - x[7] + x[9] + x[11] + x[13] + x[15];
    const V v26 = y[0] + y[2] + y[3] + y[4] + y[6] + y[7] + y[8] + y[10] + y[11] + y[12] + y[14] + y[15];

    const V p26 = u26 * v26;

    const V u27 = x[1] + x[3] + x[5] + x[7] + x[9] + x[11] - x[13] - x[15];
    const V v27 = y[1] - y[2] - y[3] - y[5] + y[6] + y[7] + y[9] - y[10] - y[11] - y[13] + y[14] + y[15];

    const V p27 = u27 * v27;

    const V u28 = x[1] + x[2] - x[5] - x[6] + x[9] + x[10] - x[13] - x[14];
    const V v28 = y[0] - y[2] + y[3] - y[4] + y[6] - y[7] - y[8] + y[10] - y[11] + y[12] - y[14] + y[15];

    const V p28 = u28 * v28;

    const V u29 = x[1] + x[2] + x[5] + x[6] - x[9] - x[10] + x[13] + x[14];
    const V v29 = y[0] - y[2] - y[3] - y[4] + y[6] + y[7] - y[8] + y[10] + y[11] - y[12] + y[14] + y[15];

    const V p29 = u29 * v29;

    const V u30 = x[1] + x[2] + x[5] + x[6] + x[9] + x[10] - x[13] - x[14];
    const V v30 = y[1] - y[2] - y[3] + y[5] - y[6] - y[7] + y[9] - y[10] - y[11] - y[13] + y[14] + y[15];

    const V p30 = u30 * v30;

    const V u31 = x[1] + x[2] + x[5] + x[6] + x[9] + x[10] + x[13] + x[14];
    const V v31 = y[1] - y[2] + y[3] + y[5] - y[6] + y[7] + y[9] - y[10] + y[11] + y[13] - y[14] + y[15];

    const V p31 = u31 * v31;

    const V u32 = x[0] - x[2] - x[4] + x[6] + x[8] - x[10] + x[12] - x[14];
    const V v32 = y[0] + y[2] + y[3] - y[4] - y[6] - y[7] - y[8] - y[10] - y[11] + y[12] + y[14] + y[15];

    const V p32 = u32 * v32;

    const V u33 = x[0] - x[2] + x[4] - x[6] - x[8] + x[10] - x[12] + x[14];
    const V v33 = y[0] + y[2] - y[3] - y[4] - y[6] + y[7] - y[8] - y[10] + y[11] - y[12] - y[14] + y[15];

    const V p33 = u33 * v33;

    const V u34 = x[0] - x[2] + x[4] - x[6] + x[8] - x[10] - x[12] + x[14];
    const V v34 = y[1] - y[2] - y[3] + y[5] - y[6] - y[7] - y[9] + y[10] + y[11] - y[13] + y[14] + y[15];

    const V p34 = u34 * v34;

    const V u35 = x[0] - x[2] + x[4] - x[6] + x[8] - x[10] + x[12] - x[14];
    const V v35 = y[1] - y[2] + y[3] + y[5] - y[6] + y[7] - y[9] + y[10] - y[11] + y[13] - y[14] + y[15];

    const V p35 = u35 * v35;

    const V u36 = x[0] - x[3] - x[4] + x[7] - x[8] + x[11] - x[12] + x[15];
    const V v36 = y[1] + y[2] + y[3] - y[5] - y[6] - y[7] - y[9] - y[10] - y[11] - y[13] - y[14] - y[15];

    const V p36 = u36 * v36;

    const V u37 = x[0] - x[3] - x[4] + x[7] + x[8] - x[11] - x[12] + x[15];
    const V v37 = y[0] - y[2] + y[3] + y[4] - y[6] + y[7] - y[8] + y[10] - y[11] - y[12] + y[14] - y[15];

    const V p37 = u37 * v37;

    const V u38 = x[0] - x[3] - x[4] + x[7] + x[8] - x[11] + x[12] - x[15];
    const V v38 = y[0] + y[2] + y[3] + y[4] + y[6] + y[7] + y[8] + y[10] + y[11] - y[12] - y[14] - y[15];

    const V p38 = u38 * v38;

    const V u39 = x[0] - x[3] + x[4] - x[7] + x[8] - x[11] + x[12] - x[15];
    const V v39 = y[1] - y[2] + y[3] - y[5] + y[6] - y[7] + y[9] - y[10] + y[11] - y[13] + y[14] - y[15];

    const V p39 = u39 * v39;

    const V u40 = x[0] + x[3] - x[4] - x[7] - x[8] - x[11] + x[12] + x[15];
    const V v40 = y[1] + y[2] - y[3] - y[5] - y[6] + y[7] - y[9] - y[10] + y[11] + y[13] + y[14] - y[15];

    const V p40 = u40 * v40;

    const V u41 = x[0] + x[3] + x[4] + x[7] - x[8] - x[11] - x[12] - x[15];
    const V v41 = y[0] + y[2] - y[3] + y[4] + y[6] - y[7] + y[8] + y[10] - y[11] + y[12] + y[14] - y[15];

    const V p41 = u41 * v41;

    const V u42 = x[0] + x[3] + x[4] + x[7] - x[8] - x[11] + x[12] + x[15];
    const V v42 = y[0] - y[2] - y[3] + y[4] - y[6] - y[7] - y[8] + y[10] + y[11] + y[12] - y[14] - y[15];

    const V p42 = u42 * v42;

    const V u43 = x[0] + x[3] + x[4] + x[7] + x[8] + x[11] - x[12] - x[15];
    const V v43 = y[1] - y[2] - y[3] - y[5] + y[6] + y[7] + y[9] - y[10] - y[11] + y[13] - y[14] - y[15];

    const V p43 = u43 * v43;

    const V u44 = x[0] + x[2] - x[4] - x[6] - x[8] - x[10] - x[12] - x[14];
    const V v44 = y[1] + y[2] + y[3] + y[5] + y[6] + y[7] + y[9] + y[10] + y[11] + y[13] + y[14] + y[15];

    const V p44 = u44 * v44;

    const V u45 = x[0] + x[2] - x[4] - x[6] - x[8] - x[10] + x[12] + x[14];
    const V v45 = y[1] + y[2] - y[3] + y[5] + y[6] - y[7] + y[9] + y[10] - y[11] - y[13] - y[14] + y[15];

    const V p45 = u45 * v45;

    const V u46 = x[0] + x[2] - x[4] - x[6] + x[8] + x[10] - x[12] - x[14];
    const V v46 = y[0] - y[2] + y[3] - y[4] + y[6] - y[7] + y[8] - y[10] + y[11] + y[12] - y[14] + y[15];

    const V p46 = u46 * v46;

    const V u47 = x[0] + x[2] + x[4] + x[6] - x[8] - x[10] + x[12] + x[14];
    const V v47 = y[0] - y[2] - y[3] - y[4] + y[6] + y[7] + y[8] - y[10] - y[11] - y[12] + y[14] + y[15];

    const V p47 = u47 * v47;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.125f*p0, p3, 0.125f), p4, -0.125f), p7, 0.125f), p9, -0.125f), p10, 0.125f), p13, 0.125f), p14, -0.125f), p18, -0.125f), p19, -0.125f), p20, 0.125f), p23, 0.125f), p24, 0.125f), p27, 0.125f), p28, -0.125f), p29, -0.125f), p32, 0.125f), p33, 0.125f), p36, 0.125f), p39, 0.125f), p40, 0.125f), p43, 0.125f), p46, 0.125f), p47, 0.125f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*p0, p3, 0.125f), p4, 0.125f), p7, 0.125f), p9, 0.125f), p10, 0.125f), p13, 0.125f), p14, 0.125f), p18, -0.125f), p19, -0.125f), p20, -0.125f), p23, -0.125f), p24, -0.125f), p27, -0.125f), p28, -0.125f), p29, -0.125f), p32, -0.125f), p33, -0.125f), p36, 0.125f), p39, 0.125f), p40, 0.125f), p43, 0.125f), p46, -0.125f), p47, -0.125f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.0625f*p0, p1, 0.0625f), p2, -0.0625f), p3, 0.0625f), p4, -0.0625f), p5, -0.0625f), p6, 0.0625f), p7, 0.0625f), p8, 0.0625f), p9, 0.0625f), p10, -0.0625f), p11, -0.0625f), p12, 0.0625f), p13, -0.0625f), p14, 0.0625f), p15, -0.0625f), p18, -0.125f), p19, -0.125f), p28, 0.125f), p29, 0.125f), p32, 0.125f), p33, 0.125f), p46, -0.125f), p47, -0.125f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.0625f*p0, p1, -0.0625f), p2, -0.0625f), p3, 0.0625f), p4, -0.0625f), p5, 0.0625f), p6, 0.0625f), p7, -0.0625f), p8, -0.0625f), p9, 0.0625f), p10, 0.0625f), p11, -0.0625f), p12, 0.0625f), p13, -0.0625f), p14, -0.0625f), p15, 0.0625f), p20, -0.125f), p23, -0.125f), p24, 0.125f), p27, 0.125f), p36, 0.125f), p39, 0.125f), p40, -0.125f), p43, -0.125f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*p0, p3, 0.125f), p5, 0.125f), p6, 0.125f), p8, -0.125f), p11, -0.125f), p13, -0.125f), p14, -0.125f), p16, -0.125f), p19, -0.125f), p20, -0.125f), p21, 0.125f), p25, -0.125f), p27, 0.125f), p28, 0.125f), p30, 0.125f), p32, -0.125f), p35, -0.125f), p38, -0.125f), p39, 0.125f), p40, -0.125f), p42, 0.125f), p45, 0.125f), p47, 0.125f);
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.125f*p0, p3, 0.125f), p5, -0.125f), p6, 0.125f), p8, 0.125f), p11, -0.125f), p13, -0.125f), p14, 0.125f), p16, -0.125f), p19, -0.125f), p20, 0.125f), p21, -0.125f), p25, 0.125f), p27, -0.125f), p28, 0.125f), p30, 0.125f), p32, 0.125f), p35, 0.125f), p38, -0.125f), p39, 0.125f), p40, -0.125f), p42, 0.125f), p45, -0.125f), p47, -0.125f);
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.0625f*p0, p1, -0.0625f), p2, -0.0625f), p3, 0.0625f), p4, 0.0625f), p5, 0.0625f), p6, 0.0625f), p7, 0.0625f), p8, 0.0625f), p9, 0.0625f), p10, 0.0625f), p11, 0.0625f), p12, -0.0625f), p13, 0.0625f), p14, 0.0625f), p15, -0.0625f), p16, -0.125f), p19, -0.125f), p28, -0.125f), p30, -0.125f), p32, -0.125f), p35, -0.125f), p45, -0.125f), p47, -0.125f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.0625f*p0, p1, 0.0625f), p2, -0.0625f), p3, 0.0625f), p4, -0.0625f), p5, 0.0625f), p6, -0.0625f), p7, 0.0625f), p8, 0.0625f), p9, -0.0625f), p10, 0.0625f), p11, -0.0625f), p12, -0.0625f), p13, 0.0625f), p14, -0.0625f), p15, 0.0625f), p20, 0.125f), p21, -0.125f), p25, -0.125f), p27, 0.125f), p38, -0.125f), p39, 0.125f), p40, 0.125f), p42, -0.125f);
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*p1, p2, 0.125f), p4, 0.125f), p7, 0.125f), p9, -0.125f), p10, -0.125f), p12, -0.125f), p15, -0.125f), p17, -0.125f), p18, -0.125f), p22, -0.125f), p23, 0.125f), p24, -0.125f), p26, 0.125f), p29, 0.125f), p31, 0.125f), p33, -0.125f), p34, -0.125f), p36, -0.125f), p37, 0.125f), p41, -0.125f), p43, 0.125f), p44, 0.125f), p46, 0.125f);
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.125f*p1, p2, -0.125f), p4, -0.125f), p7, 0.125f), p9, 0.125f), p10, -0.125f), p12, 0.125f), p15, -0.125f), p17, -0.125f), p18, -0.125f), p22, 0.125f), p23, -0.125f), p24, 0.125f), p26, -0.125f), p29, 0.125f), p31, 0.125f), p33, 0.125f), p34, 0.125f), p36, -0.125f), p37, 0.125f), p41, -0.125f), p43, 0.125f), p44, -0.125f), p46, -0.125f);
    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.0625f*p0, p1, 0.0625f), p2, 0.0625f), p3, 0.0625f), p4, 0.0625f), p5, -0.0625f), p6, -0.0625f), p7, 0.0625f), p8, -0.0625f), p9, 0.0625f), p10, 0.0625f), p11, -0.0625f), p12, 0.0625f), p13, 0.0625f), p14, 0.0625f), p15, 0.0625f), p17, -0.125f), p18, -0.125f), p29, -0.125f), p31, -0.125f), p33, -0.125f), p34, -0.125f), p44, -0.125f), p46, -0.125f);
    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.0625f*p0, p1, 0.0625f), p2, -0.0625f), p3, -0.0625f), p4, 0.0625f), p5, 0.0625f), p6, -0.0625f), p7, -0.0625f), p8, 0.0625f), p9, 0.0625f), p10, -0.0625f), p11, -0.0625f), p12, -0.0625f), p13, -0.0625f), p14, 0.0625f), p15, 0.0625f), p22, 0.125f), p23, -0.125f), p24, -0.125f), p26, 0.125f), p36, -0.125f), p37, 0.125f), p41, 0.125f), p43, -0.125f);
    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.125f*p1, p2, -0.125f), p5, 0.125f), p6, 0.125f), p8, 0.125f), p11, 0.125f), p12, -0.125f), p15, -0.125f), p16, -0.125f), p17, 0.125f), p21, -0.125f), p22, 0.125f), p25, -0.125f), p26, 0.125f), p30, -0.125f), p31, 0.125f), p34, 0.125f), p35, -0.125f), p37, -0.125f), p38, 0.125f), p41, -0.125f), p42, 0.125f), p44, 0.125f), p45, -0.125f);
    out[13] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.125f*p1, p2, 0.125f), p5, -0.125f), p6, 0.125f), p8, -0.125f), p11, 0.125f), p12, 0.125f), p15, -0.125f), p16, -0.125f), p17, 0.125f), p21, 0.125f), p22, -0.125f), p25, 0.125f), p26, -0.125f), p30, -0.125f), p31, 0.125f), p34, -0.125f), p35, 0.125f), p37, -0.125f), p38, 0.125f), p41, -0.125f), p42, 0.125f), p44, -0.125f), p45, 0.125f);
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.0625f*p0, p1, -0.0625f), p2, -0.0625f), p3, 0.0625f), p4, -0.0625f), p5, 0.0625f), p6, 0.0625f), p7, -0.0625f), p8, -0.0625f), p9, 0.0625f), p10, 0.0625f), p11, -0.0625f), p12, 0.0625f), p13, -0.0625f), p14, -0.0625f), p15, 0.0625f), p16, -0.125f), p17, 0.125f), p30, 0.125f), p31, -0.125f), p34, 0.125f), p35, -0.125f), p44, -0.125f), p45, 0.125f);
    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.0625f*p0, p1, -0.0625f), p2, 0.0625f), p3, -0.0625f), p4, 0.0625f), p5, 0.0625f), p6, -0.0625f), p7, -0.0625f), p8, -0.0625f), p9, -0.0625f), p10, 0.0625f), p11, 0.0625f), p12, -0.0625f), p13, 0.0625f), p14, -0.0625f), p15, 0.0625f), p21, 0.125f), p22, -0.125f), p25, -0.125f), p26, 0.125f), p37, -0.125f), p38, 0.125f), p41, 0.125f), p42, -0.125f);
