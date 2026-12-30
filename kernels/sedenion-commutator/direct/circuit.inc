/* Generated from circuit C012583, sedenion-commutator-direct.txt by
 * tools/circuit_body.py: 210 products and 196 linear gates, of which 195 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = -x[0];
    out[0] = x[0] + w0;

    const V w2 = x[2] * y[3];
    const V w3 = x[3] * y[2];
    const V w4 = x[4] * y[5];
    const V w5 = x[5] * y[4];
    const V w6 = x[6] * y[7];
    const V w7 = x[7] * y[6];
    const V w8 = x[8] * y[9];
    const V w9 = x[9] * y[8];
    const V w10 = x[10] * y[11];
    const V w11 = x[11] * y[10];
    const V w12 = x[12] * y[13];
    const V w13 = x[13] * y[12];
    const V w14 = x[14] * y[15];
    const V w15 = x[15] * y[14];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w2, w3, -2), w4, 2), w5, -2), w6, -2), w7, 2), w8, 2), w9, -2), w10, -2), w11, 2), w12, -2), w13, 2), w14, 2), w15, -2);

    const V w17 = x[1] * y[3];
    const V w18 = x[3] * y[1];
    const V w19 = x[4] * y[6];
    const V w20 = x[5] * y[7];
    const V w21 = x[6] * y[4];
    const V w22 = x[7] * y[5];
    const V w23 = x[8] * y[10];
    const V w24 = x[9] * y[11];
    const V w25 = x[10] * y[8];
    const V w26 = x[11] * y[9];
    const V w27 = x[12] * y[14];
    const V w28 = x[13] * y[15];
    const V w29 = x[14] * y[12];
    const V w30 = x[15] * y[13];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w17, w18, 2), w19, 2), w20, 2), w21, -2), w22, -2), w23, 2), w24, 2), w25, -2), w26, -2), w27, -2), w28, -2), w29, 2), w30, 2);

    const V w32 = x[1] * y[2];
    const V w33 = x[2] * y[1];
    const V w34 = x[4] * y[7];
    const V w35 = x[5] * y[6];
    const V w36 = x[6] * y[5];
    const V w37 = x[7] * y[4];
    const V w38 = x[8] * y[11];
    const V w39 = x[9] * y[10];
    const V w40 = x[10] * y[9];
    const V w41 = x[11] * y[8];
    const V w42 = x[12] * y[15];
    const V w43 = x[13] * y[14];
    const V w44 = x[14] * y[13];
    const V w45 = x[15] * y[12];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w32, w33, -2), w34, 2), w35, -2), w36, 2), w37, -2), w38, 2), w39, -2), w40, 2), w41, -2), w42, -2), w43, 2), w44, -2), w45, 2);

    const V w47 = x[1] * y[5];
    const V w48 = x[2] * y[6];
    const V w49 = x[3] * y[7];
    const V w50 = x[5] * y[1];
    const V w51 = x[6] * y[2];
    const V w52 = x[7] * y[3];
    const V w53 = x[8] * y[12];
    const V w54 = x[9] * y[13];
    const V w55 = x[10] * y[14];
    const V w56 = x[11] * y[15];
    const V w57 = x[12] * y[8];
    const V w58 = x[13] * y[9];
    const V w59 = x[14] * y[10];
    const V w60 = x[15] * y[11];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w47, w48, -2), w49, -2), w50, 2), w51, 2), w52, 2), w53, 2), w54, 2), w55, 2), w56, 2), w57, -2), w58, -2), w59, -2), w60, -2);

    const V w62 = x[1] * y[4];
    const V w63 = x[2] * y[7];
    const V w64 = x[3] * y[6];
    const V w65 = x[4] * y[1];
    const V w66 = x[6] * y[3];
    const V w67 = x[7] * y[2];
    const V w68 = x[8] * y[13];
    const V w69 = x[9] * y[12];
    const V w70 = x[10] * y[15];
    const V w71 = x[11] * y[14];
    const V w72 = x[12] * y[9];
    const V w73 = x[13] * y[8];
    const V w74 = x[14] * y[11];
    const V w75 = x[15] * y[10];

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w62, w63, -2), w64, 2), w65, -2), w66, -2), w67, 2), w68, 2), w69, -2), w70, 2), w71, -2), w72, 2), w73, -2), w74, 2), w75, -2);

    const V w77 = x[1] * y[7];
    const V w78 = x[2] * y[4];
    const V w79 = x[3] * y[5];
    const V w80 = x[4] * y[2];
    const V w81 = x[5] * y[3];
    const V w82 = x[7] * y[1];
    const V w83 = x[8] * y[14];
    const V w84 = x[9] * y[15];
    const V w85 = x[10] * y[12];
    const V w86 = x[11] * y[13];
    const V w87 = x[12] * y[10];
    const V w88 = x[13] * y[11];
    const V w89 = x[14] * y[8];
    const V w90 = x[15] * y[9];

    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w77, w78, 2), w79, -2), w80, -2), w81, 2), w82, -2), w83, 2), w84, -2), w85, -2), w86, 2), w87, 2), w88, -2), w89, -2), w90, 2);

    const V w92 = x[1] * y[6];
    const V w93 = x[2] * y[5];
    const V w94 = x[3] * y[4];
    const V w95 = x[4] * y[3];
    const V w96 = x[5] * y[2];
    const V w97 = x[6] * y[1];
    const V w98 = x[8] * y[15];
    const V w99 = x[9] * y[14];
    const V w100 = x[10] * y[13];
    const V w101 = x[11] * y[12];
    const V w102 = x[12] * y[11];
    const V w103 = x[13] * y[10];
    const V w104 = x[14] * y[9];
    const V w105 = x[15] * y[8];

    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w92, w93, 2), w94, 2), w95, -2), w96, -2), w97, 2), w98, 2), w99, 2), w100, -2), w101, -2), w102, 2), w103, 2), w104, -2), w105, -2);

    const V w107 = x[1] * y[9];
    const V w108 = x[2] * y[10];
    const V w109 = x[3] * y[11];
    const V w110 = x[4] * y[12];
    const V w111 = x[5] * y[13];
    const V w112 = x[6] * y[14];
    const V w113 = x[7] * y[15];
    const V w114 = x[9] * y[1];
    const V w115 = x[10] * y[2];
    const V w116 = x[11] * y[3];
    const V w117 = x[12] * y[4];
    const V w118 = x[13] * y[5];
    const V w119 = x[14] * y[6];
    const V w120 = x[15] * y[7];

    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w107, w108, -2), w109, -2), w110, -2), w111, -2), w112, -2), w113, -2), w114, 2), w115, 2), w116, 2), w117, 2), w118, 2), w119, 2), w120, 2);

    const V w122 = x[1] * y[8];
    const V w123 = x[2] * y[11];
    const V w124 = x[3] * y[10];
    const V w125 = x[4] * y[13];
    const V w126 = x[5] * y[12];
    const V w127 = x[6] * y[15];
    const V w128 = x[7] * y[14];
    const V w129 = x[8] * y[1];
    const V w130 = x[10] * y[3];
    const V w131 = x[11] * y[2];
    const V w132 = x[12] * y[5];
    const V w133 = x[13] * y[4];
    const V w134 = x[14] * y[7];
    const V w135 = x[15] * y[6];

    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w122, w123, -2), w124, 2), w125, -2), w126, 2), w127, 2), w128, -2), w129, -2), w130, -2), w131, 2), w132, -2), w133, 2), w134, 2), w135, -2);

    const V w137 = x[1] * y[11];
    const V w138 = x[2] * y[8];
    const V w139 = x[3] * y[9];
    const V w140 = x[4] * y[14];
    const V w141 = x[5] * y[15];
    const V w142 = x[6] * y[12];
    const V w143 = x[7] * y[13];
    const V w144 = x[8] * y[2];
    const V w145 = x[9] * y[3];
    const V w146 = x[11] * y[1];
    const V w147 = x[12] * y[6];
    const V w148 = x[13] * y[7];
    const V w149 = x[14] * y[4];
    const V w150 = x[15] * y[5];

    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w137, w138, 2), w139, -2), w140, -2), w141, -2), w142, 2), w143, 2), w144, -2), w145, 2), w146, -2), w147, -2), w148, -2), w149, 2), w150, 2);

    const V w152 = x[1] * y[10];
    const V w153 = x[2] * y[9];
    const V w154 = x[3] * y[8];
    const V w155 = x[4] * y[15];
    const V w156 = x[5] * y[14];
    const V w157 = x[6] * y[13];
    const V w158 = x[7] * y[12];
    const V w159 = x[8] * y[3];
    const V w160 = x[9] * y[2];
    const V w161 = x[10] * y[1];
    const V w162 = x[12] * y[7];
    const V w163 = x[13] * y[6];
    const V w164 = x[14] * y[5];
    const V w165 = x[15] * y[4];

    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w152, w153, 2), w154, 2), w155, -2), w156, 2), w157, -2), w158, 2), w159, -2), w160, -2), w161, 2), w162, -2), w163, 2), w164, -2), w165, 2);

    const V w167 = x[1] * y[13];
    const V w168 = x[2] * y[14];
    const V w169 = x[3] * y[15];
    const V w170 = x[4] * y[8];
    const V w171 = x[5] * y[9];
    const V w172 = x[6] * y[10];
    const V w173 = x[7] * y[11];
    const V w174 = x[8] * y[4];
    const V w175 = x[9] * y[5];
    const V w176 = x[10] * y[6];
    const V w177 = x[11] * y[7];
    const V w178 = x[13] * y[1];
    const V w179 = x[14] * y[2];
    const V w180 = x[15] * y[3];

    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w167, w168, 2), w169, 2), w170, 2), w171, -2), w172, -2), w173, -2), w174, -2), w175, 2), w176, 2), w177, 2), w178, -2), w179, -2), w180, -2);

    const V w182 = x[1] * y[12];
    const V w183 = x[2] * y[15];
    const V w184 = x[3] * y[14];
    const V w185 = x[4] * y[9];
    const V w186 = x[5] * y[8];
    const V w187 = x[6] * y[11];
    const V w188 = x[7] * y[10];
    const V w189 = x[8] * y[5];
    const V w190 = x[9] * y[4];
    const V w191 = x[10] * y[7];
    const V w192 = x[11] * y[6];
    const V w193 = x[12] * y[1];
    const V w194 = x[14] * y[3];
    const V w195 = x[15] * y[2];

    out[13] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w182, w183, 2), w184, -2), w185, 2), w186, 2), w187, 2), w188, -2), w189, -2), w190, -2), w191, 2), w192, -2), w193, 2), w194, 2), w195, -2);

    const V w197 = x[1] * y[15];
    const V w198 = x[2] * y[12];
    const V w199 = x[3] * y[13];
    const V w200 = x[4] * y[10];
    const V w201 = x[5] * y[11];
    const V w202 = x[6] * y[8];
    const V w203 = x[7] * y[9];
    const V w204 = x[8] * y[6];
    const V w205 = x[9] * y[7];
    const V w206 = x[10] * y[4];
    const V w207 = x[11] * y[5];
    const V w208 = x[12] * y[2];
    const V w209 = x[13] * y[3];
    const V w210 = x[15] * y[1];

    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*w197, w198, -2), w199, 2), w200, 2), w201, -2), w202, 2), w203, 2), w204, -2), w205, -2), w206, -2), w207, 2), w208, 2), w209, -2), w210, 2);

    const V w212 = x[1] * y[14];
    const V w213 = x[2] * y[13];
    const V w214 = x[3] * y[12];
    const V w215 = x[4] * y[11];
    const V w216 = x[5] * y[10];
    const V w217 = x[6] * y[9];
    const V w218 = x[7] * y[8];
    const V w219 = x[8] * y[7];
    const V w220 = x[9] * y[6];
    const V w221 = x[10] * y[5];
    const V w222 = x[11] * y[4];
    const V w223 = x[12] * y[3];
    const V w224 = x[13] * y[2];
    const V w225 = x[14] * y[1];

    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*w212, w213, -2), w214, -2), w215, 2), w216, 2), w217, -2), w218, 2), w219, -2), w220, 2), w221, -2), w222, -2), w223, 2), w224, 2), w225, -2);
