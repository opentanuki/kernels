/* Generated from circuit C010979,
 * gram-product-of-a-dense-matrix-55-products-n5-p5.txt by
 * tools/circuit_body.py: 55 products and 170 linear gates, of which 40 are
 * weighted gates OT_FMA(v, u, w), with 20 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w1 = x[0] * x[0];
    const V w2 = x[1] * x[1];

    const V w3 = w1 + w2;
    const V w4 = w1 - w2;

    const V w5 = x[5] * x[5];
    const V w6 = x[6] * x[6];

    const V w7 = w5 + w6;
    const V w8 = w5 - w6;
    const V w9 = x[5] + x[0];
    const V w10 = x[6] - x[1];
    const V w11 = w9 + w10;
    const V w12 = w9 - w10;

    const V w13 = w11 * w12;

    const V w14 = OT_FMA(OT_FMA(0.5f*w13, w8, -0.5f), w4, -0.5f);

    const V w15 = x[10] * x[10];
    const V w16 = x[11] * x[11];

    const V w17 = w15 + w16;
    const V w18 = w15 - w16;
    const V w19 = x[10] + x[0];
    const V w20 = x[11] - x[1];
    const V w21 = w19 + w20;
    const V w22 = w19 - w20;

    const V w23 = w21 * w22;

    const V w24 = OT_FMA(OT_FMA(0.5f*w23, w18, -0.5f), w4, -0.5f);
    const V w25 = x[10] + x[5];
    const V w26 = x[11] - x[6];
    const V w27 = w25 + w26;
    const V w28 = w25 - w26;

    const V w29 = w27 * w28;

    const V w30 = OT_FMA(OT_FMA(0.5f*w29, w18, -0.5f), w8, -0.5f);

    const V w31 = x[15] * x[15];
    const V w32 = x[16] * x[16];

    const V w33 = w31 + w32;
    const V w34 = w31 - w32;
    const V w35 = x[15] + x[0];
    const V w36 = x[16] - x[1];
    const V w37 = w35 + w36;
    const V w38 = w35 - w36;

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(OT_FMA(0.5f*w39, w34, -0.5f), w4, -0.5f);
    const V w41 = x[15] + x[5];
    const V w42 = x[16] - x[6];
    const V w43 = w41 + w42;
    const V w44 = w41 - w42;

    const V w45 = w43 * w44;

    const V w46 = OT_FMA(OT_FMA(0.5f*w45, w34, -0.5f), w8, -0.5f);
    const V w47 = x[15] + x[10];
    const V w48 = x[16] - x[11];
    const V w49 = w47 + w48;
    const V w50 = w47 - w48;

    const V w51 = w49 * w50;

    const V w52 = OT_FMA(OT_FMA(0.5f*w51, w34, -0.5f), w18, -0.5f);

    const V w53 = x[20] * x[20];
    const V w54 = x[21] * x[21];

    const V w55 = w53 + w54;
    const V w56 = w53 - w54;
    const V w57 = x[20] + x[0];
    const V w58 = x[21] - x[1];
    const V w59 = w57 + w58;
    const V w60 = w57 - w58;

    const V w61 = w59 * w60;

    const V w62 = OT_FMA(OT_FMA(0.5f*w61, w56, -0.5f), w4, -0.5f);
    const V w63 = x[20] + x[5];
    const V w64 = x[21] - x[6];
    const V w65 = w63 + w64;
    const V w66 = w63 - w64;

    const V w67 = w65 * w66;

    const V w68 = OT_FMA(OT_FMA(0.5f*w67, w56, -0.5f), w8, -0.5f);
    const V w69 = x[20] + x[10];
    const V w70 = x[21] - x[11];
    const V w71 = w69 + w70;
    const V w72 = w69 - w70;

    const V w73 = w71 * w72;

    const V w74 = OT_FMA(OT_FMA(0.5f*w73, w56, -0.5f), w18, -0.5f);
    const V w75 = x[20] + x[15];
    const V w76 = x[21] - x[16];
    const V w77 = w75 + w76;
    const V w78 = w75 - w76;

    const V w79 = w77 * w78;

    const V w80 = OT_FMA(OT_FMA(0.5f*w79, w56, -0.5f), w34, -0.5f);

    const V w81 = x[2] * x[2];
    const V w82 = x[3] * x[3];

    const V w83 = w81 + w82;
    const V w84 = w3 + w83;
    const V w85 = w81 - w82;

    const V w86 = x[7] * x[7];
    const V w87 = x[8] * x[8];

    const V w88 = w86 + w87;
    const V w89 = w7 + w88;
    const V w90 = w86 - w87;
    const V w91 = x[7] + x[2];
    const V w92 = x[8] - x[3];
    const V w93 = w91 + w92;
    const V w94 = w91 - w92;

    const V w95 = w93 * w94;

    const V w96 = OT_FMA(OT_FMA(0.5f*w95, w90, -0.5f), w85, -0.5f);
    const V w97 = w14 + w96;

    const V w98 = x[12] * x[12];
    const V w99 = x[13] * x[13];

    const V w100 = w98 + w99;
    const V w101 = w17 + w100;
    const V w102 = w98 - w99;
    const V w103 = x[12] + x[2];
    const V w104 = x[13] - x[3];
    const V w105 = w103 + w104;
    const V w106 = w103 - w104;

    const V w107 = w105 * w106;

    const V w108 = OT_FMA(OT_FMA(0.5f*w107, w102, -0.5f), w85, -0.5f);
    const V w109 = w24 + w108;
    const V w110 = x[12] + x[7];
    const V w111 = x[13] - x[8];
    const V w112 = w110 + w111;
    const V w113 = w110 - w111;

    const V w114 = w112 * w113;

    const V w115 = OT_FMA(OT_FMA(0.5f*w114, w102, -0.5f), w90, -0.5f);
    const V w116 = w30 + w115;

    const V w117 = x[17] * x[17];
    const V w118 = x[18] * x[18];

    const V w119 = w117 + w118;
    const V w120 = w33 + w119;
    const V w121 = w117 - w118;
    const V w122 = x[17] + x[2];
    const V w123 = x[18] - x[3];
    const V w124 = w122 + w123;
    const V w125 = w122 - w123;

    const V w126 = w124 * w125;

    const V w127 = OT_FMA(OT_FMA(0.5f*w126, w121, -0.5f), w85, -0.5f);
    const V w128 = w40 + w127;
    const V w129 = x[17] + x[7];
    const V w130 = x[18] - x[8];
    const V w131 = w129 + w130;
    const V w132 = w129 - w130;

    const V w133 = w131 * w132;

    const V w134 = OT_FMA(OT_FMA(0.5f*w133, w121, -0.5f), w90, -0.5f);
    const V w135 = w46 + w134;
    const V w136 = x[17] + x[12];
    const V w137 = x[18] - x[13];
    const V w138 = w136 + w137;
    const V w139 = w136 - w137;

    const V w140 = w138 * w139;

    const V w141 = OT_FMA(OT_FMA(0.5f*w140, w121, -0.5f), w102, -0.5f);
    const V w142 = w52 + w141;

    const V w143 = x[22] * x[22];
    const V w144 = x[23] * x[23];

    const V w145 = w143 + w144;
    const V w146 = w55 + w145;
    const V w147 = w143 - w144;
    const V w148 = x[22] + x[2];
    const V w149 = x[23] - x[3];
    const V w150 = w148 + w149;
    const V w151 = w148 - w149;

    const V w152 = w150 * w151;

    const V w153 = OT_FMA(OT_FMA(0.5f*w152, w147, -0.5f), w85, -0.5f);
    const V w154 = w62 + w153;
    const V w155 = x[22] + x[7];
    const V w156 = x[23] - x[8];
    const V w157 = w155 + w156;
    const V w158 = w155 - w156;

    const V w159 = w157 * w158;

    const V w160 = OT_FMA(OT_FMA(0.5f*w159, w147, -0.5f), w90, -0.5f);
    const V w161 = w68 + w160;
    const V w162 = x[22] + x[12];
    const V w163 = x[23] - x[13];
    const V w164 = w162 + w163;
    const V w165 = w162 - w163;

    const V w166 = w164 * w165;

    const V w167 = OT_FMA(OT_FMA(0.5f*w166, w147, -0.5f), w102, -0.5f);
    const V w168 = w74 + w167;
    const V w169 = x[22] + x[17];
    const V w170 = x[23] - x[18];
    const V w171 = w169 + w170;
    const V w172 = w169 - w170;

    const V w173 = w171 * w172;

    const V w174 = OT_FMA(OT_FMA(0.5f*w173, w147, -0.5f), w121, -0.5f);
    const V w175 = w80 + w174;

    const V w176 = x[4] * x[4];

    out[0] = w84 + w176;

    const V w178 = x[9] * x[4];

    out[1] = w97 + w178;

    const V w180 = x[9] * x[9];

    out[5] = w89 + w180;

    const V w182 = x[14] * x[4];

    out[2] = w109 + w182;

    const V w184 = x[14] * x[9];

    out[6] = w116 + w184;

    const V w186 = x[14] * x[14];

    out[9] = w101 + w186;

    const V w188 = x[19] * x[4];

    out[3] = w128 + w188;

    const V w190 = x[19] * x[9];

    out[7] = w135 + w190;

    const V w192 = x[19] * x[14];

    out[10] = w142 + w192;

    const V w194 = x[19] * x[19];

    out[12] = w120 + w194;

    const V w196 = x[24] * x[4];

    out[4] = w154 + w196;

    const V w198 = x[24] * x[9];

    out[8] = w161 + w198;

    const V w200 = x[24] * x[14];

    out[11] = w168 + w200;

    const V w202 = x[24] * x[19];

    out[13] = w175 + w202;

    const V w204 = x[24] * x[24];

    out[14] = w146 + w204;
