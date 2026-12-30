/* Generated from circuit C011974,
 * polynomial-multiplication-51-products-m11-n11.txt by
 * tools/circuit_body.py: 51 products and 200 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];
    const V w2 = x[2] * y[2];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = w0 + w1;
    const V w7 = w5 - w6;
    const V w8 = x[0] + x[2];
    const V w9 = y[0] + y[2];

    const V w10 = w8 * w9;

    const V w11 = w0 + w2;
    const V w12 = w10 - w11;
    const V w13 = w1 + w12;
    const V w14 = x[1] + x[2];
    const V w15 = y[1] + y[2];

    const V w16 = w14 * w15;

    const V w17 = w1 + w2;
    const V w18 = w16 - w17;

    const V w19 = x[3] * y[3];
    const V w20 = x[4] * y[4];
    const V w21 = x[5] * y[5];

    const V w22 = x[3] + x[4];
    const V w23 = y[3] + y[4];

    const V w24 = w22 * w23;

    const V w25 = w19 + w20;
    const V w26 = w24 - w25;
    const V w27 = x[3] + x[5];
    const V w28 = y[3] + y[5];

    const V w29 = w27 * w28;

    const V w30 = w19 + w21;
    const V w31 = w29 - w30;
    const V w32 = w20 + w31;
    const V w33 = x[4] + x[5];
    const V w34 = y[4] + y[5];

    const V w35 = w33 * w34;

    const V w36 = w20 + w21;
    const V w37 = w35 - w36;
    const V w38 = x[0] + x[3];
    const V w39 = x[1] + x[4];
    const V w40 = x[2] + x[5];
    const V w41 = y[0] + y[3];
    const V w42 = y[1] + y[4];
    const V w43 = y[2] + y[5];

    const V w44 = w38 * w41;
    const V w45 = w39 * w42;
    const V w46 = w40 * w43;

    const V w47 = w38 + w39;
    const V w48 = w41 + w42;

    const V w49 = w47 * w48;

    const V w50 = w44 + w45;
    const V w51 = w49 - w50;
    const V w52 = w38 + w40;
    const V w53 = w41 + w43;

    const V w54 = w52 * w53;

    const V w55 = w44 + w46;
    const V w56 = w54 - w55;
    const V w57 = w45 + w56;
    const V w58 = w39 + w40;
    const V w59 = w42 + w43;

    const V w60 = w58 * w59;

    const V w61 = w45 + w46;
    const V w62 = w60 - w61;
    const V w63 = w0 + w19;
    const V w64 = w7 + w26;
    const V w65 = w13 + w32;
    const V w66 = w18 + w37;
    const V w67 = w2 + w21;
    const V w68 = w44 - w63;
    const V w69 = w51 - w64;
    const V w70 = w57 - w65;
    const V w71 = w62 - w66;
    const V w72 = w46 - w67;
    const V w73 = w18 + w68;
    const V w74 = w2 + w69;
    const V w75 = w19 + w71;
    const V w76 = w26 + w72;

    const V w77 = x[6] * y[6];
    const V w78 = x[7] * y[7];
    const V w79 = x[8] * y[8];

    const V w80 = x[6] + x[7];
    const V w81 = y[6] + y[7];

    const V w82 = w80 * w81;

    const V w83 = w77 + w78;
    const V w84 = w82 - w83;
    const V w85 = x[6] + x[8];
    const V w86 = y[6] + y[8];

    const V w87 = w85 * w86;

    const V w88 = w77 + w79;
    const V w89 = w87 - w88;
    const V w90 = w78 + w89;
    const V w91 = x[7] + x[8];
    const V w92 = y[7] + y[8];

    const V w93 = w91 * w92;

    const V w94 = w78 + w79;
    const V w95 = w93 - w94;

    const V w96 = x[9] * y[9];
    const V w97 = x[10] * y[10];

    const V w98 = x[9] + x[10];
    const V w99 = y[9] + y[10];

    const V w100 = w98 * w99;

    const V w101 = w96 + w97;
    const V w102 = w100 - w101;
    const V w103 = x[6] + x[9];
    const V w104 = x[7] + x[10];
    const V w105 = y[6] + y[9];
    const V w106 = y[7] + y[10];

    const V w107 = w103 * w105;
    const V w108 = w104 * w106;
    const V w109 = x[8] * y[8];

    const V w110 = w103 + w104;
    const V w111 = w105 + w106;

    const V w112 = w110 * w111;

    const V w113 = w107 + w108;
    const V w114 = w112 - w113;
    const V w115 = w103 + x[8];
    const V w116 = w105 + y[8];

    const V w117 = w115 * w116;

    const V w118 = w107 + w109;
    const V w119 = w117 - w118;
    const V w120 = w108 + w119;
    const V w121 = w104 + x[8];
    const V w122 = w106 + y[8];

    const V w123 = w121 * w122;

    const V w124 = w108 + w109;
    const V w125 = w123 - w124;
    const V w126 = w77 + w96;
    const V w127 = w84 + w102;
    const V w128 = w90 + w97;
    const V w129 = w107 - w126;
    const V w130 = w114 - w127;
    const V w131 = w120 - w128;
    const V w132 = w125 - w95;
    const V w134 = w95 + w129;
    const V w135 = w79 + w130;
    const V w136 = w96 + w132;
    const V w137 = x[0] + x[6];
    const V w138 = x[1] + x[7];
    const V w139 = x[2] + x[8];
    const V w140 = x[3] + x[9];
    const V w141 = x[4] + x[10];
    const V w142 = y[0] + y[6];
    const V w143 = y[1] + y[7];
    const V w144 = y[2] + y[8];
    const V w145 = y[3] + y[9];
    const V w146 = y[4] + y[10];

    const V w147 = w137 * w142;
    const V w148 = w138 * w143;
    const V w149 = w139 * w144;

    const V w150 = w137 + w138;
    const V w151 = w142 + w143;

    const V w152 = w150 * w151;

    const V w153 = w147 + w148;
    const V w154 = w152 - w153;
    const V w155 = w137 + w139;
    const V w156 = w142 + w144;

    const V w157 = w155 * w156;

    const V w158 = w147 + w149;
    const V w159 = w157 - w158;
    const V w160 = w148 + w159;
    const V w161 = w138 + w139;
    const V w162 = w143 + w144;

    const V w163 = w161 * w162;

    const V w164 = w148 + w149;
    const V w165 = w163 - w164;

    const V w166 = w140 * w145;
    const V w167 = w141 * w146;
    const V w168 = x[5] * y[5];

    const V w169 = w140 + w141;
    const V w170 = w145 + w146;

    const V w171 = w169 * w170;

    const V w172 = w166 + w167;
    const V w173 = w171 - w172;
    const V w174 = w140 + x[5];
    const V w175 = w145 + y[5];

    const V w176 = w174 * w175;

    const V w177 = w166 + w168;
    const V w178 = w176 - w177;
    const V w179 = w167 + w178;
    const V w180 = w141 + x[5];
    const V w181 = w146 + y[5];

    const V w182 = w180 * w181;

    const V w183 = w167 + w168;
    const V w184 = w182 - w183;
    const V w185 = w137 + w140;
    const V w186 = w138 + w141;
    const V w187 = w139 + x[5];
    const V w188 = w142 + w145;
    const V w189 = w143 + w146;
    const V w190 = w144 + y[5];

    const V w191 = w185 * w188;
    const V w192 = w186 * w189;
    const V w193 = w187 * w190;

    const V w194 = w185 + w186;
    const V w195 = w188 + w189;

    const V w196 = w194 * w195;

    const V w197 = w191 + w192;
    const V w198 = w196 - w197;
    const V w199 = w185 + w187;
    const V w200 = w188 + w190;

    const V w201 = w199 * w200;

    const V w202 = w191 + w193;
    const V w203 = w201 - w202;
    const V w204 = w192 + w203;
    const V w205 = w186 + w187;
    const V w206 = w189 + w190;

    const V w207 = w205 * w206;

    const V w208 = w192 + w193;
    const V w209 = w207 - w208;
    const V w210 = w147 + w166;
    const V w211 = w154 + w173;
    const V w212 = w160 + w179;
    const V w213 = w165 + w184;
    const V w214 = w149 + w168;
    const V w215 = w191 - w210;
    const V w216 = w198 - w211;
    const V w217 = w204 - w212;
    const V w218 = w209 - w213;
    const V w219 = w193 - w214;
    const V w220 = w165 + w215;
    const V w221 = w149 + w216;
    const V w222 = w166 + w218;
    const V w223 = w173 + w219;
    const V w224 = w0 + w77;
    const V w225 = w7 + w84;
    const V w226 = w13 + w90;
    const V w227 = w73 + w134;
    const V w228 = w74 + w135;
    const V w229 = w70 + w131;
    const V w230 = w75 + w136;
    const V w231 = w76 + w102;
    const V w232 = w32 + w97;
    const V w233 = w147 - w224;
    const V w234 = w154 - w225;
    const V w235 = w160 - w226;
    const V w236 = w220 - w227;
    const V w237 = w221 - w228;
    out[11] = w217 - w229;
    const V w239 = w222 - w230;
    const V w240 = w223 - w231;
    const V w241 = w179 - w232;
    const V w242 = w184 - w37;
    out[6] = w75 + w233;
    out[7] = w76 + w234;
    out[8] = w32 + w235;
    out[9] = w37 + w236;
    out[10] = w21 + w237;
    out[12] = w77 + w239;
    out[13] = w84 + w240;
    out[14] = w90 + w241;
    out[15] = w134 + w242;
    out[0] = w0;
    out[1] = w7;
    out[2] = w13;
    out[3] = w73;
    out[4] = w74;
    out[5] = w70;
    out[16] = w135;
    out[17] = w131;
    out[18] = w136;
    out[19] = w102;
    out[20] = w97;
