/* Generated from circuit C011054,
 * truncated-polynomial-multiplication-49-products-n13-2.txt by
 * tools/circuit_body.py: 49 products and 166 linear gates, of which 0 are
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

    const V w81 = x[1] + x[5];
    const V w82 = y[1] + y[5];

    const V w83 = w81 * w82;

    const V w84 = w83 - w73;
    const V w85 = w84 - w80;
    const V w86 = w79 + w80;

    const V w87 = x[3] * y[3];
    const V w88 = x[11] * y[11];

    const V w89 = x[3] + x[11];
    const V w90 = y[3] + y[11];

    const V w91 = w89 * w90;

    const V w92 = w91 - w87;
    const V w93 = w92 - w88;

    const V w94 = x[7] * y[7];

    const V w95 = x[3] + x[7];
    const V w96 = y[3] + y[7];

    const V w97 = w95 * w96;

    const V w98 = w97 - w87;
    const V w99 = w98 - w94;
    const V w100 = w93 + w94;
    const V w101 = x[1] + x[3];
    const V w102 = x[5] + x[7];
    const V w103 = x[9] + x[11];
    const V w104 = y[1] + y[3];
    const V w105 = y[5] + y[7];
    const V w106 = y[9] + y[11];

    const V w107 = w101 * w104;
    const V w108 = w103 * w106;

    const V w109 = w101 + w103;
    const V w110 = w104 + w106;

    const V w111 = w109 * w110;

    const V w112 = w111 - w107;
    const V w113 = w112 - w108;

    const V w114 = w102 * w105;

    const V w115 = w101 + w102;
    const V w116 = w104 + w105;

    const V w117 = w115 * w116;

    const V w118 = w117 - w107;
    const V w119 = w118 - w114;
    const V w120 = w113 + w114;
    const V w121 = w107 - w73;
    const V w122 = w119 - w85;
    const V w123 = w120 - w86;
    const V w124 = w121 - w87;
    const V w125 = w122 - w99;
    const V w126 = w123 - w100;
    const V w127 = w85 + w87;
    const V w128 = w86 + w99;
    const V w129 = x[0] + x[1];
    const V w130 = x[2] + x[3];
    const V w131 = x[4] + x[5];
    const V w132 = x[6] + x[7];
    const V w133 = x[8] + x[9];
    const V w134 = x[10] + x[11];
    const V w135 = y[0] + y[1];
    const V w136 = y[2] + y[3];
    const V w137 = y[4] + y[5];
    const V w138 = y[6] + y[7];
    const V w139 = y[8] + y[9];
    const V w140 = y[10] + y[11];

    const V w141 = w129 * w135;
    const V w142 = w133 * w139;

    const V w143 = w129 + w133;
    const V w144 = w135 + w139;

    const V w145 = w143 * w144;

    const V w146 = w145 - w141;
    const V w147 = w146 - w142;

    const V w148 = w131 * w137;

    const V w149 = w129 + w131;
    const V w150 = w135 + w137;

    const V w151 = w149 * w150;

    const V w152 = w151 - w141;
    const V w153 = w152 - w148;
    const V w154 = w147 + w148;

    const V w155 = w130 * w136;
    const V w156 = w134 * w140;

    const V w157 = w130 + w134;
    const V w158 = w136 + w140;

    const V w159 = w157 * w158;

    const V w160 = w159 - w155;
    const V w161 = w160 - w156;

    const V w162 = w132 * w138;

    const V w163 = w130 + w132;
    const V w164 = w136 + w138;

    const V w165 = w163 * w164;

    const V w166 = w165 - w155;
    const V w167 = w166 - w162;
    const V w168 = w161 + w162;
    const V w169 = w129 + w130;
    const V w170 = w131 + w132;
    const V w171 = w133 + w134;
    const V w172 = w135 + w136;
    const V w173 = w137 + w138;
    const V w174 = w139 + w140;

    const V w175 = w169 * w172;
    const V w176 = w171 * w174;

    const V w177 = w169 + w171;
    const V w178 = w172 + w174;

    const V w179 = w177 * w178;

    const V w180 = w179 - w175;
    const V w181 = w180 - w176;

    const V w182 = w170 * w173;

    const V w183 = w169 + w170;
    const V w184 = w172 + w173;

    const V w185 = w183 * w184;

    const V w186 = w185 - w175;
    const V w187 = w186 - w182;
    const V w188 = w181 + w182;
    const V w189 = w175 - w141;
    const V w190 = w187 - w153;
    const V w191 = w188 - w154;
    const V w192 = w189 - w155;
    const V w193 = w190 - w167;
    const V w194 = w191 - w168;
    const V w195 = w153 + w155;
    const V w196 = w154 + w167;
    const V w197 = w141 - w0;
    const V w198 = w192 - w67;
    const V w199 = w195 - w70;
    const V w200 = w193 - w68;
    const V w201 = w196 - w71;
    const V w202 = w194 - w69;
    out[1] = w197 - w73;
    out[3] = w198 - w124;
    out[5] = w199 - w127;
    out[7] = w200 - w125;
    out[9] = w201 - w128;
    out[11] = w202 - w126;
    out[2] = w67 + w73;
    out[4] = w70 + w124;
    out[6] = w68 + w127;
    out[8] = w71 + w125;
    out[10] = w69 + w128;
    out[12] = w72 + w126;
    out[0] = w0;
