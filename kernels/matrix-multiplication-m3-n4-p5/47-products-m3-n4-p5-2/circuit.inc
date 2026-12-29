/* Generated from circuit C010436,
 * matrix-multiplication-47-products-m3-n4-p5-2.txt by tools/circuit_body.py:
 * 47 products and 293 linear gates, of which 5 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 28 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[5];
    const V w2 = y[7] - y[8] - y[9];

    const V w3 = w1 * w2;

    const V w4 = -x[5] - x[9] - x[11];
    const V w5 = y[9] - y[17];

    const V w6 = w4 * w5;

    const V w7 = -x[4];
    const V w8 = y[2] - y[3] - y[4];

    const V w9 = w7 * w8;

    const V w10 = x[0] + x[3] - x[4];
    const V w11 = y[17] - y[4];

    const V w12 = w10 * w11;

    const V w13 = x[0] - x[2] - x[4];
    const V w14 = y[3] + y[12];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[2] - x[4] + x[5] + x[6] + x[9] + x[10];
    const V w17 = -y[12];

    const V w18 = w16 * w17;

    const V w19 = x[0] + x[3] - x[4] - x[5] - x[7] - x[9] - x[11];
    const V w20 = -y[17];

    const V w21 = w19 * w20;

    const V w22 = -x[1];
    const V w23 = -y[1] - y[6] + y[8] + y[9];

    const V w24 = w22 * w23;

    const V w25 = x[9] - x[1] + x[11];
    const V w26 = y[9] - y[16] + y[18];

    const V w27 = w25 * w26;

    const V w28 = x[0] - x[1] - x[4];
    const V w29 = -y[1] - y[6] - y[7] + y[8] + y[9];

    const V w30 = w28 * w29;

    const V w31 = x[8] - x[1];
    const V w32 = -y[1] - y[5];

    const V w33 = w31 * w32;

    const V w34 = y[0] - y[3] - y[4] + y[5];

    const V w35 = x[8] * w34;

    const V w36 = x[8] - x[5] - x[9];
    const V w37 = y[0] + y[2] - y[3] - y[4] + y[5];

    const V w38 = w36 * w37;

    const V w39 = x[0] - x[2] - x[8];
    const V w40 = y[3] + y[10] - y[14];

    const V w41 = w39 * w40;

    const V w42 = x[9] + x[11];

    const V w43 = w42 * y[9];

    const V w44 = x[0] - x[2];

    const V w45 = w44 * y[3];

    const V w46 = x[0] + x[3];
    const V w47 = -y[4];

    const V w48 = w46 * w47;

    const V w49 = x[0] + x[3] - x[8];
    const V w50 = -y[4] - y[14] + y[15];

    const V w51 = w49 * w50;

    const V w52 = -x[5] - x[9] - x[10];
    const V w53 = y[8] - y[12];

    const V w54 = w52 * w53;

    const V w55 = x[9] - x[1] + x[10];
    const V w56 = y[8] - y[11] - y[18];

    const V w57 = w55 * w56;

    const V w58 = -x[1] - x[3] + x[9] + x[11];
    const V w59 = y[16] - y[18];

    const V w60 = w58 * w59;

    const V w61 = -x[1] - x[3] + x[6] - x[7] + x[9] + x[11];
    const V w62 = y[11] + y[18];

    const V w63 = w61 * w62;

    const V w64 = x[6] - x[7];
    const V w65 = -y[14];

    const V w66 = w64 * w65;

    const V w67 = -x[5] - x[9];
    const V w68 = y[0] + y[2] - y[3] - y[4] + y[5] + y[7] - y[12] - y[17];

    const V w69 = w67 * w68;

    const V w70 = x[5] - x[4] - x[8] + x[9];
    const V w71 = y[0] + y[2] - y[3] - y[4];

    const V w72 = w70 * w71;

    const V w73 = x[9] - x[1];
    const V w74 = y[6] - y[5] - y[11] - y[16];

    const V w75 = w73 * w74;

    const V w76 = x[0] - x[4];
    const V w77 = -y[1] - y[2] - y[6] - y[7] + y[8] + y[9] - y[12] + y[17];

    const V w78 = w76 * w77;

    const V w79 = -x[1] - x[3] - x[7] + x[9] + x[11];
    const V w80 = y[6] + y[7] - y[8] - y[9] + y[11] + y[16];

    const V w81 = w79 * w80;

    const V w82 = x[0] - x[1];
    const V w83 = -y[1];

    const V w84 = w82 * w83;

    const V w85 = y[8] + y[10] - y[13] - y[14] - y[18];

    const V w86 = x[10] * w85;

    const V w87 = x[0] - x[8];
    const V w88 = y[0] - y[1] + y[10] - y[15];

    const V w89 = w87 * w88;

    const V w90 = x[6] - x[7] - x[10] + x[11];
    const V w91 = -y[18];

    const V w92 = w90 * w91;

    const V w93 = y[9] + y[15] - y[19];

    const V w94 = x[11] * w93;

    const V w95 = y[3] - y[11] + y[13];

    const V w96 = x[2] * w95;

    const V w97 = -y[4] - y[14] - y[16] + y[18] + y[19];

    const V w98 = x[3] * w97;

    const V w99 = x[9] + x[10];

    const V w100 = w99 * y[8];

    const V w101 = x[10] - x[11];
    const V w102 = -y[18];

    const V w103 = w101 * w102;

    const V w104 = OT_FMA(OT_FMA(-x[2], x[0], 2) + x[3] - x[6] + x[7], x[8], -2) + x[10] - x[11];

    const V w105 = w104 * y[15];

    const V w106 = x[0] - x[2] - x[6] + x[7] - x[8] + x[10];
    const V w107 = -y[14] - y[15];

    const V w108 = w106 * w107;

    const V w109 = x[2] - x[3] + x[6] - x[7] - x[10] + x[11];

    const V w110 = w109 * y[11];

    const V w111 = y[13] - y[12] + y[18];

    const V w112 = x[6] * w111;

    const V w113 = OT_FMA(x[0], x[1], -2) - x[3] - x[4] + x[5] - x[7] + x[9] + x[11];
    const V w114 = y[6] + y[7] - y[8] - y[9];

    const V w115 = w113 * w114;

    const V w116 = x[0] - x[2] - x[6] - x[8] + x[10];
    const V w117 = y[10] + y[15];

    const V w118 = w116 * w117;

    const V w119 = y[17] - y[14] - y[19];

    const V w120 = x[7] * w119;

    const V w121 = x[0] - x[2] - x[8] + x[10];
    const V w122 = y[10] - y[14];

    const V w123 = w121 * w122;

    const V w124 = x[2] + x[3] - x[6] + x[7];
    const V w125 = -y[14];

    const V w126 = w124 * w125;

    const V w127 = x[8] - x[9];
    const V w128 = -y[5];

    const V w129 = w127 * w128;

    out[0] = w33 + w35 - w41 + w45 - w48 + w51 - w66 - w84 + w89 - w126;
    out[1] = w24 - w27 + w43 - w57 - w60 - w63 - w84 - w92 + w100 + w110;
    out[2] = w12 - w9 - w15 - w24 + w30 + w45 - w48 - w78;
    out[3] = w45 - w57 - w63 - w92 + w96 + w100 + w110;
    out[4] = w43 - w27 - w48 - w60 - w66 + w98 - w126;
    out[5] = w9 - w38 - w66 - w72 - w108 - w118 + w123 - w129;
    out[6] = w3 + w30 + w60 + w63 - w81 - w84 + w92 + w103 + w115;
    out[7] = -w3 - w6 - w9 + w12 - w15 - w18 + w21 - w43 + w45 - w48 - w54 - w100;
    out[8] = -w15 - w18 + w45 - w54 + w92 - w100 + w103 + w112;
    out[9] = w12 - w6 + w21 - w43 - w48 - w66 - w120;
    out[10] = OT_FMA(w35 - w41 + w45 - w48 + w51, w66, -2) - w105 - w108 + w123 - w126 + w129;
    out[11] = w24 - w27 - w33 + w43 - w57 + w75 + w100 + w103 + w129;
    out[12] = w3 + w6 - w35 + w38 + w43 + w54 - w69 + w100;
    out[13] = w45 - w41 - w86 + w100 + w103 + w123;
    out[14] = OT_FMA(w43 - w48 + w51, w66, -2) - w94 - w105 - w108 - w126;
