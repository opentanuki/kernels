/* Generated from circuit C010439,
 * matrix-multiplication-33-products-m2-n4-p5-3.txt by tools/circuit_body.py:
 * 33 products and 200 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 26 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[4];
    const V w2 = -y[0] - y[10];

    const V w3 = w1 * w2;

    const V w4 = x[2] - x[4] + x[6];
    const V w5 = y[0] - y[4] + y[10];

    const V w6 = w4 * w5;

    const V w7 = x[2] - x[0] - x[4] + x[6];
    const V w8 = y[0] - y[4] - y[15];

    const V w9 = w7 * w8;

    const V w10 = -x[0];
    const V w11 = -y[4];

    const V w12 = w10 * w11;

    const V w13 = x[6] - x[4];
    const V w14 = y[10] - y[2];

    const V w15 = w13 * w14;

    const V w16 = x[2] - x[0] - x[3] - x[4] + x[6];
    const V w17 = -y[2] - y[15];

    const V w18 = w16 * w17;

    const V w19 = x[2] - x[0] - x[3] - x[4] + x[6] - x[7];
    const V w20 = y[5] + y[15];

    const V w21 = w19 * w20;

    const V w22 = x[2] - x[0] - x[3];
    const V w23 = y[18] - y[2];

    const V w24 = w22 * w23;

    const V w25 = x[2] - x[0] - x[3] - x[4] + x[5] + x[6] - x[7];
    const V w26 = y[5] - y[18];

    const V w27 = w25 * w26;

    const V w28 = x[5] - x[4] + x[6] - x[7];

    const V w29 = w28 * y[18];

    const V w30 = x[1] - x[0] + x[2] - x[3] - x[4] + x[5] + x[6] - x[7];

    const V w31 = w30 * y[5];

    const V w32 = y[6] + y[11];

    const V w33 = x[5] * w32;

    const V w34 = x[5] - x[2] - x[6];
    const V w35 = y[6] - y[9] + y[11];

    const V w36 = w34 * w35;

    const V w37 = x[2] - x[1] - x[5] + x[6];
    const V w38 = y[6] - y[1] - y[9] + y[16];

    const V w39 = w37 * w38;

    const V w40 = x[5] - x[6];
    const V w41 = y[5] + y[7] - y[11] - y[13] - y[18];

    const V w42 = w40 * w41;

    const V w43 = x[2] - x[1] + x[3] - x[5] + x[6];
    const V w44 = y[5] + y[7] - y[16];

    const V w45 = w43 * w44;

    const V w46 = -x[0] - x[1] + x[2] - x[5] + x[6];
    const V w47 = y[13] - y[1] + y[18];

    const V w48 = w46 * w47;

    const V w49 = -x[0] - x[1] + x[2];
    const V w50 = y[13] + y[18];

    const V w51 = w49 * w50;

    const V w52 = x[2] - x[1] + x[3];
    const V w53 = y[5] + y[7];

    const V w54 = w52 * w53;

    const V w55 = x[2] - x[1] + x[3] - x[5] + x[6] + x[7];

    const V w56 = w55 * y[16];

    const V w57 = -x[2] - x[6];
    const V w58 = y[0] - y[4] + y[6] - y[9] + y[10] + y[11] - y[14] - y[19];

    const V w59 = w57 * w58;

    const V w60 = -x[2];
    const V w61 = -y[2] - y[5] - y[7] - y[12] + y[14];

    const V w62 = w60 * w61;

    const V w63 = -x[2] - x[6] + x[7];
    const V w64 = -y[2] - y[5] - y[7] - y[12] - y[19];

    const V w65 = w63 * w64;

    const V w66 = -y[2] - y[5] - y[7] - y[12] - y[15] - y[16] - y[17];

    const V w67 = x[7] * w66;

    const V w68 = -x[0];
    const V w69 = -y[3] - y[13];

    const V w70 = w68 * w69;

    const V w71 = x[6] - x[7];
    const V w72 = -y[2] - y[5] - y[7] - y[12];

    const V w73 = w71 * w72;

    const V w74 = -x[0] - x[1] + x[2] - x[4] - x[5] + x[6];
    const V w75 = -y[1];

    const V w76 = w74 * w75;

    const V w77 = -x[1];
    const V w78 = y[5] + y[8] + y[13] + y[18];

    const V w79 = w77 * w78;

    const V w80 = -x[4] - x[5];
    const V w81 = -y[1] - y[3] + y[18];

    const V w82 = w80 * w81;

    const V w83 = -x[3];
    const V w84 = y[5] - y[2] + y[7] + y[17] - y[19];

    const V w85 = w83 * w84;

    const V w86 = x[3] - x[2] - x[6] + x[7];
    const V w87 = -y[19];

    const V w88 = w86 * w87;

    const V w89 = -y[1] - y[3] + y[8] + y[13] + 3*y[18];

    const V w90 = x[5] * w89;

    const V w91 = -x[1];

    const V w92 = w91 * y[9];

    out[0] = w6 - w9 + w12 - w15 + w18 - w24 - w27 - w29 + w31;
    out[1] = -w36 - w39 - w42 - w45 + w48 - w51 + w54 - w92;
    out[2] = w24 + w27 + w29 - w31 - w54 + w65 + w73 - w85 - w88;
    out[3] = w27 + w29 - w31 + w51 + w70 - w79;
    out[4] = w12 - w62 + w65 + w73 - w88 - w92;
    out[5] = w3 + w15 - w18 - w21 + w24 + w27 + w29;
    out[6] = w33 + w42 + w45 - w48 + w51 - w54 + w56 + w76;
    out[7] = w18 + w21 - w24 - w27 - w29 - w45 + w54 - w56 - w67 - w73;
    out[8] = w48 - w29 - w51 - w76 + w82 + w90;
    out[9] = w3 + w6 + w33 - w36 + w59 + w62 - w65 - w73;
