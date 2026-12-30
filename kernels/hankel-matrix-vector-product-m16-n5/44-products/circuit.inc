/* Generated from circuit C012042,
 * hankel-matrix-vector-product-44-products-m16-n5.txt by
 * tools/circuit_body.py: 44 products and 184 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[8];
    const V w1 = x[1] + x[9];
    const V w2 = x[2] + x[10];
    const V w3 = x[3] + x[11];
    const V w4 = x[4] + x[12];
    const V w5 = x[5] + x[13];
    const V w6 = x[6] + x[14];
    const V w7 = x[7] + x[15];
    const V w8 = x[8] + x[16];
    const V w9 = x[9] + x[17];
    const V w10 = x[10] + x[18];
    const V w11 = x[11] + x[19];
    const V w12 = w0 + w4;
    const V w13 = w1 + w5;
    const V w14 = w2 + w6;
    const V w15 = w3 + w7;
    const V w16 = w4 + w8;
    const V w17 = w5 + w9;
    const V w18 = w6 + w10;
    const V w19 = w12 + w14;
    const V w20 = w13 + w15;
    const V w21 = w14 + w16;
    const V w22 = w19 + w20;

    const V w23 = y[0] * w22;

    const V w24 = y[0] - y[1];

    const V w25 = w24 * w20;

    const V w26 = w20 + w21;

    const V w27 = y[1] * w26;

    const V w28 = w23 - w25;
    const V w29 = w27 + w25;
    const V w30 = y[1] - y[3];
    const V w31 = y[0] - y[2];
    const V w32 = w14 + w15;

    const V w33 = w31 * w32;

    const V w34 = w31 - w30;

    const V w35 = w34 * w15;

    const V w36 = w15 + w16;

    const V w37 = w30 * w36;

    const V w38 = w33 - w35;
    const V w39 = w37 + w35;
    const V w40 = w14 + w16;
    const V w41 = w15 + w17;
    const V w42 = w16 + w18;
    const V w43 = w40 + w41;

    const V w44 = y[2] * w43;

    const V w45 = y[2] - y[3];

    const V w46 = w45 * w41;

    const V w47 = w41 + w42;

    const V w48 = y[3] * w47;

    const V w49 = w44 - w46;
    const V w50 = w48 + w46;
    const V w51 = w28 - w38;
    const V w52 = w29 - w39;
    const V w53 = w49 + w38;
    const V w54 = w50 + w39;
    const V w55 = y[0] - y[4];
    const V w56 = w4 + w6;
    const V w57 = w5 + w7;
    const V w58 = w6 + w8;
    const V w59 = w56 + w57;

    const V w60 = w55 * w59;

    const V w61 = w55 - y[1];

    const V w62 = w61 * w57;

    const V w63 = w57 + w58;

    const V w64 = y[1] * w63;

    const V w65 = w60 - w62;
    const V w66 = w64 + w62;
    const V w67 = y[1] - y[3];
    const V w68 = w55 - y[2];
    const V w69 = w6 + w7;

    const V w70 = w68 * w69;

    const V w71 = w68 - w67;

    const V w72 = w71 * w7;

    const V w73 = w7 + w8;

    const V w74 = w67 * w73;

    const V w75 = w70 - w72;
    const V w76 = w74 + w72;
    const V w77 = w6 + w8;
    const V w78 = w7 + w9;
    const V w79 = w8 + w10;
    const V w80 = w77 + w78;

    const V w81 = y[2] * w80;

    const V w82 = y[2] - y[3];

    const V w83 = w82 * w78;

    const V w84 = w78 + w79;

    const V w85 = y[3] * w84;

    const V w86 = w81 - w83;
    const V w87 = w85 + w83;
    const V w88 = w65 - w75;
    const V w89 = w66 - w76;
    const V w90 = w86 + w75;
    const V w91 = w87 + w76;
    const V w92 = w4 + w8;
    const V w93 = w5 + w9;
    const V w94 = w6 + w10;
    const V w95 = w7 + w11;
    const V w99 = w92 + w94;
    const V w100 = w93 + w95;
    const V w102 = w99 + w100;

    const V w103 = y[4] * w102;
    const V w104 = y[4] * w100;

    const V w106 = w103 - w104;
    const V w107 = w94 + w95;

    const V w108 = y[4] * w107;
    const V w109 = y[4] * w95;

    const V w111 = w108 - w109;
    const V w117 = w106 - w111;
    const V w118 = w104 - w109;
    const V w119 = w51 - w88;
    const V w120 = w52 - w89;
    const V w121 = w53 - w90;
    const V w122 = w54 - w91;
    const V w123 = w117 + w88;
    const V w124 = w118 + w89;
    const V w125 = w111 + w90;
    const V w126 = w109 + w91;
    const V w127 = x[8] + x[12];
    const V w128 = x[9] + x[13];
    const V w129 = x[10] + x[14];
    const V w130 = x[11] + x[15];
    const V w131 = x[12] + x[16];
    const V w132 = x[13] + x[17];
    const V w133 = x[14] + x[18];
    const V w134 = w127 + w129;
    const V w135 = w128 + w130;
    const V w136 = w129 + w131;
    const V w137 = w134 + w135;

    const V w138 = y[0] * w137;

    const V w139 = y[0] - y[1];

    const V w140 = w139 * w135;

    const V w141 = w135 + w136;

    const V w142 = y[1] * w141;

    const V w143 = w138 - w140;
    const V w144 = w142 + w140;
    const V w145 = y[1] - y[3];
    const V w146 = y[0] - y[2];
    const V w147 = w129 + w130;

    const V w148 = w146 * w147;

    const V w149 = w146 - w145;

    const V w150 = w149 * w130;

    const V w151 = w130 + w131;

    const V w152 = w145 * w151;

    const V w153 = w148 - w150;
    const V w154 = w152 + w150;
    const V w155 = w129 + w131;
    const V w156 = w130 + w132;
    const V w157 = w131 + w133;
    const V w158 = w155 + w156;

    const V w159 = y[2] * w158;

    const V w160 = y[2] - y[3];

    const V w161 = w160 * w156;

    const V w162 = w156 + w157;

    const V w163 = y[3] * w162;

    const V w164 = w159 - w161;
    const V w165 = w163 + w161;
    const V w166 = w143 - w153;
    const V w167 = w144 - w154;
    const V w168 = w164 + w153;
    const V w169 = w165 + w154;
    const V w170 = y[0] - y[4];
    const V w171 = x[12] + x[14];
    const V w172 = x[13] + x[15];
    const V w173 = x[14] + x[16];
    const V w174 = w171 + w172;

    const V w175 = w170 * w174;

    const V w176 = w170 - y[1];

    const V w177 = w176 * w172;

    const V w178 = w172 + w173;

    const V w179 = y[1] * w178;

    const V w180 = w175 - w177;
    const V w181 = w179 + w177;
    const V w182 = y[1] - y[3];
    const V w183 = w170 - y[2];
    const V w184 = x[14] + x[15];

    const V w185 = w183 * w184;

    const V w186 = w183 - w182;

    const V w187 = w186 * x[15];

    const V w188 = x[15] + x[16];

    const V w189 = w182 * w188;

    const V w190 = w185 - w187;
    const V w191 = w189 + w187;
    const V w192 = x[14] + x[16];
    const V w193 = x[15] + x[17];
    const V w194 = x[16] + x[18];
    const V w195 = w192 + w193;

    const V w196 = y[2] * w195;

    const V w197 = y[2] - y[3];

    const V w198 = w197 * w193;

    const V w199 = w193 + w194;

    const V w200 = y[3] * w199;

    const V w201 = w196 - w198;
    const V w202 = w200 + w198;
    const V w203 = w180 - w190;
    const V w204 = w181 - w191;
    const V w205 = w201 + w190;
    const V w206 = w202 + w191;
    const V w207 = x[12] + x[16];
    const V w208 = x[13] + x[17];
    const V w209 = x[14] + x[18];
    const V w210 = x[15] + x[19];
    const V w211 = w207 + w209;
    const V w212 = w208 + w210;
    const V w214 = w211 + w212;

    const V w215 = y[4] * w214;
    const V w216 = y[4] * w212;

    const V w218 = w215 - w216;
    const V w219 = w209 + w210;

    const V w220 = y[4] * w219;
    const V w221 = y[4] * w210;

    const V w223 = w220 - w221;
    const V w229 = w218 - w223;
    const V w230 = w216 - w221;
    const V w231 = w166 - w203;
    const V w232 = w167 - w204;
    const V w233 = w168 - w205;
    const V w234 = w169 - w206;
    const V w235 = w229 + w203;
    const V w236 = w230 + w204;
    const V w237 = w223 + w205;
    const V w238 = w221 + w206;
    out[0] = w119 - w231;
    out[1] = w120 - w232;
    out[2] = w121 - w233;
    out[3] = w122 - w234;
    out[4] = w123 - w235;
    out[5] = w124 - w236;
    out[6] = w125 - w237;
    out[7] = w126 - w238;
    out[8] = w231;
    out[9] = w232;
    out[10] = w233;
    out[11] = w234;
    out[12] = w235;
    out[13] = w236;
    out[14] = w237;
    out[15] = w238;
