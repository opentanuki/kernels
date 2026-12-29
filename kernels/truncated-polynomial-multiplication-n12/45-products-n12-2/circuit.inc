/* Generated from circuit C011052,
 * truncated-polynomial-multiplication-45-products-n12-2.txt by
 * tools/circuit_body.py: 45 products and 152 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[8] * y[8];

    const V w2 = x[0] + x[8];
    const V w3 = y[0] + y[8];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[4] * y[4];

    const V w8 = x[0] + x[4];
    const V w9 = y[0] + y[4];

    const V w10 = w8 * w9;

    const V w11 = w10 - w0;
    const V w12 = w11 - w7;
    const V w13 = w6 + w7;

    const V w14 = x[2] * y[2];
    const V w15 = x[10] * y[10];

    const V w16 = x[2] + x[10];
    const V w17 = y[2] + y[10];

    const V w18 = w16 * w17;

    const V w19 = w18 - w14;
    const V w20 = w19 - w15;

    const V w21 = x[6] * y[6];

    const V w22 = x[2] + x[6];
    const V w23 = y[2] + y[6];

    const V w24 = w22 * w23;

    const V w25 = w24 - w14;
    const V w26 = w25 - w21;
    const V w27 = w20 + w21;
    const V w28 = x[0] + x[2];
    const V w29 = x[4] + x[6];
    const V w30 = x[8] + x[10];
    const V w31 = y[0] + y[2];
    const V w32 = y[4] + y[6];
    const V w33 = y[8] + y[10];

    const V w34 = w28 * w31;
    const V w35 = w30 * w33;

    const V w36 = w28 + w30;
    const V w37 = w31 + w33;

    const V w38 = w36 * w37;

    const V w39 = w38 - w34;
    const V w40 = w39 - w35;

    const V w41 = w29 * w32;

    const V w42 = w28 + w29;
    const V w43 = w31 + w32;

    const V w44 = w42 * w43;

    const V w45 = w44 - w34;
    const V w46 = w45 - w41;
    const V w47 = w40 + w41;
    const V w48 = w34 - w0;
    const V w49 = w46 - w12;
    const V w50 = w47 - w13;
    const V w51 = w48 - w14;
    const V w52 = w49 - w26;
    const V w53 = w50 - w27;
    const V w54 = w12 + w14;
    const V w55 = w13 + w26;

    const V w56 = x[1] * y[1];
    const V w57 = x[9] * y[9];

    const V w58 = x[1] + x[9];
    const V w59 = y[1] + y[9];

    const V w60 = w58 * w59;

    const V w61 = w60 - w56;
    const V w62 = w61 - w57;

    const V w63 = x[5] * y[5];

    const V w64 = x[1] + x[5];
    const V w65 = y[1] + y[5];

    const V w66 = w64 * w65;

    const V w67 = w66 - w56;
    const V w68 = w67 - w63;
    const V w69 = w62 + w63;

    const V w70 = x[3] * y[3];
    const V w71 = x[11] * y[11];

    const V w72 = x[3] + x[11];
    const V w73 = y[3] + y[11];

    const V w74 = w72 * w73;

    const V w75 = w74 - w70;
    const V w76 = w75 - w71;

    const V w77 = x[7] * y[7];

    const V w78 = x[3] + x[7];
    const V w79 = y[3] + y[7];

    const V w80 = w78 * w79;

    const V w81 = w80 - w70;
    const V w82 = w81 - w77;
    const V w83 = w76 + w77;
    const V w84 = x[1] + x[3];
    const V w85 = x[5] + x[7];
    const V w86 = x[9] + x[11];
    const V w87 = y[1] + y[3];
    const V w88 = y[5] + y[7];
    const V w89 = y[9] + y[11];

    const V w90 = w84 * w87;
    const V w91 = w86 * w89;

    const V w92 = w84 + w86;
    const V w93 = w87 + w89;

    const V w94 = w92 * w93;

    const V w95 = w94 - w90;
    const V w96 = w95 - w91;

    const V w97 = w85 * w88;

    const V w98 = w84 + w85;
    const V w99 = w87 + w88;

    const V w100 = w98 * w99;

    const V w101 = w100 - w90;
    const V w102 = w101 - w97;
    const V w103 = w96 + w97;
    const V w104 = w90 - w56;
    const V w105 = w102 - w68;
    const V w106 = w103 - w69;
    const V w107 = w104 - w70;
    const V w108 = w105 - w82;
    const V w109 = w106 - w83;
    const V w110 = w68 + w70;
    const V w111 = w69 + w82;
    const V w112 = x[0] + x[1];
    const V w113 = x[2] + x[3];
    const V w114 = x[4] + x[5];
    const V w115 = x[6] + x[7];
    const V w116 = x[8] + x[9];
    const V w117 = x[10] + x[11];
    const V w118 = y[0] + y[1];
    const V w119 = y[2] + y[3];
    const V w120 = y[4] + y[5];
    const V w121 = y[6] + y[7];
    const V w122 = y[8] + y[9];
    const V w123 = y[10] + y[11];

    const V w124 = w112 * w118;
    const V w125 = w116 * w122;

    const V w126 = w112 + w116;
    const V w127 = w118 + w122;

    const V w128 = w126 * w127;

    const V w129 = w128 - w124;
    const V w130 = w129 - w125;

    const V w131 = w114 * w120;

    const V w132 = w112 + w114;
    const V w133 = w118 + w120;

    const V w134 = w132 * w133;

    const V w135 = w134 - w124;
    const V w136 = w135 - w131;
    const V w137 = w130 + w131;

    const V w138 = w113 * w119;
    const V w139 = w117 * w123;

    const V w140 = w113 + w117;
    const V w141 = w119 + w123;

    const V w142 = w140 * w141;

    const V w143 = w142 - w138;
    const V w144 = w143 - w139;

    const V w145 = w115 * w121;

    const V w146 = w113 + w115;
    const V w147 = w119 + w121;

    const V w148 = w146 * w147;

    const V w149 = w148 - w138;
    const V w150 = w149 - w145;
    const V w151 = w144 + w145;
    const V w152 = w112 + w113;
    const V w153 = w114 + w115;
    const V w154 = w116 + w117;
    const V w155 = w118 + w119;
    const V w156 = w120 + w121;
    const V w157 = w122 + w123;

    const V w158 = w152 * w155;
    const V w159 = w154 * w157;

    const V w160 = w152 + w154;
    const V w161 = w155 + w157;

    const V w162 = w160 * w161;

    const V w163 = w162 - w158;
    const V w164 = w163 - w159;

    const V w165 = w153 * w156;

    const V w166 = w152 + w153;
    const V w167 = w155 + w156;

    const V w168 = w166 * w167;

    const V w169 = w168 - w158;
    const V w170 = w169 - w165;
    const V w171 = w164 + w165;
    const V w172 = w158 - w124;
    const V w173 = w170 - w136;
    const V w174 = w171 - w137;
    const V w175 = w172 - w138;
    const V w176 = w173 - w150;
    const V w177 = w174 - w151;
    const V w178 = w136 + w138;
    const V w179 = w137 + w150;
    const V w180 = w124 - w0;
    const V w181 = w175 - w51;
    const V w182 = w178 - w54;
    const V w183 = w176 - w52;
    const V w184 = w179 - w55;
    const V w185 = w177 - w53;
    out[1] = w180 - w56;
    out[3] = w181 - w107;
    out[5] = w182 - w110;
    out[7] = w183 - w108;
    out[9] = w184 - w111;
    out[11] = w185 - w109;
    out[2] = w51 + w56;
    out[4] = w54 + w107;
    out[6] = w52 + w110;
    out[8] = w55 + w108;
    out[10] = w53 + w111;
    out[0] = w0;
