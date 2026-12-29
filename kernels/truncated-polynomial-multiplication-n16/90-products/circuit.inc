/* Generated from circuit C011088,
 * truncated-polynomial-multiplication-90-products-n16.txt by
 * tools/circuit_body.py: 90 products and 150 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[4];
    const V w2 = x[4] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[8];
    const V w5 = x[4] * y[4];

    const V w6 = w4 + w5;

    const V w7 = x[8] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[0] * y[12];
    const V w10 = x[4] * y[8];

    const V w11 = w9 + w10;

    const V w12 = x[8] * y[4];

    const V w13 = w11 + w12;

    const V w14 = x[12] * y[0];

    const V w15 = w13 + w14;

    const V w16 = x[2] * y[2];
    const V w17 = x[2] * y[6];
    const V w18 = x[6] * y[2];

    const V w19 = w17 + w18;

    const V w20 = x[2] * y[10];
    const V w21 = x[6] * y[6];

    const V w22 = w20 + w21;

    const V w23 = x[10] * y[2];

    const V w24 = w22 + w23;

    const V w25 = x[2] * y[14];
    const V w26 = x[6] * y[10];

    const V w27 = w25 + w26;

    const V w28 = x[10] * y[6];

    const V w29 = w27 + w28;

    const V w30 = x[14] * y[2];

    const V w31 = w29 + w30;
    const V w32 = x[0] + x[2];
    const V w33 = x[4] + x[6];
    const V w34 = x[8] + x[10];
    const V w35 = x[12] + x[14];
    const V w36 = y[0] + y[2];
    const V w37 = y[4] + y[6];
    const V w38 = y[8] + y[10];
    const V w39 = y[12] + y[14];

    const V w40 = w32 * w36;
    const V w41 = w32 * w37;
    const V w42 = w33 * w36;

    const V w43 = w41 + w42;

    const V w44 = w32 * w38;
    const V w45 = w33 * w37;

    const V w46 = w44 + w45;

    const V w47 = w34 * w36;

    const V w48 = w46 + w47;

    const V w49 = w32 * w39;
    const V w50 = w33 * w38;

    const V w51 = w49 + w50;

    const V w52 = w34 * w37;

    const V w53 = w51 + w52;

    const V w54 = w35 * w36;

    const V w55 = w53 + w54;
    const V w56 = w40 - w0;
    const V w57 = w43 - w3;
    const V w58 = w48 - w8;
    const V w59 = w55 - w15;
    const V w60 = w56 - w16;
    const V w61 = w57 - w19;
    const V w62 = w58 - w24;
    const V w63 = w59 - w31;
    const V w64 = w3 + w16;
    const V w65 = w8 + w19;
    const V w66 = w15 + w24;

    const V w67 = x[1] * y[1];
    const V w68 = x[1] * y[5];
    const V w69 = x[5] * y[1];

    const V w70 = w68 + w69;

    const V w71 = x[1] * y[9];
    const V w72 = x[5] * y[5];

    const V w73 = w71 + w72;

    const V w74 = x[9] * y[1];

    const V w75 = w73 + w74;

    const V w76 = x[1] * y[13];
    const V w77 = x[5] * y[9];

    const V w78 = w76 + w77;

    const V w79 = x[9] * y[5];

    const V w80 = w78 + w79;

    const V w81 = x[13] * y[1];

    const V w82 = w80 + w81;

    const V w83 = x[3] * y[3];
    const V w84 = x[3] * y[7];
    const V w85 = x[7] * y[3];

    const V w86 = w84 + w85;

    const V w87 = x[3] * y[11];
    const V w88 = x[7] * y[7];

    const V w89 = w87 + w88;

    const V w90 = x[11] * y[3];

    const V w91 = w89 + w90;

    const V w92 = x[3] * y[15];
    const V w93 = x[7] * y[11];

    const V w94 = w92 + w93;

    const V w95 = x[11] * y[7];

    const V w96 = w94 + w95;

    const V w97 = x[15] * y[3];

    const V w98 = w96 + w97;
    const V w99 = x[1] + x[3];
    const V w100 = x[5] + x[7];
    const V w101 = x[9] + x[11];
    const V w102 = x[13] + x[15];
    const V w103 = y[1] + y[3];
    const V w104 = y[5] + y[7];
    const V w105 = y[9] + y[11];
    const V w106 = y[13] + y[15];

    const V w107 = w99 * w103;
    const V w108 = w99 * w104;
    const V w109 = w100 * w103;

    const V w110 = w108 + w109;

    const V w111 = w99 * w105;
    const V w112 = w100 * w104;

    const V w113 = w111 + w112;

    const V w114 = w101 * w103;

    const V w115 = w113 + w114;

    const V w116 = w99 * w106;
    const V w117 = w100 * w105;

    const V w118 = w116 + w117;

    const V w119 = w101 * w104;

    const V w120 = w118 + w119;

    const V w121 = w102 * w103;

    const V w122 = w120 + w121;
    const V w123 = w107 - w67;
    const V w124 = w110 - w70;
    const V w125 = w115 - w75;
    const V w126 = w122 - w82;
    const V w127 = w123 - w83;
    const V w128 = w124 - w86;
    const V w129 = w125 - w91;
    const V w130 = w126 - w98;
    const V w131 = w70 + w83;
    const V w132 = w75 + w86;
    const V w133 = w82 + w91;
    const V w134 = x[0] + x[1];
    const V w135 = x[2] + x[3];
    const V w136 = x[4] + x[5];
    const V w137 = x[6] + x[7];
    const V w138 = x[8] + x[9];
    const V w139 = x[10] + x[11];
    const V w140 = x[12] + x[13];
    const V w141 = x[14] + x[15];
    const V w142 = y[0] + y[1];
    const V w143 = y[2] + y[3];
    const V w144 = y[4] + y[5];
    const V w145 = y[6] + y[7];
    const V w146 = y[8] + y[9];
    const V w147 = y[10] + y[11];
    const V w148 = y[12] + y[13];
    const V w149 = y[14] + y[15];

    const V w150 = w134 * w142;
    const V w151 = w134 * w144;
    const V w152 = w136 * w142;

    const V w153 = w151 + w152;

    const V w154 = w134 * w146;
    const V w155 = w136 * w144;

    const V w156 = w154 + w155;

    const V w157 = w138 * w142;

    const V w158 = w156 + w157;

    const V w159 = w134 * w148;
    const V w160 = w136 * w146;

    const V w161 = w159 + w160;

    const V w162 = w138 * w144;

    const V w163 = w161 + w162;

    const V w164 = w140 * w142;

    const V w165 = w163 + w164;

    const V w166 = w135 * w143;
    const V w167 = w135 * w145;
    const V w168 = w137 * w143;

    const V w169 = w167 + w168;

    const V w170 = w135 * w147;
    const V w171 = w137 * w145;

    const V w172 = w170 + w171;

    const V w173 = w139 * w143;

    const V w174 = w172 + w173;

    const V w175 = w135 * w149;
    const V w176 = w137 * w147;

    const V w177 = w175 + w176;

    const V w178 = w139 * w145;

    const V w179 = w177 + w178;

    const V w180 = w141 * w143;

    const V w181 = w179 + w180;
    const V w182 = w134 + w135;
    const V w183 = w136 + w137;
    const V w184 = w138 + w139;
    const V w185 = w140 + w141;
    const V w186 = w142 + w143;
    const V w187 = w144 + w145;
    const V w188 = w146 + w147;
    const V w189 = w148 + w149;

    const V w190 = w182 * w186;
    const V w191 = w182 * w187;
    const V w192 = w183 * w186;

    const V w193 = w191 + w192;

    const V w194 = w182 * w188;
    const V w195 = w183 * w187;

    const V w196 = w194 + w195;

    const V w197 = w184 * w186;

    const V w198 = w196 + w197;

    const V w199 = w182 * w189;
    const V w200 = w183 * w188;

    const V w201 = w199 + w200;

    const V w202 = w184 * w187;

    const V w203 = w201 + w202;

    const V w204 = w185 * w186;

    const V w205 = w203 + w204;
    const V w206 = w190 - w150;
    const V w207 = w193 - w153;
    const V w208 = w198 - w158;
    const V w209 = w205 - w165;
    const V w210 = w206 - w166;
    const V w211 = w207 - w169;
    const V w212 = w208 - w174;
    const V w213 = w209 - w181;
    const V w214 = w153 + w166;
    const V w215 = w158 + w169;
    const V w216 = w165 + w174;
    const V w217 = w150 - w0;
    const V w218 = w210 - w60;
    const V w219 = w214 - w64;
    const V w220 = w211 - w61;
    const V w221 = w215 - w65;
    const V w222 = w212 - w62;
    const V w223 = w216 - w66;
    const V w224 = w213 - w63;
    out[1] = w217 - w67;
    out[3] = w218 - w127;
    out[5] = w219 - w131;
    out[7] = w220 - w128;
    out[9] = w221 - w132;
    out[11] = w222 - w129;
    out[13] = w223 - w133;
    out[15] = w224 - w130;
    out[2] = w60 + w67;
    out[4] = w64 + w127;
    out[6] = w61 + w131;
    out[8] = w65 + w128;
    out[10] = w62 + w132;
    out[12] = w66 + w129;
    out[14] = w63 + w133;
    out[0] = w0;
