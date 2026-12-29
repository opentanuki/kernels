/* Generated from circuit C009873,
 * matrix-multiplication-38-products-m3-n4-p4.txt by tools/circuit_body.py:
 * 38 products and 204 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 29 negations. Inputs x, y and output
 * out. */
    const V w1 = y[4] + y[7] - y[8];

    const V w2 = x[1] * w1;

    const V w3 = x[1] + x[6];
    const V w4 = -y[6] - y[8];

    const V w5 = w3 * w4;

    const V w6 = x[5] + x[6] - x[9];
    const V w7 = y[9] - y[6] + y[10] + y[11];

    const V w8 = w6 * w7;

    const V w9 = x[1] - x[5] + x[7];
    const V w10 = y[12] - y[7];

    const V w11 = w9 * w10;

    const V w12 = -x[0];
    const V w13 = -y[0] - y[3] + y[8];

    const V w14 = w12 * w13;

    const V w15 = -x[0] - x[10];
    const V w16 = y[1] + y[8];

    const V w17 = w15 * w16;

    const V w18 = x[8] - x[0] + x[11];
    const V w19 = -y[3] - y[12];

    const V w20 = w18 * w19;

    const V w21 = -x[10];
    const V w22 = y[1] - y[9] - y[11];

    const V w23 = w21 * w22;

    const V w24 = -x[6];
    const V w25 = y[10] - y[6] + y[11];

    const V w26 = w24 * w25;

    const V w27 = -x[9];
    const V w28 = -y[0] - y[1] + y[4] + y[5] + y[7] + y[12];

    const V w29 = w27 * w28;

    const V w30 = y[13] - y[3] + y[15];

    const V w31 = x[11] * w30;

    const V w32 = -x[8] - x[11];
    const V w33 = -y[3];

    const V w34 = w32 * w33;

    const V w35 = x[5] - x[7] - x[9];
    const V w36 = y[13] - y[7];

    const V w37 = w35 * w36;

    const V w38 = -x[3];
    const V w39 = y[11] + y[12] + y[15];

    const V w40 = w38 * w39;

    const V w41 = x[8] - x[0] + x[9];
    const V w42 = -y[0] - y[1] + y[12];

    const V w43 = w41 * w42;

    const V w44 = x[4] - x[8] - x[11];
    const V w45 = -y[3] - y[14];

    const V w46 = w44 * w45;

    const V w47 = x[4] - x[8];
    const V w48 = y[1] + y[2] - y[14];

    const V w49 = w47 * w48;

    const V w50 = x[3] - x[2] + x[10];
    const V w51 = y[11] - y[13];

    const V w52 = w50 * w51;

    const V w53 = -x[0] - x[1] - x[2];
    const V w54 = -y[8];

    const V w55 = w53 * w54;

    const V w56 = x[3] - x[2] + x[6];
    const V w57 = y[11] - y[14];

    const V w58 = w56 * w57;

    const V w59 = x[10] - x[2];
    const V w60 = y[4] + y[5] + y[7] - y[8] - y[9] - y[13];

    const V w61 = w59 * w60;

    const V w62 = OT_FMA(-x[2], x[0], -2) + x[6];
    const V w63 = -y[8] - y[10] - y[14];

    const V w64 = w62 * w63;

    const V w65 = x[1] + x[2] - x[10];
    const V w66 = y[4] + y[5] + y[7];

    const V w67 = w65 * w66;

    const V w68 = x[1] - x[0] - x[3] - x[5] + x[7] + x[8] + x[11];

    const V w69 = w68 * y[12];

    const V w70 = x[4] + x[9];
    const V w71 = -y[0] - y[1] + y[4] + y[12];

    const V w72 = w70 * w71;

    const V w73 = x[1] - x[4] - x[5];
    const V w74 = y[4] + y[6] + y[12];

    const V w75 = w73 * w74;

    const V w76 = y[4] - y[0] + y[12];

    const V w77 = x[4] * w76;

    const V w78 = x[3] - x[2] - x[5] + x[7] + x[9] + x[10] - x[11];
    const V w79 = -y[13];

    const V w80 = w78 * w79;

    const V w81 = x[4] - x[8] - x[10];

    const V w82 = w81 * y[1];

    const V w83 = x[3] - x[2];

    const V w84 = w83 * y[11];

    const V w85 = -x[0];
    const V w86 = OT_FMA(OT_FMA(y[2] - y[0] - y[3], y[10], -2), y[14], -2);

    const V w87 = w85 * w86;

    const V w88 = -x[7];
    const V w89 = -y[7] - y[14] - y[15];

    const V w90 = w88 * w89;

    const V w91 = x[5] - x[7];
    const V w92 = -y[7];

    const V w93 = w91 * w92;

    const V w94 = x[4] + x[5] + x[6];
    const V w95 = -y[6];

    const V w96 = w94 * w95;

    const V w97 = x[5] + x[6] - x[9] - x[10];
    const V w98 = -y[9] - y[10] - y[11];

    const V w99 = w97 * w98;

    const V w100 = -y[2] - y[3] + y[6];

    const V w101 = x[4] * w100;

    const V w102 = x[3] - x[2] - x[4] + x[6] - x[7] + x[8] + x[11];

    const V w103 = w102 * y[14];

    const V w104 = x[5] - x[9];
    const V w105 = y[5] + y[6] - y[9] - y[10] - y[11] + y[13];

    const V w106 = w104 * w105;

    out[0] = w2 + w11 + w14 - w20 - w34 + w55 - w69 + w93;
    out[1] = -w2 - w17 + w23 - w52 - w55 + w61 + w67 + w84;
    out[2] = w14 - w5 - w26 - w55 - w58 + w64 + w84 - w87;
    out[3] = w20 - w11 + w34 - w40 + w69 - w84 - w93;
    out[4] = w2 - w5 + w11 - w75 - w77 + w93 + w96;
    out[5] = w8 + w26 - w29 - w37 - w72 + w77 + w93 + w106;
    out[6] = -w26 - w34 + w46 - w58 + w84 - w96 - w101 - w103;
    out[7] = w34 - w46 + w58 - w84 + w90 - w93 + w103;
    out[8] = w14 - w17 - w20 - w34 - w43 + w72 - w77 + w82;
    out[9] = w23 - w29 - w37 - w52 - w72 + w77 + w80 - w82 + w84 + w93;
    out[10] = w8 - w23 - w34 + w46 - w49 + w82 - w96 + w99 - w101;
    out[11] = w31 + w34 + w37 + w52 - w80 - w84 - w93;
