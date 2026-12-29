/* Generated from circuit C010265,
 * matrix-multiplication-40-products-m2-n3-p8.txt by tools/circuit_body.py:
 * 40 products and 182 linear gates, of which 18 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 16 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[2] - y[8] + y[0];

    const V w2 = x[3] * w1;

    const V w3 = x[0] - x[3];
    const V w4 = -y[16] - y[1] + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[4];
    const V w7 = y[17] + y[8] - y[9];

    const V w8 = w6 * w7;

    const V w9 = -y[10] - y[1] + y[9];

    const V w10 = x[1] * w9;

    const V w11 = -y[16] - y[10] + y[18];

    const V w12 = x[5] * w11;

    const V w13 = -y[2] - y[17] + y[18];

    const V w14 = x[2] * w13;

    const V w15 = x[3] + x[4];

    const V w16 = w15 * y[8];

    const V w17 = x[0] + x[1];

    const V w18 = w17 * y[1];

    const V w19 = x[1] + x[3];
    const V w20 = y[8] - y[1];

    const V w21 = w19 * w20;

    const V w22 = x[4] + x[5];

    const V w23 = w22 * y[10];

    const V w24 = x[1] + x[2] - x[4] - x[5];

    const V w25 = w24 * y[17];

    const V w26 = x[1] - x[4] - x[5];
    const V w27 = y[17] - y[10];

    const V w28 = w26 * w27;

    const V w29 = x[0] + x[2] - x[3] - x[5];
    const V w30 = -y[16];

    const V w31 = w29 * w30;

    const V w32 = x[0] + x[2];

    const V w33 = w32 * y[2];

    const V w34 = -x[0] - x[2] + x[3];
    const V w35 = y[2] - y[16];

    const V w36 = w34 * w35;

    const V w37 = y[23] - y[7] - y[11] + y[3] - y[19];

    const V w38 = x[3] * w37;

    const V w39 = x[0] - x[3];
    const V w40 = OT_FMA(-y[4], y[19], -2) + y[3];

    const V w41 = w39 * w40;

    const V w42 = x[1] - x[4];
    const V w43 = y[13] + y[5] + y[11] - y[12];

    const V w44 = w42 * w43;

    const V w45 = -y[20] - y[4] + y[12];

    const V w46 = x[1] * w45;

    const V w47 = -3*y[5] - y[13] + y[21];

    const V w48 = x[5] * w47;

    const V w49 = x[2] - x[5];
    const V w50 = y[6] - y[22] - y[20] + y[21] - y[5];

    const V w51 = w49 * w50;

    const V w52 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w53 = OT_FMA(y[6], y[14], 2) + y[5];

    const V w54 = w52 * w53;

    const V w55 = x[0] - x[1] + x[2];
    const V w56 = y[15] - y[22] + y[6] - y[14];

    const V w57 = w55 * w56;

    const V w58 = x[3] + x[5];
    const V w59 = OT_FMA(-y[19], y[15], 2) + y[23];

    const V w60 = w58 * w59;

    const V w61 = x[0] + x[2];
    const V w62 = OT_FMA(-y[7], y[23], 2) - y[14] - y[6] + y[15];

    const V w63 = w61 * w62;

    const V w64 = x[3] + x[4];

    const V w65 = w64 * y[11];

    const V w66 = x[0] + x[1];

    const V w67 = w66 * y[4];

    const V w68 = x[1] + x[3];
    const V w69 = y[11] - y[4];

    const V w70 = w68 * w69;

    const V w71 = x[5] + x[4];
    const V w72 = y[13] + y[5];

    const V w73 = w71 * w72;

    const V w74 = x[2] + x[1];

    const V w75 = w74 * y[20];

    const V w76 = x[1] + x[5];
    const V w77 = y[13] + y[5] - y[20];

    const V w78 = w76 * w77;

    const V w79 = OT_FMA(x[3], x[5], 2) - x[4];

    const V w80 = w79 * y[5];

    const V w81 = OT_FMA(x[0], x[2], 2) - x[1];
    const V w82 = y[22] - y[6];

    const V w83 = w81 * w82;

    const V w84 = x[0] - x[1] + x[2] + x[5];
    const V w85 = y[5] - y[22] + y[6];

    const V w86 = w84 * w85;

    const V w87 = OT_FMA(OT_FMA(-x[4], x[3], 2), x[5], 2);
    const V w88 = -y[15];

    const V w89 = w87 * w88;

    const V w90 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[1], x[0], 2), x[2], 2), x[3], -2) + x[4], x[5], -2);
    const V w91 = y[14] + y[6];

    const V w92 = w90 * w91;

    const V w93 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[3], -2) + x[4], x[5], -2);
    const V w94 = y[14] + y[6] + y[15];

    const V w95 = w93 * w94;

    const V w96 = OT_FMA(OT_FMA(x[2], x[0], 2), x[3], -2) - x[5];
    const V w97 = -y[19];

    const V w98 = w96 * w97;

    const V w99 = OT_FMA(x[2], x[0], 2);
    const V w100 = y[7] - y[23];

    const V w101 = w99 * w100;

    const V w102 = OT_FMA(-x[2], x[0], -2) + x[3];
    const V w103 = y[7] - y[19] - y[23];

    const V w104 = w102 * w103;

    out[0] = w2 + w5 + w18 + w21 + w33 + w36;
    out[1] = w10 + w18 + w23 + w25 - w28;
    out[2] = w14 + w23 + w25 - w28 + w33;
    out[3] = w38 + w41 + w67 + w70 + w101 + w104;
    out[4] = w46 + w67 + w75;
    out[5] = w48 + w51 + w75 + w78 + w83 + w86;
    out[6] = w57 + w83 + w89 + w92 - w95;
    out[7] = w63 + w89 + w92 - w95 + w101;
    out[8] = w2 + w16 + w31 + w33 + w36;
    out[9] = w8 + w10 + w16 - w21 + w23 - w28;
    out[10] = w12 + w23 + w31 + w33 + w36;
    out[11] = w38 + w65 + w98 + w101 + w104;
    out[12] = w44 + w46 + w65 - w70 + w73 - w78;
    out[13] = w48 + w73 + w80;
    out[14] = w54 + w57 + w80 - w86 + w89 - w95;
    out[15] = w60 + w89 + w98 + w101 + w104;
