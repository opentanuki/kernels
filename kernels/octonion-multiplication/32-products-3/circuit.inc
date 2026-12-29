/* Generated from circuit C011503, octonion-multiplication-32-products-3.txt
 * by tools/circuit_body.py: 32 products and 168 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 32 separate scalings and 6 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[3] * y[2];
    const V w3 = x[1] * y[3];
    const V w4 = x[2] * y[1];

    const V w5 = x[0] + x[1];
    const V w6 = w5 + x[2];
    const V w7 = w6 + x[3];
    const V w8 = y[0] + y[1];
    const V w9 = w8 + y[2];
    const V w10 = w9 + y[3];

    const V w11 = w7 * w10;

    const V w12 = x[0] + x[1];
    const V w13 = w12 - x[2];
    const V w14 = w13 - x[3];
    const V w15 = y[0] + y[1];
    const V w16 = w15 - y[2];
    const V w17 = w16 - y[3];

    const V w18 = w14 * w17;

    const V w19 = x[0] - x[1];
    const V w20 = w19 + x[2];
    const V w21 = w20 - x[3];
    const V w22 = y[0] - y[1];
    const V w23 = w22 + y[2];
    const V w24 = w23 - y[3];

    const V w25 = w21 * w24;

    const V w26 = x[0] - x[1];
    const V w27 = w26 - x[2];
    const V w28 = w27 + x[3];
    const V w29 = y[0] - y[1];
    const V w30 = w29 - y[2];
    const V w31 = w30 + y[3];

    const V w32 = w28 * w31;

    const V w33 = w11 + w18;
    const V w34 = w33 + w25;
    const V w35 = w34 + w32;
    const V w36 = 0.25f*w35;
    const V w37 = w11 + w18;
    const V w38 = w37 - w25;
    const V w39 = w38 - w32;
    const V w40 = 0.25f*w39;
    const V w41 = w11 - w18;
    const V w42 = w41 + w25;
    const V w43 = w42 - w32;
    const V w44 = 0.25f*w43;
    const V w45 = w11 - w18;
    const V w46 = w45 - w25;
    const V w47 = w46 + w32;
    const V w48 = 0.25f*w47;
    const V w49 = 2*w1;
    const V w50 = w49 - w36;
    const V w51 = 2*w2;
    const V w52 = w40 - w51;
    const V w53 = 2*w3;
    const V w54 = w44 - w53;
    const V w55 = 2*w4;
    const V w56 = w48 - w55;
    const V w57 = -y[5];
    const V w58 = -y[6];
    const V w59 = -y[7];

    const V w60 = y[4] * x[4];
    const V w61 = w59 * x[6];
    const V w62 = w57 * x[7];
    const V w63 = w58 * x[5];

    const V w64 = y[4] + w57;
    const V w65 = w64 + w58;
    const V w66 = w65 + w59;
    const V w67 = x[4] + x[5];
    const V w68 = w67 + x[6];
    const V w69 = w68 + x[7];

    const V w70 = w66 * w69;

    const V w71 = y[4] + w57;
    const V w72 = w71 - w58;
    const V w73 = w72 - w59;
    const V w74 = x[4] + x[5];
    const V w75 = w74 - x[6];
    const V w76 = w75 - x[7];

    const V w77 = w73 * w76;

    const V w78 = y[4] - w57;
    const V w79 = w78 + w58;
    const V w80 = w79 - w59;
    const V w81 = x[4] - x[5];
    const V w82 = w81 + x[6];
    const V w83 = w82 - x[7];

    const V w84 = w80 * w83;

    const V w85 = y[4] - w57;
    const V w86 = w85 - w58;
    const V w87 = w86 + w59;
    const V w88 = x[4] - x[5];
    const V w89 = w88 - x[6];
    const V w90 = w89 + x[7];

    const V w91 = w87 * w90;

    const V w92 = w70 + w77;
    const V w93 = w92 + w84;
    const V w94 = w93 + w91;
    const V w95 = 0.25f*w94;
    const V w96 = w70 + w77;
    const V w97 = w96 - w84;
    const V w98 = w97 - w91;
    const V w99 = 0.25f*w98;
    const V w100 = w70 - w77;
    const V w101 = w100 + w84;
    const V w102 = w101 - w91;
    const V w103 = 0.25f*w102;
    const V w104 = w70 - w77;
    const V w105 = w104 - w84;
    const V w106 = w105 + w91;
    const V w107 = 0.25f*w106;
    const V w108 = 2*w60;
    const V w109 = w108 - w95;
    const V w110 = 2*w61;
    const V w111 = w99 - w110;
    const V w112 = 2*w62;
    const V w113 = w103 - w112;
    const V w114 = 2*w63;
    const V w115 = w107 - w114;

    const V w116 = y[4] * x[0];
    const V w117 = y[7] * x[2];
    const V w118 = y[5] * x[3];
    const V w119 = y[6] * x[1];

    const V w120 = y[4] + y[5];
    const V w121 = w120 + y[6];
    const V w122 = w121 + y[7];
    const V w123 = x[0] + x[1];
    const V w124 = w123 + x[2];
    const V w125 = w124 + x[3];

    const V w126 = w122 * w125;

    const V w127 = y[4] + y[5];
    const V w128 = w127 - y[6];
    const V w129 = w128 - y[7];
    const V w130 = x[0] + x[1];
    const V w131 = w130 - x[2];
    const V w132 = w131 - x[3];

    const V w133 = w129 * w132;

    const V w134 = y[4] - y[5];
    const V w135 = w134 + y[6];
    const V w136 = w135 - y[7];
    const V w137 = x[0] - x[1];
    const V w138 = w137 + x[2];
    const V w139 = w138 - x[3];

    const V w140 = w136 * w139;

    const V w141 = y[4] - y[5];
    const V w142 = w141 - y[6];
    const V w143 = w142 + y[7];
    const V w144 = x[0] - x[1];
    const V w145 = w144 - x[2];
    const V w146 = w145 + x[3];

    const V w147 = w143 * w146;

    const V w148 = w126 + w133;
    const V w149 = w148 + w140;
    const V w150 = w149 + w147;
    const V w151 = 0.25f*w150;
    const V w152 = w126 + w133;
    const V w153 = w152 - w140;
    const V w154 = w153 - w147;
    const V w155 = 0.25f*w154;
    const V w156 = w126 - w133;
    const V w157 = w156 + w140;
    const V w158 = w157 - w147;
    const V w159 = 0.25f*w158;
    const V w160 = w126 - w133;
    const V w161 = w160 - w140;
    const V w162 = w161 + w147;
    const V w163 = 0.25f*w162;
    const V w164 = 2*w116;
    const V w165 = w164 - w151;
    const V w166 = 2*w117;
    const V w167 = w155 - w166;
    const V w168 = 2*w118;
    const V w169 = w159 - w168;
    const V w170 = 2*w119;
    const V w171 = w163 - w170;
    const V w172 = -y[1];
    const V w173 = -y[2];
    const V w174 = -y[3];

    const V w175 = x[4] * y[0];
    const V w176 = x[7] * w173;
    const V w177 = x[5] * w174;
    const V w178 = x[6] * w172;

    const V w179 = x[4] + x[5];
    const V w180 = w179 + x[6];
    const V w181 = w180 + x[7];
    const V w182 = y[0] + w172;
    const V w183 = w182 + w173;
    const V w184 = w183 + w174;

    const V w185 = w181 * w184;

    const V w186 = x[4] + x[5];
    const V w187 = w186 - x[6];
    const V w188 = w187 - x[7];
    const V w189 = y[0] + w172;
    const V w190 = w189 - w173;
    const V w191 = w190 - w174;

    const V w192 = w188 * w191;

    const V w193 = x[4] - x[5];
    const V w194 = w193 + x[6];
    const V w195 = w194 - x[7];
    const V w196 = y[0] - w172;
    const V w197 = w196 + w173;
    const V w198 = w197 - w174;

    const V w199 = w195 * w198;

    const V w200 = x[4] - x[5];
    const V w201 = w200 - x[6];
    const V w202 = w201 + x[7];
    const V w203 = y[0] - w172;
    const V w204 = w203 - w173;
    const V w205 = w204 + w174;

    const V w206 = w202 * w205;

    const V w207 = w185 + w192;
    const V w208 = w207 + w199;
    const V w209 = w208 + w206;
    const V w210 = 0.25f*w209;
    const V w211 = w185 + w192;
    const V w212 = w211 - w199;
    const V w213 = w212 - w206;
    const V w214 = 0.25f*w213;
    const V w215 = w185 - w192;
    const V w216 = w215 + w199;
    const V w217 = w216 - w206;
    const V w218 = 0.25f*w217;
    const V w219 = w185 - w192;
    const V w220 = w219 - w199;
    const V w221 = w220 + w206;
    const V w222 = 0.25f*w221;
    const V w223 = 2*w175;
    const V w224 = w223 - w210;
    const V w225 = 2*w176;
    const V w226 = w214 - w225;
    const V w227 = 2*w177;
    const V w228 = w218 - w227;
    const V w229 = 2*w178;
    const V w230 = w222 - w229;
    out[0] = w50 - w109;
    out[1] = w52 - w111;
    out[2] = w54 - w113;
    out[3] = w56 - w115;
    out[4] = w165 + w224;
    out[5] = w167 + w226;
    out[6] = w169 + w228;
    out[7] = w171 + w230;
