/* Generated from circuit C009891,
 * matrix-multiplication-38-products-m3-n4-p4-2.txt by tools/circuit_body.py:
 * 38 products and 401 linear gates, of which 34 are weighted gates OT_FMA(v,
 * u, w), with 6 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[4] - x[8];
    const V w2 = y[0] - y[1] - y[2] - y[3] + y[5] + y[6] + y[8] - y[9] - y[10] - y[11] + y[13];

    const V w3 = w1 * w2;

    const V w4 = x[2] + x[4];
    const V w5 = y[5] - y[4] + y[7] + y[9] + y[11];

    const V w6 = w4 * w5;

    const V w7 = -x[4] - x[5] + x[6] + x[8] - x[11];
    const V w8 = y[5] + y[6] + y[13];

    const V w9 = w7 * w8;

    const V w10 = x[8] - x[11];
    const V w11 = y[5] - y[2] + y[6] - y[10] + y[13];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(OT_FMA(x[1], x[0], 2) - x[2] - x[3], x[4], 2) + x[5] - x[6] - x[7];
    const V w14 = y[4] - y[5] - y[7] + y[9];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[2] + x[3] + x[4] - x[6] + x[7] - x[8] + x[10] - x[11];
    const V w17 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-3*y[4] + 5*y[5], y[6], 2) + 3*y[7] - y[8] + y[9] + y[10] + y[11], y[12], -2), y[13], 4), y[14], 2), y[15], 2);

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(x[5], x[4], 2) - x[6] - x[7];
    const V w20 = y[4] + y[13];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[1] - x[3] + x[4] + x[5] - x[7] + x[8] - x[10];
    const V w23 = y[5] + y[6] + y[9];

    const V w24 = w22 * w23;

    const V w25 = OT_FMA(x[0] - x[3], x[4], 2) + x[5] - x[6] - x[7];
    const V w26 = OT_FMA(-y[4], y[5], 2) + y[7] + y[13];

    const V w27 = w25 * w26;

    const V w28 = x[0] - x[3];
    const V w29 = OT_FMA(y[0] - y[1] + y[3] + y[8] - y[9] + y[11], y[15], 2);

    const V w30 = w28 * w29;

    const V w31 = OT_FMA(-x[0] - x[1] + x[3], x[4], -2) - x[5] + x[6] + x[7];
    const V w32 = y[5] - y[4] + y[9];

    const V w33 = w31 * w32;

    const V w34 = -x[0] - x[4] + x[8] - x[10];
    const V w35 = y[0] + y[4] - y[5] - y[7] + y[8] - y[9] - y[11] + y[12];

    const V w36 = w34 * w35;

    const V w37 = -x[0] - x[1] + x[3] - x[6] + x[7] + x[9];

    const V w38 = w37 * y[6];

    const V w39 = x[3] - x[0] + x[4];
    const V w40 = y[0] - y[1] + y[3] - y[4] + y[8] - y[9] + y[11] - y[13] + y[15];

    const V w41 = w39 * w40;

    const V w42 = x[3] - x[0] - x[4] + x[7];
    const V w43 = OT_FMA(y[5] + y[8] - y[9] - y[11] - y[12], y[13], 2) + y[15];

    const V w44 = w42 * w43;

    const V w45 = -x[0] - x[1] + x[3] - x[4] + x[8] + x[9] - x[10] - x[11];

    const V w46 = w45 * y[4];

    const V w47 = x[10] - x[8];
    const V w48 = y[2] - y[0] - y[5] - y[6] - y[9] - y[12] + y[14];

    const V w49 = w47 * w48;

    const V w50 = x[6] - x[4];
    const V w51 = OT_FMA(y[4] + y[5] + y[6] - y[8] + y[9] + y[10], y[12], 2);

    const V w52 = w50 * w51;

    const V w53 = OT_FMA(-x[9], x[8], -2) + x[10] + x[11];
    const V w54 = y[1] + y[5] + y[6] + y[9] + y[13];

    const V w55 = w53 * w54;

    const V w56 = x[8] - x[10] - x[11];
    const V w57 = y[2] + y[10] + y[14];

    const V w58 = w56 * w57;

    const V w59 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*x[0], x[2], 2) - x[3], x[4], -2), x[6], 2) - x[7], x[8], 2), x[10], -2) + x[11];
    const V w60 = OT_FMA(OT_FMA(-2*y[4] + 3*y[5] + y[6], y[7], 2) - y[8] + y[9] + y[10] + y[11] - y[12], y[13], 2) + y[14] + y[15];

    const V w61 = w59 * w60;

    const V w62 = x[4] + x[5] - x[6];
    const V w63 = y[5] + y[13];

    const V w64 = w62 * w63;

    const V w65 = -x[0] - x[4] + x[11];
    const V w66 = OT_FMA(OT_FMA(-y[2] - y[4], y[5], 2) + y[6] + y[7] - y[10] - y[12], y[13], 2) + y[15];

    const V w67 = w65 * w66;

    const V w68 = x[8] - x[10];
    const V w69 = y[2] - y[5] - y[6] - y[9] + y[14];

    const V w70 = w68 * w69;

    const V w71 = y[1] - y[0] + y[4] - y[8] + y[9] + y[13];

    const V w72 = x[4] * w71;

    const V w73 = x[0] + x[4];
    const V w74 = OT_FMA(OT_FMA(y[3], y[1], 2) + y[4] - y[5] - y[7] + y[9], y[13], 2) + y[15];

    const V w75 = w73 * w74;

    const V w76 = x[8] + x[9] - x[10] - x[11];
    const V w77 = y[1] + y[9] + y[13];

    const V w78 = w76 * w77;

    const V w79 = x[8] - x[4] + x[9] - x[10] - x[11];
    const V w80 = y[1] + y[4] + y[9] + y[13];

    const V w81 = w79 * w80;

    const V w82 = x[7] - x[4] - x[8] + x[11];
    const V w83 = y[4] + y[12] + y[14];

    const V w84 = w82 * w83;

    const V w85 = -x[0] - x[4] - x[8] - x[9] + x[10] + x[11];
    const V w86 = y[1] + y[4] - y[5] - y[7] + y[9] + y[13];

    const V w87 = w85 * w86;

    const V w88 = x[2] - x[1] + x[4] + x[8] + x[9] - x[10] - x[11];
    const V w89 = y[5] - y[4] + y[7];

    const V w90 = w88 * w89;

    const V w91 = x[4] - x[6];
    const V w92 = y[5] - y[8] + y[9] + y[12];

    const V w93 = w91 * w92;

    const V w94 = -x[4] - x[8] + x[11];
    const V w95 = y[2] + y[4] + y[10] + y[12] + y[14];

    const V w96 = w94 * w95;

    const V w97 = x[4] - x[6] - x[7];
    const V w98 = y[4] + y[12];

    const V w99 = w97 * w98;

    const V w100 = -x[0] - x[1] + x[3] - x[4] - x[5] + x[7];
    const V w101 = y[5] + y[9];

    const V w102 = w100 * w101;

    const V w103 = OT_FMA(OT_FMA(-x[2], x[0], 2) - x[3], x[4], 2) - x[6] - x[7] - x[8] + x[10];
    const V w104 = y[5] - y[4] + y[7] - y[8] + y[9] + y[11];

    const V w105 = w103 * w104;

    const V w106 = OT_FMA(x[3] - x[0], x[4], -2) + x[6] + x[7];
    const V w107 = y[5] + y[7] - y[8] + y[9] + y[11] + y[12];

    const V w108 = w106 * w107;

    const V w109 = x[4] + x[10];
    const V w110 = y[0] + y[2] + y[4] + y[8] + y[10] + y[12] + y[14];

    const V w111 = w109 * w110;

    out[0] = w6 - w36 - w46 + w49 + w70 + w72 - w78 + w81 + w99 + w105 + w108;
    out[1] = OT_FMA(w21 - w15 - w27 - w33 - w46, w78, -2) + w81 - w87 + w90;
    out[2] = w9 - w12 + w18 + w24 - w44 - w52 - w58 + w61 + w64 + w67 + w70 - w84 - w93 + w96 - w99 + w102 + w105;
    out[3] = OT_FMA(OT_FMA(OT_FMA(w6 + w15 - w21 + w27 - w30 + w33 - w41 - w72 + w75, w78, 2), w87, 2), w90, -2);
    out[4] = w33 + w46 - w72 + w78 - w81 + w93 - w99 - w102;
    out[5] = w33 - w21 + w46 + w64 + w78 - w81 - w102;
    out[6] = w12 - w9 + w52 - w64 + w84 + w93 - w96 + w99;
    out[7] = OT_FMA(w21 + w27 + w30 + w41 + w44, w64, -2) + w72 + w93 + w108;
    out[8] = w49 + w58 + w70 + w72 - w78 + w81 + w96 + w111;
    out[9] = -w9 - w24 - w38 - w55 - w64 - w78 - w102;
    out[10] = w9 - w12 + w24 + w38 - w58 + w64 + w70 + w102;
    out[11] = w3 + w9 + w12 + w24 + w36 + w38 + w55 + w58 + w64 + w67 + w72 + w75 + w78 + w81 + w87 + w96 + w102 + w111;
