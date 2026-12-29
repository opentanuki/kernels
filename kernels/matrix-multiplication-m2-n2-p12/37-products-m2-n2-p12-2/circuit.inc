/* Generated from circuit C010575,
 * matrix-multiplication-37-products-m2-n2-p12-2.txt by
 * tools/circuit_body.py: 37 products and 105 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];
    const V w5 = y[0] + y[5];
    const V w6 = y[0] + y[6];
    const V w7 = y[0] + y[7];
    const V w8 = y[0] + y[8];
    const V w9 = y[0] + y[9];
    const V w10 = y[0] + y[10];
    const V w11 = y[0] + y[11];

    const V w12 = w1 * y[13];
    const V w13 = w2 * y[14];
    const V w14 = w3 * y[15];
    const V w15 = w4 * y[16];
    const V w16 = w5 * y[17];
    const V w17 = w6 * y[18];
    const V w18 = w7 * y[19];
    const V w19 = w8 * y[20];
    const V w20 = w9 * y[21];
    const V w21 = w10 * y[22];
    const V w22 = w11 * y[23];

    const V w23 = y[0] + x[1];

    const V w24 = x[0] * w23;

    const V w25 = y[12] - x[0];

    const V w26 = x[1] * w25;

    const V w27 = x[0] + y[13];
    const V w28 = x[1] + w1;

    const V w29 = w27 * w28;

    const V w30 = x[0] + y[14];
    const V w31 = x[1] + w2;

    const V w32 = w30 * w31;

    const V w33 = x[0] + y[15];
    const V w34 = x[1] + w3;

    const V w35 = w33 * w34;

    const V w36 = x[0] + y[16];
    const V w37 = x[1] + w4;

    const V w38 = w36 * w37;

    const V w39 = x[0] + y[17];
    const V w40 = x[1] + w5;

    const V w41 = w39 * w40;

    const V w42 = x[0] + y[18];
    const V w43 = x[1] + w6;

    const V w44 = w42 * w43;

    const V w45 = x[0] + y[19];
    const V w46 = x[1] + w7;

    const V w47 = w45 * w46;

    const V w48 = x[0] + y[20];
    const V w49 = x[1] + w8;

    const V w50 = w48 * w49;

    const V w51 = x[0] + y[21];
    const V w52 = x[1] + w9;

    const V w53 = w51 * w52;

    const V w54 = x[0] + y[22];
    const V w55 = x[1] + w10;

    const V w56 = w54 * w55;

    const V w57 = x[0] + y[23];
    const V w58 = x[1] + w11;

    const V w59 = w57 * w58;

    const V w60 = y[0] + x[3];

    const V w61 = x[2] * w60;

    const V w62 = y[12] - x[2];

    const V w63 = x[3] * w62;

    const V w64 = x[2] + y[13];
    const V w65 = x[3] + w1;

    const V w66 = w64 * w65;

    const V w67 = x[2] + y[14];
    const V w68 = x[3] + w2;

    const V w69 = w67 * w68;

    const V w70 = x[2] + y[15];
    const V w71 = x[3] + w3;

    const V w72 = w70 * w71;

    const V w73 = x[2] + y[16];
    const V w74 = x[3] + w4;

    const V w75 = w73 * w74;

    const V w76 = x[2] + y[17];
    const V w77 = x[3] + w5;

    const V w78 = w76 * w77;

    const V w79 = x[2] + y[18];
    const V w80 = x[3] + w6;

    const V w81 = w79 * w80;

    const V w82 = x[2] + y[19];
    const V w83 = x[3] + w7;

    const V w84 = w82 * w83;

    const V w85 = x[2] + y[20];
    const V w86 = x[3] + w8;

    const V w87 = w85 * w86;

    const V w88 = x[2] + y[21];
    const V w89 = x[3] + w9;

    const V w90 = w88 * w89;

    const V w91 = x[2] + y[22];
    const V w92 = x[3] + w10;

    const V w93 = w91 * w92;

    const V w94 = x[2] + y[23];
    const V w95 = x[3] + w11;

    const V w96 = w94 * w95;

    out[0] = w24 + w26;
    out[1] = w29 - w24 - w12;
    out[2] = w32 - w24 - w13;
    out[3] = w35 - w24 - w14;
    out[4] = w38 - w24 - w15;
    out[5] = w41 - w24 - w16;
    out[6] = w44 - w24 - w17;
    out[7] = w47 - w24 - w18;
    out[8] = w50 - w24 - w19;
    out[9] = w53 - w24 - w20;
    out[10] = w56 - w24 - w21;
    out[11] = w59 - w24 - w22;
    out[12] = w61 + w63;
    out[13] = w66 - w61 - w12;
    out[14] = w69 - w61 - w13;
    out[15] = w72 - w61 - w14;
    out[16] = w75 - w61 - w15;
    out[17] = w78 - w61 - w16;
    out[18] = w81 - w61 - w17;
    out[19] = w84 - w61 - w18;
    out[20] = w87 - w61 - w19;
    out[21] = w90 - w61 - w20;
    out[22] = w93 - w61 - w21;
    out[23] = w96 - w61 - w22;
