/* Generated from circuit C010588,
 * matrix-multiplication-64-products-m8-n8-p1.txt by tools/circuit_body.py:
 * 64 products and 56 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[2];

    const V w4 = w2 + w3;

    const V w5 = x[3] * y[3];

    const V w6 = w4 + w5;

    const V w7 = x[4] * y[4];

    const V w8 = w6 + w7;

    const V w9 = x[5] * y[5];

    const V w10 = w8 + w9;

    const V w11 = x[6] * y[6];

    const V w12 = w10 + w11;

    const V w13 = x[7] * y[7];

    out[0] = w12 + w13;

    const V w15 = x[8] * y[0];
    const V w16 = x[9] * y[1];

    const V w17 = w15 + w16;

    const V w18 = x[10] * y[2];

    const V w19 = w17 + w18;

    const V w20 = x[11] * y[3];

    const V w21 = w19 + w20;

    const V w22 = x[12] * y[4];

    const V w23 = w21 + w22;

    const V w24 = x[13] * y[5];

    const V w25 = w23 + w24;

    const V w26 = x[14] * y[6];

    const V w27 = w25 + w26;

    const V w28 = x[15] * y[7];

    out[1] = w27 + w28;

    const V w30 = x[16] * y[0];
    const V w31 = x[17] * y[1];

    const V w32 = w30 + w31;

    const V w33 = x[18] * y[2];

    const V w34 = w32 + w33;

    const V w35 = x[19] * y[3];

    const V w36 = w34 + w35;

    const V w37 = x[20] * y[4];

    const V w38 = w36 + w37;

    const V w39 = x[21] * y[5];

    const V w40 = w38 + w39;

    const V w41 = x[22] * y[6];

    const V w42 = w40 + w41;

    const V w43 = x[23] * y[7];

    out[2] = w42 + w43;

    const V w45 = x[24] * y[0];
    const V w46 = x[25] * y[1];

    const V w47 = w45 + w46;

    const V w48 = x[26] * y[2];

    const V w49 = w47 + w48;

    const V w50 = x[27] * y[3];

    const V w51 = w49 + w50;

    const V w52 = x[28] * y[4];

    const V w53 = w51 + w52;

    const V w54 = x[29] * y[5];

    const V w55 = w53 + w54;

    const V w56 = x[30] * y[6];

    const V w57 = w55 + w56;

    const V w58 = x[31] * y[7];

    out[3] = w57 + w58;

    const V w60 = x[32] * y[0];
    const V w61 = x[33] * y[1];

    const V w62 = w60 + w61;

    const V w63 = x[34] * y[2];

    const V w64 = w62 + w63;

    const V w65 = x[35] * y[3];

    const V w66 = w64 + w65;

    const V w67 = x[36] * y[4];

    const V w68 = w66 + w67;

    const V w69 = x[37] * y[5];

    const V w70 = w68 + w69;

    const V w71 = x[38] * y[6];

    const V w72 = w70 + w71;

    const V w73 = x[39] * y[7];

    out[4] = w72 + w73;

    const V w75 = x[40] * y[0];
    const V w76 = x[41] * y[1];

    const V w77 = w75 + w76;

    const V w78 = x[42] * y[2];

    const V w79 = w77 + w78;

    const V w80 = x[43] * y[3];

    const V w81 = w79 + w80;

    const V w82 = x[44] * y[4];

    const V w83 = w81 + w82;

    const V w84 = x[45] * y[5];

    const V w85 = w83 + w84;

    const V w86 = x[46] * y[6];

    const V w87 = w85 + w86;

    const V w88 = x[47] * y[7];

    out[5] = w87 + w88;

    const V w90 = x[48] * y[0];
    const V w91 = x[49] * y[1];

    const V w92 = w90 + w91;

    const V w93 = x[50] * y[2];

    const V w94 = w92 + w93;

    const V w95 = x[51] * y[3];

    const V w96 = w94 + w95;

    const V w97 = x[52] * y[4];

    const V w98 = w96 + w97;

    const V w99 = x[53] * y[5];

    const V w100 = w98 + w99;

    const V w101 = x[54] * y[6];

    const V w102 = w100 + w101;

    const V w103 = x[55] * y[7];

    out[6] = w102 + w103;

    const V w105 = x[56] * y[0];
    const V w106 = x[57] * y[1];

    const V w107 = w105 + w106;

    const V w108 = x[58] * y[2];

    const V w109 = w107 + w108;

    const V w110 = x[59] * y[3];

    const V w111 = w109 + w110;

    const V w112 = x[60] * y[4];

    const V w113 = w111 + w112;

    const V w114 = x[61] * y[5];

    const V w115 = w113 + w114;

    const V w116 = x[62] * y[6];

    const V w117 = w115 + w116;

    const V w118 = x[63] * y[7];

    out[7] = w117 + w118;
