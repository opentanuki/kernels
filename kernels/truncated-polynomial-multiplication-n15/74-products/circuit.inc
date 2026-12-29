/* Generated from circuit C011089,
 * truncated-polynomial-multiplication-74-products-n15.txt by
 * tools/circuit_body.py: 74 products and 126 linear gates, of which 0 are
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
    const V w92 = x[1] + x[3];
    const V w93 = x[5] + x[7];
    const V w94 = x[9] + x[11];
    const V w95 = y[1] + y[3];
    const V w96 = y[5] + y[7];
    const V w97 = y[9] + y[11];

    const V w98 = w92 * w95;
    const V w99 = w92 * w96;
    const V w100 = w93 * w95;

    const V w101 = w99 + w100;

    const V w102 = w92 * w97;
    const V w103 = w93 * w96;

    const V w104 = w102 + w103;

    const V w105 = w94 * w95;

    const V w106 = w104 + w105;
    const V w107 = w98 - w67;
    const V w108 = w101 - w70;
    const V w109 = w106 - w75;
    const V w110 = w107 - w83;
    const V w111 = w108 - w86;
    const V w112 = w109 - w91;
    const V w113 = w70 + w83;
    const V w114 = w75 + w86;
    const V w115 = w82 + w91;
    const V w116 = x[0] + x[1];
    const V w117 = x[2] + x[3];
    const V w118 = x[4] + x[5];
    const V w119 = x[6] + x[7];
    const V w120 = x[8] + x[9];
    const V w121 = x[10] + x[11];
    const V w122 = x[12] + x[13];
    const V w123 = y[0] + y[1];
    const V w124 = y[2] + y[3];
    const V w125 = y[4] + y[5];
    const V w126 = y[6] + y[7];
    const V w127 = y[8] + y[9];
    const V w128 = y[10] + y[11];
    const V w129 = y[12] + y[13];

    const V w130 = w116 * w123;
    const V w131 = w116 * w125;
    const V w132 = w118 * w123;

    const V w133 = w131 + w132;

    const V w134 = w116 * w127;
    const V w135 = w118 * w125;

    const V w136 = w134 + w135;

    const V w137 = w120 * w123;

    const V w138 = w136 + w137;

    const V w139 = w116 * w129;
    const V w140 = w118 * w127;

    const V w141 = w139 + w140;

    const V w142 = w120 * w125;

    const V w143 = w141 + w142;

    const V w144 = w122 * w123;

    const V w145 = w143 + w144;

    const V w146 = w117 * w124;
    const V w147 = w117 * w126;
    const V w148 = w119 * w124;

    const V w149 = w147 + w148;

    const V w150 = w117 * w128;
    const V w151 = w119 * w126;

    const V w152 = w150 + w151;

    const V w153 = w121 * w124;

    const V w154 = w152 + w153;
    const V w155 = w116 + w117;
    const V w156 = w118 + w119;
    const V w157 = w120 + w121;
    const V w158 = w123 + w124;
    const V w159 = w125 + w126;
    const V w160 = w127 + w128;

    const V w161 = w155 * w158;
    const V w162 = w155 * w159;
    const V w163 = w156 * w158;

    const V w164 = w162 + w163;

    const V w165 = w155 * w160;
    const V w166 = w156 * w159;

    const V w167 = w165 + w166;

    const V w168 = w157 * w158;

    const V w169 = w167 + w168;
    const V w170 = w161 - w130;
    const V w171 = w164 - w133;
    const V w172 = w169 - w138;
    const V w173 = w170 - w146;
    const V w174 = w171 - w149;
    const V w175 = w172 - w154;
    const V w176 = w133 + w146;
    const V w177 = w138 + w149;
    const V w178 = w145 + w154;
    const V w179 = w130 - w0;
    const V w180 = w173 - w60;
    const V w181 = w176 - w64;
    const V w182 = w174 - w61;
    const V w183 = w177 - w65;
    const V w184 = w175 - w62;
    const V w185 = w178 - w66;
    out[1] = w179 - w67;
    out[3] = w180 - w110;
    out[5] = w181 - w113;
    out[7] = w182 - w111;
    out[9] = w183 - w114;
    out[11] = w184 - w112;
    out[13] = w185 - w115;
    out[2] = w60 + w67;
    out[4] = w64 + w110;
    out[6] = w61 + w113;
    out[8] = w65 + w111;
    out[10] = w62 + w114;
    out[12] = w66 + w112;
    out[14] = w63 + w115;
    out[0] = w0;
