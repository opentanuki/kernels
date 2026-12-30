/* Generated from circuit C012656, pure-sedenion-cross-product-direct.txt by
 * tools/circuit_body.py: 210 products and 195 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V w0 = x[1] * y[2];
    const V w1 = x[2] * y[1];
    const V w2 = x[3] * y[4];
    const V w3 = x[4] * y[3];
    const V w4 = x[5] * y[6];
    const V w5 = x[6] * y[5];
    const V w6 = x[7] * y[8];
    const V w7 = x[8] * y[7];
    const V w8 = x[9] * y[10];
    const V w9 = x[10] * y[9];
    const V w10 = x[11] * y[12];
    const V w11 = x[12] * y[11];
    const V w12 = x[13] * y[14];
    const V w13 = x[14] * y[13];

    out[0] = w0 - w1 + w2 - w3 - w4 + w5 + w6 - w7 - w8 + w9 - w10 + w11 + w12 - w13;

    const V w15 = x[0] * y[2];
    const V w16 = x[2] * y[0];
    const V w17 = x[3] * y[5];
    const V w18 = x[4] * y[6];
    const V w19 = x[5] * y[3];
    const V w20 = x[6] * y[4];
    const V w21 = x[7] * y[9];
    const V w22 = x[8] * y[10];
    const V w23 = x[9] * y[7];
    const V w24 = x[10] * y[8];
    const V w25 = x[11] * y[13];
    const V w26 = x[12] * y[14];
    const V w27 = x[13] * y[11];
    const V w28 = x[14] * y[12];

    out[1] = w16 - w15 + w17 + w18 - w19 - w20 + w21 + w22 - w23 - w24 - w25 - w26 + w27 + w28;

    const V w30 = x[0] * y[1];
    const V w31 = x[1] * y[0];
    const V w32 = x[3] * y[6];
    const V w33 = x[4] * y[5];
    const V w34 = x[5] * y[4];
    const V w35 = x[6] * y[3];
    const V w36 = x[7] * y[10];
    const V w37 = x[8] * y[9];
    const V w38 = x[9] * y[8];
    const V w39 = x[10] * y[7];
    const V w40 = x[11] * y[14];
    const V w41 = x[12] * y[13];
    const V w42 = x[13] * y[12];
    const V w43 = x[14] * y[11];

    out[2] = w30 - w31 + w32 - w33 + w34 - w35 + w36 - w37 + w38 - w39 - w40 + w41 - w42 + w43;

    const V w45 = x[0] * y[4];
    const V w46 = x[1] * y[5];
    const V w47 = x[2] * y[6];
    const V w48 = x[4] * y[0];
    const V w49 = x[5] * y[1];
    const V w50 = x[6] * y[2];
    const V w51 = x[7] * y[11];
    const V w52 = x[8] * y[12];
    const V w53 = x[9] * y[13];
    const V w54 = x[10] * y[14];
    const V w55 = x[11] * y[7];
    const V w56 = x[12] * y[8];
    const V w57 = x[13] * y[9];
    const V w58 = x[14] * y[10];

    out[3] = -w45 - w46 - w47 + w48 + w49 + w50 + w51 + w52 + w53 + w54 - w55 - w56 - w57 - w58;

    const V w60 = x[0] * y[3];
    const V w61 = x[1] * y[6];
    const V w62 = x[2] * y[5];
    const V w63 = x[3] * y[0];
    const V w64 = x[5] * y[2];
    const V w65 = x[6] * y[1];
    const V w66 = x[7] * y[12];
    const V w67 = x[8] * y[11];
    const V w68 = x[9] * y[14];
    const V w69 = x[10] * y[13];
    const V w70 = x[11] * y[8];
    const V w71 = x[12] * y[7];
    const V w72 = x[13] * y[10];
    const V w73 = x[14] * y[9];

    out[4] = w60 - w61 + w62 - w63 - w64 + w65 + w66 - w67 + w68 - w69 + w70 - w71 + w72 - w73;

    const V w75 = x[0] * y[6];
    const V w76 = x[1] * y[3];
    const V w77 = x[2] * y[4];
    const V w78 = x[3] * y[1];
    const V w79 = x[4] * y[2];
    const V w80 = x[6] * y[0];
    const V w81 = x[7] * y[13];
    const V w82 = x[8] * y[14];
    const V w83 = x[9] * y[11];
    const V w84 = x[10] * y[12];
    const V w85 = x[11] * y[9];
    const V w86 = x[12] * y[10];
    const V w87 = x[13] * y[7];
    const V w88 = x[14] * y[8];

    out[5] = w75 + w76 - w77 - w78 + w79 - w80 + w81 - w82 - w83 + w84 + w85 - w86 - w87 + w88;

    const V w90 = x[0] * y[5];
    const V w91 = x[1] * y[4];
    const V w92 = x[2] * y[3];
    const V w93 = x[3] * y[2];
    const V w94 = x[4] * y[1];
    const V w95 = x[5] * y[0];
    const V w96 = x[7] * y[14];
    const V w97 = x[8] * y[13];
    const V w98 = x[9] * y[12];
    const V w99 = x[10] * y[11];
    const V w100 = x[11] * y[10];
    const V w101 = x[12] * y[9];
    const V w102 = x[13] * y[8];
    const V w103 = x[14] * y[7];

    out[6] = w91 - w90 + w92 - w93 - w94 + w95 + w96 + w97 - w98 - w99 + w100 + w101 - w102 - w103;

    const V w105 = x[0] * y[8];
    const V w106 = x[1] * y[9];
    const V w107 = x[2] * y[10];
    const V w108 = x[3] * y[11];
    const V w109 = x[4] * y[12];
    const V w110 = x[5] * y[13];
    const V w111 = x[6] * y[14];
    const V w112 = x[8] * y[0];
    const V w113 = x[9] * y[1];
    const V w114 = x[10] * y[2];
    const V w115 = x[11] * y[3];
    const V w116 = x[12] * y[4];
    const V w117 = x[13] * y[5];
    const V w118 = x[14] * y[6];

    out[7] = -w105 - w106 - w107 - w108 - w109 - w110 - w111 + w112 + w113 + w114 + w115 + w116 + w117 + w118;

    const V w120 = x[0] * y[7];
    const V w121 = x[1] * y[10];
    const V w122 = x[2] * y[9];
    const V w123 = x[3] * y[12];
    const V w124 = x[4] * y[11];
    const V w125 = x[5] * y[14];
    const V w126 = x[6] * y[13];
    const V w127 = x[7] * y[0];
    const V w128 = x[9] * y[2];
    const V w129 = x[10] * y[1];
    const V w130 = x[11] * y[4];
    const V w131 = x[12] * y[3];
    const V w132 = x[13] * y[6];
    const V w133 = x[14] * y[5];

    out[8] = w120 - w121 + w122 - w123 + w124 + w125 - w126 - w127 - w128 + w129 - w130 + w131 + w132 - w133;

    const V w135 = x[0] * y[10];
    const V w136 = x[1] * y[7];
    const V w137 = x[2] * y[8];
    const V w138 = x[3] * y[13];
    const V w139 = x[4] * y[14];
    const V w140 = x[5] * y[11];
    const V w141 = x[6] * y[12];
    const V w142 = x[7] * y[1];
    const V w143 = x[8] * y[2];
    const V w144 = x[10] * y[0];
    const V w145 = x[11] * y[5];
    const V w146 = x[12] * y[6];
    const V w147 = x[13] * y[3];
    const V w148 = x[14] * y[4];

    out[9] = w135 + w136 - w137 - w138 - w139 + w140 + w141 - w142 + w143 - w144 - w145 - w146 + w147 + w148;

    const V w150 = x[0] * y[9];
    const V w151 = x[1] * y[8];
    const V w152 = x[2] * y[7];
    const V w153 = x[3] * y[14];
    const V w154 = x[4] * y[13];
    const V w155 = x[5] * y[12];
    const V w156 = x[6] * y[11];
    const V w157 = x[7] * y[2];
    const V w158 = x[8] * y[1];
    const V w159 = x[9] * y[0];
    const V w160 = x[11] * y[6];
    const V w161 = x[12] * y[5];
    const V w162 = x[13] * y[4];
    const V w163 = x[14] * y[3];

    out[10] = w151 - w150 + w152 - w153 + w154 - w155 + w156 - w157 - w158 + w159 - w160 + w161 - w162 + w163;

    const V w165 = x[0] * y[12];
    const V w166 = x[1] * y[13];
    const V w167 = x[2] * y[14];
    const V w168 = x[3] * y[7];
    const V w169 = x[4] * y[8];
    const V w170 = x[5] * y[9];
    const V w171 = x[6] * y[10];
    const V w172 = x[7] * y[3];
    const V w173 = x[8] * y[4];
    const V w174 = x[9] * y[5];
    const V w175 = x[10] * y[6];
    const V w176 = x[12] * y[0];
    const V w177 = x[13] * y[1];
    const V w178 = x[14] * y[2];

    out[11] = w165 + w166 + w167 + w168 - w169 - w170 - w171 - w172 + w173 + w174 + w175 - w176 - w177 - w178;

    const V w180 = x[0] * y[11];
    const V w181 = x[1] * y[14];
    const V w182 = x[2] * y[13];
    const V w183 = x[3] * y[8];
    const V w184 = x[4] * y[7];
    const V w185 = x[5] * y[10];
    const V w186 = x[6] * y[9];
    const V w187 = x[7] * y[4];
    const V w188 = x[8] * y[3];
    const V w189 = x[9] * y[6];
    const V w190 = x[10] * y[5];
    const V w191 = x[11] * y[0];
    const V w192 = x[13] * y[2];
    const V w193 = x[14] * y[1];

    out[12] = w181 - w180 - w182 + w183 + w184 + w185 - w186 - w187 - w188 + w189 - w190 + w191 + w192 - w193;

    const V w195 = x[0] * y[14];
    const V w196 = x[1] * y[11];
    const V w197 = x[2] * y[12];
    const V w198 = x[3] * y[9];
    const V w199 = x[4] * y[10];
    const V w200 = x[5] * y[7];
    const V w201 = x[6] * y[8];
    const V w202 = x[7] * y[5];
    const V w203 = x[8] * y[6];
    const V w204 = x[9] * y[3];
    const V w205 = x[10] * y[4];
    const V w206 = x[11] * y[1];
    const V w207 = x[12] * y[2];
    const V w208 = x[14] * y[0];

    out[13] = -w195 - w196 + w197 + w198 - w199 + w200 + w201 - w202 - w203 - w204 + w205 + w206 - w207 + w208;

    const V w210 = x[0] * y[13];
    const V w211 = x[1] * y[12];
    const V w212 = x[2] * y[11];
    const V w213 = x[3] * y[10];
    const V w214 = x[4] * y[9];
    const V w215 = x[5] * y[8];
    const V w216 = x[6] * y[7];
    const V w217 = x[7] * y[6];
    const V w218 = x[8] * y[5];
    const V w219 = x[9] * y[4];
    const V w220 = x[10] * y[3];
    const V w221 = x[11] * y[2];
    const V w222 = x[12] * y[1];
    const V w223 = x[13] * y[0];

    out[14] = w210 - w211 - w212 + w213 + w214 - w215 + w216 - w217 + w218 - w219 - w220 + w221 + w222 - w223;
