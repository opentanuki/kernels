/* Generated from circuit C011966,
 * matrix-multiplication-74-products-m3-n2-p15.txt by tools/circuit_body.py:
 * 74 products and 908 linear gates, of which 420 are weighted gates
 * OT_FMA(v, u, w), with 67 separate scalings and 46 negations. Inputs x, y
 * and output out. */
    const V w1 = x[0] + x[3];
    const V w2 = y[0] + y[4] + y[15] - y[17] - y[18] + y[19] - y[20] - y[21];

    const V w3 = w1 * w2;

    const V w4 = OT_FMA(x[0] - x[1], x[3], -2) - x[5];
    const V w5 = y[1] + y[6] - y[15] + y[16] + y[17] + y[21] - y[25];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(OT_FMA(2*x[0], x[1], -4), x[3], -4) - x[5];
    const V w8 = y[3] - y[16] + y[18] - y[19] + y[20] + y[25];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(x[4], x[3], 2);
    const V w11 = -y[0] - y[17] + y[25];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(OT_FMA(-2*x[1], x[3], -4) + x[4], x[5], -2);
    const V w14 = -y[1] - y[25];

    const V w15 = w13 * w14;

    const V w16 = OT_FMA(-4*x[1], x[3], -4) + x[4] - x[5];
    const V w17 = y[17] - y[3];

    const V w18 = w16 * w17;

    const V w19 = 2*x[0] + 3*x[2] + x[3] + x[4];
    const V w20 = -y[4] - y[20];

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(OT_FMA(-x[1], x[0], 2) + 3*x[2], x[3], -2) + x[4] - x[5];
    const V w23 = y[20] - y[6];

    const V w24 = w22 * w23;

    const V w25 = x[0] + x[3];
    const V w26 = y[7] + y[12] + y[22] - y[25] - y[26] + y[27] - y[28] - y[29];

    const V w27 = w25 * w26;

    const V w28 = OT_FMA(x[0] - x[1], x[3], -2) - x[5];
    const V w29 = y[9] + y[14] - y[22] + y[23] + y[24] + y[25] + y[29];

    const V w30 = w28 * w29;

    const V w31 = OT_FMA(OT_FMA(2*x[0], x[1], -4), x[3], -4) - x[5];
    const V w32 = y[11] - y[23] - y[24] + y[26] - y[27] + y[28];

    const V w33 = w31 * w32;

    const V w34 = OT_FMA(x[4], x[3], 2);
    const V w35 = -y[7] - y[23] - y[25];

    const V w36 = w34 * w35;

    const V w37 = OT_FMA(OT_FMA(-2*x[1], x[3], -4) + x[4], x[5], -2);
    const V w38 = y[23] - y[9];

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(-4*x[1], x[3], -4) + x[4] - x[5];
    const V w41 = y[25] - y[11];

    const V w42 = w40 * w41;

    const V w43 = 2*x[0] + 3*x[2] + x[3] + x[4];
    const V w44 = -y[12] - y[28];

    const V w45 = w43 * w44;

    const V w46 = OT_FMA(OT_FMA(-x[1], x[0], 2) + 3*x[2], x[3], -2) + x[4] - x[5];
    const V w47 = y[28] - y[14];

    const V w48 = w46 * w47;

    const V w49 = x[1] - x[0];
    const V w50 = y[15] - y[17] - y[18] + y[19] - y[20] - y[21];

    const V w51 = w49 * w50;

    const V w52 = y[0] - y[2] - y[3] + y[4] - y[5] - y[6] + y[15] - y[17] - y[18] + y[19] - y[20] - y[21];

    const V w53 = x[0] * w52;

    const V w54 = x[1] - x[0];
    const V w55 = y[16] - y[15] + y[17] + y[21] - y[25];

    const V w56 = w54 * w55;

    const V w57 = y[1] - y[0] + y[2] + y[6] - y[10] - y[15] + y[16] + y[17] + y[21] - y[25];

    const V w58 = x[0] * w57;

    const V w59 = x[5] - x[4];
    const V w60 = y[25] - y[17];

    const V w61 = w59 * w60;

    const V w62 = y[10] - y[2] - y[17] + y[25];

    const V w63 = x[4] * w62;

    const V w64 = x[5] - x[4];
    const V w65 = -y[25];

    const V w66 = w64 * w65;

    const V w67 = -y[10] - y[25];

    const V w68 = x[4] * w67;

    const V w69 = OT_FMA(-2*x[0], x[1], 2) - 3*x[2] + 3*x[3] - x[4] + x[5];
    const V w70 = -y[20];

    const V w71 = w69 * w70;

    const V w72 = 2*x[0] + 3*x[2] + x[4];
    const V w73 = -y[5] - y[20];

    const V w74 = w72 * w73;

    const V w75 = x[1] - x[0];
    const V w76 = y[22] - y[25] - y[26] + y[27] - y[28] - y[29];

    const V w77 = w75 * w76;

    const V w78 = y[7] - y[10] - y[11] + y[12] - y[13] - y[14] + y[22] - y[25] - y[26] + y[27] - y[28] - y[29];

    const V w79 = x[0] * w78;

    const V w80 = x[1] - x[0];
    const V w81 = y[23] - y[22] + y[24] + y[25] + y[29];

    const V w82 = w80 * w81;

    const V w83 = y[8] - y[7] + y[9] + y[10] + y[14] - y[22] + y[23] + y[24] + y[25] + y[29];

    const V w84 = x[0] * w83;

    const V w85 = x[5] - x[4];
    const V w86 = -y[23] - y[25];

    const V w87 = w85 * w86;

    const V w88 = -y[8] - y[10] - y[23] - y[25];

    const V w89 = x[4] * w88;

    const V w90 = OT_FMA(-2*x[0], x[1], 2) - 3*x[2] + 3*x[3] - x[4] + x[5];
    const V w91 = -y[28];

    const V w92 = w90 * w91;

    const V w93 = 2*x[0] + 3*x[2] + x[4];
    const V w94 = -y[13] - y[28];

    const V w95 = w93 * w94;

    const V w96 = y[0] + y[4] + y[15] + y[19];

    const V w97 = x[3] * w96;

    const V w98 = x[2] - x[3];
    const V w99 = y[0] + y[4];

    const V w100 = w98 * w99;

    const V w101 = OT_FMA(-x[1], x[3], -2) - x[5];
    const V w102 = y[1] + y[6] + y[16] + y[21];

    const V w103 = w101 * w102;

    const V w104 = OT_FMA(OT_FMA(x[1] - x[0], x[2], -2), x[3], 2) - x[4] + x[5];
    const V w105 = y[1] + y[6];

    const V w106 = w104 * w105;

    const V w107 = OT_FMA(-4*x[1], x[3], -4) - x[5];
    const V w108 = y[3] + y[18];

    const V w109 = w107 * w108;

    const V w110 = OT_FMA(OT_FMA(OT_FMA(-4*x[0], x[1], 4), x[2], -4), x[3], 4) - x[4] + x[5];

    const V w111 = w110 * y[3];

    const V w112 = 2*x[3];
    const V w113 = -y[0] - y[15];

    const V w114 = w112 * w113;

    const V w115 = OT_FMA(2*x[2], x[3], -2);
    const V w116 = -y[0];

    const V w117 = w115 * w116;

    const V w118 = OT_FMA(OT_FMA(-2*x[1], x[3], -4), x[5], -2);
    const V w119 = -y[1] - y[16];

    const V w120 = w118 * w119;

    const V w121 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*x[0], x[1], 2), x[2], -4), x[3], 4), x[4], -2), x[5], 2);
    const V w122 = -y[1];

    const V w123 = w121 * w122;

    const V w124 = y[7] + y[12] + y[22] + y[27];

    const V w125 = x[3] * w124;

    const V w126 = x[2] - x[3];
    const V w127 = y[7] + y[12];

    const V w128 = w126 * w127;

    const V w129 = OT_FMA(-x[1], x[3], -2) - x[5];
    const V w130 = y[9] + y[14] + y[24] + y[29];

    const V w131 = w129 * w130;

    const V w132 = OT_FMA(OT_FMA(x[1] - x[0], x[2], -2), x[3], 2) - x[4] + x[5];
    const V w133 = y[9] + y[14];

    const V w134 = w132 * w133;

    const V w135 = OT_FMA(-4*x[1], x[3], -4) - x[5];
    const V w136 = y[11] + y[26];

    const V w137 = w135 * w136;

    const V w138 = OT_FMA(OT_FMA(OT_FMA(-4*x[0], x[1], 4), x[2], -4), x[3], 4) - x[4] + x[5];

    const V w139 = w138 * y[11];

    const V w140 = 2*x[3];
    const V w141 = -y[7] - y[22];

    const V w142 = w140 * w141;

    const V w143 = OT_FMA(2*x[2], x[3], -2);
    const V w144 = -y[7];

    const V w145 = w143 * w144;

    const V w146 = OT_FMA(OT_FMA(-2*x[1], x[3], -4), x[5], -2);
    const V w147 = -y[9] - y[24];

    const V w148 = w146 * w147;

    const V w149 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*x[0], x[1], 2), x[2], -4), x[3], 4), x[4], -2), x[5], 2);
    const V w150 = -y[9];

    const V w151 = w149 * w150;

    const V w152 = x[1] + x[3];
    const V w153 = y[17] + y[18] + y[20] + y[21];

    const V w154 = w152 * w153;

    const V w155 = x[0] + x[2];
    const V w156 = y[2] + y[3] + y[5] + y[6];

    const V w157 = w155 * w156;

    const V w158 = OT_FMA(-x[5], x[3], -2);
    const V w159 = y[15] - y[17] + y[25];

    const V w160 = w158 * w159;

    const V w161 = OT_FMA(-x[4], x[2], -2);
    const V w162 = y[0] - y[2] + y[10];

    const V w163 = w161 * w162;

    const V w164 = OT_FMA(-2*x[1], x[3], -4) - x[5];
    const V w165 = y[16] + y[19] - y[20] - y[25];

    const V w166 = w164 * w165;

    const V w167 = OT_FMA(-2*x[0], x[2], -4) - x[4];
    const V w168 = y[1] + y[4] - y[5] - y[10];

    const V w169 = w167 * w168;

    const V w170 = OT_FMA(-2*x[1], x[3], -4) - x[5];
    const V w171 = y[25] - y[16];

    const V w172 = w170 * w171;

    const V w173 = OT_FMA(-2*x[0], x[2], -4) - x[4];
    const V w174 = y[10] - y[1];

    const V w175 = w173 * w174;

    const V w176 = OT_FMA(-4*x[1], x[3], -4);
    const V w177 = -y[17] - y[18];

    const V w178 = w176 * w177;

    const V w179 = OT_FMA(-4*x[0], x[2], -4);
    const V w180 = -y[2] - y[3];

    const V w181 = w179 * w180;

    const V w182 = x[1] + x[3];
    const V w183 = y[25] + y[26] + y[28] + y[29];

    const V w184 = w182 * w183;

    const V w185 = x[0] + x[2];
    const V w186 = y[10] + y[11] + y[13] + y[14];

    const V w187 = w185 * w186;

    const V w188 = OT_FMA(-x[5], x[3], -2);
    const V w189 = y[22] - y[23] - y[25];

    const V w190 = w188 * w189;

    const V w191 = OT_FMA(-x[4], x[2], -2);
    const V w192 = y[7] - y[8] - y[10];

    const V w193 = w191 * w192;

    const V w194 = OT_FMA(-2*x[1], x[3], -4) - x[5];
    const V w195 = y[23] + y[24] + y[27] - y[28];

    const V w196 = w194 * w195;

    const V w197 = OT_FMA(-2*x[0], x[2], -4) - x[4];
    const V w198 = y[8] + y[9] + y[12] - y[13];

    const V w199 = w197 * w198;

    const V w200 = OT_FMA(-2*x[1], x[3], -4) - x[5];
    const V w201 = -y[23] - y[24];

    const V w202 = w200 * w201;

    const V w203 = OT_FMA(-2*x[0], x[2], -4) - x[4];
    const V w204 = -y[8] - y[9];

    const V w205 = w203 * w204;

    const V w206 = OT_FMA(-4*x[1], x[3], -4);
    const V w207 = -y[25] - y[26];

    const V w208 = w206 * w207;

    const V w209 = OT_FMA(-4*x[0], x[2], -4);
    const V w210 = -y[10] - y[11];

    const V w211 = w209 * w210;

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w6, w12, 0.5f), w18, -0.25f), w42, 0.25f) - w58, w61, 0.25f), w63, -0.5f) - w103, w111, 0.25f), w117, 0.5f), w139, -0.25f) + w160, w163, -0.5f), w181, 0.25f), w211, -0.25f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w6 - w3, w9, 0.5f), w12, 0.5f), w15, -0.5f), w18, -0.25f) + w21 + w24, w42, -0.25f) - w51 + w53, w61, 0.25f), w63, -0.5f), w66, -0.5f), w68, -0.5f) - w71 - w74 + w97 - w100 - w103 - w106, w109, -0.5f), w111, 0.25f) - w123, w139, 0.25f) - w154 + w157 + w160, w163, -0.5f), w166, 0.5f) - w169, w175, -0.5f), w211, 0.25f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w12, w15, -0.5f), w18, -0.25f), w42, -0.25f), w61, 0.25f), w63, -0.5f), w66, -0.5f), w68, -0.5f), w111, 0.25f), w117, 0.5f), w123, -0.5f), w139, 0.25f), w163, -0.5f), w175, 0.5f), w181, 0.25f), w211, 0.25f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(-w51, w9, 0.5f) - w56, w109, -0.5f), w166, 0.5f);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3 - w6, w12, -0.5f), w18, 0.25f), w42, -0.25f) + w51 + w58, w61, -0.25f), w63, 0.5f) - w97 + w103, w111, -0.25f), w117, -0.5f), w139, 0.25f) + w154 - w160, w163, 0.5f), w181, -0.25f), w211, 0.25f);
    out[5] = OT_FMA(OT_FMA(OT_FMA(w21 + w24 - w71 - w74 - w100 - w106, w117, -0.5f), w123, -0.5f) + w157 - w169 - w175, w181, -0.25f);
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3, w9, -0.5f), w12, -0.5f), w15, 0.5f), w18, 0.25f) - w21 - w24, w42, 0.25f) + w51 - w53 + w56, w61, -0.25f), w63, 0.5f), w66, 0.5f), w68, 0.5f) + w71 + w74 - w97 + w100 + w106, w109, 0.5f), w111, -0.25f) + w123, w139, -0.25f) + w154 - w157, w163, 0.5f), w166, -0.5f) + w169, w175, 0.5f), w211, -0.25f);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w30, w15, 0.5f) + w36, w39, -0.5f) - w84 + w87, w89, -0.5f), w123, 0.5f) - w131 + w145, w151, -0.5f), w175, -0.5f) + w190 - w193, w205, 0.5f);
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w15 + w36, w39, -0.5f), w42, 0.5f), w66, 0.5f), w68, 0.5f) + w87, w89, -0.5f) + w123, w139, -0.5f) + w145, w151, -0.5f) - w175 - w193, w205, 0.5f), w211, -0.5f);
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w27, w15, -0.5f) + w30, w33, 0.5f), w42, -0.5f) + w45 + w48, w66, -0.5f), w68, -0.5f) - w77 + w79 - w92 - w95, w123, -0.5f) + w125 - w128 - w131 - w134, w137, -0.5f), w139, 0.5f), w145, -0.5f), w151, -0.5f), w175, 0.5f) - w184 + w187 + w190, w196, 0.5f) - w199 - w205, w211, 0.25f);
    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w15, w42, -0.5f), w66, -0.5f), w68, -0.5f), w123, -0.5f), w139, 0.5f), w175, 0.5f), w211, 0.5f);
    out[11] = OT_FMA(OT_FMA(OT_FMA(-w77, w33, 0.5f) - w82, w137, -0.5f), w196, 0.5f);
    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w27, w15, -0.5f) - w30 - w36, w39, 0.5f) + w77 + w84 - w87, w89, 0.5f), w123, -0.5f) - w125 + w131 - w145, w151, 0.5f), w175, 0.5f) + w184 - w190 + w193, w205, -0.5f);
    out[13] = OT_FMA(OT_FMA(OT_FMA(w45 + w48 - w92 - w95 - w128 - w134, w145, -0.5f), w151, -0.5f) + w187 - w199 - w205, w211, -0.25f);
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w27, w15, 0.5f), w33, -0.5f), w42, 0.5f) - w45 - w48, w66, 0.5f), w68, 0.5f) + w77 - w79 + w82 + w92 + w95, w123, 0.5f) - w125 + w128 + w134, w137, 0.5f), w139, -0.5f), w145, 0.5f), w151, 0.5f), w175, -0.5f) + w184 - w187, w196, -0.5f) + w199 + w205, w211, -0.25f);
    out[15] = OT_FMA(-0.5f*w114, w117, -0.5f);
    out[16] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w3, w6, -0.5f), w9, -0.25f), w12, -0.25f) + 0.75f*w15, w18, 0.125f), w21, -0.5f), w24, -0.5f), w42, 0.125f), w51, 0.5f), w53, -0.5f), w61, -0.125f), w63, 0.25f) + 0.75f*w66, w68, 0.25f), w71, 0.5f), w74, 0.5f), w97, -0.5f), w100, 0.5f), w103, 0.5f), w106, 0.5f), w109, 0.25f), w111, -0.125f), w120, -0.25f) + 0.75f*w123, w139, -0.125f), w154, 0.5f), w157, -0.5f), w160, -0.5f), w163, 0.25f), w166, -0.25f), w169, 0.5f), w172, 0.5f), w175, 0.25f), w211, -0.125f);
    out[17] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w12, w15, 0.5f), w42, 0.25f), w63, 0.5f) + 0.75f*w66, w68, 0.5f), w117, -0.5f), w123, 0.5f), w139, -0.25f), w163, 0.5f), w175, -0.5f), w211, -0.25f);
    out[18] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w9, w18, 0.25f) + w51 + w56, w61, -0.25f), w66, -0.25f), w109, 0.5f), w111, -0.25f), w166, -0.5f), w178, 0.25f);
    out[19] = OT_FMA(OT_FMA(w97 + w100, w114, 0.5f), w117, 0.5f);
    out[20] = OT_FMA(w74 - w21 + w100, w117, 0.5f) + w169 + w175;
    out[21] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w3, w9, 0.5f), w12, 0.5f), w15, -0.5f), w18, -0.25f) + w21, w42, -0.25f) - w51 + w53 - w56, w61, 0.25f), w63, -0.5f), w66, -0.5f), w68, -0.5f) - w74 + w97 - w100, w109, -0.5f), w111, 0.25f), w123, -0.5f), w139, 0.25f) + w157, w163, -0.5f), w166, 0.5f) - w169, w175, -0.5f), w178, -0.25f), w211, 0.25f);
    out[22] = OT_FMA(-0.5f*w142, w145, -0.5f);
    out[23] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w15, w36, -0.5f), w42, -0.25f) - 0.75f*w66, w68, -0.5f), w89, 0.5f), w123, -0.5f), w139, 0.25f), w145, -0.5f), w175, 0.5f), w193, 0.5f), w211, 0.25f);
    out[24] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.25f*w15, w27, 0.5f), w30, -0.5f), w33, -0.25f), w39, 0.5f), w42, 0.25f), w45, -0.5f), w48, -0.5f) + 0.75f*w66, w68, 0.25f), w77, 0.5f), w79, -0.5f), w87, -0.5f), w92, 0.5f), w95, 0.5f), w123, 0.25f), w125, -0.5f), w128, 0.5f), w131, 0.5f), w134, 0.5f), w137, 0.25f), w139, -0.25f), w145, 0.25f), w148, -0.25f), w151, 0.5f), w175, -0.25f), w184, 0.5f), w187, -0.5f), w190, -0.5f), w196, -0.25f), w199, 0.5f), w202, 0.5f), w205, 0.5f), w211, -0.125f);
    out[25] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w15, w42, 0.25f) + 0.75f*w66, w68, 0.5f), w123, 0.5f), w139, -0.25f), w175, -0.5f), w211, -0.25f);
    out[26] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*w33, w42, 0.25f), w66, -0.25f) + w77 + w82, w137, 0.5f), w139, -0.25f), w196, -0.5f), w208, 0.25f);
    out[27] = OT_FMA(OT_FMA(w125 + w128, w142, 0.5f), w145, 0.5f);
    out[28] = OT_FMA(w95 - w45 + w128, w145, 0.5f) + w199 + w205;
    out[29] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w27, w15, -0.5f), w33, 0.5f), w42, -0.5f) + w45, w66, -0.5f), w68, -0.5f) - w77 + w79 - w82 - w95, w123, -0.5f) + w125 - w128, w137, -0.5f), w139, 0.5f), w145, -0.5f), w175, 0.5f) + w187, w196, 0.5f) - w199 - w205, w208, -0.25f), w211, 0.25f);
    out[30] = -w12 - w61 + w114 - w160;
    out[31] = -w15 - w66 + w120 - w172;
    out[32] = -w61 - w63 - w66 - w68;
    out[33] = w61 - w18 + w66 - w109 - w178;
    out[34] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w3, w6, 2) + w12, w18, -0.5f) - w21, w42, 0.5f), w51, -2), w58, -2), w61, 0.5f) - w63 - w71, w97, -2) - 3*w100, w103, -2), w111, 0.5f), w114, -2), w117, -0.5f), w139, -0.5f), w154, -2), w160, 2) - w163 - w166 - w172, w181, 0.5f), w211, -0.5f);
    out[35] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w21, w24, -2) + w71, w74, -2) - w100, w106, 2), w117, -0.5f) + w123, w157, -2) - w169 - w175, w181, 0.5f);
    out[36] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w3, w9, -0.5f), w12, -0.5f), w15, 0.5f), w18, 0.25f) - w21 + w24, w42, 0.25f) + w51 - w53 + w56, w61, -0.25f), w63, 0.5f), w66, 0.5f), w68, 0.5f) - w71 + w74 - w97 + w100 - w103, w106, -2), w109, 0.5f), w111, -0.25f), w120, -0.5f), w123, -0.5f), w139, -0.25f) - w154 - w157, w163, 0.5f), w166, -0.5f) + w169, w175, 0.5f), w178, 0.5f), w211, -0.25f);
    out[37] = -w36 - w87 + w142 - w190;
    out[38] = w66 + w68 - w87 - w89;
    out[39] = -w39 - w66 + w87 + w148 - w202;
    out[40] = -w66 - w68;
    out[41] = w66 - w42 - w137 - w208;
    out[42] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w15, w27, -2), w30, 2), w36, 2) - w39 - w45, w77, -2), w84, -2), w87, 2) - w89 - w92 + w123, w125, -2) - 3*w128, w131, -2), w142, -2), w145, 0.5f) - w151 - w175, w184, -2), w190, 2), w193, -2) - w196 - w202 + w205;
    out[43] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w45, w48, -2) + w92, w95, -2) - w128, w134, 2), w145, -0.5f) + w151, w187, -2) - w199 - w205, w211, 0.5f);
    out[44] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(w27, w15, 0.5f), w33, -0.5f), w42, 0.5f) - w45 + w48, w66, 0.5f), w68, 0.5f) + w77 - w79 + w82 - w92 + w95, w123, 0.5f) - w125 + w128 - w131, w134, -2), w137, 0.5f), w139, -0.5f), w145, 0.5f), w148, -0.5f) - w151, w175, -0.5f) - w184 - w187, w196, -0.5f) + w199 + w205, w208, 0.5f), w211, -0.25f);
