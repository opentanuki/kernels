/* Generated from circuit C011929,
 * matrix-multiplication-35-products-m3-n2-p7.txt by tools/circuit_body.py:
 * 35 products and 174 linear gates, of which 13 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 40 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[7];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = y[1] + y[8];

    const V w6 = x[2] * w5;

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[8];

    const V w9 = y[2] + y[9];

    const V w10 = x[5] * w9;

    const V w11 = x[4] - x[5];

    const V w12 = w11 * y[2];

    const V w13 = x[0] + x[2];
    const V w14 = y[3] + y[10];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[1] + x[2] - x[3];

    const V w17 = w16 * y[10];

    const V w18 = x[3] + x[5];
    const V w19 = y[4] + y[11];

    const V w20 = w18 * w19;

    const V w21 = x[2] - x[3] + x[4] - x[5];

    const V w22 = w21 * y[4];

    const V w23 = x[0] + x[2] + x[4];
    const V w24 = y[5] + y[12];

    const V w25 = w23 * w24;

    const V w26 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5];

    const V w27 = w26 * y[12];
    const V w28 = x[4] * y[6];
    const V w29 = x[5] * y[13];

    const V w30 = -x[0] - x[2];
    const V w31 = -y[0] - y[1];

    const V w32 = w30 * w31;

    const V w33 = -x[1] - x[2];
    const V w34 = y[8] - y[0];

    const V w35 = w33 * w34;

    const V w36 = -x[1] - x[3];
    const V w37 = -y[7] - y[8];

    const V w38 = w36 * w37;

    const V w39 = -x[2] - x[4];
    const V w40 = -y[1] - y[2];

    const V w41 = w39 * w40;

    const V w42 = -x[2] - x[5];
    const V w43 = y[2] - y[8];

    const V w44 = w42 * w43;

    const V w45 = -x[3] - x[5];
    const V w46 = -y[8] - y[9];

    const V w47 = w45 * w46;

    const V w48 = -x[0] - x[2] - x[4];
    const V w49 = -y[2] - y[3];

    const V w50 = w48 * w49;

    const V w51 = -x[0] - x[2] - x[5];
    const V w52 = y[10] - y[2];

    const V w53 = w51 * w52;

    const V w54 = -x[1] - x[3] - x[5];
    const V w55 = -y[9] - y[10];

    const V w56 = w54 * w55;

    const V w57 = OT_FMA(-x[0], x[2], -2) - x[4];
    const V w58 = -y[3] - y[4];

    const V w59 = w57 * w58;

    const V w60 = -x[0] - x[2] - x[3] - x[5];
    const V w61 = y[4] - y[10];

    const V w62 = w60 * w61;

    const V w63 = OT_FMA(-x[1], x[3], -2) - x[5];
    const V w64 = -y[10] - y[11];

    const V w65 = w63 * w64;

    const V w66 = OT_FMA(OT_FMA(-x[0], x[2], -2), x[4], -2);
    const V w67 = -y[4] - y[5];

    const V w68 = w66 * w67;

    const V w69 = -x[0] - x[2] - x[3] - x[4] - x[5];
    const V w70 = y[12] - y[4];

    const V w71 = w69 * w70;

    const V w72 = OT_FMA(OT_FMA(-x[1], x[3], -2), x[5], -2);
    const V w73 = -y[11] - y[12];

    const V w74 = w72 * w73;

    const V w75 = OT_FMA(OT_FMA(x[1] - x[0] - x[2] + x[3], x[4], -2), x[5], 2);
    const V w76 = -y[5] - y[6];

    const V w77 = w75 * w76;

    const V w78 = OT_FMA(x[1] - x[0] - x[2] + x[3] - x[4], x[5], 2);
    const V w79 = -y[5] - y[6] - y[12];

    const V w80 = w78 * w79;

    const V w81 = OT_FMA(-x[1] - x[3], x[5], -2);
    const V w82 = -y[5] - y[6] - y[12] - y[13];

    const V w83 = w81 * w82;

    const V w84 = -x[0] - x[4];
    const V w85 = -y[0] - y[6] - y[7] - y[13];

    const V w86 = w84 * w85;

    const V w87 = x[1] - x[0] - x[4];
    const V w88 = -y[0] - y[7] - y[13];

    const V w89 = w87 * w88;

    const V w90 = x[1] - x[0] - x[4] + x[5];
    const V w91 = -y[7] - y[13];

    const V w92 = w90 * w91;

    out[0] = w2 + w4;
    out[1] = -w4 - w6 + w32 - w35;
    out[2] = w17 - w8 + w44 - w47 + w53 + w56;
    out[3] = w15 - w12 - w17 + w22 + w50 - w53 - w59 - w62;
    out[4] = OT_FMA(-w22, w20, -2) + w27 + w71 + w74;
    out[5] = OT_FMA(w22, w25, 2) - w27 - w68 + w71;
    out[6] = -w2 - w28 + w86 - w89;
    out[7] = w8 - w2 + w35 + w38;
    out[8] = w6 - w8;
    out[9] = w8 - w10 - w44 + w47;
    out[10] = w12 - w22 - w50 + w53 + w59 + w62;
    out[11] = w17 + w20 + w22 - w27 - w62 + w65 - w71 - w74;
    out[12] = -w22 - w25 - w27 + w28 + w68 - w71 - w77 + w80;
    out[13] = OT_FMA(w2 - w25, w29, -2) + w80 + w83 - w86 + w89;
    out[14] = -w4 - w29 + w89 - w92;
    out[15] = -w6 - w12 + w41 + w44;
    out[16] = w10 + w12;
    out[17] = -w12 - w15 + w50 - w53;
    out[18] = w27 - w17 + w62 - w65 + w71 + w74;
    out[19] = w27 - w28 + w77 - w80;
    out[20] = w28 + w29;
