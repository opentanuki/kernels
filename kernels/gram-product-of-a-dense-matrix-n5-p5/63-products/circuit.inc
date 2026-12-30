/* Generated from circuit C010957,
 * gram-product-of-a-dense-matrix-63-products-n5-p5.txt by
 * tools/circuit_body.py: 63 products and 572 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x and output out. */
    const V u1 = x[3] + x[5] - x[6] + x[8] - x[9] + x[10] - x[13] - x[14] - x[20] + x[21] - x[23] + x[24];

    const V m1 = u1 * x[24];

    const V u2 = x[0] - x[1] - x[4] + x[5] - x[9] - x[10] + x[11] + x[14];
    const V v2 = x[10] - x[12];

    const V m2 = u2 * v2;

    const V u3 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[4], -2) + x[5] - x[9] - x[10] + x[11] - x[12], x[14], 2);
    const V v3 = x[10] + x[14] + x[15] - x[20];

    const V m3 = u3 * v3;

    const V u4 = x[0] - x[1] + x[2] - x[4];
    const V v4 = x[16] + x[18] - x[21] - x[23];

    const V m4 = u4 * v4;

    const V u5 = x[4] - x[11] + x[12] - x[14] + x[16] - x[17] + x[19];

    const V m5 = u5 * x[22];

    const V u6 = x[3] - x[4] - x[16];
    const V v6 = x[21] + x[22] + x[23];

    const V m6 = u6 * v6;

    const V u7 = x[3] + x[6];
    const V v7 = x[6] + x[7] + x[11] + x[13];

    const V m7 = u7 * v7;

    const V u8 = x[3] + x[4] + x[8] + x[16] - x[23];
    const V v8 = x[20] + x[21] + x[22] + x[23] + x[24];

    const V m8 = u8 * v8;

    const V u9 = x[0] - x[1] - x[4] + x[11];
    const V v9 = x[10] + x[11] - x[16] - x[17];

    const V m9 = u9 * v9;

    const V v10 = x[0] - x[1] - x[3] + x[4] - x[15] - x[16] - x[17] - x[18] - x[19] - x[20] - x[21] - x[22] - x[23] - x[24];

    const V m10 = x[4] * v10;

    const V u11 = x[0] - x[1] + x[2] - x[4] - x[5] + x[6] + x[7] - x[8] - x[10] - x[11] + x[12] + x[13] + x[16] + x[20] - x[21] - x[22] + x[23];

    const V m11 = u11 * x[22];

    const V u12 = x[6] - x[8];
    const V v12 = x[18] - x[23];

    const V m12 = u12 * v12;

    const V u13 = x[4] - x[14];
    const V v13 = x[15] + x[17] + x[19];

    const V m13 = u13 * v13;

    const V u14 = OT_FMA(x[0] - x[1] + x[2], x[4], -2) + x[11] - x[12] + x[14];
    const V v14 = x[15] - x[17] - x[20] + x[22];

    const V m14 = u14 * v14;
    const V m15 = x[2] * x[2];

    const V u16 = x[4] - x[11] + x[13] - x[14] - x[16] + x[18] - x[19];
    const V v16 = x[18] - x[23];

    const V m16 = u16 * v16;

    const V v17 = x[10] + x[12] + x[14];

    const V m17 = x[7] * v17;

    const V u18 = x[3] - x[11];
    const V v18 = x[18] - x[21] - x[22] - x[23];

    const V m18 = u18 * v18;

    const V u19 = x[4] + x[9];
    const V v19 = x[6] + x[7] + x[11] + x[18] - x[20] - x[21] - x[23] - x[24];

    const V m19 = u19 * v19;

    const V v20 = x[16] + x[18];

    const V m20 = x[16] * v20;

    const V u21 = x[0] - x[4];
    const V v21 = x[10] + x[11] - x[15] - x[16] + x[20] - x[22];

    const V m21 = u21 * v21;

    const V u22 = x[4] - x[14] - x[19];
    const V v22 = x[15] + x[18] + x[19] - x[20] - x[22] - x[23] - x[24];

    const V m22 = u22 * v22;

    const V v23 = x[5] + x[6] + x[7] + x[8] + x[9] + x[11] + x[13];

    const V m23 = x[3] * v23;

    const V u24 = x[4] - x[14] - x[15] - x[17] + x[19];

    const V m24 = u24 * x[17];

    const V u25 = x[0] - x[4];
    const V v25 = x[0] + x[1] - x[20] - x[21];

    const V m25 = u25 * v25;

    const V u26 = x[4] + x[7];
    const V v26 = x[10] + x[14] + x[16] + x[17] + x[18] - x[21] - x[22] - x[23];

    const V m26 = u26 * v26;

    const V u27 = x[0] - x[1] + x[3] - x[4];
    const V v27 = x[3] + x[21] + x[22];

    const V m27 = u27 * v27;

    const V u28 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[4], -2) - x[10] + x[11] - x[12], x[14], 2);
    const V v28 = x[15] - x[20];

    const V m28 = u28 * v28;

    const V v29 = x[11] + x[13];

    const V m29 = x[6] * v29;

    const V u30 = x[0] - x[1] + x[2] - x[3] + x[5] - x[6] + x[7] - x[8];
    const V v30 = x[5] + x[10] - x[15];

    const V m30 = u30 * v30;

    const V u31 = x[6] - x[8] - x[21] + x[23];
    const V v31 = x[20] + x[21];

    const V m31 = u31 * v31;

    const V u32 = x[2] + x[7];
    const V v32 = x[6] + x[7] + x[11] + x[12] - x[16] - x[17];

    const V m32 = u32 * v32;

    const V u33 = x[1] - x[3];
    const V v33 = x[21] + x[22];

    const V m33 = u33 * v33;

    const V v34 = x[0] - x[1] - x[3] + x[4] - x[15] - x[16] - x[17] - x[18] - x[19];

    const V m34 = x[4] * v34;

    const V u35 = OT_FMA(x[0] - x[1] + x[2], x[4], -2) + x[11];
    const V v35 = x[16] + x[17] + x[18] - x[21] - x[22] - x[23];

    const V m35 = u35 * v35;

    const V u36 = x[16] - x[18] + x[19];
    const V v36 = x[20] + x[22] + x[24];

    const V m36 = u36 * v36;

    const V u37 = OT_FMA(OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[4], -2) + x[5] + x[7], x[9], -2) - x[10] + x[11] - x[12], x[14], 2);
    const V v37 = x[10] + x[14];

    const V m37 = u37 * v37;

    const V u38 = x[4] + x[9];
    const V v38 = x[5] - x[7] + x[9] + x[10] + x[14] - x[15] - x[16] - x[18] - x[19] + x[20] + x[21] + x[23] + x[24];

    const V m38 = u38 * v38;

    const V u39 = x[0] - x[1] + x[2] - x[6] + x[7] + x[9];
    const V v39 = x[5] + x[6] + x[7] + x[10] + x[11] - x[15] + x[18] - x[21] - x[23];

    const V m39 = u39 * v39;

    const V u40 = x[5] - x[9];
    const V v40 = x[10] + x[13] - x[15] - x[18];

    const V m40 = u40 * v40;

    const V u41 = x[0] - x[1] + x[2] - x[4] + x[16];
    const V v41 = x[16] + x[18] - x[21] - x[22] - x[23];

    const V m41 = u41 * v41;

    const V u42 = x[0] - x[1] + x[2] + x[3] - x[4] + x[7];
    const V v42 = x[6] + x[7] + x[11] + x[18] - x[21] - x[22] - x[23];

    const V m42 = u42 * v42;

    const V v43 = x[15] + x[16] + x[17] + x[18] + x[19];

    const V m43 = x[4] * v43;

    const V u44 = OT_FMA(x[0] - x[1], x[4], -2);
    const V v44 = x[1] + x[3];

    const V m44 = u44 * v44;

    const V u45 = x[4] - x[14] - x[16] + x[18] - x[19];
    const V v45 = x[18] - x[20] - x[22] - x[23] - x[24];

    const V m45 = u45 * v45;

    const V u46 = x[4] + x[5] - x[6] + x[10] - x[13] - x[14] - x[18] + x[19] - x[20] + x[21];
    const V v46 = x[20] + x[22] + x[24];

    const V m46 = u46 * v46;

    const V u47 = x[1] - x[11];
    const V v47 = x[10] + x[11];

    const V m47 = u47 * v47;

    const V u48 = x[3] - x[5] + x[8] + x[9];
    const V v48 = x[5] + x[10] + x[13] - x[15] - x[18];

    const V m48 = u48 * v48;

    const V u49 = x[3] + x[10] - x[13] - x[14] - x[15] + x[19];

    const V m49 = u49 * x[20];

    const V u50 = OT_FMA(x[0] - x[1] + x[2] - x[4] + x[5], x[7], 2) - x[9] - x[10] + x[11] - x[12] + x[14];
    const V v50 = x[10] + x[12] + x[14];

    const V m50 = u50 * v50;

    const V u51 = x[3] - x[13];
    const V v51 = x[18] + x[20];

    const V m51 = u51 * v51;

    const V u52 = x[4] - x[6] + x[7] + x[9];
    const V v52 = x[5] - x[7] + x[9] - x[16] - x[18] + x[21] + x[23];

    const V m52 = u52 * v52;

    const V u53 = x[3] + x[5] - x[9] - x[13];
    const V v53 = x[13] - x[18] - x[20];

    const V m53 = u53 * v53;

    const V u54 = x[16] - x[18];
    const V v54 = x[20] + x[22] + x[23] + x[24];

    const V m54 = u54 * v54;

    const V u55 = x[0] - x[1] - x[4] - x[6];
    const V v55 = x[6] + x[7];

    const V m55 = u55 * v55;

    const V u56 = x[3] - x[6] + x[8] - x[13];

    const V m56 = u56 * x[13];

    const V u57 = x[6] - x[7];
    const V v57 = x[5] - x[7] + x[9];

    const V m57 = u57 * v57;

    const V u58 = x[1] - x[2] - x[4] + x[6] - x[7] - x[9];
    const V v58 = x[5] + x[6] + x[10] + x[11] - x[15] - x[16];

    const V m58 = u58 * v58;

    const V u59 = x[3] + x[8];
    const V v59 = x[5] + x[8] + x[10] + x[13] - x[15] - x[18];

    const V m59 = u59 * v59;

    const V u60 = x[0] - x[4];
    const V v60 = x[10] + x[11] - x[15] - x[16];

    const V m60 = u60 * v60;

    const V u61 = x[15] - x[19];
    const V v61 = x[15] - x[17];

    const V m61 = u61 * v61;

    const V u62 = x[3] - x[6] + x[7] + x[9];
    const V v62 = x[5] + x[9];

    const V m62 = u62 * v62;

    const V u63 = OT_FMA(x[0] - x[1] + x[2], x[4], -2) + x[11] - x[12] + x[14] - x[15] + x[19];
    const V v63 = x[15] - x[17] - x[20];

    const V m63 = u63 * v63;

    out[0] = m15 + m21 + m25 + m27 + m33 + m34 + m43 - m44 - m60;
    out[1] = -m4 - m7 + m23 + m29 + m39 + m52 - m55 + m58 - m60 - m62;
    out[2] = m7 + m9 - m17 + m18 + m26 - m29 + m32 + m35 - m42 + m47 + m55;
    out[3] = m6 + m9 + m18 + m20 + m35 - m41 + m43 + m47 - m60;
    out[4] = m4 + m6 - m10 + m20 + m21 + m33 + m34 - m41 - m60;
    out[5] = m7 - m23 - m29 - m40 - m48 + m57 + m59 + m62;
    out[6] = m3 + m17 - m28 + m29 - m37 + m40 - m51 - m53 + m56;
    out[7] = m3 - m4 - m6 + m7 - m19 - m20 + m26 - m28 - m30 - m37 - m38 + m39 + m41 - m42 - m43 - m48 - m51 + m52 - m53 + m56 + m57;
    out[8] = -m4 - m6 + m7 + m10 + m12 - m19 - m20 - m30 - m34 + m39 + m41 - m42 - m48 - m51 - m53 + m56;
    out[9] = m3 - m2 + m7 + m9 + m17 + m18 + m26 - m28 - m29 + m32 + m35 + m40 - m42 - m50 - m51 - m53 + m55;
    out[10] = m6 - m13 + m18 + m20 - m28 + m35 - m41 + m43 + m49 - m51 + m61 + m63;
    out[11] = m4 + m6 - m10 - m14 - m16 + m18 + m20 + m34 - m36 - m41 + m45 + m49 - m51 + m61 + m63;
    out[12] = m13 + m20 - m22 - m24 + m45 - m54 + m61;
    out[13] = m4 - m5 - m14 + m20 + m36 - m41 - m54 + m61 + m63;
    out[14] = m1 + m4 + m7 - m8 - m10 - m11 + m12 - m14 - m19 + m20 - m30 - m31 + m34 + m36 + m39 - m41 - m42 - m46 - m48 + m49 - m51 - m53 + m56 + m61 + m63;
