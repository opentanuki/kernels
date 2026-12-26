/* Generated from circuit C001356,
 * spacetime-algebra-product-unit-weights-64.txt by tools/circuit_body.py: 64
 * products and 192 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 8 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[7] + x[6];
    const V w2 = x[11] + x[10];
    const V w3 = x[12] + x[13];
    const V w4 = x[3] + x[2];
    const V w5 = x[4] + x[5];
    const V w6 = x[8] + x[9];
    const V w7 = x[15] + x[14];
    const V w8 = x[2] - x[3];
    const V w9 = x[5] - x[4];
    const V w10 = x[9] - x[8];
    const V w11 = x[14] - x[15];
    const V w12 = x[0] - x[1];
    const V w13 = x[7] - x[6];
    const V w14 = x[11] - x[10];
    const V w15 = x[12] - x[13];
    const V w16 = y[0] + y[1];
    const V w17 = y[7] + y[6];
    const V w18 = y[11] + y[10];
    const V w19 = y[12] + y[13];
    const V w20 = y[3] + y[2];
    const V w21 = y[4] + y[5];
    const V w22 = y[8] + y[9];
    const V w23 = y[15] + y[14];
    const V w24 = y[2] - y[3];
    const V w25 = y[5] - y[4];
    const V w26 = y[9] - y[8];
    const V w27 = y[14] - y[15];
    const V w28 = y[0] - y[1];
    const V w29 = y[7] - y[6];
    const V w30 = y[11] - y[10];
    const V w31 = y[12] - y[13];
    const V w32 = w2 - w0;
    const V w33 = w0 + w3;
    const V w34 = w1 + w2;
    const V w35 = w3 - w1;
    const V w36 = w2 - w1;
    const V w37 = w33 + w36;
    const V w38 = w3 - w0;
    const V w39 = w34 + w38;
    const V w40 = w17 - w16;
    const V w41 = w16 + w18;
    const V w42 = w17 + w19;
    const V w43 = w19 - w18;
    const V w44 = w16 + w17;
    const V w45 = w43 + w44;
    const V w46 = w19 - w17;
    const V w47 = w41 + w46;
    const V w48 = w4 - w6;
    const V w49 = w4 + w7;
    const V w50 = w5 + w6;
    const V w51 = w5 - w7;
    const V w52 = w5 - w6;
    const V w53 = w52 - w49;
    const V w54 = w4 - w7;
    const V w55 = w54 - w50;
    const V w56 = w20 - w21;
    const V w57 = w20 + w22;
    const V w58 = w21 + w23;
    const V w59 = w22 - w23;
    const V w60 = w20 + w21;
    const V w61 = w59 - w60;
    const V w62 = w21 - w23;
    const V w63 = w62 - w57;
    const V w64 = w10 - w8;
    const V w65 = w8 + w11;
    const V w66 = w9 + w10;
    const V w67 = w11 - w9;
    const V w68 = w10 - w9;
    const V w69 = w65 + w68;
    const V w70 = w11 - w8;
    const V w71 = w66 + w70;
    const V w72 = w25 - w24;
    const V w73 = w24 + w26;
    const V w74 = w25 + w27;
    const V w75 = w27 - w26;
    const V w76 = w24 + w25;
    const V w77 = w75 + w76;
    const V w78 = w27 - w25;
    const V w79 = w73 + w78;
    const V w80 = w14 - w12;
    const V w81 = w12 + w15;
    const V w82 = w13 + w14;
    const V w83 = w15 - w13;
    const V w84 = w14 - w13;
    const V w85 = w81 + w84;
    const V w86 = w15 - w12;
    const V w87 = w82 + w86;
    const V w88 = w29 - w28;
    const V w89 = w28 + w30;
    const V w90 = w29 + w31;
    const V w91 = w31 - w30;
    const V w92 = w28 + w29;
    const V w93 = w91 + w92;
    const V w94 = w31 - w29;
    const V w95 = w89 + w94;

    const V w96 = w3 * w42;
    const V w97 = w7 * w74;

    const V w98 = w96 - w97;

    const V w99 = w3 * w58;
    const V w100 = w7 * w90;

    const V w101 = w99 + w100;

    const V w102 = w11 * w42;
    const V w103 = w15 * w74;

    const V w104 = w102 + w103;

    const V w105 = w11 * w58;
    const V w106 = w15 * w90;

    const V w107 = w106 - w105;

    const V w108 = w2 * w41;
    const V w109 = w6 * w73;

    const V w110 = w108 - w109;

    const V w111 = w2 * w57;
    const V w112 = w6 * w89;

    const V w113 = w111 + w112;

    const V w114 = w10 * w41;
    const V w115 = w14 * w73;

    const V w116 = w114 + w115;

    const V w117 = w10 * w57;
    const V w118 = w14 * w89;

    const V w119 = w118 - w117;

    const V w120 = w35 * w40;
    const V w121 = w51 * w72;

    const V w122 = w120 + w121;

    const V w123 = w35 * w56;
    const V w124 = w51 * w88;

    const V w125 = w123 + w124;

    const V w126 = w67 * w40;
    const V w127 = w83 * w72;

    const V w128 = w126 + w127;

    const V w129 = w67 * w56;
    const V w130 = w83 * w88;

    const V w131 = w129 + w130;

    const V w132 = w34 * w47;
    const V w133 = w50 * w79;

    const V w134 = w132 - w133;

    const V w135 = w34 * w63;
    const V w136 = w50 * w95;

    const V w137 = w135 - w136;

    const V w138 = w66 * w47;
    const V w139 = w82 * w79;

    const V w140 = w138 + w139;

    const V w141 = w66 * w63;
    const V w142 = w82 * w95;

    const V w143 = w141 + w142;

    const V w144 = w33 * w45;
    const V w145 = w49 * w77;

    const V w146 = w144 - w145;

    const V w147 = w33 * w61;
    const V w148 = w49 * w93;

    const V w149 = w147 - w148;

    const V w150 = w65 * w45;
    const V w151 = w81 * w77;

    const V w152 = w150 + w151;

    const V w153 = w65 * w61;
    const V w154 = w81 * w93;

    const V w155 = w153 + w154;

    const V w156 = w32 * w43;
    const V w157 = w48 * w75;

    const V w158 = w156 + w157;

    const V w159 = w32 * w59;
    const V w160 = w48 * w91;

    const V w161 = w159 + w160;

    const V w162 = w64 * w43;
    const V w163 = w80 * w75;

    const V w164 = w162 + w163;

    const V w165 = w64 * w59;
    const V w166 = w80 * w91;

    const V w167 = w165 + w166;

    const V w168 = w37 * w16;
    const V w169 = w53 * w24;

    const V w170 = w168 + w169;

    const V w171 = w37 * w20;
    const V w172 = w53 * w28;

    const V w173 = w172 - w171;

    const V w174 = w69 * w16;
    const V w175 = w85 * w24;

    const V w176 = w174 + w175;

    const V w177 = w69 * w20;
    const V w178 = w85 * w28;

    const V w179 = w178 - w177;

    const V w180 = w39 * w19;
    const V w181 = w55 * w27;

    const V w182 = w180 + w181;

    const V w183 = w39 * w23;
    const V w184 = w55 * w31;

    const V w185 = w184 - w183;

    const V w186 = w71 * w19;
    const V w187 = w87 * w27;

    const V w188 = w186 + w187;

    const V w189 = w71 * w23;
    const V w190 = w87 * w31;

    const V w191 = w190 - w189;
    const V w192 = w98 - w182;
    const V w193 = w110 - w170;
    const V w194 = w122 - w98 - w193;
    const V w195 = w146 + w158 + w193 - w98;
    const V w196 = w110 + w192 + w158;
    const V w197 = w134 + w192 - w110 - w122;
    const V w198 = w101 + w185;
    const V w199 = w113 + w173;
    const V w200 = w125 + w101 + w199;
    const V w201 = w149 + w101 + w161 - w199;
    const V w202 = w161 - w113 - w198;
    const V w203 = w137 + w113 - w198 - w125;
    const V w204 = w104 - w188;
    const V w205 = w116 - w176;
    const V w206 = w128 - w104 - w205;
    const V w207 = w152 + w164 + w205 - w104;
    const V w208 = w116 + w204 + w164;
    const V w209 = w140 + w204 - w116 - w128;
    const V w210 = w107 - w191;
    const V w211 = w119 - w179;
    const V w212 = w131 - w107 - w211;
    const V w213 = w155 + w167 + w211 - w107;
    const V w214 = w119 + w210 + w167;
    const V w215 = w143 + w210 - w119 - w131;
    const V w216 = w194 + w212;
    const V w217 = 0.5f*w216;
    const V w218 = w206 - w200;
    const V w219 = 0.5f*w218;
    const V w220 = w195 + w213;
    const V w221 = 0.5f*w220;
    const V w222 = w207 - w201;
    const V w223 = 0.5f*w222;
    const V w224 = w196 + w214;
    const V w225 = 0.5f*w224;
    const V w226 = w208 - w202;
    const V w227 = 0.5f*w226;
    const V w228 = w197 + w215;
    const V w229 = 0.5f*w228;
    const V w230 = w209 - w203;
    const V w231 = 0.5f*w230;
    out[1] = w194 - w217;
    out[3] = w219 - w206;
    out[4] = w223 - w207;
    out[6] = w195 - w221;
    out[8] = w227 - w208;
    out[10] = w196 - w225;
    out[13] = w197 - w229;
    out[15] = w231 - w209;
    out[0] = w217;
    out[2] = w219;
    out[5] = w223;
    out[7] = w221;
    out[9] = w227;
    out[11] = w225;
    out[12] = w229;
    out[14] = w231;
