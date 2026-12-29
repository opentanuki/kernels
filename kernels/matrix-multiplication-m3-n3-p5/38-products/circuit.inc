/* Generated from circuit C010371,
 * matrix-multiplication-38-products-m3-n3-p5.txt by tools/circuit_body.py:
 * 38 products and 142 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 24 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[0] - y[5] + y[10];

    const V w2 = x[8] * w1;

    const V w3 = x[4] + x[8];
    const V w4 = y[11] - y[5];

    const V w5 = w3 * w4;

    const V w6 = x[0] + x[1] + x[6] + x[7];

    const V w7 = w6 * y[7];

    const V w8 = x[3] - x[0];
    const V w9 = y[1] + y[2];

    const V w10 = w8 * w9;

    const V w11 = -x[6] - x[7];
    const V w12 = -y[1];

    const V w13 = w11 * w12;

    const V w14 = x[4] + x[5];

    const V w15 = w14 * y[11];

    const V w16 = -x[3] - x[8];

    const V w17 = w16 * y[0];

    const V w18 = x[6] + x[8];

    const V w19 = w18 * y[0];

    const V w20 = y[6] - y[1] - y[11];

    const V w21 = x[4] * w20;

    const V w22 = x[4] - x[7];
    const V w23 = y[1] + y[5] - y[6];

    const V w24 = w22 * w23;

    const V w25 = -x[7] - x[8];

    const V w26 = w25 * y[5];

    const V w27 = x[4] - x[2] + x[5];
    const V w28 = y[6] + y[7] - y[11];

    const V w29 = w27 * w28;

    const V w30 = x[2] + x[8];
    const V w31 = y[10] + y[12];

    const V w32 = w30 * w31;

    const V w33 = x[0] + x[6];
    const V w34 = y[0] + y[2] - y[7];

    const V w35 = w33 * w34;

    const V w36 = x[8] - x[0];
    const V w37 = y[0] + y[12];

    const V w38 = w36 * w37;

    const V w39 = x[5] - x[2];
    const V w40 = -y[6] - y[7] + y[11] + y[12];

    const V w41 = w39 * w40;

    const V w42 = -x[1] - x[2] + x[4] + x[5];
    const V w43 = -y[6] - y[7];

    const V w44 = w42 * w43;

    const V w45 = x[8] - x[5];
    const V w46 = y[11] - y[10];

    const V w47 = w45 * w46;

    const V w48 = -x[0] - x[6] - x[7];
    const V w49 = -y[1] - y[7];

    const V w50 = w48 * w49;

    const V w51 = -x[0] - x[2];

    const V w52 = w51 * y[12];

    const V w53 = -y[1] - y[2] + y[12];

    const V w54 = x[0] * w53;

    const V w55 = -x[3] - x[4];

    const V w56 = w55 * y[1];

    const V w57 = x[8] - x[1];

    const V w58 = w57 * y[5];

    const V w59 = -x[6] - x[1] + x[0];

    const V w60 = w59 * y[4];

    const V w61 = -x[2] - x[3] + x[0];
    const V w62 = y[3] - y[4];

    const V w63 = w61 * w62;

    const V w64 = x[5] + x[1] - x[4];
    const V w65 = y[8] - y[9];

    const V w66 = w64 * w65;

    const V w67 = -x[7] - x[3] + x[4];

    const V w68 = w67 * y[8];

    const V w69 = -x[2] - x[7] + x[8];

    const V w70 = w69 * y[14];

    const V w71 = -x[6] - x[5] + x[8];

    const V w72 = w71 * y[13];

    const V w73 = y[9] + y[4];

    const V w74 = x[1] * w73;

    const V w75 = y[8] + y[3];

    const V w76 = x[3] * w75;

    const V w77 = x[1] - x[3];
    const V w78 = y[4] + y[8];

    const V w79 = w77 * w78;

    const V w80 = y[14] + y[9];

    const V w81 = x[7] * w80;

    const V w82 = -y[14] - y[9] + y[13] + y[8];

    const V w83 = x[5] * w82;

    const V w84 = x[5] - x[7];
    const V w85 = -y[14] - y[9] + y[8];

    const V w86 = w84 * w85;

    const V w87 = -x[2];
    const V w88 = -y[14] - y[4] + y[13] + y[3];

    const V w89 = w87 * w88;

    const V w90 = y[13] + y[3];

    const V w91 = x[6] * w90;

    const V w92 = x[6] - x[2];
    const V w93 = y[4] - y[13] - y[3];

    const V w94 = w92 * w93;

    out[0] = w32 - w2 - w38 + w52 - w58;
    out[1] = -w7 - w13 + w15 + w29 + w44 + w50;
    out[2] = w7 + w13 - w50 - w52 - w54;
    out[3] = w60 + w63 + w76 + w79 + w91 + w94;
    out[4] = w60 + w74 + w89 + w91 + w94;
    out[5] = w2 - w5 + w15 - w17 + w47;
    out[6] = w15 + w21 - w56;
    out[7] = w10 - w21 + w29 + w41 - w52 - w54 + w56;
    out[8] = w68 + w76 + w81 + w83 - w86;
    out[9] = w66 + w68 + w74 - w79 + w81 - w86;
    out[10] = w2 + w19 - w26;
    out[11] = w5 + w13 + w21 + w24 - w26;
    out[12] = -w13 - w19 + w35 + w38 + w50 + w54;
    out[13] = w72 + w81 + w83 - w86 + w91;
    out[14] = w70 + w81 + w89 + w91 + w94;
