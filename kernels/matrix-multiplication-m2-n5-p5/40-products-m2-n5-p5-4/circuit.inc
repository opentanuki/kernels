/* Generated from circuit C010435,
 * matrix-multiplication-40-products-m2-n5-p5-4.txt by tools/circuit_body.py:
 * 40 products and 283 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = y[1] + y[6];

    const V w2 = x[5] * w1;

    const V w3 = x[1] + x[5] - x[6];
    const V w4 = y[0] - y[1] - y[6];

    const V w5 = w3 * w4;

    const V w6 = x[0] - x[1] - x[5] + x[6];
    const V w7 = y[0] - y[1] - y[11] - y[16] + y[21];

    const V w8 = w6 * w7;

    const V w9 = x[0] - x[1] - x[3] - x[5] + x[6];
    const V w10 = y[2] + y[16];

    const V w11 = w9 * w10;

    const V w12 = x[0] - x[1] + x[4] - x[5] + x[6];
    const V w13 = y[4] - y[21];

    const V w14 = w12 * w13;

    const V w15 = x[1] - x[6] - x[7];
    const V w16 = y[3] + y[8] + y[10];

    const V w17 = w15 * w16;
    const V w18 = x[0] * y[0];

    const V w19 = x[5] - x[6];
    const V w20 = y[2] + y[3] + y[4] + y[6];

    const V w21 = w19 * w20;

    const V w22 = x[0] - x[1] + x[4];

    const V w23 = w22 * y[4];

    const V w24 = x[0] - x[1] + x[4] - x[5] + x[6] - x[9];

    const V w25 = w24 * y[21];

    const V w26 = x[0] - x[1] - x[2] - x[5] + x[6] + x[7];

    const V w27 = w26 * y[11];

    const V w28 = x[6] + x[7];
    const V w29 = y[3] + y[8] + y[12] - y[14];

    const V w30 = w28 * w29;

    const V w31 = x[1] + x[2] + x[3] - x[6] - x[7];
    const V w32 = y[12] + y[18];

    const V w33 = w31 * w32;

    const V w34 = x[1] + x[2] - x[4] - x[6] - x[7] + x[9];

    const V w35 = w34 * y[23];

    const V w36 = x[1] - x[6] + x[8];
    const V w37 = y[2] + y[7] - y[12] - y[15] - y[18];

    const V w38 = w36 * w37;

    const V w39 = x[6] - x[8];
    const V w40 = y[2] + y[7] - y[12] + y[19];

    const V w41 = w39 * w40;

    const V w42 = y[2] + y[7] - y[12] - y[16] + y[17] + y[18];

    const V w43 = x[8] * w42;

    const V w44 = x[1] - x[3] - x[6] + x[8];
    const V w45 = y[15] + y[18] - y[22];

    const V w46 = w44 * w45;

    const V w47 = x[1] - x[3] + x[4] - x[6] + x[8];
    const V w48 = y[19] + y[22];

    const V w49 = w47 * w48;

    const V w50 = x[1] + x[2] + x[3];

    const V w51 = w50 * y[12];

    const V w52 = x[1] - x[3] + x[4];

    const V w53 = w52 * y[19];

    const V w54 = x[1] + x[2] - x[4] - x[6] - x[7];
    const V w55 = y[14] + y[23];

    const V w56 = w54 * w55;

    const V w57 = x[1] - x[6] - x[9];
    const V w58 = y[4] + y[9] - y[14] + y[19] - y[20] - y[22] - y[23];

    const V w59 = w57 * w58;

    const V w60 = x[1] + x[2] - x[4];

    const V w61 = w60 * y[14];

    const V w62 = x[1] - x[3] + x[4] - x[6] + x[8] - x[9];

    const V w63 = w62 * y[22];

    const V w64 = y[2] - y[12] + y[15] + y[17] + y[18];

    const V w65 = x[3] * w64;

    const V w66 = y[4] - y[14] - y[19] + y[20] + y[22] + y[23] - y[24];

    const V w67 = x[4] * w66;

    const V w68 = x[1] + x[4] - x[6] - x[9];
    const V w69 = y[20] + y[22] + y[23];

    const V w70 = w68 * w69;

    const V w71 = x[0] - x[1] - x[2] - x[5] + x[6];
    const V w72 = y[3] + y[11];

    const V w73 = w71 * w72;

    const V w74 = y[2] + y[3] - y[4] + y[5] + y[7] + y[8] - y[9] - y[12] + y[14] - y[19];

    const V w75 = x[1] * w74;

    const V w76 = x[1] + x[2] - x[6] - x[7];
    const V w77 = y[10] + y[18] - y[23];

    const V w78 = w76 * w77;

    const V w79 = x[0] - x[1] - x[2];

    const V w80 = w79 * y[3];

    const V w81 = x[6] + x[9];
    const V w82 = y[4] + y[9] - y[14] + y[19];

    const V w83 = w81 * w82;

    const V w84 = x[1] - x[6];
    const V w85 = y[0] - y[1] + y[5] - y[6] - y[10] + y[15] + y[18] - y[20] - y[22] - y[23];

    const V w86 = w84 * w85;

    const V w87 = y[3] + y[8] + y[11] - y[13];

    const V w88 = x[7] * w87;

    const V w89 = x[0] - x[1] - x[3] - x[5] + x[6] + x[8];

    const V w90 = w89 * y[16];

    const V w91 = y[4] + y[9] - y[14] + y[19] + y[21] + y[22] + y[23] - y[24];

    const V w92 = x[9] * w91;

    const V w93 = x[1] + x[2] + x[3] - x[6] - x[7] - x[8];

    const V w94 = w93 * y[18];

    const V w95 = x[0] - x[1] - x[3];

    const V w96 = w95 * y[2];

    const V w97 = y[3] + y[10] + y[13];

    const V w98 = x[2] * w97;

    out[0] = w18 - w17 - w30 - w33 - w38 - w41 - w46 - w49 + w51 + w53 + w56 + w59 - w61 + w70 + w75 + w78 + w83;
    out[1] = -w5 - w8 - w11 - w14 + w18 - w21 + w23 - w73 + w80 + w96;
    out[2] = w38 + w41 + w46 + w49 + w51 - w53 + w65 + w96;
    out[3] = w17 + w30 + w33 - w51 - w56 + w61 - w78 + w80 + w98;
    out[4] = w23 - w53 + w59 + w61 - w67 + w70 + w83;
    out[5] = w2 + w5 - w17 - w30 - w33 - w35 - w38 - w41 - w49 + w51 + w53 + w56 + w59 - w61 + w63 + w75 + w83 - w86 + w94;
    out[6] = w2 - w11 - w14 - w21 + w23 - w25 + w27 - w73 + w80 + w90 + w96;
    out[7] = -w11 - w33 + w41 + w43 + w49 + w51 - w53 - w63 + w90 + w94 + w96;
    out[8] = w27 + w30 + w33 + w35 - w51 - w56 + w61 - w73 + w80 - w88 - w94;
    out[9] = w23 - w14 - w25 + w35 + w49 - w53 - w56 + w61 - w63 + w83 - w92;
