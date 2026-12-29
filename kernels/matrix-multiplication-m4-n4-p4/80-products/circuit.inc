/* Generated from circuit C011550,
 * matrix-multiplication-80-products-m4-n4-p4.txt by tools/circuit_body.py:
 * 80 products and 176 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = y[0] * x[4];
    const V w3 = x[1] * y[4];
    const V w4 = y[1] * x[4];
    const V w5 = x[2] * y[8];
    const V w6 = y[2] * x[4];
    const V w7 = x[3] * y[12];
    const V w8 = y[3] * x[4];
    const V w9 = x[0] * y[1];
    const V w10 = y[4] * x[5];
    const V w11 = x[1] * y[5];
    const V w12 = y[5] * x[5];
    const V w13 = x[2] * y[9];
    const V w14 = y[6] * x[5];
    const V w15 = x[3] * y[13];
    const V w16 = y[7] * x[5];
    const V w17 = x[0] * y[2];
    const V w18 = y[8] * x[6];
    const V w19 = x[1] * y[6];
    const V w20 = y[9] * x[6];
    const V w21 = x[2] * y[10];
    const V w22 = y[10] * x[6];
    const V w23 = x[3] * y[14];
    const V w24 = y[11] * x[6];
    const V w25 = x[0] * y[3];
    const V w26 = y[12] * x[7];
    const V w27 = x[1] * y[7];
    const V w28 = y[13] * x[7];
    const V w29 = x[2] * y[11];
    const V w30 = y[14] * x[7];
    const V w31 = x[3] * y[15];
    const V w32 = y[15] * x[7];

    const V w33 = y[0] + y[1] + y[2] + y[3];

    const V w34 = w33 * x[4];

    const V w35 = y[4] + y[5] + y[6] + y[7];

    const V w36 = w35 * x[5];

    const V w37 = y[8] + y[9] + y[10] + y[11];

    const V w38 = w37 * x[6];

    const V w39 = y[12] + y[13] + y[14] + y[15];

    const V w40 = w39 * x[7];

    const V w41 = y[0] + y[1] + y[2] + y[3];

    const V w42 = w41 * x[0];

    const V w43 = y[4] + y[5] + y[6] + y[7];

    const V w44 = w43 * x[1];

    const V w45 = y[8] + y[9] + y[10] + y[11];

    const V w46 = w45 * x[2];

    const V w47 = y[12] + y[13] + y[14] + y[15];

    const V w48 = w47 * x[3];
    const V w49 = x[8] * y[0];
    const V w50 = y[0] * x[12];
    const V w51 = x[9] * y[4];
    const V w52 = y[1] * x[12];
    const V w53 = x[10] * y[8];
    const V w54 = y[2] * x[12];
    const V w55 = x[11] * y[12];
    const V w56 = y[3] * x[12];
    const V w57 = x[8] * y[1];
    const V w58 = y[4] * x[13];
    const V w59 = x[9] * y[5];
    const V w60 = y[5] * x[13];
    const V w61 = x[10] * y[9];
    const V w62 = y[6] * x[13];
    const V w63 = x[11] * y[13];
    const V w64 = y[7] * x[13];
    const V w65 = x[8] * y[2];
    const V w66 = y[8] * x[14];
    const V w67 = x[9] * y[6];
    const V w68 = y[9] * x[14];
    const V w69 = x[10] * y[10];
    const V w70 = y[10] * x[14];
    const V w71 = x[11] * y[14];
    const V w72 = y[11] * x[14];
    const V w73 = x[8] * y[3];
    const V w74 = y[12] * x[15];
    const V w75 = x[9] * y[7];
    const V w76 = y[13] * x[15];
    const V w77 = x[10] * y[11];
    const V w78 = y[14] * x[15];
    const V w79 = x[11] * y[15];
    const V w80 = y[15] * x[15];

    const V w81 = y[0] + y[1] + y[2] + y[3];

    const V w82 = w81 * x[12];

    const V w83 = y[4] + y[5] + y[6] + y[7];

    const V w84 = w83 * x[13];

    const V w85 = y[8] + y[9] + y[10] + y[11];

    const V w86 = w85 * x[14];

    const V w87 = y[12] + y[13] + y[14] + y[15];

    const V w88 = w87 * x[15];

    const V w89 = y[0] + y[1] + y[2] + y[3];

    const V w90 = w89 * x[8];

    const V w91 = y[4] + y[5] + y[6] + y[7];

    const V w92 = w91 * x[9];

    const V w93 = y[8] + y[9] + y[10] + y[11];

    const V w94 = w93 * x[10];

    const V w95 = y[12] + y[13] + y[14] + y[15];

    const V w96 = w95 * x[11];

    out[0] = w1 + w2 + w3 + w4 + w5 + w6 + w7 + w8 - w34;
    out[1] = w9 + w10 + w11 + w12 + w13 + w14 + w15 + w16 - w36;
    out[2] = w17 + w18 + w19 + w20 + w21 + w22 + w23 + w24 - w38;
    out[3] = w25 + w26 + w27 + w28 + w29 + w30 + w31 + w32 - w40;
    out[4] = w1 + w2 + w9 + w10 + w17 + w18 + w25 + w26 - w42;
    out[5] = w3 + w4 + w11 + w12 + w19 + w20 + w27 + w28 - w44;
    out[6] = w5 + w6 + w13 + w14 + w21 + w22 + w29 + w30 - w46;
    out[7] = w7 + w8 + w15 + w16 + w23 + w24 + w31 + w32 - w48;
    out[8] = w49 + w50 + w51 + w52 + w53 + w54 + w55 + w56 - w82;
    out[9] = w57 + w58 + w59 + w60 + w61 + w62 + w63 + w64 - w84;
    out[10] = w65 + w66 + w67 + w68 + w69 + w70 + w71 + w72 - w86;
    out[11] = w73 + w74 + w75 + w76 + w77 + w78 + w79 + w80 - w88;
    out[12] = w49 + w50 + w57 + w58 + w65 + w66 + w73 + w74 - w90;
    out[13] = w51 + w52 + w59 + w60 + w67 + w68 + w75 + w76 - w92;
    out[14] = w53 + w54 + w61 + w62 + w69 + w70 + w77 + w78 - w94;
    out[15] = w55 + w56 + w63 + w64 + w71 + w72 + w79 + w80 - w96;
