/* Generated from circuit C010264,
 * matrix-multiplication-39-products-m2-n4-p6.txt by tools/circuit_body.py:
 * 39 products and 318 linear gates, of which 24 are weighted gates OT_FMA(v,
 * u, w), with 13 separate scalings and 12 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[18] + 3*y[23] - 3*y[11] - y[1] + y[0];

    const V w2 = x[4] * w1;

    const V w3 = y[17] - y[5] - y[6] + y[18] + y[0];

    const V w4 = x[0] * w3;

    const V w5 = -y[19] - y[8] + y[2] - y[6] + y[18] - y[23] + y[11] + y[7];

    const V w6 = x[5] * w5;

    const V w7 = x[1] - x[5];
    const V w8 = OT_FMA(OT_FMA(-y[9] - y[3], y[4], 2), y[16], -2) - y[13] + y[12] + y[23] - y[11] - y[1] + y[7];

    const V w9 = w7 * w8;

    const V w10 = -y[2] - y[20] - y[13] + y[12] + y[23] - y[11] + y[14];

    const V w11 = x[6] * w10;

    const V w12 = -y[12] - y[23] + y[11] - y[15] + y[3] - y[4] + y[16] - y[8] + y[2] + y[14];

    const V w13 = x[2] * w12;

    const V w14 = x[3] - x[7];
    const V w15 = OT_FMA(y[19] + y[22] - y[10] + y[15], y[3], -2) + 3*y[4] - 3*y[16] - y[21];

    const V w16 = w14 * w15;

    const V w17 = y[3] - y[9] - y[4] + y[16] - y[20] + y[21];

    const V w18 = x[3] * w17;

    const V w19 = x[5] - x[4] - x[6] + x[7];
    const V w20 = -3*y[16] + y[4] - y[22];

    const V w21 = w19 * w20;

    const V w22 = x[1] - x[0] - x[2] + x[3] + x[4] - x[5] + x[6] - x[7];
    const V w23 = y[17] + y[23] - y[11] + y[3] - y[4];

    const V w24 = w22 * w23;

    const V w25 = x[1] + x[3] - x[5] - x[7];
    const V w26 = OT_FMA(OT_FMA(y[5], y[17], -2), y[16], 2) + y[10] - y[4] - y[11];

    const V w27 = w25 * w26;

    const V w28 = x[1] + x[3];
    const V w29 = OT_FMA(OT_FMA(-y[18] + 3*y[23], y[11], -2), y[17], 2);

    const V w30 = w28 * w29;

    const V w31 = x[1] + x[0] - x[5] - x[4];
    const V w32 = y[12] + y[23] - y[11] - y[1];

    const V w33 = w31 * w32;

    const V w34 = x[1] + x[0];
    const V w35 = y[6] - y[2] - y[18] + y[23] - y[11];

    const V w36 = w34 * w35;

    const V w37 = -x[1] - x[0] + x[5];
    const V w38 = y[6] - y[1] - y[18] + y[23] - y[11];

    const V w39 = w37 * w38;

    const V w40 = x[1] + x[2] - x[5] - x[6];
    const V w41 = y[12] - y[13] + y[23] - y[11];

    const V w42 = w40 * w41;

    const V w43 = x[1] + x[2];
    const V w44 = y[8] - y[2];

    const V w45 = w43 * w44;

    const V w46 = -x[1] - x[2] + x[5];
    const V w47 = y[12] - y[13] + y[23] - y[11] + y[8] - y[2];

    const V w48 = w46 * w47;

    const V w49 = x[7] + x[6];

    const V w50 = w49 * y[20];

    const V w51 = x[3] + x[2] - x[7] - x[6];
    const V w52 = y[15] - y[3] + y[4] - y[16];

    const V w53 = w51 * w52;

    const V w54 = x[3] - x[7] - x[6];
    const V w55 = y[15] - y[3] + y[4] - y[16] - y[20];

    const V w56 = w54 * w55;

    const V w57 = OT_FMA(x[5] - x[4] - x[6], x[7], 2);
    const V w58 = y[11] - y[23] + y[22] - y[10];

    const V w59 = w57 * w58;

    const V w60 = OT_FMA(x[1] - x[0] - x[2], x[3], 2);
    const V w61 = -y[3];

    const V w62 = w60 * w61;

    const V w63 = x[3] - x[4] + x[5] - x[6] + x[7];
    const V w64 = y[22] - y[10] + y[3] - y[4] + y[16];

    const V w65 = w63 * w64;

    const V w66 = OT_FMA(OT_FMA(-x[4], x[5], 2) - x[6], x[7], 2);
    const V w67 = OT_FMA(y[10], y[16], 2) - y[4];

    const V w68 = w66 * w67;

    const V w69 = OT_FMA(OT_FMA(-x[0], x[1], 2) - x[2], x[3], 2);
    const V w70 = -y[17] - y[23] + y[11];

    const V w71 = w69 * w70;

    const V w72 = x[1] + x[3] - x[4] + x[5] - x[6] + x[7];
    const V w73 = OT_FMA(y[10], y[16], 2) - y[4] + y[17] + y[23] - y[11];

    const V w74 = w72 * w73;

    const V w75 = x[5] + x[7] + x[4];
    const V w76 = OT_FMA(OT_FMA(y[16] - y[4] + y[18], y[23], -2), y[11], 2);

    const V w77 = w75 * w76;

    const V w78 = x[1] + x[3] + x[0] - x[5] - x[7] - x[4];
    const V w79 = y[11] - y[23] + y[5] - y[17];

    const V w80 = w78 * w79;

    const V w81 = x[1] + x[3] - x[5] - x[7] - x[4];
    const V w82 = OT_FMA(OT_FMA(y[5] - y[17] - y[18], y[23], 2), y[11], -2);

    const V w83 = w81 * w82;

    const V w84 = x[5] + x[7];

    const V w85 = w84 * y[19];

    const V w86 = x[1] + x[3];
    const V w87 = OT_FMA(OT_FMA(y[9] + y[3], y[4], -2), y[16], 2);

    const V w88 = w86 * w87;

    const V w89 = x[3] + x[5];
    const V w90 = OT_FMA(OT_FMA(y[19] - y[9] - y[3], y[4], 2), y[16], -2);

    const V w91 = w89 * w90;

    const V w92 = x[5] + x[4] + x[6];

    const V w93 = w92 * y[2];

    const V w94 = x[1] + x[0] + x[2] - x[5] - x[4] - x[6];
    const V w95 = y[12] + y[23] - y[11];

    const V w96 = w94 * w95;

    const V w97 = x[1] + x[0] - x[5] - x[4] - x[6];
    const V w98 = y[12] + y[23] - y[11] - y[2];

    const V w99 = w97 * w98;

    const V w100 = OT_FMA(2*x[1] + 3*x[3] - x[2], x[5], -2) - 3*x[7] + x[6];
    const V w101 = y[11] - y[23];

    const V w102 = w100 * w101;

    const V w103 = 2*x[1] + 3*x[3] - x[2];
    const V w104 = y[4] - y[16];

    const V w105 = w103 * w104;

    const V w106 = -2*x[1] - 3*x[3] + x[2] + x[5] + x[7] + x[4];
    const V w107 = y[11] - y[23] + y[4] - y[16];

    const V w108 = w106 * w107;

    out[0] = w4 + w36 + w77 + w80 - w83 + w93 + w96 - w99 + w105 + w108;
    out[1] = w6 + w9 + w36 + w39 + w45 + w48 + w88 + w91 + w93 + w96 - w99;
    out[2] = w13 + w45 + w50 + w53 - w56 + w93 + w96 - w99;
    out[3] = w18 + w50 + w53 - w56 + w62 + w88 + w105;
    out[4] = w21 + w24 + w62 + w65 + w71 + w74 + w105;
    out[5] = w30 + w71 + w77 + w80 - w83 + w105 + w108;
    out[6] = w2 + w33 + w36 + w39 + w77 + w93 - w99 + w102 + w105 + w108;
    out[7] = w6 + w33 + w36 + w39 + w42 + w45 + w48 + w85 + w93 - w99;
    out[8] = w11 + w42 + w45 + w48 + w50 + w93;
    out[9] = w16 + w18 + w50 - w56 + w59 - w65 + w85 - w91 + w102 + w105 + w108;
    out[10] = w21 + w59 + w68 + w102 + w105 + w108;
    out[11] = w27 + w30 + w68 - w74 + w77 - w83 + w102 + w105 + w108;
