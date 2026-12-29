/* Generated from circuit C010374,
 * matrix-multiplication-61-products-m3-n5-p5.txt by tools/circuit_body.py:
 * 61 products and 327 linear gates, of which 18 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 4 negations. Inputs x, y and output
 * out. */
    const V w1 = x[6] - x[2] + x[7];
    const V w2 = y[3] - y[4] - y[6] + y[7] - y[8] + y[9] + y[11] - y[12];

    const V w3 = w1 * w2;

    const V w4 = x[10] + x[6] + x[12];
    const V w5 = y[2] + y[6] - y[11];

    const V w6 = w4 * w5;

    const V w7 = x[5] + x[6] + x[7];
    const V w8 = y[8] - y[3] + y[13];

    const V w9 = w7 * w8;

    const V w10 = x[10] + x[1] + x[12];
    const V w11 = y[4] - y[3] + y[8];

    const V w12 = w10 * w11;

    const V w13 = x[5] + x[6] + x[12];
    const V w14 = y[0] + y[3] - y[8] - y[13];

    const V w15 = w13 * w14;

    const V w16 = x[6] - x[1] - x[2] + x[7];
    const V w17 = y[4] - y[3] + y[6] - y[7] + y[8] - y[9];

    const V w18 = w16 * w17;

    const V w19 = x[11] - x[1] + x[12];
    const V w20 = y[4] - y[5] + y[10] - y[14];

    const V w21 = w19 * w20;

    const V w22 = x[7] - x[2];
    const V w23 = y[4] - y[3] + y[6] - y[7] + y[8] - y[9] - y[11] + y[12] - y[13] + y[14];

    const V w24 = w22 * w23;

    const V w25 = x[10] + x[12];
    const V w26 = y[11] - y[6];

    const V w27 = w25 * w26;

    const V w28 = x[6] + x[12];
    const V w29 = y[2] - y[0] + y[5] - y[12];

    const V w30 = w28 * w29;

    const V w31 = x[10] + x[12];
    const V w32 = y[3] - y[8];

    const V w33 = w31 * w32;

    const V w34 = x[1] - x[11] + x[2] - x[12];
    const V w35 = y[4] - y[6] + y[10] - y[14];

    const V w36 = w34 * w35;

    const V w37 = x[5] + x[6];
    const V w38 = y[3] - y[13];

    const V w39 = w37 * w38;

    const V w40 = y[7] - y[6] + y[11] - y[12];

    const V w41 = x[6] * w40;

    const V w42 = x[5] + x[6] + x[2];
    const V w43 = y[13] - y[4];

    const V w44 = w42 * w43;

    const V w45 = x[0] + x[6] + x[7];
    const V w46 = y[11] - y[2];

    const V w47 = w45 * w46;

    const V w48 = x[0] + x[11] + x[12];
    const V w49 = y[0] - y[6];

    const V w50 = w48 * w49;

    const V w51 = x[7] - x[12];
    const V w52 = y[2] + y[3] - y[8] + y[10] - y[12] - y[13];

    const V w53 = w51 * w52;

    const V w54 = x[11] + x[12];
    const V w55 = y[5] - y[0];

    const V w56 = w54 * w55;

    const V w57 = x[6] + x[7];
    const V w58 = y[12] - y[2];

    const V w59 = w57 * w58;

    const V w60 = y[3] - y[4] - y[8] + y[9];

    const V w61 = x[1] * w60;

    const V w62 = x[11] - x[1];
    const V w63 = y[4] - y[5] + y[9] + y[10] - y[14];

    const V w64 = w62 * w63;

    const V w65 = x[10] + x[11] + x[12];

    const V w66 = w65 * y[0];

    const V w67 = x[0] + x[1] + x[2];

    const V w68 = w67 * y[6];

    const V w69 = x[0] + x[2];
    const V w70 = y[11] - y[6];

    const V w71 = w69 * w70;

    const V w72 = x[10] - x[5] - x[6] + x[11];
    const V w73 = y[8] - y[0];

    const V w74 = w72 * w73;

    const V w75 = x[0] - x[10] + x[2] - x[12];

    const V w76 = w75 * y[4];

    const V w77 = x[5] - x[10] + x[7] - x[12];

    const V w78 = w77 * y[2];

    const V w79 = x[0] - x[10];
    const V w80 = y[0] - y[1] - y[6] + y[11];

    const V w81 = w79 * w80;

    const V w82 = x[5] + x[7];
    const V w83 = y[3] - y[8];

    const V w84 = w82 * w83;

    const V w85 = x[0] - x[5] + x[1] - x[6];
    const V w86 = y[3] - y[4];

    const V w87 = w85 * w86;

    const V w88 = y[14] - y[4];

    const V w89 = x[2] * w88;

    const V w90 = y[1] - y[11];

    const V w91 = x[0] * w90;

    const V w92 = x[11] - x[6];
    const V w93 = y[0] - y[5] + y[7];

    const V w94 = w92 * w93;

    const V w95 = y[10] - y[5];

    const V w96 = x[12] * w95;

    const V w97 = x[5] - x[0];
    const V w98 = y[1] - y[2];

    const V w99 = w97 * w98;

    const V w100 = y[20] + y[15];

    const V w101 = x[4] * w100;

    const V w102 = x[3] - x[4];

    const V w103 = w102 * y[15];

    const V w104 = x[8] - x[9];

    const V w105 = w104 * y[21];

    const V w106 = y[21] + y[16];

    const V w107 = x[8] * w106;

    const V w108 = y[22] + y[17];

    const V w109 = x[14] * w108;

    const V w110 = x[13] - x[14];

    const V w111 = w110 * y[17];

    const V w112 = x[3] - x[8] + x[13] - x[4] + x[9] - x[14];

    const V w113 = w112 * y[23];

    const V w114 = x[3] - x[8] + x[13];
    const V w115 = y[23] + y[18];

    const V w116 = w114 * w115;

    const V w117 = x[4] + x[14];

    const V w118 = w117 * y[24];

    const V w119 = x[3] + x[13];

    const V w120 = w119 * y[19];

    const V w121 = x[4] + x[9];
    const V w122 = y[21] + y[20];

    const V w123 = w121 * w122;

    const V w124 = x[3] + x[8];
    const V w125 = y[16] + y[15];

    const V w126 = w124 * w125;

    const V w127 = x[8] + x[4];
    const V w128 = y[15] - y[21];

    const V w129 = w127 * w128;

    const V w130 = x[14] + x[9];
    const V w131 = y[22] + y[21];

    const V w132 = w130 * w131;

    const V w133 = x[13] + x[8];
    const V w134 = y[17] + y[16];

    const V w135 = w133 * w134;

    const V w136 = x[8] + x[14];
    const V w137 = y[17] - y[21];

    const V w138 = w136 * w137;

    const V w139 = OT_FMA(x[4], x[14], 2) - x[9];
    const V w140 = y[23] + y[22];

    const V w141 = w139 * w140;

    const V w142 = OT_FMA(x[3], x[13], 2) - x[8];
    const V w143 = y[18] + y[17];

    const V w144 = w142 * w143;

    const V w145 = x[3] - x[8] + x[13] + x[14];
    const V w146 = y[17] - y[23];

    const V w147 = w145 * w146;

    const V w148 = OT_FMA(OT_FMA(-x[9], x[4], 2), x[14], 2);
    const V w149 = y[24] + y[23] + y[19] + y[18];

    const V w150 = w148 * w149;

    const V w151 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[8], x[3], 2), x[13], 2), x[4], -2) + x[9], x[14], -2);
    const V w152 = y[19] + y[18];

    const V w153 = w151 * w152;

    const V w154 = OT_FMA(OT_FMA(x[3] - x[8] + x[13], x[4], -2) + x[9], x[14], -2);
    const V w155 = -y[23] - y[19] - y[18];

    const V w156 = w154 * w155;

    const V w157 = OT_FMA(OT_FMA(x[13], x[3], 2), x[4], -2) - x[14];
    const V w158 = y[24] + y[20];

    const V w159 = w157 * w158;

    const V w160 = OT_FMA(x[13], x[3], 2);
    const V w161 = y[24] + y[20] + y[19] + y[15];

    const V w162 = w160 * w161;

    const V w163 = OT_FMA(-x[13], x[3], -2) + x[4];
    const V w164 = y[24] + y[20] + y[15];

    const V w165 = w163 * w164;

    out[0] = w21 + w36 + w50 + w56 + w68 + w89 + w101 + w103;
    out[1] = w68 + w71 + w91 - w103 - w107 + w126 - w129;
    out[2] = w3 + w18 - w47 + w59 - w61 + w68 + w71 + w105 - 3*w109 - w111 + w113 + w132 + w138 + w141 + w147;
    out[3] = w12 + w33 + w39 + w44 + w76 + w87 + w111 + w113 + w116 - w120 - w144 + w147 + w153 + w156;
    out[4] = w12 + w33 + w61 + w76 + w89 - w101 - w120 + w162 + w165;
    out[5] = w9 + w15 + w30 + w53 + w59 + w96 - w101 + w105 + w123 + w129;
    out[6] = w6 + w27 + w47 + w78 + w91 + w99 - w105 + w107;
    out[7] = w6 + w27 + w41 + w59 + w78 + w105 - w109 + w132 + w138;
    out[8] = OT_FMA(w9 + w39 + w84, w113, 2) - w116 - w120 + w153 + w156;
    out[9] = OT_FMA(w3 + w9 + w24 - w41 - w44 + w84 + w89 + w116, w118, 2) + w120 - w150 + w156;
    out[10] = OT_FMA(w56 + w66 + w96 - w101, w103, -2) - w118 - w159 - w165;
    out[11] = w27 - w50 + w66 + w81 + w91 - w107 - w111 + w135 - w138;
    out[12] = w6 + w27 - w30 + w41 + w56 + w94 + w109 + w111;
    out[13] = w33 - w15 + w39 + w66 + w74 - w111 - w116 + w144 - w147;
    out[14] = OT_FMA(w12 - w21 + w33 + w61 + w64 + w96 + w101 + w118, w120, 2) - w162 - w165;
