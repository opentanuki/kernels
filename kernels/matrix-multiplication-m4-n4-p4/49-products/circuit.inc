/* Generated from circuit C009690,
 * matrix-multiplication-49-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 49 products and 434 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 3 negations. Inputs x, y and output
 * out. */
    const V v1 = y[1] - y[2] + y[9] - y[10];

    const V m1 = x[6] * v1;

    const V u2 = x[8] + x[9] - x[10] + x[15];
    const V v2 = y[4] + y[5] - y[7] - y[14] + y[15];

    const V m2 = u2 * v2;

    const V u3 = x[13] - x[14] + x[15];
    const V v3 = y[0] + y[1] - y[3] - y[4] - y[5] + y[7];

    const V m3 = u3 * v3;

    const V u4 = x[0] - x[4] + x[8];
    const V v4 = y[2] - y[3] + y[10] - y[11];

    const V m4 = u4 * v4;

    const V u5 = x[8] + x[9] - x[10] + x[11];
    const V v5 = y[2] + y[10] + y[14];

    const V m5 = u5 * v5;

    const V v6 = y[6] - y[7] - y[14] + y[15];

    const V m6 = x[9] * v6;

    const V v7 = y[13] - y[14];

    const V m7 = x[7] * v7;

    const V v8 = y[8] - y[9] - y[11] + y[12] - y[13] - y[15];

    const V m8 = x[14] * v8;

    const V u9 = x[10] - x[11] - x[14] + x[15];
    const V v9 = y[12] - y[13] + y[14];

    const V m9 = u9 * v9;

    const V u10 = x[6] - x[7] - x[10] + x[11] + x[14] - x[15];
    const V v10 = y[0] + y[8];

    const V m10 = u10 * v10;

    const V u11 = x[8] - x[10] - x[12] + x[14];
    const V v11 = y[0] + y[1] - y[2];

    const V m11 = u11 * v11;

    const V u12 = x[7] + x[10] - x[11] - x[14] + x[15];
    const V v12 = y[0] + y[8] + y[12] - y[13] + y[14];

    const V m12 = u12 * v12;

    const V u13 = x[3] - x[15];
    const V v13 = y[8] - y[11] + y[12] - y[15];

    const V m13 = u13 * v13;

    const V u14 = x[1] - x[2] + x[3] - x[5];
    const V v14 = y[5] - y[14];

    const V m14 = u14 * v14;

    const V u15 = x[1] - x[2] + x[3] - x[5] + x[6] - x[7];

    const V m15 = u15 * y[15];

    const V u16 = x[5] + x[9] - x[13];
    const V v16 = y[0] + y[4];

    const V m16 = u16 * v16;

    const V u17 = x[0] - x[2] - x[4] + x[6];
    const V v17 = y[6] + y[10];

    const V m17 = u17 * v17;

    const V u18 = x[0] + x[13] - x[14] + x[15];
    const V v18 = y[0] + y[1] - y[3] - y[5];

    const V m18 = u18 * v18;

    const V u19 = x[0] - x[4];
    const V v19 = y[3] + y[11] + y[15];

    const V m19 = u19 * v19;

    const V u20 = x[0] - x[4] + x[8] + x[9] - x[10] + x[11];
    const V v20 = y[2] + y[10] + y[15];

    const V m20 = u20 * v20;

    const V u21 = x[0] + x[1] - x[2] - x[4] - x[5] + x[6];
    const V v21 = y[6] - y[14];

    const V m21 = u21 * v21;

    const V u22 = x[0] + x[1] - x[2] + x[3] - x[4] - x[5] + x[6] - x[7] + x[8] + x[9] - x[10] + x[11];
    const V v22 = y[14] - y[15];

    const V m22 = u22 * v22;

    const V u23 = x[9] - x[10] + x[11];
    const V v23 = y[2] + y[10];

    const V m23 = u23 * v23;

    const V u24 = x[7] - x[11] + x[15];
    const V v24 = y[0] + y[8] + y[12];

    const V m24 = u24 * v24;

    const V u25 = x[0] + x[1] - x[2] - x[4] - x[5] + x[6] - x[9];
    const V v25 = y[6] + y[11] - y[14] + y[15];

    const V m25 = u25 * v25;

    const V v26 = y[1] - y[5];

    const V m26 = x[0] * v26;

    const V v27 = y[5] - y[13];

    const V m27 = x[3] * v27;

    const V u28 = x[9] - x[13];
    const V v28 = y[4] + y[5] - y[6];

    const V m28 = u28 * v28;

    const V u29 = x[2] - x[3] - x[14] + x[15];
    const V v29 = y[4] - y[7] + y[8] - y[11];

    const V m29 = u29 * v29;

    const V u30 = x[4] - x[5] - x[6] + x[8] - x[9] - x[10] - x[12] + x[13] + x[14];

    const V m30 = u30 * y[0];

    const V u31 = x[1] - x[2] + x[3] - x[5] - x[9] + x[14] - x[15];
    const V v31 = y[0] - y[4] + y[7] + y[11];

    const V m31 = u31 * v31;

    const V u32 = x[8] - x[10] + x[14];
    const V v32 = y[0] + y[1] - y[2] - y[4] - y[5] + y[7] - y[10] + y[11];

    const V m32 = u32 * v32;

    const V u33 = x[0] + x[1] - x[2] + x[3];

    const V m33 = u33 * y[5];

    const V u34 = x[1] - x[2] + x[3] - x[13] + x[14] - x[15];
    const V v34 = y[4] - y[7];

    const V m34 = u34 * v34;

    const V u35 = x[4] - x[6];
    const V v35 = y[1] - y[2] + y[5] - y[6];

    const V m35 = u35 * v35;

    const V u36 = x[4] - x[5] - x[6];
    const V v36 = y[5] - y[6];

    const V m36 = u36 * v36;

    const V u37 = x[0] + x[1] - x[2] + x[3] - x[4] - x[5] + x[6] - x[8] - x[9] + x[10] - x[15];
    const V v37 = y[0] + y[11] + y[15];

    const V m37 = u37 * v37;

    const V u38 = x[0] - x[4] + x[6];
    const V v38 = y[1] - y[2] - y[10] - y[14];

    const V m38 = u38 * v38;

    const V u39 = x[1] - x[5] - x[9];
    const V v39 = y[7] + y[11];

    const V m39 = u39 * v39;

    const V u40 = x[4] - x[5] - x[6] - x[9] + x[13];
    const V v40 = y[0] - y[5] + y[6];

    const V m40 = u40 * v40;

    const V u41 = x[3] + x[14] - x[15];
    const V v41 = y[5] + y[8] - y[11] + y[12] - y[13] - y[15];

    const V m41 = u41 * v41;

    const V u42 = x[14] - x[15];
    const V v42 = y[4] - y[5] - y[7] - y[12] + y[13] + y[15];

    const V m42 = u42 * v42;

    const V u43 = x[8] - x[10];
    const V v43 = y[10] - y[11] + y[14] - y[15];

    const V m43 = u43 * v43;

    const V u44 = x[0] + x[1] - x[2] - x[4] - x[5] + x[6] - x[8] - x[9] + x[10];
    const V v44 = y[11] + y[15];

    const V m44 = u44 * v44;

    const V v45 = y[5] + y[9];

    const V m45 = x[2] * v45;

    const V u46 = x[12] + x[13] - x[14] + x[15];
    const V v46 = y[0] + y[1] - y[3];

    const V m46 = u46 * v46;

    const V u47 = x[1] - x[2] + x[3] - x[5] - x[8] - x[9] + x[10] - x[15];
    const V v47 = y[0] - y[4] - y[5] + y[7] + y[11] + y[14];

    const V m47 = u47 * v47;

    const V u48 = x[10] - x[14];
    const V v48 = y[0] - y[1] + y[2] + y[8] - y[9] + y[10] + y[12] - y[13] + y[14];

    const V m48 = u48 * v48;

    const V u49 = x[0] - x[12];
    const V v49 = y[0] - y[3];

    const V m49 = u49 * v49;

    out[0] = m2 - m6 - m14 + m16 + m21 - m25 - m27 - m28 + m29 + m36 + m37 + m39 + m40 + m41 + m42 - m47;
    out[1] = m26 - m27 + m33 + m45;
    out[2] = -m14 - m17 + m21 + m26 + m33 - m35 + m36 - m38;
    out[3] = m2 + m3 - m6 - m14 + m16 - m18 + m21 - m25 + m26 - m28 - m34 + m36 + m37 + m39 + m40 - m47;
    out[4] = m7 - m9 + m10 + m12 + m16 - m28 + m36 + m40;
    out[5] = m1 + m5 + m7 - m14 - m15 - m20 - m22 + m26 + m33 - m38;
    out[6] = m5 - m14 - m15 - m20 - m22 + m26 + m33 - m35 + m36 - m38;
    out[7] = m2 + m3 - m14 - m15 + m16 - m18 - m19 + m26 - m28 - m34 + m36 + m37 + m40 - m47;
    out[8] = m2 - m6 + m7 - m9 + m12 - m13 - m14 + m21 - m24 - m25 - m27 + m31 + m41 + m42 + m44 - m47;
    out[9] = m5 + m7 - m8 + m12 - m13 + m14 - m23 - m24 - m27 - m31 + m32 + m41 + m47 - m48;
    out[10] = m5 + m21 - m23 - m25 - m43 + m44;
    out[11] = -m4 - m6 - m19 + m20 + m21 - m23 - m25 + m44;
    out[12] = m2 - m6 - m13 - m14 + m21 - m25 - m27 - m28 - m30 + m31 + m36 + m40 + m41 + m42 + m44 - m47;
    out[13] = -m8 - m13 - m18 + m26 - m27 + m41 + m46 + m49;
    out[14] = m11 - m14 - m18 + m21 - m25 + m26 - m30 + m31 - m32 + m36 + m40 - m43 + m44 + m46 - m47 + m49;
    out[15] = m2 + m3 - m6 - m14 - m18 + m21 - m25 + m26 - m28 - m30 + m31 + m36 + m40 + m44 - m47 + m49;
