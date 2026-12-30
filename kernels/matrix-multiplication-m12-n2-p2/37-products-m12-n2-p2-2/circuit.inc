/* Generated from circuit C010578,
 * matrix-multiplication-37-products-m12-n2-p2-2.txt by
 * tools/circuit_body.py: 37 products and 105 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];
    const V w4 = x[0] + x[8];
    const V w5 = x[0] + x[10];
    const V w6 = x[0] + x[12];
    const V w7 = x[0] + x[14];
    const V w8 = x[0] + x[16];
    const V w9 = x[0] + x[18];
    const V w10 = x[0] + x[20];
    const V w11 = x[0] + x[22];

    const V w12 = w1 * x[3];
    const V w13 = w2 * x[5];
    const V w14 = w3 * x[7];
    const V w15 = w4 * x[9];
    const V w16 = w5 * x[11];
    const V w17 = w6 * x[13];
    const V w18 = w7 * x[15];
    const V w19 = w8 * x[17];
    const V w20 = w9 * x[19];
    const V w21 = w10 * x[21];
    const V w22 = w11 * x[23];

    const V w23 = x[0] + y[2];

    const V w24 = y[0] * w23;

    const V w25 = x[1] - y[0];

    const V w26 = y[2] * w25;

    out[0] = w24 + w26;
    const V w28 = y[0] + x[3];
    const V w29 = y[2] + w1;

    const V w30 = w28 * w29;

    out[2] = w30 - w24 - w12;
    const V w32 = y[0] + x[5];
    const V w33 = y[2] + w2;

    const V w34 = w32 * w33;

    out[4] = w34 - w24 - w13;
    const V w36 = y[0] + x[7];
    const V w37 = y[2] + w3;

    const V w38 = w36 * w37;

    out[6] = w38 - w24 - w14;
    const V w40 = y[0] + x[9];
    const V w41 = y[2] + w4;

    const V w42 = w40 * w41;

    out[8] = w42 - w24 - w15;
    const V w44 = y[0] + x[11];
    const V w45 = y[2] + w5;

    const V w46 = w44 * w45;

    out[10] = w46 - w24 - w16;
    const V w48 = y[0] + x[13];
    const V w49 = y[2] + w6;

    const V w50 = w48 * w49;

    out[12] = w50 - w24 - w17;
    const V w52 = y[0] + x[15];
    const V w53 = y[2] + w7;

    const V w54 = w52 * w53;

    out[14] = w54 - w24 - w18;
    const V w56 = y[0] + x[17];
    const V w57 = y[2] + w8;

    const V w58 = w56 * w57;

    out[16] = w58 - w24 - w19;
    const V w60 = y[0] + x[19];
    const V w61 = y[2] + w9;

    const V w62 = w60 * w61;

    out[18] = w62 - w24 - w20;
    const V w64 = y[0] + x[21];
    const V w65 = y[2] + w10;

    const V w66 = w64 * w65;

    out[20] = w66 - w24 - w21;
    const V w68 = y[0] + x[23];
    const V w69 = y[2] + w11;

    const V w70 = w68 * w69;

    out[22] = w70 - w24 - w22;
    const V w72 = x[0] + y[3];

    const V w73 = y[1] * w72;

    const V w74 = x[1] - y[1];

    const V w75 = y[3] * w74;

    out[1] = w73 + w75;
    const V w77 = y[1] + x[3];
    const V w78 = y[3] + w1;

    const V w79 = w77 * w78;

    out[3] = w79 - w73 - w12;
    const V w81 = y[1] + x[5];
    const V w82 = y[3] + w2;

    const V w83 = w81 * w82;

    out[5] = w83 - w73 - w13;
    const V w85 = y[1] + x[7];
    const V w86 = y[3] + w3;

    const V w87 = w85 * w86;

    out[7] = w87 - w73 - w14;
    const V w89 = y[1] + x[9];
    const V w90 = y[3] + w4;

    const V w91 = w89 * w90;

    out[9] = w91 - w73 - w15;
    const V w93 = y[1] + x[11];
    const V w94 = y[3] + w5;

    const V w95 = w93 * w94;

    out[11] = w95 - w73 - w16;
    const V w97 = y[1] + x[13];
    const V w98 = y[3] + w6;

    const V w99 = w97 * w98;

    out[13] = w99 - w73 - w17;
    const V w101 = y[1] + x[15];
    const V w102 = y[3] + w7;

    const V w103 = w101 * w102;

    out[15] = w103 - w73 - w18;
    const V w105 = y[1] + x[17];
    const V w106 = y[3] + w8;

    const V w107 = w105 * w106;

    out[17] = w107 - w73 - w19;
    const V w109 = y[1] + x[19];
    const V w110 = y[3] + w9;

    const V w111 = w109 * w110;

    out[19] = w111 - w73 - w20;
    const V w113 = y[1] + x[21];
    const V w114 = y[3] + w10;

    const V w115 = w113 * w114;

    out[21] = w115 - w73 - w21;
    const V w117 = y[1] + x[23];
    const V w118 = y[3] + w11;

    const V w119 = w117 * w118;

    out[23] = w119 - w73 - w22;
