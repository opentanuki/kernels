/* Generated from circuit C010356,
 * matrix-multiplication-76-products-m4-n5-p5-2.txt by tools/circuit_body.py:
 * 76 products and 1107 linear gates, of which 81 are weighted gates
 * OT_FMA(v, u, w), with 19 separate scalings and 42 negations. Inputs x, y
 * and output out. */
    const V w1 = OT_FMA(OT_FMA(x[5], x[7], 2) + x[8] + x[10], x[12], 2) + x[13];
    const V w2 = y[1] - y[0] - y[2] + y[5] - y[6] + y[7] + y[10] - y[11] + y[12];

    const V w3 = w1 * w2;

    const V w4 = -x[0] - x[1] - x[2] - x[3] + x[15] + x[16] + x[17] + x[18];
    const V w5 = OT_FMA(-2*y[2], y[4], 2) + y[12] - y[14] - y[22] + y[24];

    const V w6 = w4 * w5;

    const V w7 = -x[10] - x[11] - x[13] + x[14];
    const V w8 = y[3] - y[7] - y[18] + y[23];

    const V w9 = w7 * w8;

    const V w10 = x[0] + x[1] + x[2] + x[3];
    const V w11 = y[5] - y[7] + y[9];

    const V w12 = w10 * w11;

    const V w13 = x[5] + x[6] + x[8] - x[9];
    const V w14 = OT_FMA(2*y[2], y[3], 2) + y[6] - y[8] - y[12] - y[13] + y[21] + y[22];

    const V w15 = w13 * w14;

    const V w16 = x[2] + x[4] - x[14];
    const V w17 = y[0] + y[4] + y[7] - y[10] + y[12] - y[14] - y[17] + y[20] + y[24];

    const V w18 = w16 * w17;

    const V w19 = x[7] + x[8] + x[9] + x[12] + x[13] + x[14] - x[17] - x[18] - x[19];
    const V w20 = y[6] - y[1] + y[11];

    const V w21 = w19 * w20;

    const V w22 = x[7] - x[6] - x[8] + x[9] - x[11] + x[12] - x[13] + x[14] + x[16] - x[17] + x[18] - x[19];

    const V w23 = w22 * y[6];

    const V w24 = OT_FMA(x[10] + 3*x[12], x[13], 2) + x[14];
    const V w25 = y[2] - y[3] - y[17] + y[18];

    const V w26 = w24 * w25;

    const V w27 = -x[2] - x[4] - x[7] - x[9] + x[17] + x[19];
    const V w28 = OT_FMA(OT_FMA(y[2] - y[4] - y[6] + y[7] + y[8] - y[9] - y[12] + y[14] - y[21], y[22], 2) + y[23], y[24], -2);

    const V w29 = w27 * w28;

    const V w30 = x[6] - x[7] + x[8] - x[9] + x[11] - x[12] + x[13] - x[14] - x[18];
    const V w31 = OT_FMA(y[0] + y[1] + y[2] + y[5], y[6], 2) + y[7] - y[15] - y[16] - y[17] + y[20] + y[21] + y[22];

    const V w32 = w30 * w31;

    const V w33 = x[5] - x[2] + x[6] + x[8] - x[9] + x[17];
    const V w34 = OT_FMA(-y[1], y[2], 2) + y[3] + y[11] - y[12] - y[13] - y[21] + y[22] + y[23];

    const V w35 = w33 * w34;

    const V w36 = OT_FMA(-x[5] - x[7], x[8], -2);
    const V w37 = OT_FMA(-y[11], y[1], 2) + y[21];

    const V w38 = w36 * w37;

    const V w39 = x[0] + x[1] + x[2] + x[3] - x[4] - x[10] - x[11] - x[12] - x[13] + x[14];
    const V w40 = OT_FMA(-y[8], y[3], 2) - y[13] + y[23];

    const V w41 = w39 * w40;

    const V w42 = x[0] + x[1] + x[3] - x[4] + x[5] + x[6] + x[8] - x[9] - x[15] - x[16] - x[18] + x[19];
    const V w43 = OT_FMA(OT_FMA(-y[1], y[2], -2) - y[3], y[4], 2) + y[11] + y[12] - y[14] - y[21] - y[22] + y[24];

    const V w44 = w42 * w43;

    const V w45 = x[7] - x[6] + x[9];
    const V w46 = OT_FMA(OT_FMA(OT_FMA(2*y[1], y[2], 2), y[3], -2), y[4], -2) - y[6] - y[7] + y[8] + y[9] - y[16] - y[17] + y[18] + y[19];

    const V w47 = w45 * w46;

    const V w48 = x[6] - x[7] - x[9] - x[10] - x[12] - x[13];
    const V w49 = y[0] + 3*y[2] - y[4] + y[5] - y[7] + y[9] - y[10] - y[12] + y[20] + y[22];

    const V w50 = w48 * w49;

    const V w51 = -x[2] - x[4] + x[14] + x[17];
    const V w52 = y[0] - y[2] + y[4] - y[10] + y[12] - y[14] + y[20] - y[22] + y[24];

    const V w53 = w51 * w52;

    const V w54 = OT_FMA(OT_FMA(-x[0] - 3*x[2], x[3], -2) - x[4] - x[10] - 3*x[12], x[13], -2) - x[14];
    const V w55 = y[8] - y[3];

    const V w56 = w54 * w55;

    const V w57 = -x[10] - x[11] - x[12] - x[13];
    const V w58 = y[3] + y[8] - y[18] + y[23];

    const V w59 = w57 * w58;

    const V w60 = OT_FMA(x[6] - x[7] - x[9] - x[10], x[12], -2) - x[13];
    const V w61 = OT_FMA(y[1] - y[0] - y[2] + y[5] - y[6], y[7], 2) - y[8] + y[10] - y[11] + y[12] - y[17] + y[18];

    const V w62 = w60 * w61;

    const V w63 = -x[10] - x[12] - x[13];
    const V w64 = OT_FMA(OT_FMA(-2*y[0], y[2], 2), y[4], -2) + y[5] - y[7] + y[9] + y[15] - y[17] + y[19];

    const V w65 = w63 * w64;

    const V w66 = -x[2] - x[4] + x[5] + x[6] + x[8] - x[9] + x[17] + x[19];
    const V w67 = OT_FMA(-2*y[2], y[4], 2) + y[6] - y[8] + y[12] - y[14] + y[21] - y[22] - y[23] + y[24];

    const V w68 = w66 * w67;

    const V w69 = -x[0] - x[1] - x[2] - x[3] + x[4] + x[10] + x[11] + x[13] - x[14];
    const V w70 = OT_FMA(-y[7], y[3], 2) - y[8] - y[13] + y[23];

    const V w71 = w69 * w70;

    const V w72 = OT_FMA(x[0] + x[2], x[3], 2) + x[8] - x[10] - x[12] - x[13] - x[18];
    const V w73 = OT_FMA(-y[0], y[1], 2) + y[2] - y[4] - y[11] + y[15] - y[17] + y[19] + y[21];

    const V w74 = w72 * w73;

    const V w75 = -x[8] - x[13] + x[18];
    const V w76 = OT_FMA(y[0] + y[1] - y[2] + y[4], y[6], 2) - y[15] - y[16] + y[17] - y[19] + y[21];

    const V w77 = w75 * w76;

    const V w78 = -x[0] - x[1] - x[2] - x[3] + x[4];

    const V w79 = w78 * y[7];

    const V w80 = y[2] + y[7] - y[17] + y[22];

    const V w81 = x[14] * w80;

    const V w82 = x[3] - x[18];
    const V w83 = y[2] - y[4] - y[17] + y[19];

    const V w84 = w82 * w83;

    const V w85 = -x[15] - x[17] - x[18];
    const V w86 = OT_FMA(-y[0], y[1], -2) - y[2] + y[4] + y[11] + y[12] - y[14] - y[21] - y[22] + y[24];

    const V w87 = w85 * w86;

    const V w88 = x[2] - x[1] + x[4] + x[16] - x[17] - x[19];
    const V w89 = OT_FMA(OT_FMA(-2*y[2], y[4], 2), y[7], 2) - y[9] + y[12] - y[14] - y[22] + y[24];

    const V w90 = w88 * w89;

    const V w91 = -x[2] - x[4] - x[6] + x[7] - x[8] + x[9] + x[10] + x[12] - x[14] - x[18];
    const V w92 = y[1] + y[2] + y[5] - y[6] + y[7] - y[8] - y[11] - y[17] + y[18] + y[20] + y[22];

    const V w93 = w91 * w92;

    const V w94 = x[0] + x[2] + x[3];
    const V w95 = 3*y[0] - y[2] + 3*y[4] - y[5] + y[7] - y[9] - y[10] - y[14] - y[15] + y[17] - y[19] + y[20] + y[24];

    const V w96 = w94 * w95;

    const V w97 = x[2] + x[7] - x[17];
    const V w98 = y[3] - y[1] + y[11] - y[13] - y[21] + y[23];

    const V w99 = w97 * w98;

    const V w100 = OT_FMA(OT_FMA(-x[0], x[2], -2) - x[3] + x[15], x[17], 2) + x[18];
    const V w101 = y[4] + y[12] - y[14] - y[22] + y[24];

    const V w102 = w100 * w101;

    const V w103 = -x[5] - x[7] + x[9] - x[10] - x[12] + x[14] - x[17] - x[18] - x[19];
    const V w104 = y[1] + y[5] - y[6] + y[7] - y[11] + y[20] + y[22];

    const V w105 = w103 * w104;

    const V w106 = OT_FMA(x[10], x[12], 2) + x[13];
    const V w107 = OT_FMA(2*y[2], y[3], -2) - y[7] + y[8] - y[17] + y[18];

    const V w108 = w106 * w107;

    const V w109 = OT_FMA(OT_FMA(OT_FMA(-x[0] - x[2], x[3], -2) + x[5] + x[7], x[8], 2) + x[15] + x[17], x[18], 2);
    const V w110 = OT_FMA(-y[11], y[1], 2) + y[21];

    const V w111 = w109 * w110;

    const V w112 = OT_FMA(x[0], x[2], 2) + x[3] + x[16] - x[17] - x[19];
    const V w113 = y[4] - y[2] + y[7] + y[12] - y[14] - y[22] + y[24];

    const V w114 = w112 * w113;

    const V w115 = -x[12];
    const V w116 = OT_FMA(OT_FMA(y[2], y[3], 2), y[7], -2) - y[8] - y[12] - y[13] + y[17] + y[23];

    const V w117 = w115 * w116;

    const V w118 = x[7] - x[6] - x[8] + x[9] + x[10] + x[12] - x[14];
    const V w119 = y[2] - y[3] + y[5] - y[6] + y[7] - y[17] + y[18] + y[20] - y[21] + y[22];

    const V w120 = w118 * w119;

    const V w121 = -x[2] - x[3] - x[4];
    const V w122 = y[17] - y[2];

    const V w123 = w121 * w122;

    const V w124 = x[2] - x[17];
    const V w125 = OT_FMA(-y[12], y[2], 2) + y[22];

    const V w126 = w124 * w125;

    const V w127 = x[16] - x[17] - x[19];
    const V w128 = y[4] - y[2] - y[5] + y[12] - y[14] - y[22] + y[24];

    const V w129 = w127 * w128;

    const V w130 = x[7] - x[6] + x[9] - x[11] + x[12] + x[14];
    const V w131 = OT_FMA(OT_FMA(OT_FMA(y[0] + y[1] + y[2], y[5], 2), y[6], 2), y[7], 2) - y[15] - y[16] - y[17] + y[20] + y[21] + y[22];

    const V w132 = w130 * w131;

    const V w133 = x[5] + x[7] - x[9] + x[10] + x[12] - x[14] - x[15] - x[17] + x[19];
    const V w134 = y[1] - y[11] + y[21];

    const V w135 = w133 * w134;

    const V w136 = x[0] + x[1] + x[3] - x[4] - x[16] + x[17] + x[19];
    const V w137 = OT_FMA(-2*y[2], y[4], 2) - y[5] + y[7] - y[9] + y[12] - y[14] - y[22] + y[24];

    const V w138 = w136 * w137;

    const V w139 = -x[2] - x[4] + x[12] + x[14];
    const V w140 = y[2] - y[0] + y[3] - y[4] + y[5] - y[7] + y[8] + y[9] + y[10] - y[12] + y[14] - y[18] + y[23];

    const V w141 = w139 * w140;

    const V w142 = OT_FMA(-x[0] - x[2], x[3], -2);
    const V w143 = y[2] - y[0] - y[4] + y[15] - y[17] + y[19];

    const V w144 = w142 * w143;

    const V w145 = OT_FMA(-x[2] - x[3] - x[4] - x[10] - 3*x[12], x[13], -2) - x[14];
    const V w146 = OT_FMA(y[2], y[3], -2) + y[8] - y[17] + y[18];

    const V w147 = w145 * w146;

    const V w148 = OT_FMA(OT_FMA(x[0] + x[2], x[3], 2) - x[10] - x[12], x[13], -2);
    const V w149 = y[2] - y[0] - y[4] + y[15] - y[17] + y[19];

    const V w150 = w148 * w149;

    const V w151 = x[1] - x[2] - x[3] - x[4] + x[6] - x[7] - x[8] - x[9] - x[16] + x[17] + x[18] + x[19];
    const V w152 = y[1] + y[3] + y[6] - y[8] - y[11] + y[21];

    const V w153 = w151 * w152;

    const V w154 = OT_FMA(-x[5] - x[6], x[7], -2) - x[8];
    const V w155 = y[5] + y[20];

    const V w156 = w154 * w155;

    const V w157 = -x[5] - x[6] - x[7] - x[8] + x[9];
    const V w158 = OT_FMA(-y[0] - y[1] + y[3] - y[5] + y[10] + y[11] - y[13], y[20], -2) - y[21] + y[23];

    const V w159 = w157 * w158;

    const V w160 = OT_FMA(-x[0], x[2], -2) - x[3];
    const V w161 = y[0] + y[4] + y[7] - y[10] - y[14] + y[20] + y[24];

    const V w162 = w160 * w161;

    const V w163 = x[2] + x[4] + x[18];
    const V w164 = y[2] + y[5] + y[7] - y[17] + y[20] + y[22];

    const V w165 = w163 * w164;

    const V w166 = OT_FMA(OT_FMA(-y[4], y[2], 2) + y[5] + y[7], y[17], -2) + y[19] + y[20] + y[22];

    const V w167 = x[18] * w166;

    const V w168 = OT_FMA(x[0] + x[1] + x[3], x[4], -2) - x[6] + x[7] - x[8] + x[9] + x[10] + x[12] - x[14] - x[16] + x[17] - x[18] + x[19];
    const V w169 = y[1] + y[3] - y[8] - y[11] + y[21];

    const V w170 = w168 * w169;

    const V w171 = OT_FMA(-x[2] - x[4] - x[5] - x[6], x[7], -2) - x[8] + x[17] + x[19];
    const V w172 = y[4] - y[2] - y[5] + y[12] - y[14] - y[20] - y[22] + y[24];

    const V w173 = w171 * w172;

    const V w174 = x[0] + x[1] + x[3] - x[4] - x[10] - x[11] - x[13] + x[14];
    const V w175 = OT_FMA(y[5], y[3], 2) - y[7] + y[9] - y[13] + y[23];

    const V w176 = w174 * w175;

    const V w177 = x[6] - x[3] - x[7] - x[8] - x[9] + x[18];
    const V w178 = OT_FMA(OT_FMA(y[2], y[1], 2), y[3], -2) - y[4] - y[6] + y[8] - y[16] - y[17] + y[18] + y[19];

    const V w179 = w177 * w178;

    const V w180 = x[3] + x[8] - x[18];
    const V w181 = OT_FMA(2*y[1], y[3], -2) - y[6] + y[8] - y[16] + y[18];

    const V w182 = w180 * w181;

    const V w183 = x[7] - x[6] + x[8] + x[9];
    const V w184 = 3*y[1] + y[2] - y[3] - y[4] - y[11] - y[16] - y[17] + y[18] + y[19] + y[21];

    const V w185 = w183 * w184;

    const V w186 = x[5] + x[7] - x[9] + x[10] + x[12] - x[14];
    const V w187 = y[5] - y[6] + y[7] + y[20] - y[21] + y[22];

    const V w188 = w186 * w187;

    const V w189 = x[2] + x[4] + x[10] + x[11] + x[13] - x[14];
    const V w190 = y[3] + y[5] - y[7] + y[8] + y[9] - y[18] + y[23];

    const V w191 = w189 * w190;

    const V w192 = x[2] + x[3] + x[4] + x[12] + x[13] + x[14];
    const V w193 = OT_FMA(y[8], y[3], -2) + y[18];

    const V w194 = w192 * w193;

    const V w195 = x[5] + x[7] + x[8] + x[10] + x[12] + x[13];
    const V w196 = OT_FMA(OT_FMA(2*y[0], y[1], 2), y[2], 2) - y[10] - y[11] - y[12] + y[20] + y[21] + y[22];

    const V w197 = w195 * w196;

    const V w198 = -x[2] - x[4] + x[17] + x[19];
    const V w199 = OT_FMA(2*y[2], y[4], -2) + y[5] - y[7] + y[9] - y[12] + y[14] + y[20];

    const V w200 = w198 * w199;

    const V w201 = x[10] - x[8] + x[12] + x[13];
    const V w202 = OT_FMA(-y[0], y[1], 2) + y[2] - y[4] - y[11] + y[15] - y[17] + y[19] + y[21];

    const V w203 = w201 * w202;

    const V w204 = OT_FMA(OT_FMA(x[2] + x[4] + x[5] + x[6], x[7], 2) + x[8] - x[15] - x[16], x[17], -2) - x[18];
    const V w205 = y[4] - y[2] + y[12] - y[14] - y[22] + y[24];

    const V w206 = w204 * w205;

    const V w207 = x[7] - x[6] - x[8] + x[9] - x[11] + x[12] - x[13] + x[14];
    const V w208 = y[0] + y[1] + y[2] + y[5] + y[6] + y[7] - y[15] - y[16] - y[17] + y[20] + y[21] + y[22];

    const V w209 = w207 * w208;

    const V w210 = x[2] + x[4] + x[8] + x[12] + x[13] + x[14] + x[18];
    const V w211 = y[1] - y[6] - y[8] - y[11] + y[18];

    const V w212 = w210 * w211;

    const V w213 = x[2] + x[4];
    const V w214 = y[2] + y[7] - y[17] + y[20] + y[24];

    const V w215 = w213 * w214;

    const V w216 = OT_FMA(x[0], x[2], 2) + x[3] - x[17];
    const V w217 = y[0] + y[2] + y[4] - y[10] - y[14] + y[20] + y[24];

    const V w218 = w216 * w217;

    const V w219 = x[5] + x[6] + x[7] + x[8];
    const V w220 = y[8] - y[6] - y[21] + y[23];

    const V w221 = w219 * w220;

    const V w222 = x[17] + x[18] + x[19];
    const V w223 = y[5] + y[7] + y[20] + y[22];

    const V w224 = w222 * w223;

    out[0] = -w18 - w53 + w79 - w81 - w84 - w90 + w96 + w114 + w126 - w129 - w138 - w144 + w165 - w167 - w218;
    out[1] = w23 - w26 + w32 + w56 + w74 + w84 + w93 - w120 - w123 + w144 - w147 + w153 + w165 + w167 - w170 + w179 + w185 + w203 + w209;
    out[2] = w18 + w53 - w79 + w81 - w123 - w126 + w162 + w218;
    out[3] = w9 - w12 - w26 + w56 + w71 + w79 - w123 - w147 + w176 + w191;
    out[4] = OT_FMA(w12 + w18 + w53, w79, -2) + w81 + w84 + w90 - w114 - w123 - w126 + w129 + w138 + w162 - w165 + w167 + w215 + w218;
    out[5] = w38 - w35 + w47 + w50 - w65 + w84 - w99 - w126 - w156 - w159 + w179 + w182 + w197 - w203;
    out[6] = w21 - w26 - w38 - w84 + w93 + w105 - w120 - w123 - w147 + w165 - w179 - w182 - w185 + w188 - w194 + w212 + w224;
    out[7] = w3 + w21 + w35 + w62 + w93 + w99 + w105 - w108 - w123 + w126 - w147 + w156 + w159 + w165 - w194 + w212 + w224;
    out[8] = w15 + w21 - w26 - w35 + w93 - w99 + w105 - w120 - w123 - w126 - w147 + w165 + w188 - w194 + w212 + w221 + w224;
    out[9] = OT_FMA(w3 + w21 + w29 + w35 - w47 + w62 + w68 - w84 + w93 + w99 + w105 - w108 - w123 + w126 - w147, w156, 2) + w159 + w165 + w173 - w179 - w182 - w194 + w200 + w212 + w221 + w224;
    out[10] = w41 - w32 - w47 - w50 - w62 + w65 + w71 - w77 + w79 - w81 - w84 - w93 - w117 - w132 - w144 - w150 - w165 - w167 - w179 - w182 - w212;
    out[11] = w26 + w32 + w77 + w84 - w93 + w120 + w123 + w144 + w147 + w150 - w165 + w167 + w179 + w182 + w185 + w194 + w203 + w209 - w212;
    out[12] = -w41 - w71 - w79 + w81 + w108 + w117 + w123 + w147 + w194;
    out[13] = w9 + w26 + w41 - w59 + w71 + w79 + w123 + w147 + w194;
    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w32 - w18, w41, -2) + w47 + w50 + w59 + w62, w71, -2) + w77, w79, -2) + w81 + w84 + w93 + w108, w117, 2) + w123 + w132 + w141 + w147 + w165 + w167 + w179 + w182 + w191 + w194 + w212 + w215;
    out[15] = -w18 - w38 - w53 - w74 - w81 + w87 - w111 - w129 - w144 - w156 + w165 - w167 - w173 - w203 - w206;
    out[16] = w23 + w32 + w38 + w74 + w105 + w111 + w135 + w144 + w167 + w188 + w203 + w209 + w224;
    out[17] = w18 + w53 + w81 + w102 + w114 + w156 + w162 - w165 + w173 + w206 + w218 + w224;
    out[18] = w6 + w9 - w12 + w15 - w35 + w44 - w68 + w71 + w79 - w93 + w105 + w120 - w126 + w135 - w165 + w170 + w176 + w188 + w191 + w224;
    out[19] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(w6 + w12 + w18 + w53 + w81 + w102 + w114 + w129 + w138, w156, 2) + w162, w165, -2) + w167, w173, 2) + w200, w206, 2) + w215 + w218 + w224;
