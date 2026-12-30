/* Generated from circuit C011970,
 * polynomial-multiplication-45-products-m10-n10.txt by
 * tools/circuit_body.py: 45 products and 168 linear gates, of which 0 are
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

    const V w21 = x[3] + x[4];
    const V w22 = y[3] + y[4];

    const V w23 = w21 * w22;

    const V w24 = w19 + w20;
    const V w25 = w23 - w24;
    const V w26 = x[0] + x[3];
    const V w27 = x[1] + x[4];
    const V w28 = y[0] + y[3];
    const V w29 = y[1] + y[4];

    const V w30 = w26 * w28;
    const V w31 = w27 * w29;
    const V w32 = x[2] * y[2];

    const V w33 = w26 + w27;
    const V w34 = w28 + w29;

    const V w35 = w33 * w34;

    const V w36 = w30 + w31;
    const V w37 = w35 - w36;
    const V w38 = w26 + x[2];
    const V w39 = w28 + y[2];

    const V w40 = w38 * w39;

    const V w41 = w30 + w32;
    const V w42 = w40 - w41;
    const V w43 = w31 + w42;
    const V w44 = w27 + x[2];
    const V w45 = w29 + y[2];

    const V w46 = w44 * w45;

    const V w47 = w31 + w32;
    const V w48 = w46 - w47;
    const V w49 = w0 + w19;
    const V w50 = w7 + w25;
    const V w51 = w13 + w20;
    const V w52 = w30 - w49;
    const V w53 = w37 - w50;
    const V w54 = w43 - w51;
    const V w55 = w48 - w18;
    const V w57 = w18 + w52;
    const V w58 = w2 + w53;
    const V w59 = w19 + w55;

    const V w60 = x[5] * y[5];
    const V w61 = x[6] * y[6];
    const V w62 = x[7] * y[7];

    const V w63 = x[5] + x[6];
    const V w64 = y[5] + y[6];

    const V w65 = w63 * w64;

    const V w66 = w60 + w61;
    const V w67 = w65 - w66;
    const V w68 = x[5] + x[7];
    const V w69 = y[5] + y[7];

    const V w70 = w68 * w69;

    const V w71 = w60 + w62;
    const V w72 = w70 - w71;
    const V w73 = w61 + w72;
    const V w74 = x[6] + x[7];
    const V w75 = y[6] + y[7];

    const V w76 = w74 * w75;

    const V w77 = w61 + w62;
    const V w78 = w76 - w77;

    const V w79 = x[8] * y[8];
    const V w80 = x[9] * y[9];

    const V w81 = x[8] + x[9];
    const V w82 = y[8] + y[9];

    const V w83 = w81 * w82;

    const V w84 = w79 + w80;
    const V w85 = w83 - w84;
    const V w86 = x[5] + x[8];
    const V w87 = x[6] + x[9];
    const V w88 = y[5] + y[8];
    const V w89 = y[6] + y[9];

    const V w90 = w86 * w88;
    const V w91 = w87 * w89;
    const V w92 = x[7] * y[7];

    const V w93 = w86 + w87;
    const V w94 = w88 + w89;

    const V w95 = w93 * w94;

    const V w96 = w90 + w91;
    const V w97 = w95 - w96;
    const V w98 = w86 + x[7];
    const V w99 = w88 + y[7];

    const V w100 = w98 * w99;

    const V w101 = w90 + w92;
    const V w102 = w100 - w101;
    const V w103 = w91 + w102;
    const V w104 = w87 + x[7];
    const V w105 = w89 + y[7];

    const V w106 = w104 * w105;

    const V w107 = w91 + w92;
    const V w108 = w106 - w107;
    const V w109 = w60 + w79;
    const V w110 = w67 + w85;
    const V w111 = w73 + w80;
    const V w112 = w90 - w109;
    const V w113 = w97 - w110;
    const V w114 = w103 - w111;
    const V w115 = w108 - w78;
    const V w117 = w78 + w112;
    const V w118 = w62 + w113;
    const V w119 = w79 + w115;
    const V w120 = x[0] + x[5];
    const V w121 = x[1] + x[6];
    const V w122 = x[2] + x[7];
    const V w123 = x[3] + x[8];
    const V w124 = x[4] + x[9];
    const V w125 = y[0] + y[5];
    const V w126 = y[1] + y[6];
    const V w127 = y[2] + y[7];
    const V w128 = y[3] + y[8];
    const V w129 = y[4] + y[9];

    const V w130 = w120 * w125;
    const V w131 = w121 * w126;
    const V w132 = w122 * w127;

    const V w133 = w120 + w121;
    const V w134 = w125 + w126;

    const V w135 = w133 * w134;

    const V w136 = w130 + w131;
    const V w137 = w135 - w136;
    const V w138 = w120 + w122;
    const V w139 = w125 + w127;

    const V w140 = w138 * w139;

    const V w141 = w130 + w132;
    const V w142 = w140 - w141;
    const V w143 = w131 + w142;
    const V w144 = w121 + w122;
    const V w145 = w126 + w127;

    const V w146 = w144 * w145;

    const V w147 = w131 + w132;
    const V w148 = w146 - w147;

    const V w149 = w123 * w128;
    const V w150 = w124 * w129;

    const V w151 = w123 + w124;
    const V w152 = w128 + w129;

    const V w153 = w151 * w152;

    const V w154 = w149 + w150;
    const V w155 = w153 - w154;
    const V w156 = w120 + w123;
    const V w157 = w121 + w124;
    const V w158 = w125 + w128;
    const V w159 = w126 + w129;

    const V w160 = w156 * w158;
    const V w161 = w157 * w159;
    const V w162 = w122 * w127;

    const V w163 = w156 + w157;
    const V w164 = w158 + w159;

    const V w165 = w163 * w164;

    const V w166 = w160 + w161;
    const V w167 = w165 - w166;
    const V w168 = w156 + w122;
    const V w169 = w158 + w127;

    const V w170 = w168 * w169;

    const V w171 = w160 + w162;
    const V w172 = w170 - w171;
    const V w173 = w161 + w172;
    const V w174 = w157 + w122;
    const V w175 = w159 + w127;

    const V w176 = w174 * w175;

    const V w177 = w161 + w162;
    const V w178 = w176 - w177;
    const V w179 = w130 + w149;
    const V w180 = w137 + w155;
    const V w181 = w143 + w150;
    const V w182 = w160 - w179;
    const V w183 = w167 - w180;
    const V w184 = w173 - w181;
    const V w185 = w178 - w148;
    const V w187 = w148 + w182;
    const V w188 = w132 + w183;
    const V w189 = w149 + w185;
    const V w190 = w0 + w60;
    const V w191 = w7 + w67;
    const V w192 = w13 + w73;
    const V w193 = w57 + w117;
    const V w194 = w58 + w118;
    const V w195 = w54 + w114;
    const V w196 = w59 + w119;
    const V w197 = w25 + w85;
    const V w198 = w20 + w80;
    const V w199 = w130 - w190;
    const V w200 = w137 - w191;
    const V w201 = w143 - w192;
    const V w202 = w187 - w193;
    out[9] = w188 - w194;
    const V w204 = w184 - w195;
    const V w205 = w189 - w196;
    const V w206 = w155 - w197;
    const V w207 = w150 - w198;
    out[5] = w54 + w199;
    out[6] = w59 + w200;
    out[7] = w25 + w201;
    out[8] = w20 + w202;
    out[10] = w60 + w204;
    out[11] = w67 + w205;
    out[12] = w73 + w206;
    out[13] = w117 + w207;
    out[0] = w0;
    out[1] = w7;
    out[2] = w13;
    out[3] = w57;
    out[4] = w58;
    out[14] = w118;
    out[15] = w114;
    out[16] = w119;
    out[17] = w85;
    out[18] = w80;
