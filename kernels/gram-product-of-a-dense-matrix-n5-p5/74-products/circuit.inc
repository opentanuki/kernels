/* Generated from circuit C010962,
 * gram-product-of-a-dense-matrix-74-products-n5-p5.txt by
 * tools/circuit_body.py: 74 products and 239 linear gates, of which 82 are
 * weighted gates OT_FMA(v, u, w), with 14 separate scalings and 13
 * negations. Inputs x and output out. */
    const V v1 = x[20] + x[24];

    const V m1 = x[24] * v1;

    const V u2 = OT_FMA(2*x[8], x[18], 2) - x[23];

    const V m2 = u2 * x[23];

    const V u3 = OT_FMA(x[20], x[12], 2) - x[22] - x[24];

    const V m3 = u3 * x[22];

    const V u4 = OT_FMA(OT_FMA(2*x[1], x[3], -2), x[16], 2) - x[21];

    const V m4 = u4 * x[21];

    const V u5 = OT_FMA(x[17], x[19], -2);
    const V v5 = x[17] - x[22] - x[24];

    const V m5 = u5 * v5;

    const V u6 = x[20] - x[24];
    const V v6 = x[20] + x[22];

    const V m6 = u6 * v6;

    const V v7 = x[18] - x[23];

    const V m7 = x[18] * v7;

    const V u8 = x[17] - x[19];
    const V v8 = OT_FMA(2*x[17], x[22], -2) - x[24];

    const V m8 = u8 * v8;
    const V m9 = x[16] * x[21];

    const V v10 = OT_FMA(x[15], x[20], -2);

    const V m10 = x[15] * v10;

    const V u11 = OT_FMA(-x[19], x[14], 2);

    const V m11 = u11 * x[19];
    const V m12 = x[18] * x[23];
    const V m13 = x[17] * x[17];
    const V m14 = x[16] * x[16];

    const V v15 = x[15] - x[20];

    const V m15 = x[15] * v15;

    const V v16 = x[20] + x[21] + x[24];

    const V m16 = x[14] * v16;
    const V m17 = x[8] * x[8];

    const V v18 = x[6] + x[7] - x[22];

    const V m18 = x[7] * v18;

    const V u19 = OT_FMA(0.5f*x[6], x[7], -0.5f);

    const V m19 = u19 * x[6];

    const V v20 = OT_FMA(-x[20], x[5], 2) - x[21];

    const V m20 = x[5] * v20;

    const V u21 = x[2] - x[3];
    const V v21 = x[21] + x[23];

    const V m21 = u21 * v21;

    const V u22 = x[0] - x[2] + x[3];
    const V v22 = OT_FMA(OT_FMA(OT_FMA(3*x[17], x[18], 2), x[21], 2), x[23], 2);

    const V m22 = u22 * v22;

    const V u23 = OT_FMA(x[3], x[8], -2);
    const V v23 = OT_FMA(x[13], x[12], 2);

    const V m23 = u23 * v23;

    const V u24 = OT_FMA(x[3], x[8], -2);
    const V v24 = OT_FMA(OT_FMA(x[8], x[12], -2), x[13], -2);

    const V m24 = u24 * v24;

    const V v25 = OT_FMA(OT_FMA(OT_FMA(-x[3], x[1], 2), x[4], -2), x[16], -2);

    const V m25 = x[3] * v25;

    const V u26 = x[2] - x[4];

    const V m26 = u26 * x[24];
    const V m27 = x[4] * x[19];

    const V v28 = x[14] - x[19];

    const V m28 = x[4] * v28;

    const V u29 = x[0] - x[4] + x[9];

    const V m29 = u29 * x[9];
    const V m30 = x[0] * x[20];

    const V u31 = OT_FMA(-x[4], x[3], 2);

    const V m31 = u31 * x[4];

    const V v32 = OT_FMA(OT_FMA(OT_FMA(x[15] + 3*x[17], x[18], 2), x[21], 2), x[23], 2);

    const V m32 = x[0] * v32;
    const V m33 = x[0] * x[0];

    const V v34 = x[11] + x[12] - x[13] + x[14] - x[20] - x[21] - x[22] - x[24];

    const V m34 = x[14] * v34;

    const V v35 = x[0] - x[5] - x[9];

    const V m35 = x[0] * v35;

    const V v36 = x[19] - x[20] - x[21] - x[24];

    const V m36 = x[14] * v36;

    const V u37 = x[0] - x[1];

    const V m37 = u37 * x[10];

    const V u38 = x[1] - x[3];

    const V m38 = u38 * x[21];

    const V u39 = OT_FMA(x[1], x[16], -2);

    const V m39 = u39 * x[16];

    const V u40 = OT_FMA(x[1], x[3], 2);
    const V v40 = x[1] - x[16];

    const V m40 = u40 * v40;

    const V u41 = OT_FMA(OT_FMA(x[1], x[6], -0.5f), x[7], 0.5f);
    const V v41 = x[6] + x[12];

    const V m41 = u41 * v41;

    const V v42 = x[6] - x[10] - x[11];

    const V m42 = x[1] * v42;

    const V v43 = x[21] + x[22] + x[23] + x[24];

    const V m43 = x[2] * v43;

    const V u44 = 2*x[2] - 3*x[3];
    const V v44 = x[17] + x[18];

    const V m44 = u44 * v44;
    const V m45 = x[2] * x[2];

    const V v46 = x[7] - x[12];

    const V m46 = x[2] * v46;

    const V u47 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[1] - x[2], x[3], 2), x[6], -0.5f), x[7], 0.5f), x[8], -4);

    const V m47 = u47 * x[12];

    const V u48 = OT_FMA(2*x[0], x[4], -2) + x[9];

    const V m48 = u48 * x[9];
    const V m49 = x[5] * x[5];

    const V u50 = 0.5f*x[10];

    const V m50 = u50 * x[10];

    const V u51 = OT_FMA(-x[6], x[1], 2);
    const V v51 = x[11] + x[12];

    const V m51 = u51 * v51;

    const V v52 = x[8] - x[13] + x[18] + x[23];

    const V m52 = x[8] * v52;
    const V m53 = x[9] * x[14];

    const V u54 = OT_FMA(OT_FMA(x[5], x[10], -2), x[15], 2);

    const V m54 = u54 * x[15];

    const V u55 = OT_FMA(OT_FMA(-x[5], x[0], 2), x[10], 0.5f);

    const V m55 = u55 * x[10];

    const V v56 = x[16] + x[17] + x[19];

    const V m56 = x[6] * v56;

    const V u57 = x[10] - x[15];

    const V m57 = u57 * x[15];

    const V u58 = x[5] - x[6] + x[9];

    const V m58 = u58 * x[21];

    const V u59 = OT_FMA(-x[10], x[0], 2) + x[11];

    const V m59 = u59 * x[20];

    const V u60 = OT_FMA(x[7], x[4], 2) - x[9];

    const V m60 = u60 * x[17];

    const V u61 = x[11] - x[14];
    const V v61 = OT_FMA(x[11], x[13], -2);

    const V m61 = u61 * v61;
    const V m62 = x[8] * x[18];

    const V u63 = OT_FMA(0.5f*x[12], x[14], -0.5f);
    const V v63 = OT_FMA(OT_FMA(-x[13], x[12], 2), x[22], -2);

    const V m63 = u63 * v63;

    const V u64 = OT_FMA(x[6], x[4], 2) - x[9];
    const V v64 = x[17] + x[19];

    const V m64 = u64 * v64;

    const V u65 = OT_FMA(2*x[11], x[12], 0.5f) + x[13] - 1.5f*x[14];

    const V m65 = u65 * x[13];

    const V v66 = OT_FMA(x[6] + x[7], x[22], -2);

    const V m66 = x[7] * v66;

    const V v67 = OT_FMA(x[16], x[17], 2);

    const V m67 = x[11] * v67;
    const V m68 = x[8] * x[23];

    const V u69 = OT_FMA(-x[12], x[11], 2);

    const V m69 = u69 * x[17];

    const V v70 = x[14] - x[21] - x[24];

    const V m70 = x[9] * v70;

    const V v71 = OT_FMA(-x[23], x[18], 2);

    const V m71 = x[13] * v71;

    const V u72 = x[11] - x[14];
    const V v72 = OT_FMA(x[11], x[13], -2) - x[20] - x[21];

    const V m72 = u72 * v72;
    const V m73 = x[12] * x[22];

    const V v74 = x[18] - x[23];

    const V m74 = x[13] * v74;

    out[0] = OT_FMA(-m25, m14, 2) - m31 + m33 + m39 + m40 + m45;
    out[1] = OT_FMA(OT_FMA(m19, m17, 2), m23, 2) + m24 + m29 + m33 - m35 + m41 + m46 - m47 - m48;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m19, m17, 2) + m23 + m27 + m28 + m37 + m41 - m42 - m47, m52, -2), m62, 2), m68, 2);
    out[3] = OT_FMA(2*m14, m21, -2) - m22 + m27 + m32 + m39 - m44;
    out[4] = -m21 - m26 + m30 + m38 + m43;
    out[5] = OT_FMA(OT_FMA(OT_FMA(m17, m18, 2), m19, 2), m29, 2) - m48 + m49 - m66;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m17, m19, 2), m37, 2), m41, 2), m42, -2) + m50 - m51 - m52 + m53 - m55 + m62 + m68;
    out[7] = OT_FMA(OT_FMA(m54, m27, 2) + m56, m57, 2) + m60 + m62 - m64;
    out[8] = OT_FMA(m18 - m20, m49, 2) + m53 - m58 - m66 + m68 - m70;
    out[9] = OT_FMA(m16 + m34, m50, 2) + m61 + m63 + m65 + m73;
    out[10] = OT_FMA(-m10, m15, 2) + m16 + m36 + m57 + m67 - m69 + m71 - m74;
    out[11] = OT_FMA(OT_FMA(m16, m30, 2) - m59 + m61 + m71 - m72 + m73, m74, -2);
    out[12] = OT_FMA(OT_FMA(OT_FMA(m7 - m10 - m11 + m12 + m13 + m14, m15, 2), m16, 2), m36, 2);
    out[13] = m5 - m8 + m9 - m10 + m12 + m13 + m15;
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m1 - m2 - m3 - m4 + m6, m9, 2), m12, 2), m38, 2), m68, 2), m73, 2);
