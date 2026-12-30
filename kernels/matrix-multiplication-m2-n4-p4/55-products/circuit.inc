/* Generated from circuit C012144,
 * matrix-multiplication-55-products-m2-n4-p4.txt by tools/circuit_body.py:
 * 55 products and 70 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 31 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[4];

    const V w2 = x[2] * w1;
    const V w3 = x[2] * y[9];

    const V w4 = -x[5];
    const V w5 = -y[4];

    const V w6 = w4 * w5;

    const V w7 = -x[5];

    const V w8 = w7 * y[14];

    const V w9 = -x[7];

    const V w10 = w9 * y[14];

    const V w11 = x[1] + x[2];

    const V w12 = w11 * y[4];

    const V w13 = x[3] - x[5];

    const V w14 = w13 * y[4];

    const V w15 = x[3] - x[5];
    const V w16 = -y[14];

    const V w17 = w15 * w16;

    const V w18 = -x[7];
    const V w19 = -y[14];

    const V w20 = w18 * w19;

    const V w21 = -y[2];

    const V w22 = x[0] * w21;
    const V w23 = x[0] * y[11];

    const V w24 = -y[2];

    const V w25 = x[4] * w24;

    const V w26 = -y[2];

    const V w27 = x[6] * w26;
    const V w28 = x[6] * y[11];

    const V w29 = -x[0];
    const V w30 = y[0] + y[11];

    const V w31 = w29 * w30;

    const V w32 = -x[0];
    const V w33 = -y[2];

    const V w34 = w32 * w33;

    const V w35 = y[0] + y[11];

    const V w36 = x[2] * w35;

    const V w37 = x[4] + x[7];
    const V w38 = -y[2];

    const V w39 = w37 * w38;

    const V w40 = -x[4];
    const V w41 = y[1] + y[7];

    const V w42 = w40 * w41;

    const V w43 = -x[4];
    const V w44 = -y[15];

    const V w45 = w43 * w44;

    const V w46 = y[1] + y[7];

    const V w47 = x[5] * w46;

    const V w48 = -y[15];

    const V w49 = x[5] * w48;

    const V w50 = -x[0];
    const V w51 = -y[1];

    const V w52 = w50 * w51;

    const V w53 = -y[1];

    const V w54 = x[5] * w53;
    const V w55 = x[7] * y[15];
    const V w56 = x[2] * y[0];

    const V w57 = x[4] + x[7];

    const V w58 = w57 * y[0];

    const V w59 = x[4] + x[7];
    const V w60 = -y[2];

    const V w61 = w59 * w60;

    const V w62 = -y[7];

    const V w63 = x[1] * w62;
    const V w64 = x[1] * y[9];

    const V w65 = -y[7];

    const V w66 = x[4] * w65;

    const V w67 = -x[5];

    const V w68 = w67 * y[15];

    const V w69 = x[6] - x[1];

    const V w70 = w69 * y[9];

    const V w71 = -y[14];

    const V w72 = x[7] * w71;

    const V w73 = -x[0];
    const V w74 = y[1] + y[3];

    const V w75 = w73 * w74;

    const V w76 = -y[15];

    const V w77 = x[4] * w76;
    const V w78 = x[5] * y[5];

    const V w79 = -y[6];

    const V w80 = x[5] * w79;
    const V w81 = x[7] * y[14];
    const V w82 = x[2] * y[9];

    const V w83 = y[0] + y[10] - y[12];

    const V w84 = x[7] * w83;
    const V w85 = x[2] * y[8];
    const V w86 = x[3] * y[12];
    const V w87 = x[1] * y[5];

    const V w88 = y[13] - y[4];

    const V w89 = x[3] * w88;
    const V w90 = x[6] * y[8];
    const V w91 = x[6] * y[10];
    const V w92 = x[4] * y[2];
    const V w93 = x[6] * y[2];

    const V w94 = x[1] + x[5];

    const V w95 = w94 * y[6];
    const V w96 = x[2] * y[10];
    const V w97 = x[7] * y[10];
    const V w98 = x[3] * y[15];
    const V w99 = x[7] * y[13];

    const V w100 = y[2] + y[3];

    const V w101 = x[4] * w100;

    out[0] = w2 + w10 + w12 + w20 - w23 - w27 - w31 - w39 + w61 + w72 + w81 + w85 + w86 - w93;
    out[1] = w3 + w6 + w14 + w52 + w87 + w89;
    out[2] = -w8 - w17 - w22 + w80 + w95 + w96;
    out[3] = w22 + w34 + w36 + w49 - w52 - w56 - w63 - w68 - w75 + w98;
    out[4] = w3 + w6 + w58 - w82 - w84 + w90 + w97;
    out[5] = w64 - w42 + w66 + w70 + w78 + w99;
    out[6] = w81 - w80 + w91 + w92;
    out[7] = w25 + w28 + w45 + w47 + w54 + w55 + w77 + w101;
