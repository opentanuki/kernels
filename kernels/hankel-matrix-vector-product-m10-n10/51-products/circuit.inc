/* Generated from circuit C012007,
 * hankel-matrix-vector-product-51-products-m10-n10.txt by
 * tools/circuit_body.py: 51 products and 201 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[5];
    const V w1 = x[1] + x[6];
    const V w2 = x[2] + x[7];
    const V w3 = x[3] + x[8];
    const V w4 = x[4] + x[9];
    const V w5 = x[5] + x[10];
    const V w6 = x[6] + x[11];
    const V w7 = x[7] + x[12];
    const V w8 = x[8] + x[13];
    const V w9 = w0 + w3;
    const V w10 = w1 + w4;
    const V w11 = w2 + w5;
    const V w12 = w3 + w6;
    const V w13 = w4 + w7;
    const V w14 = w9 + w11;
    const V w15 = w10 + w12;
    const V w16 = w11 + w13;
    const V w17 = w14 + w15;

    const V w18 = y[0] * w17;

    const V w19 = y[0] - y[1];

    const V w20 = w19 * w15;

    const V w21 = w15 + w16;

    const V w22 = y[1] * w21;

    const V w23 = w18 - w20;
    const V w24 = w22 + w20;
    const V w25 = y[0] - y[2];
    const V w26 = w11 + w12;

    const V w27 = w25 * w26;

    const V w28 = w25 - y[1];

    const V w29 = w28 * w12;

    const V w30 = w12 + w13;

    const V w31 = y[1] * w30;

    const V w32 = w27 - w29;
    const V w33 = w31 + w29;
    const V w34 = w11 + w13;

    const V w35 = y[2] * w34;

    const V w36 = w23 - w32;
    const V w37 = w24 - w33;
    const V w38 = w35 + w32;
    const V w39 = y[1] - y[4];
    const V w40 = y[0] - y[3];
    const V w41 = w3 + w5;
    const V w42 = w4 + w6;
    const V w43 = w5 + w7;
    const V w44 = w41 + w42;

    const V w45 = w40 * w44;

    const V w46 = w40 - w39;

    const V w47 = w46 * w42;

    const V w48 = w42 + w43;

    const V w49 = w39 * w48;

    const V w50 = w45 - w47;
    const V w51 = w49 + w47;
    const V w52 = w40 - y[2];
    const V w53 = w5 + w6;

    const V w54 = w52 * w53;

    const V w55 = w52 - w39;

    const V w56 = w55 * w6;

    const V w57 = w6 + w7;

    const V w58 = w39 * w57;

    const V w59 = w54 - w56;
    const V w60 = w58 + w56;
    const V w61 = w5 + w7;

    const V w62 = y[2] * w61;

    const V w63 = w50 - w59;
    const V w64 = w51 - w60;
    const V w65 = w62 + w59;
    const V w66 = w3 + w6;
    const V w67 = w4 + w7;
    const V w68 = w5 + w8;
    const V w69 = w66 + w67;

    const V w70 = y[3] * w69;

    const V w71 = y[3] - y[4];

    const V w72 = w71 * w67;

    const V w73 = w67 + w68;

    const V w74 = y[4] * w73;

    const V w75 = w70 - w72;
    const V w76 = w74 + w72;
    const V w77 = w36 - w63;
    const V w78 = w37 - w64;
    const V w79 = w38 - w65;
    const V w80 = w75 + w63;
    const V w81 = w76 + w64;
    const V w82 = y[4] - y[9];
    const V w83 = y[3] - y[8];
    const V w84 = y[2] - y[7];
    const V w85 = y[1] - y[6];
    const V w86 = y[0] - y[5];
    const V w87 = x[5] + x[8];
    const V w88 = x[6] + x[9];
    const V w89 = x[7] + x[10];
    const V w90 = x[8] + x[11];
    const V w91 = x[9] + x[12];
    const V w92 = w87 + w89;
    const V w93 = w88 + w90;
    const V w94 = w89 + w91;
    const V w95 = w92 + w93;

    const V w96 = w86 * w95;

    const V w97 = w86 - w85;

    const V w98 = w97 * w93;

    const V w99 = w93 + w94;

    const V w100 = w85 * w99;

    const V w101 = w96 - w98;
    const V w102 = w100 + w98;
    const V w103 = w86 - w84;
    const V w104 = w89 + w90;

    const V w105 = w103 * w104;

    const V w106 = w103 - w85;

    const V w107 = w106 * w90;

    const V w108 = w90 + w91;

    const V w109 = w85 * w108;

    const V w110 = w105 - w107;
    const V w111 = w109 + w107;
    const V w112 = w89 + w91;

    const V w113 = w84 * w112;

    const V w114 = w101 - w110;
    const V w115 = w102 - w111;
    const V w116 = w113 + w110;
    const V w117 = w85 - w82;
    const V w118 = w86 - w83;
    const V w119 = x[8] + x[10];
    const V w120 = x[9] + x[11];
    const V w121 = x[10] + x[12];
    const V w122 = w119 + w120;

    const V w123 = w118 * w122;

    const V w124 = w118 - w117;

    const V w125 = w124 * w120;

    const V w126 = w120 + w121;

    const V w127 = w117 * w126;

    const V w128 = w123 - w125;
    const V w129 = w127 + w125;
    const V w130 = w118 - w84;
    const V w131 = x[10] + x[11];

    const V w132 = w130 * w131;

    const V w133 = w130 - w117;

    const V w134 = w133 * x[11];

    const V w135 = x[11] + x[12];

    const V w136 = w117 * w135;

    const V w137 = w132 - w134;
    const V w138 = w136 + w134;
    const V w139 = x[10] + x[12];

    const V w140 = w84 * w139;

    const V w141 = w128 - w137;
    const V w142 = w129 - w138;
    const V w143 = w140 + w137;
    const V w144 = x[8] + x[11];
    const V w145 = x[9] + x[12];
    const V w146 = x[10] + x[13];
    const V w147 = w144 + w145;

    const V w148 = w83 * w147;

    const V w149 = w83 - w82;

    const V w150 = w149 * w145;

    const V w151 = w145 + w146;

    const V w152 = w82 * w151;

    const V w153 = w148 - w150;
    const V w154 = w152 + w150;
    const V w155 = w114 - w141;
    const V w156 = w115 - w142;
    const V w157 = w116 - w143;
    const V w158 = w153 + w141;
    const V w159 = w154 + w142;
    const V w160 = x[5] + x[10];
    const V w161 = x[6] + x[11];
    const V w162 = x[7] + x[12];
    const V w163 = x[8] + x[13];
    const V w164 = x[9] + x[14];
    const V w165 = x[10] + x[15];
    const V w166 = x[11] + x[16];
    const V w167 = x[12] + x[17];
    const V w168 = x[13] + x[18];
    const V w169 = w160 + w163;
    const V w170 = w161 + w164;
    const V w171 = w162 + w165;
    const V w172 = w163 + w166;
    const V w173 = w164 + w167;
    const V w174 = w169 + w171;
    const V w175 = w170 + w172;
    const V w176 = w171 + w173;
    const V w177 = w174 + w175;

    const V w178 = y[5] * w177;

    const V w179 = y[5] - y[6];

    const V w180 = w179 * w175;

    const V w181 = w175 + w176;

    const V w182 = y[6] * w181;

    const V w183 = w178 - w180;
    const V w184 = w182 + w180;
    const V w185 = y[5] - y[7];
    const V w186 = w171 + w172;

    const V w187 = w185 * w186;

    const V w188 = w185 - y[6];

    const V w189 = w188 * w172;

    const V w190 = w172 + w173;

    const V w191 = y[6] * w190;

    const V w192 = w187 - w189;
    const V w193 = w191 + w189;
    const V w194 = w171 + w173;

    const V w195 = y[7] * w194;

    const V w196 = w183 - w192;
    const V w197 = w184 - w193;
    const V w198 = w195 + w192;
    const V w199 = y[6] - y[9];
    const V w200 = y[5] - y[8];
    const V w201 = w163 + w165;
    const V w202 = w164 + w166;
    const V w203 = w165 + w167;
    const V w204 = w201 + w202;

    const V w205 = w200 * w204;

    const V w206 = w200 - w199;

    const V w207 = w206 * w202;

    const V w208 = w202 + w203;

    const V w209 = w199 * w208;

    const V w210 = w205 - w207;
    const V w211 = w209 + w207;
    const V w212 = w200 - y[7];
    const V w213 = w165 + w166;

    const V w214 = w212 * w213;

    const V w215 = w212 - w199;

    const V w216 = w215 * w166;

    const V w217 = w166 + w167;

    const V w218 = w199 * w217;

    const V w219 = w214 - w216;
    const V w220 = w218 + w216;
    const V w221 = w165 + w167;

    const V w222 = y[7] * w221;

    const V w223 = w210 - w219;
    const V w224 = w211 - w220;
    const V w225 = w222 + w219;
    const V w226 = w163 + w166;
    const V w227 = w164 + w167;
    const V w228 = w165 + w168;
    const V w229 = w226 + w227;

    const V w230 = y[8] * w229;

    const V w231 = y[8] - y[9];

    const V w232 = w231 * w227;

    const V w233 = w227 + w228;

    const V w234 = y[9] * w233;

    const V w235 = w230 - w232;
    const V w236 = w234 + w232;
    const V w237 = w196 - w223;
    const V w238 = w197 - w224;
    const V w239 = w198 - w225;
    const V w240 = w235 + w223;
    const V w241 = w236 + w224;
    out[0] = w77 - w155;
    out[1] = w78 - w156;
    out[2] = w79 - w157;
    out[3] = w80 - w158;
    out[4] = w81 - w159;
    out[5] = w237 + w155;
    out[6] = w238 + w156;
    out[7] = w239 + w157;
    out[8] = w240 + w158;
    out[9] = w241 + w159;
