/* Generated from circuit C011056,
 * truncated-polynomial-multiplication-57-products-n14-2.txt by
 * tools/circuit_body.py: 57 products and 196 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[8] * y[8];

    const V w2 = x[0] + x[8];
    const V w3 = y[0] + y[8];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[4] * y[4];
    const V w8 = x[12] * y[12];

    const V w9 = x[4] + x[12];
    const V w10 = y[4] + y[12];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[4];
    const V w15 = x[8] + x[12];
    const V w16 = y[0] + y[4];
    const V w17 = y[8] + y[12];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w25 - w7;
    const V w28 = w26 - w13;
    const V w29 = w6 + w7;

    const V w30 = x[2] * y[2];
    const V w31 = x[10] * y[10];

    const V w32 = x[2] + x[10];
    const V w33 = y[2] + y[10];

    const V w34 = w32 * w33;

    const V w35 = w34 - w30;
    const V w36 = w35 - w31;

    const V w37 = x[6] * y[6];

    const V w38 = x[2] + x[6];
    const V w39 = y[2] + y[6];

    const V w40 = w38 * w39;

    const V w41 = w40 - w30;
    const V w42 = w41 - w37;
    const V w43 = w36 + w37;
    const V w44 = x[0] + x[2];
    const V w45 = x[4] + x[6];
    const V w46 = x[8] + x[10];
    const V w47 = y[0] + y[2];
    const V w48 = y[4] + y[6];
    const V w49 = y[8] + y[10];

    const V w50 = w44 * w47;
    const V w51 = w46 * w49;

    const V w52 = w44 + w46;
    const V w53 = w47 + w49;

    const V w54 = w52 * w53;

    const V w55 = w54 - w50;
    const V w56 = w55 - w51;

    const V w57 = w45 * w48;

    const V w58 = w44 + w45;
    const V w59 = w47 + w48;

    const V w60 = w58 * w59;

    const V w61 = w60 - w50;
    const V w62 = w61 - w57;
    const V w63 = w56 + w57;
    const V w64 = w50 - w0;
    const V w65 = w62 - w27;
    const V w66 = w63 - w29;
    const V w67 = w64 - w30;
    const V w68 = w65 - w42;
    const V w69 = w66 - w43;
    const V w70 = w27 + w30;
    const V w71 = w29 + w42;
    const V w72 = w28 + w43;

    const V w73 = x[1] * y[1];
    const V w74 = x[9] * y[9];

    const V w75 = x[1] + x[9];
    const V w76 = y[1] + y[9];

    const V w77 = w75 * w76;

    const V w78 = w77 - w73;
    const V w79 = w78 - w74;

    const V w80 = x[5] * y[5];
    const V w81 = x[13] * y[13];

    const V w82 = x[5] + x[13];
    const V w83 = y[5] + y[13];

    const V w84 = w82 * w83;

    const V w85 = w84 - w80;
    const V w86 = w85 - w81;
    const V w87 = x[1] + x[5];
    const V w88 = x[9] + x[13];
    const V w89 = y[1] + y[5];
    const V w90 = y[9] + y[13];

    const V w91 = w87 * w89;
    const V w92 = w88 * w90;

    const V w93 = w87 + w88;
    const V w94 = w89 + w90;

    const V w95 = w93 * w94;

    const V w96 = w95 - w91;
    const V w97 = w96 - w92;
    const V w98 = w91 - w73;
    const V w99 = w97 - w79;
    const V w100 = w98 - w80;
    const V w101 = w99 - w86;
    const V w102 = w79 + w80;

    const V w103 = x[3] * y[3];
    const V w104 = x[11] * y[11];

    const V w105 = x[3] + x[11];
    const V w106 = y[3] + y[11];

    const V w107 = w105 * w106;

    const V w108 = w107 - w103;
    const V w109 = w108 - w104;

    const V w110 = x[7] * y[7];

    const V w111 = x[3] + x[7];
    const V w112 = y[3] + y[7];

    const V w113 = w111 * w112;

    const V w114 = w113 - w103;
    const V w115 = w114 - w110;
    const V w116 = w109 + w110;
    const V w117 = x[1] + x[3];
    const V w118 = x[5] + x[7];
    const V w119 = x[9] + x[11];
    const V w120 = y[1] + y[3];
    const V w121 = y[5] + y[7];
    const V w122 = y[9] + y[11];

    const V w123 = w117 * w120;
    const V w124 = w119 * w122;

    const V w125 = w117 + w119;
    const V w126 = w120 + w122;

    const V w127 = w125 * w126;

    const V w128 = w127 - w123;
    const V w129 = w128 - w124;

    const V w130 = w118 * w121;

    const V w131 = w117 + w118;
    const V w132 = w120 + w121;

    const V w133 = w131 * w132;

    const V w134 = w133 - w123;
    const V w135 = w134 - w130;
    const V w136 = w129 + w130;
    const V w137 = w123 - w73;
    const V w138 = w135 - w100;
    const V w139 = w136 - w102;
    const V w140 = w137 - w103;
    const V w141 = w138 - w115;
    const V w142 = w139 - w116;
    const V w143 = w100 + w103;
    const V w144 = w102 + w115;
    const V w145 = w101 + w116;
    const V w146 = x[0] + x[1];
    const V w147 = x[2] + x[3];
    const V w148 = x[4] + x[5];
    const V w149 = x[6] + x[7];
    const V w150 = x[8] + x[9];
    const V w151 = x[10] + x[11];
    const V w152 = x[12] + x[13];
    const V w153 = y[0] + y[1];
    const V w154 = y[2] + y[3];
    const V w155 = y[4] + y[5];
    const V w156 = y[6] + y[7];
    const V w157 = y[8] + y[9];
    const V w158 = y[10] + y[11];
    const V w159 = y[12] + y[13];

    const V w160 = w146 * w153;
    const V w161 = w150 * w157;

    const V w162 = w146 + w150;
    const V w163 = w153 + w157;

    const V w164 = w162 * w163;

    const V w165 = w164 - w160;
    const V w166 = w165 - w161;

    const V w167 = w148 * w155;
    const V w168 = w152 * w159;

    const V w169 = w148 + w152;
    const V w170 = w155 + w159;

    const V w171 = w169 * w170;

    const V w172 = w171 - w167;
    const V w173 = w172 - w168;
    const V w174 = w146 + w148;
    const V w175 = w150 + w152;
    const V w176 = w153 + w155;
    const V w177 = w157 + w159;

    const V w178 = w174 * w176;
    const V w179 = w175 * w177;

    const V w180 = w174 + w175;
    const V w181 = w176 + w177;

    const V w182 = w180 * w181;

    const V w183 = w182 - w178;
    const V w184 = w183 - w179;
    const V w185 = w178 - w160;
    const V w186 = w184 - w166;
    const V w187 = w185 - w167;
    const V w188 = w186 - w173;
    const V w189 = w166 + w167;

    const V w190 = w147 * w154;
    const V w191 = w151 * w158;

    const V w192 = w147 + w151;
    const V w193 = w154 + w158;

    const V w194 = w192 * w193;

    const V w195 = w194 - w190;
    const V w196 = w195 - w191;

    const V w197 = w149 * w156;

    const V w198 = w147 + w149;
    const V w199 = w154 + w156;

    const V w200 = w198 * w199;

    const V w201 = w200 - w190;
    const V w202 = w201 - w197;
    const V w203 = w196 + w197;
    const V w204 = w146 + w147;
    const V w205 = w148 + w149;
    const V w206 = w150 + w151;
    const V w207 = w153 + w154;
    const V w208 = w155 + w156;
    const V w209 = w157 + w158;

    const V w210 = w204 * w207;
    const V w211 = w206 * w209;

    const V w212 = w204 + w206;
    const V w213 = w207 + w209;

    const V w214 = w212 * w213;

    const V w215 = w214 - w210;
    const V w216 = w215 - w211;

    const V w217 = w205 * w208;

    const V w218 = w204 + w205;
    const V w219 = w207 + w208;

    const V w220 = w218 * w219;

    const V w221 = w220 - w210;
    const V w222 = w221 - w217;
    const V w223 = w216 + w217;
    const V w224 = w210 - w160;
    const V w225 = w222 - w187;
    const V w226 = w223 - w189;
    const V w227 = w224 - w190;
    const V w228 = w225 - w202;
    const V w229 = w226 - w203;
    const V w230 = w187 + w190;
    const V w231 = w189 + w202;
    const V w232 = w188 + w203;
    const V w233 = w160 - w0;
    const V w234 = w227 - w67;
    const V w235 = w230 - w70;
    const V w236 = w228 - w68;
    const V w237 = w231 - w71;
    const V w238 = w229 - w69;
    const V w239 = w232 - w72;
    out[1] = w233 - w73;
    out[3] = w234 - w140;
    out[5] = w235 - w143;
    out[7] = w236 - w141;
    out[9] = w237 - w144;
    out[11] = w238 - w142;
    out[13] = w239 - w145;
    out[2] = w67 + w73;
    out[4] = w70 + w140;
    out[6] = w68 + w143;
    out[8] = w71 + w141;
    out[10] = w69 + w144;
    out[12] = w72 + w142;
    out[0] = w0;
