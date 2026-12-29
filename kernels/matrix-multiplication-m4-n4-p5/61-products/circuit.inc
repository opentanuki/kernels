/* Generated from circuit C010370,
 * matrix-multiplication-61-products-m4-n4-p5.txt by tools/circuit_body.py:
 * 61 products and 455 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 46 negations. Inputs x, y and output
 * out. */
    const V w1 = x[15] - x[14];
    const V w2 = y[2] + y[4] - y[17] - y[19];

    const V w3 = w1 * w2;

    const V w4 = x[1] + x[8] + x[9] + x[10] + x[13] + x[14];
    const V w5 = -y[7];

    const V w6 = w4 * w5;

    const V w7 = -x[13] - x[14];
    const V w8 = y[10] - y[9];

    const V w9 = w7 * w8;

    const V w10 = -x[9] - x[11] - x[12] - x[15];
    const V w11 = y[5] + y[6] + y[7] - y[16];

    const V w12 = w10 * w11;

    const V w13 = x[5] - x[4];
    const V w14 = y[1] - y[16];

    const V w15 = w13 * w14;

    const V w16 = x[1] - x[0];
    const V w17 = y[0] - y[10];

    const V w18 = w16 * w17;

    const V w19 = -x[1] - x[3] + x[5] + x[6];
    const V w20 = y[9] - y[8];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[2];
    const V w23 = y[4] - y[10];

    const V w24 = w22 * w23;

    const V w25 = x[8] - x[5];
    const V w26 = y[1] + y[6] - y[11] - y[16];

    const V w27 = w25 * w26;

    const V w28 = -x[5] - x[9] - x[11] - x[12] - x[13] - x[15];
    const V w29 = -y[5] - y[6] - y[7];

    const V w30 = w28 * w29;

    const V w31 = -x[1] - x[3] - x[7] + x[12];
    const V w32 = -y[0] - y[1] + y[3] + y[15] + y[16];

    const V w33 = w31 * w32;

    const V w34 = -x[2] - x[5] - x[6];
    const V w35 = y[13] - y[3];

    const V w36 = w34 * w35;

    const V w37 = x[2] - x[8];
    const V w38 = y[12] - y[2];

    const V w39 = w37 * w38;

    const V w40 = -y[1] - y[6] + y[11] + y[16];

    const V w41 = x[5] * w40;

    const V w42 = x[1] + x[8];
    const V w43 = y[0] - y[6] - y[10] + y[16];

    const V w44 = w42 * w43;

    const V w45 = x[8] + x[10] + x[13] + x[14];
    const V w46 = y[7] + y[10];

    const V w47 = w45 * w46;

    const V w48 = -x[0] - x[2] - x[3] - x[11] - x[12] - x[15];
    const V w49 = -y[17];

    const V w50 = w48 * w49;

    const V w51 = x[2] + x[5] + x[6] + x[9] + x[10] + x[11];
    const V w52 = y[10] + y[11] - y[13];

    const V w53 = w51 * w52;

    const V w54 = x[11] - x[1] + x[12] + x[15];
    const V w55 = y[5] + y[6] + y[7] - y[15] - y[16];

    const V w56 = w54 * w55;

    const V w57 = -x[1] - x[3] - x[13] - x[14];
    const V w58 = y[9] - y[8] + y[18];

    const V w59 = w57 * w58;

    const V w60 = x[5] - x[14];
    const V w61 = y[13] - y[8];

    const V w62 = w60 * w61;

    const V w63 = x[12] - x[1];
    const V w64 = y[0] + y[5] - y[10] - y[15];

    const V w65 = w63 * w64;

    const V w66 = x[11] - x[1] - x[13] - x[14];
    const V w67 = y[7] + y[8] - y[18];

    const V w68 = w66 * w67;

    const V w69 = -x[2];
    const V w70 = y[8] - y[4] - y[9] + y[14] - y[18] + y[19];

    const V w71 = w69 * w70;

    const V w72 = -x[5] - x[9] - x[11] + x[14];
    const V w73 = -y[7] - y[8] - y[10] - y[11] + y[13];

    const V w74 = w72 * w73;

    const V w75 = x[2] + x[11];
    const V w76 = -y[2] - y[4] + y[8] - y[9] + y[12] + y[14] - y[18] + y[19];

    const V w77 = w75 * w76;

    const V w78 = x[6] - x[7];
    const V w79 = y[8] - y[9] - y[13] + y[14];

    const V w80 = w78 * w79;

    const V w81 = x[8] - x[9];
    const V w82 = y[6] - y[16];

    const V w83 = w81 * w82;

    const V w84 = x[1] + x[3] + x[4] + x[7];
    const V w85 = y[0] + y[1] - y[3] - y[16];

    const V w86 = w84 * w85;

    const V w87 = x[5] + x[6];
    const V w88 = y[8] - y[9] + y[10] - y[13];

    const V w89 = w87 * w88;

    const V w90 = x[9] + x[11];
    const V w91 = y[9] - y[8] - y[10] - y[11] + y[13] + y[16];

    const V w92 = w90 * w91;

    const V w93 = x[5] + x[12];
    const V w94 = y[5] - y[1] - y[10] + y[16];

    const V w95 = w93 * w94;

    const V w96 = x[9] + x[11] - x[13] - x[14];
    const V w97 = y[7] + y[9];

    const V w98 = w96 * w97;

    const V w99 = -x[8] - x[10] + x[12] + x[15];
    const V w100 = y[2] + y[4];

    const V w101 = w99 * w100;

    const V w102 = x[7] + x[14];
    const V w103 = y[2] + y[4] - y[8] + y[9] + y[13] - y[14] - y[17] - y[19];

    const V w104 = w102 * w103;

    const V w105 = x[8] + x[10];
    const V w106 = y[2] + y[4] - y[10] - y[12];

    const V w107 = w105 * w106;

    const V w108 = x[0] + x[2] + x[5] + x[6];
    const V w109 = y[3] - y[10];

    const V w110 = w108 * w109;

    const V w111 = -y[2] - y[4] + y[15] + y[17];

    const V w112 = x[15] * w111;

    const V w113 = -x[0] - x[2] + x[4] + x[7];
    const V w114 = y[4] - y[3];

    const V w115 = w113 * w114;

    const V w116 = x[0] + x[2] + x[12];
    const V w117 = y[2] - y[17];

    const V w118 = w116 * w117;

    const V w119 = x[1] + x[3] - x[12] - x[15];
    const V w120 = -y[15];

    const V w121 = w119 * w120;

    const V w122 = -x[0] - x[1] - x[3] - x[4] - x[7] - x[8];
    const V w123 = y[0] + y[1] - y[3];

    const V w124 = w122 * w123;

    const V w125 = -x[14];
    const V w126 = -y[2] - y[4] - y[9] + y[14] + y[17] + y[19];

    const V w127 = w125 * w126;

    const V w128 = x[5] - x[8] - x[10] - x[14];
    const V w129 = -y[7] - y[10] - y[11];

    const V w130 = w128 * w129;

    const V w131 = -x[2] - x[5] - x[6] + x[8];
    const V w132 = y[3] - y[10] - y[11];

    const V w133 = w131 * w132;

    const V w134 = x[2] - x[3];
    const V w135 = y[8] - y[9] - y[18] + y[19];

    const V w136 = w134 * w135;

    const V w137 = -x[1] - x[3] - x[7] - x[13] - x[14] - x[15];
    const V w138 = -y[18];

    const V w139 = w137 * w138;

    const V w140 = x[14] - x[11];
    const V w141 = -y[2] - y[4] - y[7] - y[9] + y[12] + y[14] + y[17] + y[19];

    const V w142 = w140 * w141;

    const V w143 = -x[4] - x[6] - x[7] - x[8] - x[10] - x[14];
    const V w144 = y[10] + y[11] + y[12];

    const V w145 = w143 * w144;

    const V w146 = -x[12];
    const V w147 = y[0] - y[4] + y[5] - y[10];

    const V w148 = w146 * w147;

    const V w149 = x[4] - x[2] + x[7] + x[8];
    const V w150 = -y[2] - y[3] + y[10] + y[11] + y[12];

    const V w151 = w149 * w150;

    const V w152 = x[2] - x[7];
    const V w153 = y[4] - y[3] - y[8] + y[9] + y[13] - y[14] + y[18] - y[19];

    const V w154 = w152 * w153;

    const V w155 = -x[4] - x[7];
    const V w156 = y[2] + y[4] - y[10] - y[11] - y[12] + y[16];

    const V w157 = w155 * w156;

    const V w158 = x[12] - x[13];
    const V w159 = y[10] - y[5];

    const V w160 = w158 * w159;

    const V w161 = x[0] + x[2] - x[7] + x[12];
    const V w162 = y[2] + y[3] - y[17];

    const V w163 = w161 * w162;

    const V w164 = x[10] - x[11];
    const V w165 = -y[2] - y[4] + y[12] + y[14];

    const V w166 = w164 * w165;

    const V w167 = -x[0] - x[2] - x[4] - x[5] - x[6] - x[12];

    const V w168 = w167 * y[3];

    const V w169 = -x[0] - x[2] - x[12] - x[15];
    const V w170 = -y[2] - y[4] + y[17];

    const V w171 = w169 * w170;

    const V w172 = -x[1] - x[13] - x[14];
    const V w173 = y[8] - y[18];

    const V w174 = w172 * w173;

    const V w175 = -x[8] - x[10] - x[14];
    const V w176 = y[7] - y[12];

    const V w177 = w175 * w176;

    const V w178 = -x[0] - x[2] + x[13] + x[14];
    const V w179 = -y[10];

    const V w180 = w178 * w179;

    out[0] = -w18 - w24 - w65 + w112 - w118 - w121 - w148 + w171;
    out[1] = w18 + w24 - w27 - w39 + w41 - w44 - w86 + w115 - w124 - w151 + w157;
    out[2] = -w24 - w47 + w50 - w68 + w71 + w77 - w101 - w107 + w127 + w142 + w171 + w174 - w177 - w180;
    out[3] = w21 - w9 - w36 - w59 + w89 + w110 - w174 + w180;
    out[4] = w24 - w9 - w59 - w71 - w136 - w174 + w180;
    out[5] = w15 + w24 - w33 + w86 + w95 - w110 - w112 + w118 + w121 + w148 - w168 - w171;
    out[6] = -w15 - w24 + w39 - w41 + w110 - w115 + w133 + w151 - w157;
    out[7] = -w39 - w118 - w130 - w133 - w145 - w151 + w163 + w168 - w177;
    out[8] = -w36 - w62 + w71 - w104 + w118 + w127 - w154 - w163 - w168;
    out[9] = w24 - w62 + w80 - w89 - w104 - w110 + w115 + w118 + w127 - w163 - w168;
    out[10] = w6 - w12 + w24 + w44 + w47 - w56 + w65 + w83 - w112 + w118 + w148 - w171 + w180;
    out[11] = w27 - w9 - w41 - w47 + w62 + w74 - w83 + w92 - w98 + w130;
    out[12] = w39 - w6 + w68 - w71 - w77 - w127 - w142 - w174 + w177;
    out[13] = w6 + w36 - w53 + w62 - w68 + w74 + w130 + w133 + w174;
    out[14] = w6 + w9 - w39 + w47 - w68 + w71 + w77 + w98 + w107 + w166 + w174;
    out[15] = w112 - w24 - w118 - w148 + w160 + w171 - w180;
    out[16] = w9 + w12 + w30 + w41 - w62 - w74 - w92 - w95 + w98 - w160;
    out[17] = w24 + w47 + w101 + w107 + w118 - w171 + w177 + w180;
    out[18] = w9 - w21 + w36 + w59 - w71 - w89 + w104 - w110 - w118 - w127 + w139 + w154 + w163 - w180;
    out[19] = w9 - w3 - w24 - w118 - w127 + w171 - w180;
