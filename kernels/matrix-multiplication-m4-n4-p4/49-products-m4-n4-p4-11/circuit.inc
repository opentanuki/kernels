/* Generated from circuit C011862,
 * matrix-multiplication-49-products-m4-n4-p4-11.txt by
 * tools/circuit_body.py: 49 products and 198 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[1] - x[3];
    const V w2 = x[4] - x[6];
    const V w3 = x[5] - x[7];
    const V w4 = w0 - w1;

    const V w5 = w4 * y[15];

    const V w6 = w2 - w3;

    const V w7 = w6 * y[10];

    const V w8 = y[10] + y[14];

    const V w9 = w3 * w8;

    const V w10 = y[11] + y[15];

    const V w11 = w0 * w10;

    const V w12 = w0 + w3;
    const V w13 = y[15] - y[10];

    const V w14 = w12 * w13;

    const V w15 = w0 + w2;
    const V w16 = y[10] + y[11];

    const V w17 = w15 * w16;

    const V w18 = w1 + w3;
    const V w19 = y[14] + y[15];

    const V w20 = w18 * w19;

    const V w21 = w5 - w9;
    const V w22 = w21 - w14;
    const V w23 = w22 + w20;
    const V w24 = w11 - w5;
    const V w25 = w7 + w9;
    const V w26 = w7 + w11;
    const V w27 = w14 - w26;
    const V w28 = w27 + w17;
    const V w29 = x[8] - x[10];
    const V w30 = x[9] - x[11];
    const V w31 = x[12] - x[14];
    const V w32 = x[13] - x[15];
    const V w33 = w29 - w30;

    const V w34 = w33 * y[5];

    const V w35 = w31 - w32;

    const V w36 = w35 * y[0];

    const V w37 = y[0] + y[4];

    const V w38 = w32 * w37;

    const V w39 = y[1] + y[5];

    const V w40 = w29 * w39;

    const V w41 = w29 + w32;
    const V w42 = y[5] - y[0];

    const V w43 = w41 * w42;

    const V w44 = w29 + w31;
    const V w45 = y[0] + y[1];

    const V w46 = w44 * w45;

    const V w47 = w30 + w32;
    const V w48 = y[4] + y[5];

    const V w49 = w47 * w48;

    const V w50 = w34 - w38;
    const V w51 = w50 - w43;
    const V w52 = w51 + w49;
    const V w53 = w40 - w34;
    const V w54 = w36 + w38;
    const V w55 = w36 + w40;
    const V w56 = w43 - w55;
    const V w57 = w56 + w46;
    const V w58 = y[0] + y[8];
    const V w59 = y[1] + y[9];
    const V w60 = y[4] + y[12];
    const V w61 = y[5] + y[13];
    const V w62 = x[10] - x[11];

    const V w63 = w62 * w61;

    const V w64 = x[14] - x[15];

    const V w65 = w64 * w58;

    const V w66 = w58 + w60;

    const V w67 = x[15] * w66;

    const V w68 = w59 + w61;

    const V w69 = x[10] * w68;

    const V w70 = x[10] + x[15];
    const V w71 = w61 - w58;

    const V w72 = w70 * w71;

    const V w73 = x[10] + x[14];
    const V w74 = w58 + w59;

    const V w75 = w73 * w74;

    const V w76 = x[11] + x[15];
    const V w77 = w60 + w61;

    const V w78 = w76 * w77;

    const V w79 = w63 - w67;
    const V w80 = w79 - w72;
    const V w81 = w80 + w78;
    const V w82 = w69 - w63;
    const V w83 = w65 + w67;
    const V w84 = w65 + w69;
    const V w85 = w72 - w84;
    const V w86 = w85 + w75;
    const V w87 = y[2] + y[10];
    const V w88 = y[3] + y[11];
    const V w89 = y[6] + y[14];
    const V w90 = y[7] + y[15];
    const V w91 = x[0] - x[1];

    const V w92 = w91 * w90;

    const V w93 = x[4] - x[5];

    const V w94 = w93 * w87;

    const V w95 = w87 + w89;

    const V w96 = x[5] * w95;

    const V w97 = w88 + w90;

    const V w98 = x[0] * w97;

    const V w99 = x[0] + x[5];
    const V w100 = w90 - w87;

    const V w101 = w99 * w100;

    const V w102 = x[0] + x[4];
    const V w103 = w87 + w88;

    const V w104 = w102 * w103;

    const V w105 = x[1] + x[5];
    const V w106 = w89 + w90;

    const V w107 = w105 * w106;

    const V w108 = w92 - w96;
    const V w109 = w108 - w101;
    const V w110 = w109 + w107;
    const V w111 = w98 - w92;
    const V w112 = w94 + w96;
    const V w113 = w94 + w98;
    const V w114 = w101 - w113;
    const V w115 = w114 + w104;
    const V w116 = x[0] + x[10];
    const V w117 = x[1] + x[11];
    const V w118 = x[4] + x[14];
    const V w119 = x[5] + x[15];
    const V w120 = y[10] - y[0];
    const V w121 = y[11] - y[1];
    const V w122 = y[14] - y[4];
    const V w123 = y[15] - y[5];
    const V w124 = w116 - w117;

    const V w125 = w124 * w123;

    const V w126 = w118 - w119;

    const V w127 = w126 * w120;

    const V w128 = w120 + w122;

    const V w129 = w119 * w128;

    const V w130 = w121 + w123;

    const V w131 = w116 * w130;

    const V w132 = w116 + w119;
    const V w133 = w123 - w120;

    const V w134 = w132 * w133;

    const V w135 = w116 + w118;
    const V w136 = w120 + w121;

    const V w137 = w135 * w136;

    const V w138 = w117 + w119;
    const V w139 = w122 + w123;

    const V w140 = w138 * w139;

    const V w141 = w125 - w129;
    const V w142 = w141 - w134;
    const V w143 = w142 + w140;
    const V w144 = w131 - w125;
    const V w145 = w127 + w129;
    const V w146 = w127 + w131;
    const V w147 = w134 - w146;
    const V w148 = w147 + w137;
    const V w149 = x[0] + x[8];
    const V w150 = x[1] + x[9];
    const V w151 = x[4] + x[12];
    const V w152 = x[5] + x[13];
    const V w153 = y[0] + y[2];
    const V w154 = y[1] + y[3];
    const V w155 = y[4] + y[6];
    const V w156 = y[5] + y[7];
    const V w157 = w149 - w150;

    const V w158 = w157 * w156;

    const V w159 = w151 - w152;

    const V w160 = w159 * w153;

    const V w161 = w153 + w155;

    const V w162 = w152 * w161;

    const V w163 = w154 + w156;

    const V w164 = w149 * w163;

    const V w165 = w149 + w152;
    const V w166 = w156 - w153;

    const V w167 = w165 * w166;

    const V w168 = w149 + w151;
    const V w169 = w153 + w154;

    const V w170 = w168 * w169;

    const V w171 = w150 + w152;
    const V w172 = w155 + w156;

    const V w173 = w171 * w172;

    const V w174 = w158 - w162;
    const V w175 = w174 - w167;
    const V w176 = w175 + w173;
    const V w177 = w164 - w158;
    const V w178 = w160 + w162;
    const V w179 = w160 + w164;
    const V w180 = w167 - w179;
    const V w181 = w180 + w170;
    const V w182 = x[2] + x[10];
    const V w183 = x[3] + x[11];
    const V w184 = x[6] + x[14];
    const V w185 = x[7] + x[15];
    const V w186 = y[8] + y[10];
    const V w187 = y[9] + y[11];
    const V w188 = y[12] + y[14];
    const V w189 = y[13] + y[15];
    const V w190 = w182 - w183;

    const V w191 = w190 * w189;

    const V w192 = w184 - w185;

    const V w193 = w192 * w186;

    const V w194 = w186 + w188;

    const V w195 = w185 * w194;

    const V w196 = w187 + w189;

    const V w197 = w182 * w196;

    const V w198 = w182 + w185;
    const V w199 = w189 - w186;

    const V w200 = w198 * w199;

    const V w201 = w182 + w184;
    const V w202 = w186 + w187;

    const V w203 = w201 * w202;

    const V w204 = w183 + w185;
    const V w205 = w188 + w189;

    const V w206 = w204 * w205;

    const V w207 = w191 - w195;
    const V w208 = w207 - w200;
    const V w209 = w208 + w206;
    const V w210 = w197 - w191;
    const V w211 = w193 + w195;
    const V w212 = w193 + w197;
    const V w213 = w200 - w212;
    const V w214 = w213 + w203;
    const V w215 = w23 - w81;
    const V w216 = w24 - w82;
    const V w217 = w25 - w83;
    const V w218 = w28 - w86;
    const V w219 = w215 - w143;
    const V w220 = w216 - w144;
    const V w221 = w217 - w145;
    const V w222 = w218 - w148;
    out[0] = w219 + w209;
    out[1] = w220 + w210;
    out[4] = w221 + w211;
    out[5] = w222 + w214;
    out[2] = w110 - w23;
    out[3] = w111 - w24;
    out[6] = w112 - w25;
    out[7] = w115 - w28;
    out[8] = w52 + w81;
    out[9] = w53 + w82;
    out[12] = w54 + w83;
    out[13] = w57 + w86;
    const V w235 = w52 + w110;
    const V w236 = w53 + w111;
    const V w237 = w54 + w112;
    const V w238 = w57 + w115;
    const V w239 = w143 - w235;
    const V w240 = w144 - w236;
    const V w241 = w145 - w237;
    const V w242 = w148 - w238;
    out[10] = w239 + w176;
    out[11] = w240 + w177;
    out[14] = w241 + w178;
    out[15] = w242 + w181;
