/* Generated from circuit C011863, matrix-adjugate-72-products-n4.txt by
 * tools/circuit_body.py: 72 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x and output out. */
    const V w0 = x[10] * x[15];
    const V w1 = x[11] * x[14];

    const V w2 = w0 - w1;

    const V w3 = x[5] * w2;
    const V w4 = x[9] * x[15];
    const V w5 = x[11] * x[13];

    const V w6 = w4 - w5;

    const V w7 = x[6] * w6;

    const V w8 = w3 - w7;

    const V w9 = x[9] * x[14];
    const V w10 = x[10] * x[13];

    const V w11 = w9 - w10;

    const V w12 = x[7] * w11;

    out[0] = w8 + w12;

    const V w15 = x[4] * w2;
    const V w16 = x[8] * x[15];
    const V w17 = x[11] * x[12];

    const V w18 = w16 - w17;

    const V w19 = x[6] * w18;

    const V w20 = w15 - w19;

    const V w21 = x[8] * x[14];
    const V w22 = x[10] * x[12];

    const V w23 = w21 - w22;

    const V w24 = x[7] * w23;

    const V w25 = w20 + w24;

    const V w28 = x[4] * w6;
    const V w29 = x[5] * w18;

    const V w30 = w28 - w29;

    const V w31 = x[8] * x[13];
    const V w32 = x[9] * x[12];

    const V w33 = w31 - w32;

    const V w34 = x[7] * w33;

    out[8] = w30 + w34;

    const V w38 = x[4] * w11;
    const V w39 = x[5] * w23;

    const V w40 = w38 - w39;

    const V w41 = x[6] * w33;

    const V w42 = w40 + w41;

    const V w45 = x[3] * w33;
    const V w46 = x[3] * x[6];
    const V w47 = x[3] * w23;
    const V w48 = x[3] * x[5];
    const V w49 = x[3] * w11;
    const V w50 = x[3] * x[4];
    const V w51 = x[2] * w33;
    const V w52 = x[2] * x[7];

    const V w53 = w52 - w46;

    const V w54 = w53 * x[12];
    const V w55 = w53 * x[9];
    const V w56 = w53 * x[13];
    const V w57 = w53 * x[8];
    const V w58 = x[2] * w18;
    const V w59 = x[2] * x[5];

    const V w60 = w47 - w58;

    const V w61 = x[2] * w6;

    const V w62 = w61 - w49;

    const V w63 = x[2] * x[4];
    const V w64 = x[1] * w23;

    const V w65 = w51 - w64;

    const V w66 = x[1] * x[7];

    const V w67 = w48 - w66;

    const V w68 = w67 * x[12];
    const V w69 = w67 * x[10];

    const V w70 = w55 + w69;

    const V w71 = w67 * x[14];

    const V w72 = w56 + w71;

    const V w73 = w67 * x[8];
    const V w74 = x[1] * w18;
    const V w75 = x[1] * x[6];

    const V w76 = w75 - w59;

    const V w77 = w76 * x[12];
    const V w78 = w76 * x[11];

    const V w79 = w70 + w78;

    const V w80 = w76 * x[15];

    out[2] = w72 + w80;

    const V w82 = w76 * x[8];

    const V w83 = w74 - w45;

    const V w84 = x[1] * w2;

    out[1] = w62 - w84;

    const V w86 = x[1] * x[4];
    const V w87 = x[0] * w11;

    out[13] = w65 + w87;

    const V w89 = x[0] * x[7];

    const V w90 = w89 - w50;

    const V w91 = w90 * x[13];
    const V w92 = w90 * x[10];

    const V w93 = w57 - w92;
    const V w94 = w68 + w91;

    const V w95 = w90 * x[14];

    const V w96 = w95 - w54;

    const V w97 = w90 * x[9];

    const V w98 = w73 + w97;

    const V w99 = x[0] * w6;
    const V w100 = x[0] * x[6];

    const V w101 = w63 - w100;

    const V w102 = w101 * x[13];
    const V w103 = w101 * x[11];

    out[7] = w93 - w103;
    const V w105 = w77 + w102;

    const V w106 = w101 * x[15];

    out[6] = w96 + w106;

    const V w108 = w101 * x[9];

    const V w109 = w82 + w108;
    out[9] = w83 - w99;

    const V w111 = x[0] * w2;

    out[5] = w60 + w111;

    const V w113 = x[0] * x[5];

    const V w114 = w113 - w86;

    const V w115 = w114 * x[14];
    const V w116 = w114 * x[11];

    out[11] = w98 - w116;
    const V w118 = w105 + w115;

    const V w119 = w114 * x[15];

    out[10] = w119 - w94;

    const V w121 = w114 * x[10];

    out[15] = w109 + w121;
    out[3] = -w79;
    out[4] = -w25;
    out[12] = -w42;
    out[14] = -w118;
