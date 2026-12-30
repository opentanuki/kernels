/* Generated from circuit C012116,
 * truncated-polynomial-squaring-46-products-n17.txt by
 * tools/circuit_body.py: 46 products and 143 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 19 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[8];
    const V w1 = 2*x[9];
    const V w2 = 2*x[10];
    const V w3 = 2*x[11];
    const V w4 = 2*x[12];
    const V w5 = 2*x[13];
    const V w6 = 2*x[14];
    const V w7 = 2*x[15];
    const V w8 = 2*x[16];
    const V w9 = x[2] + x[6];
    const V w10 = x[3] + x[7];
    const V w11 = x[4] + w0;
    const V w12 = x[5] + w1;
    const V w13 = x[6] + w2;
    const V w14 = x[7] + w3;
    const V w15 = w0 + w4;
    const V w16 = w9 + w11;
    const V w17 = w10 + w12;
    const V w18 = w11 + w13;
    const V w19 = w16 + w17;

    const V w20 = x[7] * w19;

    const V w21 = x[7] - x[6];

    const V w22 = w21 * w17;

    const V w23 = w17 + w18;

    const V w24 = x[6] * w23;

    const V w25 = w20 - w22;
    const V w26 = w24 + w22;
    const V w27 = x[6] - x[4];
    const V w28 = x[7] - x[5];
    const V w29 = w11 + w12;

    const V w30 = w28 * w29;

    const V w31 = w28 - w27;

    const V w32 = w31 * w12;

    const V w33 = w12 + w13;

    const V w34 = w27 * w33;

    const V w35 = w30 - w32;
    const V w36 = w34 + w32;
    const V w37 = w11 + w13;
    const V w38 = w12 + w14;
    const V w39 = w13 + w15;
    const V w40 = w37 + w38;

    const V w41 = x[5] * w40;

    const V w42 = x[5] - x[4];

    const V w43 = w42 * w38;

    const V w44 = w38 + w39;

    const V w45 = x[4] * w44;

    const V w46 = w41 - w43;
    const V w47 = w45 + w43;
    const V w48 = w25 - w35;
    const V w49 = w26 - w36;
    const V w50 = w46 + w35;
    const V w51 = w47 + w36;
    const V w52 = x[4] - x[0];
    const V w53 = x[5] - x[1];
    const V w54 = x[6] - x[2];
    const V w55 = x[7] - x[3];
    const V w56 = x[6] + w0;
    const V w57 = x[7] + w1;
    const V w58 = w0 + w2;
    const V w59 = w56 + w57;

    const V w60 = w55 * w59;

    const V w61 = w55 - w54;

    const V w62 = w61 * w57;

    const V w63 = w57 + w58;

    const V w64 = w54 * w63;

    const V w65 = w60 - w62;
    const V w66 = w64 + w62;
    const V w67 = w54 - w52;
    const V w68 = w55 - w53;
    const V w69 = w0 + w1;

    const V w70 = w68 * w69;

    const V w71 = w68 - w67;

    const V w72 = w71 * w1;

    const V w73 = w1 + w2;

    const V w74 = w67 * w73;

    const V w75 = w70 - w72;
    const V w76 = w74 + w72;
    const V w77 = w0 + w2;
    const V w78 = w1 + w3;
    const V w79 = w2 + w4;
    const V w80 = w77 + w78;

    const V w81 = w53 * w80;

    const V w82 = w53 - w52;

    const V w83 = w82 * w78;

    const V w84 = w78 + w79;

    const V w85 = w52 * w84;

    const V w86 = w81 - w83;
    const V w87 = w85 + w83;
    const V w88 = w65 - w75;
    const V w89 = w66 - w76;
    const V w90 = w86 + w75;
    const V w91 = w87 + w76;
    const V w92 = x[6] + w2;
    const V w93 = x[7] + w3;
    const V w94 = w0 + w4;
    const V w95 = w1 + w5;
    const V w96 = w2 + w6;
    const V w97 = w3 + w7;
    const V w98 = w4 + w8;
    const V w99 = w92 + w94;
    const V w100 = w93 + w95;
    const V w101 = w94 + w96;
    const V w102 = w99 + w100;

    const V w103 = x[3] * w102;

    const V w104 = x[3] - x[2];

    const V w105 = w104 * w100;

    const V w106 = w100 + w101;

    const V w107 = x[2] * w106;

    const V w108 = w103 - w105;
    const V w109 = w107 + w105;
    const V w110 = x[2] - x[0];
    const V w111 = x[3] - x[1];
    const V w112 = w94 + w95;

    const V w113 = w111 * w112;

    const V w114 = w111 - w110;

    const V w115 = w114 * w95;

    const V w116 = w95 + w96;

    const V w117 = w110 * w116;

    const V w118 = w113 - w115;
    const V w119 = w117 + w115;
    const V w120 = w94 + w96;
    const V w121 = w95 + w97;
    const V w122 = w96 + w98;
    const V w123 = w120 + w121;

    const V w124 = x[1] * w123;

    const V w125 = x[1] - x[0];

    const V w126 = w125 * w121;

    const V w127 = w121 + w122;

    const V w128 = x[0] * w127;

    const V w129 = w124 - w126;
    const V w130 = w128 + w126;
    const V w131 = w108 - w118;
    const V w132 = w109 - w119;
    const V w133 = w129 + w118;
    const V w134 = w130 + w119;
    out[9] = w48 - w88;
    out[10] = w49 - w89;
    out[11] = w50 - w90;
    out[12] = w51 - w91;
    out[13] = w131 + w88;
    out[14] = w132 + w89;
    out[15] = w133 + w90;
    const V w142 = w134 + w91;

    const V w143 = x[8] * x[8];

    out[16] = w142 + w143;
    const V w145 = 2*x[4];
    const V w146 = 2*x[5];
    const V w147 = 2*x[6];
    const V w148 = 2*x[7];
    const V w149 = 2*x[8];
    const V w150 = x[2] + w145;
    const V w151 = x[3] + w146;
    const V w152 = w145 + w147;
    const V w153 = w150 + w151;

    const V w154 = x[3] * w153;

    const V w155 = x[3] - x[2];

    const V w156 = w155 * w151;

    const V w157 = w151 + w152;

    const V w158 = x[2] * w157;

    const V w159 = w154 - w156;
    const V w160 = w158 + w156;
    const V w161 = x[2] - x[0];
    const V w162 = x[3] - x[1];
    const V w163 = w145 + w146;

    const V w164 = w162 * w163;

    const V w165 = w162 - w161;

    const V w166 = w165 * w146;

    const V w167 = w146 + w147;

    const V w168 = w161 * w167;

    const V w169 = w164 - w166;
    const V w170 = w168 + w166;
    const V w171 = w145 + w147;
    const V w172 = w146 + w148;
    const V w173 = w147 + w149;
    const V w174 = w171 + w172;

    const V w175 = x[1] * w174;

    const V w176 = x[1] - x[0];

    const V w177 = w176 * w172;

    const V w178 = w172 + w173;

    const V w179 = x[0] * w178;

    const V w180 = w175 - w177;
    const V w181 = w179 + w177;
    out[5] = w159 - w169;
    out[6] = w160 - w170;
    out[7] = w180 + w169;
    const V w185 = w181 + w170;

    const V w186 = x[4] * x[4];

    out[8] = w185 + w186;
    const V w188 = 2*x[2];
    const V w189 = 2*x[3];
    const V w190 = 2*x[4];
    const V w191 = w188 + w189;

    const V w192 = x[1] * w191;

    const V w193 = x[1] - x[0];

    const V w194 = w193 * w189;

    const V w195 = w189 + w190;

    const V w196 = x[0] * w195;

    out[3] = w192 - w194;
    const V w198 = w196 + w194;

    const V w199 = x[2] * x[2];

    out[4] = w198 + w199;
    const V w201 = 2*x[2];

    const V w202 = x[0] * w201;
    const V w203 = x[1] * x[1];

    out[2] = w202 + w203;
    const V w205 = 2*x[1];

    out[1] = x[0] * w205;
    out[0] = x[0] * x[0];
