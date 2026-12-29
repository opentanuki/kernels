/* Generated from circuit C010567,
 * matrix-multiplication-155-products-m5-n5-p5.txt by tools/circuit_body.py:
 * 155 products and 350 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = y[0] * x[5];
    const V w3 = x[1] * y[5];
    const V w4 = y[1] * x[5];
    const V w5 = x[2] * y[10];
    const V w6 = y[2] * x[5];
    const V w7 = x[3] * y[15];
    const V w8 = y[3] * x[5];
    const V w9 = x[4] * y[20];
    const V w10 = y[4] * x[5];
    const V w11 = x[0] * y[1];
    const V w12 = y[5] * x[6];
    const V w13 = x[1] * y[6];
    const V w14 = y[6] * x[6];
    const V w15 = x[2] * y[11];
    const V w16 = y[7] * x[6];
    const V w17 = x[3] * y[16];
    const V w18 = y[8] * x[6];
    const V w19 = x[4] * y[21];
    const V w20 = y[9] * x[6];
    const V w21 = x[0] * y[2];
    const V w22 = y[10] * x[7];
    const V w23 = x[1] * y[7];
    const V w24 = y[11] * x[7];
    const V w25 = x[2] * y[12];
    const V w26 = y[12] * x[7];
    const V w27 = x[3] * y[17];
    const V w28 = y[13] * x[7];
    const V w29 = x[4] * y[22];
    const V w30 = y[14] * x[7];
    const V w31 = x[0] * y[3];
    const V w32 = y[15] * x[8];
    const V w33 = x[1] * y[8];
    const V w34 = y[16] * x[8];
    const V w35 = x[2] * y[13];
    const V w36 = y[17] * x[8];
    const V w37 = x[3] * y[18];
    const V w38 = y[18] * x[8];
    const V w39 = x[4] * y[23];
    const V w40 = y[19] * x[8];
    const V w41 = x[0] * y[4];
    const V w42 = y[20] * x[9];
    const V w43 = x[1] * y[9];
    const V w44 = y[21] * x[9];
    const V w45 = x[2] * y[14];
    const V w46 = y[22] * x[9];
    const V w47 = x[3] * y[19];
    const V w48 = y[23] * x[9];
    const V w49 = x[4] * y[24];
    const V w50 = y[24] * x[9];

    const V w51 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w52 = w51 * x[5];

    const V w53 = y[5] + y[6] + y[7] + y[8] + y[9];

    const V w54 = w53 * x[6];

    const V w55 = y[10] + y[11] + y[12] + y[13] + y[14];

    const V w56 = w55 * x[7];

    const V w57 = y[15] + y[16] + y[17] + y[18] + y[19];

    const V w58 = w57 * x[8];

    const V w59 = y[20] + y[21] + y[22] + y[23] + y[24];

    const V w60 = w59 * x[9];

    const V w61 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w62 = w61 * x[0];

    const V w63 = y[5] + y[6] + y[7] + y[8] + y[9];

    const V w64 = w63 * x[1];

    const V w65 = y[10] + y[11] + y[12] + y[13] + y[14];

    const V w66 = w65 * x[2];

    const V w67 = y[15] + y[16] + y[17] + y[18] + y[19];

    const V w68 = w67 * x[3];

    const V w69 = y[20] + y[21] + y[22] + y[23] + y[24];

    const V w70 = w69 * x[4];
    const V w71 = x[10] * y[0];
    const V w72 = y[0] * x[15];
    const V w73 = x[11] * y[5];
    const V w74 = y[1] * x[15];
    const V w75 = x[12] * y[10];
    const V w76 = y[2] * x[15];
    const V w77 = x[13] * y[15];
    const V w78 = y[3] * x[15];
    const V w79 = x[14] * y[20];
    const V w80 = y[4] * x[15];
    const V w81 = x[10] * y[1];
    const V w82 = y[5] * x[16];
    const V w83 = x[11] * y[6];
    const V w84 = y[6] * x[16];
    const V w85 = x[12] * y[11];
    const V w86 = y[7] * x[16];
    const V w87 = x[13] * y[16];
    const V w88 = y[8] * x[16];
    const V w89 = x[14] * y[21];
    const V w90 = y[9] * x[16];
    const V w91 = x[10] * y[2];
    const V w92 = y[10] * x[17];
    const V w93 = x[11] * y[7];
    const V w94 = y[11] * x[17];
    const V w95 = x[12] * y[12];
    const V w96 = y[12] * x[17];
    const V w97 = x[13] * y[17];
    const V w98 = y[13] * x[17];
    const V w99 = x[14] * y[22];
    const V w100 = y[14] * x[17];
    const V w101 = x[10] * y[3];
    const V w102 = y[15] * x[18];
    const V w103 = x[11] * y[8];
    const V w104 = y[16] * x[18];
    const V w105 = x[12] * y[13];
    const V w106 = y[17] * x[18];
    const V w107 = x[13] * y[18];
    const V w108 = y[18] * x[18];
    const V w109 = x[14] * y[23];
    const V w110 = y[19] * x[18];
    const V w111 = x[10] * y[4];
    const V w112 = y[20] * x[19];
    const V w113 = x[11] * y[9];
    const V w114 = y[21] * x[19];
    const V w115 = x[12] * y[14];
    const V w116 = y[22] * x[19];
    const V w117 = x[13] * y[19];
    const V w118 = y[23] * x[19];
    const V w119 = x[14] * y[24];
    const V w120 = y[24] * x[19];

    const V w121 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w122 = w121 * x[15];

    const V w123 = y[5] + y[6] + y[7] + y[8] + y[9];

    const V w124 = w123 * x[16];

    const V w125 = y[10] + y[11] + y[12] + y[13] + y[14];

    const V w126 = w125 * x[17];

    const V w127 = y[15] + y[16] + y[17] + y[18] + y[19];

    const V w128 = w127 * x[18];

    const V w129 = y[20] + y[21] + y[22] + y[23] + y[24];

    const V w130 = w129 * x[19];

    const V w131 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w132 = w131 * x[10];

    const V w133 = y[5] + y[6] + y[7] + y[8] + y[9];

    const V w134 = w133 * x[11];

    const V w135 = y[10] + y[11] + y[12] + y[13] + y[14];

    const V w136 = w135 * x[12];

    const V w137 = y[15] + y[16] + y[17] + y[18] + y[19];

    const V w138 = w137 * x[13];

    const V w139 = y[20] + y[21] + y[22] + y[23] + y[24];

    const V w140 = w139 * x[14];
    const V w141 = x[20] * y[0];
    const V w142 = y[0] * x[20];
    const V w143 = x[21] * y[5];
    const V w144 = y[1] * x[20];
    const V w145 = x[22] * y[10];
    const V w146 = y[2] * x[20];
    const V w147 = x[23] * y[15];
    const V w148 = y[3] * x[20];
    const V w149 = x[24] * y[20];
    const V w150 = y[4] * x[20];
    const V w151 = x[21] * y[6];
    const V w152 = y[6] * x[21];
    const V w153 = x[22] * y[11];
    const V w154 = y[7] * x[21];
    const V w155 = x[23] * y[16];
    const V w156 = y[8] * x[21];
    const V w157 = x[24] * y[21];
    const V w158 = y[9] * x[21];
    const V w159 = x[22] * y[12];
    const V w160 = y[12] * x[22];
    const V w161 = x[23] * y[17];
    const V w162 = y[13] * x[22];
    const V w163 = x[24] * y[22];
    const V w164 = y[14] * x[22];
    const V w165 = x[23] * y[18];
    const V w166 = y[18] * x[23];
    const V w167 = x[24] * y[23];
    const V w168 = y[19] * x[23];
    const V w169 = x[24] * y[24];
    const V w170 = y[24] * x[24];

    const V w171 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w172 = w171 * x[20];

    const V w173 = y[5] + y[6] + y[7] + y[8] + y[9];

    const V w174 = w173 * x[21];

    const V w175 = y[10] + y[11] + y[12] + y[13] + y[14];

    const V w176 = w175 * x[22];

    const V w177 = y[15] + y[16] + y[17] + y[18] + y[19];

    const V w178 = w177 * x[23];

    const V w179 = y[20] + y[21] + y[22] + y[23] + y[24];

    const V w180 = w179 * x[24];

    out[0] = w1 + w2 + w3 + w4 + w5 + w6 + w7 + w8 + w9 + w10 - w52;
    out[1] = w11 + w12 + w13 + w14 + w15 + w16 + w17 + w18 + w19 + w20 - w54;
    out[2] = w21 + w22 + w23 + w24 + w25 + w26 + w27 + w28 + w29 + w30 - w56;
    out[3] = w31 + w32 + w33 + w34 + w35 + w36 + w37 + w38 + w39 + w40 - w58;
    out[4] = w41 + w42 + w43 + w44 + w45 + w46 + w47 + w48 + w49 + w50 - w60;
    out[5] = w1 + w2 + w11 + w12 + w21 + w22 + w31 + w32 + w41 + w42 - w62;
    out[6] = w3 + w4 + w13 + w14 + w23 + w24 + w33 + w34 + w43 + w44 - w64;
    out[7] = w5 + w6 + w15 + w16 + w25 + w26 + w35 + w36 + w45 + w46 - w66;
    out[8] = w7 + w8 + w17 + w18 + w27 + w28 + w37 + w38 + w47 + w48 - w68;
    out[9] = w9 + w10 + w19 + w20 + w29 + w30 + w39 + w40 + w49 + w50 - w70;
    out[10] = w71 + w72 + w73 + w74 + w75 + w76 + w77 + w78 + w79 + w80 - w122;
    out[11] = w81 + w82 + w83 + w84 + w85 + w86 + w87 + w88 + w89 + w90 - w124;
    out[12] = w91 + w92 + w93 + w94 + w95 + w96 + w97 + w98 + w99 + w100 - w126;
    out[13] = w101 + w102 + w103 + w104 + w105 + w106 + w107 + w108 + w109 + w110 - w128;
    out[14] = w111 + w112 + w113 + w114 + w115 + w116 + w117 + w118 + w119 + w120 - w130;
    out[15] = w71 + w72 + w81 + w82 + w91 + w92 + w101 + w102 + w111 + w112 - w132;
    out[16] = w73 + w74 + w83 + w84 + w93 + w94 + w103 + w104 + w113 + w114 - w134;
    out[17] = w75 + w76 + w85 + w86 + w95 + w96 + w105 + w106 + w115 + w116 - w136;
    out[18] = w77 + w78 + w87 + w88 + w97 + w98 + w107 + w108 + w117 + w118 - w138;
    out[19] = w79 + w80 + w89 + w90 + w99 + w100 + w109 + w110 + w119 + w120 - w140;
    out[20] = w141 + w142 + w143 + w144 + w145 + w146 + w147 + w148 + w149 + w150 - w172;
    out[21] = w143 + w144 + w151 + w152 + w153 + w154 + w155 + w156 + w157 + w158 - w174;
    out[22] = w145 + w146 + w153 + w154 + w159 + w160 + w161 + w162 + w163 + w164 - w176;
    out[23] = w147 + w148 + w155 + w156 + w161 + w162 + w165 + w166 + w167 + w168 - w178;
    out[24] = w149 + w150 + w157 + w158 + w163 + w164 + w167 + w168 + w169 + w170 - w180;
