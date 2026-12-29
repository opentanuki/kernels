/* Generated from circuit C010229,
 * matrix-multiplication-40-products-m5-n2-p5.txt by tools/circuit_body.py:
 * 40 products and 161 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 13 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[5];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[6];

    const V w7 = y[1] + y[6];

    const V w8 = x[2] * w7;

    const V w9 = y[2] + y[7];

    const V w10 = x[5] * w9;

    const V w11 = x[4] - x[5];

    const V w12 = w11 * y[2];

    const V w13 = x[6] - x[7];

    const V w14 = w13 * y[8];

    const V w15 = y[3] + y[8];

    const V w16 = x[6] * w15;
    const V w17 = x[9] * y[9];
    const V w18 = x[8] * y[4];

    out[0] = w4 + w2;
    out[6] = w8 - w6;
    out[12] = w12 + w10;
    out[18] = w16 - w14;
    out[24] = w18 + w17;
    const V w24 = x[0] + x[2];
    const V w25 = x[1] + x[3];
    const V w26 = y[0] + y[1];
    const V w27 = y[5] + y[6];

    const V w28 = w25 * w27;
    const V w29 = w24 * w26;

    const V w30 = x[2] + x[1];
    const V w31 = y[0] - y[6];

    const V w32 = w30 * w31;

    out[1] = -w4 - w8 + w29 - w32;
    out[5] = w6 - w2 + w28 + w32;
    const V w35 = x[4] + x[2];
    const V w36 = x[5] + x[3];
    const V w37 = y[2] + y[1];
    const V w38 = y[7] + y[6];

    const V w39 = w36 * w38;
    const V w40 = w35 * w37;

    const V w41 = x[2] + x[5];
    const V w42 = y[2] - y[6];

    const V w43 = w41 * w42;

    const V w44 = -w12 - w8 + w40 - w43;
    const V w45 = w6 - w10 + w39 + w43;
    const V w46 = x[4] + x[6];
    const V w47 = x[5] + x[7];
    const V w48 = y[2] + y[3];
    const V w49 = y[7] + y[8];

    const V w50 = w47 * w49;
    const V w51 = w46 * w48;

    const V w52 = x[6] + x[5];
    const V w53 = y[2] - y[8];

    const V w54 = w52 * w53;

    const V w55 = -w12 - w16 + w51 - w54;
    const V w56 = w14 - w10 + w50 + w54;
    const V w57 = x[6] + x[8];
    const V w58 = x[7] + x[9];
    const V w59 = y[3] + y[4];
    const V w60 = y[8] + y[9];
    const V w61 = w59 + w60;

    const V w62 = w58 * w61;

    const V w63 = w57 - w58;

    const V w64 = w63 * w59;

    const V w65 = x[6] - x[7] - x[9];
    const V w66 = -y[3] - y[4] - y[8];

    const V w67 = w65 * w66;

    out[19] = w62 - w16 - w17 - w67;
    out[23] = w64 + w14 - w18 + w67;
    const V w70 = x[0] + x[8];
    const V w71 = x[1] + x[9];
    const V w72 = y[0] + y[4];
    const V w73 = y[5] + y[9];
    const V w74 = w70 - w71;

    const V w75 = w74 * w73;

    const V w76 = w72 + w73;

    const V w77 = w70 * w76;

    const V w78 = -x[0] - x[8] + x[1];
    const V w79 = y[0] + y[5] + y[9];

    const V w80 = w78 * w79;

    out[4] = w77 - w2 - w18 + w80;
    out[20] = -w4 - w75 - w17 - w80;
    const V w83 = x[4] + x[8];
    const V w84 = x[5] + x[9];
    const V w85 = y[2] + y[4];
    const V w86 = y[7] + y[9];
    const V w87 = w83 - w84;

    const V w88 = w87 * w86;

    const V w89 = w85 + w86;

    const V w90 = w83 * w89;

    const V w91 = -x[4] - x[8] + x[5];
    const V w92 = y[2] + y[7] + y[9];

    const V w93 = w91 * w92;

    out[14] = w90 - w10 - w18 + w93;
    out[22] = -w12 - w88 - w17 - w93;
    const V w96 = x[0] + x[6];
    const V w97 = x[1] + x[7];
    const V w98 = y[0] + y[3];
    const V w99 = y[5] + y[8];

    const V w100 = w97 * w99;
    const V w101 = w96 * w98;

    const V w102 = x[6] + x[1];
    const V w103 = y[0] - y[8];

    const V w104 = w102 * w103;

    out[3] = -w4 - w16 + w101 - w104;
    out[15] = w14 - w2 + w100 + w104;
    const V w107 = x[2] + x[8];
    const V w108 = x[3] + x[9];
    const V w109 = y[1] + y[4];
    const V w110 = y[6] + y[9];
    const V w111 = w109 + w110;

    const V w112 = w108 * w111;

    const V w113 = w107 - w108;

    const V w114 = w113 * w109;

    const V w115 = x[2] - x[3] - x[9];
    const V w116 = -y[1] - y[4] - y[6];

    const V w117 = w115 * w116;

    out[9] = w112 - w8 - w17 - w117;
    out[21] = w114 + w6 - w18 + w117;
    const V w120 = x[4] + w24;
    const V w121 = x[5] + w25;
    const V w122 = y[2] + w26;
    const V w123 = y[7] + w27;
    const V w124 = w120 - w121;

    const V w125 = w124 * w123;

    const V w126 = w122 + w123;

    const V w127 = w120 * w126;

    const V w128 = -x[4] - w24 + x[5];
    const V w129 = y[2] + y[7] + w27;

    const V w130 = w128 * w129;

    const V w131 = w127 - w10 - w29 + w130;
    const V w132 = -w12 - w125 - w28 - w130;
    out[2] = w132 - w45;
    out[10] = w131 - w44;
    const V w135 = x[6] + w35;
    const V w136 = x[7] + w36;
    const V w137 = y[3] + w37;
    const V w138 = y[8] + w38;
    const V w139 = w137 + w138;

    const V w140 = w136 * w139;

    const V w141 = w135 - w136;

    const V w142 = w141 * w137;

    const V w143 = x[6] - x[7] - w36;
    const V w144 = -y[3] - w37 - y[8];

    const V w145 = w143 * w144;

    const V w146 = w140 - w16 - w39 - w145;
    const V w147 = w142 + w14 - w40 + w145;
    out[8] = w147 - w55;
    out[16] = w146 - w56;
    out[7] = w45;
    out[11] = w44;
    out[13] = w55;
    out[17] = w56;
