/* Generated from circuit C010230,
 * matrix-multiplication-56-products-m5-n2-p7.txt by tools/circuit_body.py:
 * 56 products and 261 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 21 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] - x[2] + x[4] - x[6] + x[8];
    const V w2 = x[1] - x[3] + x[5] - x[7] + x[9];
    const V w3 = x[0] + x[4] + x[8];
    const V w4 = x[1] + x[5] + x[9];
    const V w5 = y[0] + y[7];

    const V w6 = x[1] * w5;

    const V w7 = x[0] - x[1];

    const V w8 = w7 * y[0];

    const V w9 = x[2] - x[3];

    const V w10 = w9 * y[8];

    const V w11 = y[1] + y[8];

    const V w12 = x[2] * w11;

    const V w13 = y[2] + y[9];

    const V w14 = x[5] * w13;

    const V w15 = x[4] - x[5];

    const V w16 = w15 * y[2];

    const V w17 = x[6] - x[7];

    const V w18 = w17 * y[10];

    const V w19 = y[3] + y[10];

    const V w20 = x[6] * w19;

    const V w21 = y[4] + y[11];

    const V w22 = x[9] * w21;

    const V w23 = x[8] - x[9];

    const V w24 = w23 * y[4];

    const V w25 = w1 - w2;

    const V w26 = w25 * y[12];

    const V w27 = y[5] + y[12];

    const V w28 = w1 * w27;
    const V w29 = w4 * y[13];
    const V w30 = w3 * y[6];

    const V w31 = w8 + w6;
    out[8] = w12 - w10;
    out[16] = w16 + w14;
    const V w34 = w20 - w18;
    const V w35 = w24 + w22;
    const V w36 = w28 - w26;
    const V w37 = w30 + w29;
    const V w38 = x[0] + x[2];
    const V w39 = x[1] + x[3];
    const V w40 = y[0] + y[1];
    const V w41 = y[7] + y[8];

    const V w42 = w39 * w41;
    const V w43 = w38 * w40;

    const V w44 = x[2] + x[1];
    const V w45 = y[0] - y[8];

    const V w46 = w44 * w45;

    const V w47 = -w8 - w12 + w43 - w46;
    const V w48 = w10 - w6 + w42 + w46;
    const V w49 = x[4] + x[2];
    const V w50 = x[5] + x[3];
    const V w51 = y[2] + y[1];
    const V w52 = y[9] + y[8];

    const V w53 = w50 * w52;
    const V w54 = w49 * w51;

    const V w55 = x[2] + x[5];
    const V w56 = y[2] - y[8];

    const V w57 = w55 * w56;

    const V w58 = -w16 - w12 + w54 - w57;
    const V w59 = w10 - w14 + w53 + w57;
    const V w60 = x[4] + x[6];
    const V w61 = x[5] + x[7];
    const V w62 = y[2] + y[3];
    const V w63 = y[9] + y[10];

    const V w64 = w61 * w63;
    const V w65 = w60 * w62;

    const V w66 = x[6] + x[5];
    const V w67 = y[2] - y[10];

    const V w68 = w66 * w67;

    const V w69 = -w16 - w20 + w65 - w68;
    const V w70 = w18 - w14 + w64 + w68;
    const V w71 = x[8] + x[6];
    const V w72 = x[9] + x[7];
    const V w73 = y[4] + y[3];
    const V w74 = y[11] + y[10];

    const V w75 = w72 * w74;
    const V w76 = w71 * w73;

    const V w77 = x[6] + x[9];
    const V w78 = y[4] - y[10];

    const V w79 = w77 * w78;

    const V w80 = -w24 - w20 + w76 - w79;
    const V w81 = w18 - w22 + w75 + w79;
    const V w82 = x[8] + w1;
    const V w83 = x[9] + w2;
    const V w84 = y[4] + y[5];
    const V w85 = y[11] + y[12];

    const V w86 = w83 * w85;
    const V w87 = w82 * w84;

    const V w88 = w1 + x[9];
    const V w89 = y[4] - y[12];

    const V w90 = w88 * w89;

    const V w91 = -w24 - w28 + w87 - w90;
    const V w92 = w26 - w22 + w86 + w90;
    const V w93 = w1 + w3;
    const V w94 = w2 + w4;
    const V w95 = y[5] + y[6];
    const V w96 = y[12] + y[13];
    const V w97 = w95 + w96;

    const V w98 = w94 * w97;

    const V w99 = w93 - w94;

    const V w100 = w99 * w95;

    const V w101 = w1 - w2 - w4;
    const V w102 = -y[5] - y[6] - y[12];

    const V w103 = w101 * w102;

    const V w104 = w98 - w28 - w29 - w103;
    const V w105 = w100 + w26 - w30 + w103;
    const V w106 = x[0] + w3;
    const V w107 = x[1] + w4;
    const V w108 = y[0] + y[6];
    const V w109 = y[7] + y[13];
    const V w110 = w106 - w107;

    const V w111 = w110 * w109;

    const V w112 = w108 + w109;

    const V w113 = w106 * w112;

    const V w114 = -x[0] - w3 + x[1];
    const V w115 = y[0] + y[7] + y[13];

    const V w116 = w114 * w115;

    const V w117 = w113 - w6 - w30 + w116;
    const V w118 = -w8 - w111 - w29 - w116;
    const V w119 = x[8] + w3;
    const V w120 = x[9] + w4;
    const V w121 = y[4] + y[6];
    const V w122 = y[11] + y[13];
    const V w123 = w119 - w120;

    const V w124 = w123 * w122;

    const V w125 = w121 + w122;

    const V w126 = w119 * w125;

    const V w127 = -x[8] - w3 + x[9];
    const V w128 = y[4] + y[11] + y[13];

    const V w129 = w127 * w128;

    const V w130 = w126 - w22 - w30 + w129;
    const V w131 = -w24 - w124 - w29 - w129;
    const V w132 = x[0] + w1;
    const V w133 = x[1] + w2;
    const V w134 = y[0] + y[5];
    const V w135 = y[7] + y[12];

    const V w136 = w133 * w135;
    const V w137 = w132 * w134;

    const V w138 = w1 + x[1];
    const V w139 = y[0] - y[12];

    const V w140 = w138 * w139;

    const V w141 = -w8 - w28 + w137 - w140;
    const V w142 = w26 - w6 + w136 + w140;
    const V w143 = x[2] + w3;
    const V w144 = x[3] + w4;
    const V w145 = y[1] + y[6];
    const V w146 = y[8] + y[13];
    const V w147 = w145 + w146;

    const V w148 = w144 * w147;

    const V w149 = w143 - w144;

    const V w150 = w149 * w145;

    const V w151 = x[2] - x[3] - w4;
    const V w152 = -y[1] - y[6] - y[8];

    const V w153 = w151 * w152;

    const V w154 = w148 - w12 - w29 - w153;
    const V w155 = w150 + w10 - w30 + w153;
    const V w156 = x[4] + w38;
    const V w157 = x[5] + w39;
    const V w158 = y[2] + w40;
    const V w159 = y[9] + w41;
    const V w160 = w156 - w157;

    const V w161 = w160 * w159;

    const V w162 = w158 + w159;

    const V w163 = w156 * w162;

    const V w164 = -x[4] - w38 + x[5];
    const V w165 = y[2] + y[9] + w41;

    const V w166 = w164 * w165;

    const V w167 = w163 - w14 - w43 + w166;
    const V w168 = -w16 - w161 - w42 - w166;
    out[2] = w168 - w59;
    const V w170 = w167 - w58;
    const V w171 = x[6] + w49;
    const V w172 = x[7] + w50;
    const V w173 = y[3] + w51;
    const V w174 = y[10] + w52;
    const V w175 = w173 + w174;

    const V w176 = w172 * w175;

    const V w177 = w171 - w172;

    const V w178 = w177 * w173;

    const V w179 = x[6] - x[7] - w50;
    const V w180 = -y[3] - w51 - y[10];

    const V w181 = w179 * w180;

    const V w182 = w176 - w20 - w53 - w181;
    const V w183 = w178 + w18 - w54 + w181;
    const V w184 = w183 - w69;
    out[22] = w182 - w70;
    const V w186 = x[8] + w60;
    const V w187 = x[9] + w61;
    const V w188 = y[4] + w62;
    const V w189 = y[11] + w63;
    const V w190 = w186 - w187;

    const V w191 = w190 * w189;

    const V w192 = w188 + w189;

    const V w193 = w186 * w192;

    const V w194 = -x[8] - w60 + x[9];
    const V w195 = y[4] + y[11] + w63;

    const V w196 = w194 * w195;

    const V w197 = w193 - w22 - w65 + w196;
    const V w198 = -w24 - w191 - w64 - w196;
    const V w199 = w198 - w81;
    out[30] = w197 - w80;
    const V w201 = w1 + w71;
    const V w202 = w2 + w72;
    const V w203 = y[5] + w73;
    const V w204 = y[12] + w74;
    const V w205 = w203 + w204;

    const V w206 = w202 * w205;

    const V w207 = w201 - w202;

    const V w208 = w207 * w203;

    const V w209 = w1 - w2 - w72;
    const V w210 = -y[5] - w73 - y[12];

    const V w211 = w209 * w210;

    const V w212 = w206 - w28 - w75 - w211;
    const V w213 = w208 + w26 - w76 + w211;
    const V w214 = w213 - w91;
    const V w215 = w212 - w92;
    out[21] = w118 - w142 - w48;
    out[28] = w118 - w31 - w170;
    out[29] = w155 - w47 - w58;
    out[3] = w184 - w69 + w34 - w80 + w215;
    out[4] = -w199 - w35 + w131;
    out[11] = -w81 - w92 + w131;
    out[12] = -w214 - w36 + w105;
    out[19] = w105 - w91 - w141;
    out[20] = w37 - w130 - w117;
    out[27] = w37 - w104 - w154;
    out[0] = w31;
    out[1] = w47;
    out[5] = w141;
    out[6] = w117;
    out[7] = w48;
    out[9] = w59;
    out[10] = w184;
    out[13] = w154;
    out[14] = w170;
    out[15] = w58;
    out[17] = w69;
    out[18] = w199;
    out[23] = w70;
    out[24] = w34;
    out[25] = w81;
    out[26] = w214;
    out[31] = w80;
    out[32] = w35;
    out[33] = w91;
    out[34] = w130;
