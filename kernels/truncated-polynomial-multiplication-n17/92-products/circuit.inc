/* Generated from circuit C011095,
 * truncated-polynomial-multiplication-92-products-n17.txt by
 * tools/circuit_body.py: 92 products and 161 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[8];
    const V w2 = x[8] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[16];
    const V w5 = x[8] * y[8];

    const V w6 = w4 + w5;

    const V w7 = x[16] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[4] * y[4];
    const V w10 = x[4] * y[12];
    const V w11 = x[12] * y[4];

    const V w12 = w10 + w11;
    const V w13 = x[0] + x[4];
    const V w14 = x[8] + x[12];
    const V w15 = y[0] + y[4];
    const V w16 = y[8] + y[12];

    const V w17 = w13 * w15;
    const V w18 = w13 * w16;
    const V w19 = w14 * w15;

    const V w20 = w18 + w19;
    const V w21 = w17 - w0;
    const V w22 = w20 - w3;
    const V w23 = w21 - w9;
    const V w24 = w22 - w12;
    const V w25 = w3 + w9;
    const V w26 = w8 + w12;

    const V w27 = x[2] * y[2];
    const V w28 = x[2] * y[6];
    const V w29 = x[6] * y[2];

    const V w30 = w28 + w29;

    const V w31 = x[2] * y[10];
    const V w32 = x[6] * y[6];

    const V w33 = w31 + w32;

    const V w34 = x[10] * y[2];

    const V w35 = w33 + w34;

    const V w36 = x[2] * y[14];
    const V w37 = x[6] * y[10];

    const V w38 = w36 + w37;

    const V w39 = x[10] * y[6];

    const V w40 = w38 + w39;

    const V w41 = x[14] * y[2];

    const V w42 = w40 + w41;
    const V w43 = x[0] + x[2];
    const V w44 = x[4] + x[6];
    const V w45 = x[8] + x[10];
    const V w46 = x[12] + x[14];
    const V w47 = y[0] + y[2];
    const V w48 = y[4] + y[6];
    const V w49 = y[8] + y[10];
    const V w50 = y[12] + y[14];

    const V w51 = w43 * w47;
    const V w52 = w43 * w48;
    const V w53 = w44 * w47;

    const V w54 = w52 + w53;

    const V w55 = w43 * w49;
    const V w56 = w44 * w48;

    const V w57 = w55 + w56;

    const V w58 = w45 * w47;

    const V w59 = w57 + w58;

    const V w60 = w43 * w50;
    const V w61 = w44 * w49;

    const V w62 = w60 + w61;

    const V w63 = w45 * w48;

    const V w64 = w62 + w63;

    const V w65 = w46 * w47;

    const V w66 = w64 + w65;
    const V w67 = w51 - w0;
    const V w68 = w54 - w23;
    const V w69 = w59 - w25;
    const V w70 = w66 - w24;
    const V w71 = w67 - w27;
    const V w72 = w68 - w30;
    const V w73 = w69 - w35;
    const V w74 = w70 - w42;
    const V w75 = w23 + w27;
    const V w76 = w25 + w30;
    const V w77 = w24 + w35;
    const V w78 = w26 + w42;

    const V w79 = x[1] * y[1];
    const V w80 = x[1] * y[5];
    const V w81 = x[5] * y[1];

    const V w82 = w80 + w81;

    const V w83 = x[1] * y[9];
    const V w84 = x[5] * y[5];

    const V w85 = w83 + w84;

    const V w86 = x[9] * y[1];

    const V w87 = w85 + w86;

    const V w88 = x[1] * y[13];
    const V w89 = x[5] * y[9];

    const V w90 = w88 + w89;

    const V w91 = x[9] * y[5];

    const V w92 = w90 + w91;

    const V w93 = x[13] * y[1];

    const V w94 = w92 + w93;

    const V w95 = x[3] * y[3];
    const V w96 = x[3] * y[7];
    const V w97 = x[7] * y[3];

    const V w98 = w96 + w97;

    const V w99 = x[3] * y[11];
    const V w100 = x[7] * y[7];

    const V w101 = w99 + w100;

    const V w102 = x[11] * y[3];

    const V w103 = w101 + w102;

    const V w104 = x[3] * y[15];
    const V w105 = x[7] * y[11];

    const V w106 = w104 + w105;

    const V w107 = x[11] * y[7];

    const V w108 = w106 + w107;

    const V w109 = x[15] * y[3];

    const V w110 = w108 + w109;
    const V w111 = x[1] + x[3];
    const V w112 = x[5] + x[7];
    const V w113 = x[9] + x[11];
    const V w114 = x[13] + x[15];
    const V w115 = y[1] + y[3];
    const V w116 = y[5] + y[7];
    const V w117 = y[9] + y[11];
    const V w118 = y[13] + y[15];

    const V w119 = w111 * w115;
    const V w120 = w111 * w116;
    const V w121 = w112 * w115;

    const V w122 = w120 + w121;

    const V w123 = w111 * w117;
    const V w124 = w112 * w116;

    const V w125 = w123 + w124;

    const V w126 = w113 * w115;

    const V w127 = w125 + w126;

    const V w128 = w111 * w118;
    const V w129 = w112 * w117;

    const V w130 = w128 + w129;

    const V w131 = w113 * w116;

    const V w132 = w130 + w131;

    const V w133 = w114 * w115;

    const V w134 = w132 + w133;
    const V w135 = w119 - w79;
    const V w136 = w122 - w82;
    const V w137 = w127 - w87;
    const V w138 = w134 - w94;
    const V w139 = w135 - w95;
    const V w140 = w136 - w98;
    const V w141 = w137 - w103;
    const V w142 = w138 - w110;
    const V w143 = w82 + w95;
    const V w144 = w87 + w98;
    const V w145 = w94 + w103;
    const V w146 = x[0] + x[1];
    const V w147 = x[2] + x[3];
    const V w148 = x[4] + x[5];
    const V w149 = x[6] + x[7];
    const V w150 = x[8] + x[9];
    const V w151 = x[10] + x[11];
    const V w152 = x[12] + x[13];
    const V w153 = x[14] + x[15];
    const V w154 = y[0] + y[1];
    const V w155 = y[2] + y[3];
    const V w156 = y[4] + y[5];
    const V w157 = y[6] + y[7];
    const V w158 = y[8] + y[9];
    const V w159 = y[10] + y[11];
    const V w160 = y[12] + y[13];
    const V w161 = y[14] + y[15];

    const V w162 = w146 * w154;
    const V w163 = w146 * w156;
    const V w164 = w148 * w154;

    const V w165 = w163 + w164;

    const V w166 = w146 * w158;
    const V w167 = w148 * w156;

    const V w168 = w166 + w167;

    const V w169 = w150 * w154;

    const V w170 = w168 + w169;

    const V w171 = w146 * w160;
    const V w172 = w148 * w158;

    const V w173 = w171 + w172;

    const V w174 = w150 * w156;

    const V w175 = w173 + w174;

    const V w176 = w152 * w154;

    const V w177 = w175 + w176;

    const V w178 = w147 * w155;
    const V w179 = w147 * w157;
    const V w180 = w149 * w155;

    const V w181 = w179 + w180;

    const V w182 = w147 * w159;
    const V w183 = w149 * w157;

    const V w184 = w182 + w183;

    const V w185 = w151 * w155;

    const V w186 = w184 + w185;

    const V w187 = w147 * w161;
    const V w188 = w149 * w159;

    const V w189 = w187 + w188;

    const V w190 = w151 * w157;

    const V w191 = w189 + w190;

    const V w192 = w153 * w155;

    const V w193 = w191 + w192;
    const V w194 = w146 + w147;
    const V w195 = w148 + w149;
    const V w196 = w150 + w151;
    const V w197 = w152 + w153;
    const V w198 = w154 + w155;
    const V w199 = w156 + w157;
    const V w200 = w158 + w159;
    const V w201 = w160 + w161;

    const V w202 = w194 * w198;
    const V w203 = w194 * w199;
    const V w204 = w195 * w198;

    const V w205 = w203 + w204;

    const V w206 = w194 * w200;
    const V w207 = w195 * w199;

    const V w208 = w206 + w207;

    const V w209 = w196 * w198;

    const V w210 = w208 + w209;

    const V w211 = w194 * w201;
    const V w212 = w195 * w200;

    const V w213 = w211 + w212;

    const V w214 = w196 * w199;

    const V w215 = w213 + w214;

    const V w216 = w197 * w198;

    const V w217 = w215 + w216;
    const V w218 = w202 - w162;
    const V w219 = w205 - w165;
    const V w220 = w210 - w170;
    const V w221 = w217 - w177;
    const V w222 = w218 - w178;
    const V w223 = w219 - w181;
    const V w224 = w220 - w186;
    const V w225 = w221 - w193;
    const V w226 = w165 + w178;
    const V w227 = w170 + w181;
    const V w228 = w177 + w186;
    const V w229 = w162 - w0;
    const V w230 = w222 - w71;
    const V w231 = w226 - w75;
    const V w232 = w223 - w72;
    const V w233 = w227 - w76;
    const V w234 = w224 - w73;
    const V w235 = w228 - w77;
    const V w236 = w225 - w74;
    out[1] = w229 - w79;
    out[3] = w230 - w139;
    out[5] = w231 - w143;
    out[7] = w232 - w140;
    out[9] = w233 - w144;
    out[11] = w234 - w141;
    out[13] = w235 - w145;
    out[15] = w236 - w142;
    out[2] = w71 + w79;
    out[4] = w75 + w139;
    out[6] = w72 + w143;
    out[8] = w76 + w140;
    out[10] = w73 + w144;
    out[12] = w77 + w141;
    out[14] = w74 + w145;
    out[16] = w78 + w142;
    out[0] = w0;
