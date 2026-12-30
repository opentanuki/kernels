/* Generated from circuit C012115,
 * truncated-polynomial-squaring-41-products-n16.txt by
 * tools/circuit_body.py: 41 products and 139 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[8];
    const V w1 = 2*x[9];
    const V w2 = 2*x[10];
    const V w3 = 2*x[11];
    const V w4 = 2*x[12];
    const V w5 = 2*x[13];
    const V w6 = 2*x[14];
    const V w7 = 2*x[15];
    const V w8 = x[1] + x[5];
    const V w9 = x[2] + x[6];
    const V w10 = x[3] + x[7];
    const V w11 = x[4] + w0;
    const V w12 = x[5] + w1;
    const V w13 = x[6] + w2;
    const V w14 = x[7] + w3;
    const V w15 = w8 + w10;
    const V w16 = w9 + w11;
    const V w17 = w10 + w12;
    const V w18 = w15 + w16;

    const V w19 = x[7] * w18;

    const V w20 = x[7] - x[6];

    const V w21 = w20 * w16;

    const V w22 = w16 + w17;

    const V w23 = x[6] * w22;

    const V w24 = w19 - w21;
    const V w25 = w23 + w21;
    const V w26 = x[6] - x[4];
    const V w27 = x[7] - x[5];
    const V w28 = w10 + w11;

    const V w29 = w27 * w28;

    const V w30 = w27 - w26;

    const V w31 = w30 * w11;

    const V w32 = w11 + w12;

    const V w33 = w26 * w32;

    const V w34 = w29 - w31;
    const V w35 = w33 + w31;
    const V w36 = w10 + w12;
    const V w37 = w11 + w13;
    const V w38 = w12 + w14;
    const V w39 = w36 + w37;

    const V w40 = x[5] * w39;

    const V w41 = x[5] - x[4];

    const V w42 = w41 * w37;

    const V w43 = w37 + w38;

    const V w44 = x[4] * w43;

    const V w45 = w40 - w42;
    const V w46 = w44 + w42;
    const V w47 = w24 - w34;
    const V w48 = w25 - w35;
    const V w49 = w45 + w34;
    const V w50 = w46 + w35;
    const V w51 = x[4] - x[0];
    const V w52 = x[5] - x[1];
    const V w53 = x[6] - x[2];
    const V w54 = x[7] - x[3];
    const V w55 = x[5] + x[7];
    const V w56 = x[6] + w0;
    const V w57 = x[7] + w1;
    const V w58 = w55 + w56;

    const V w59 = w54 * w58;

    const V w60 = w54 - w53;

    const V w61 = w60 * w56;

    const V w62 = w56 + w57;

    const V w63 = w53 * w62;

    const V w64 = w59 - w61;
    const V w65 = w63 + w61;
    const V w66 = w53 - w51;
    const V w67 = w54 - w52;
    const V w68 = x[7] + w0;

    const V w69 = w67 * w68;

    const V w70 = w67 - w66;

    const V w71 = w70 * w0;

    const V w72 = w0 + w1;

    const V w73 = w66 * w72;

    const V w74 = w69 - w71;
    const V w75 = w73 + w71;
    const V w76 = x[7] + w1;
    const V w77 = w0 + w2;
    const V w78 = w1 + w3;
    const V w79 = w76 + w77;

    const V w80 = w52 * w79;

    const V w81 = w52 - w51;

    const V w82 = w81 * w77;

    const V w83 = w77 + w78;

    const V w84 = w51 * w83;

    const V w85 = w80 - w82;
    const V w86 = w84 + w82;
    const V w87 = w64 - w74;
    const V w88 = w65 - w75;
    const V w89 = w85 + w74;
    const V w90 = w86 + w75;
    const V w91 = x[5] + w1;
    const V w92 = x[6] + w2;
    const V w93 = x[7] + w3;
    const V w94 = w0 + w4;
    const V w95 = w1 + w5;
    const V w96 = w2 + w6;
    const V w97 = w3 + w7;
    const V w98 = w91 + w93;
    const V w99 = w92 + w94;
    const V w100 = w93 + w95;
    const V w101 = w98 + w99;

    const V w102 = x[3] * w101;

    const V w103 = x[3] - x[2];

    const V w104 = w103 * w99;

    const V w105 = w99 + w100;

    const V w106 = x[2] * w105;

    const V w107 = w102 - w104;
    const V w108 = w106 + w104;
    const V w109 = x[2] - x[0];
    const V w110 = x[3] - x[1];
    const V w111 = w93 + w94;

    const V w112 = w110 * w111;

    const V w113 = w110 - w109;

    const V w114 = w113 * w94;

    const V w115 = w94 + w95;

    const V w116 = w109 * w115;

    const V w117 = w112 - w114;
    const V w118 = w116 + w114;
    const V w119 = w93 + w95;
    const V w120 = w94 + w96;
    const V w121 = w95 + w97;
    const V w122 = w119 + w120;

    const V w123 = x[1] * w122;

    const V w124 = x[1] - x[0];

    const V w125 = w124 * w120;

    const V w126 = w120 + w121;

    const V w127 = x[0] * w126;

    const V w128 = w123 - w125;
    const V w129 = w127 + w125;
    const V w130 = w107 - w117;
    const V w131 = w108 - w118;
    const V w132 = w128 + w117;
    const V w133 = w129 + w118;
    out[8] = w47 - w87;
    out[9] = w48 - w88;
    out[10] = w49 - w89;
    out[11] = w50 - w90;
    out[12] = w130 + w87;
    out[13] = w131 + w88;
    out[14] = w132 + w89;
    out[15] = w133 + w90;
    const V w142 = 2*x[4];
    const V w143 = 2*x[5];
    const V w144 = 2*x[6];
    const V w145 = 2*x[7];
    const V w146 = x[1] + x[3];
    const V w147 = x[2] + w142;
    const V w148 = x[3] + w143;
    const V w149 = w146 + w147;

    const V w150 = x[3] * w149;

    const V w151 = x[3] - x[2];

    const V w152 = w151 * w147;

    const V w153 = w147 + w148;

    const V w154 = x[2] * w153;

    const V w155 = w150 - w152;
    const V w156 = w154 + w152;
    const V w157 = x[2] - x[0];
    const V w158 = x[3] - x[1];
    const V w159 = x[3] + w142;

    const V w160 = w158 * w159;

    const V w161 = w158 - w157;

    const V w162 = w161 * w142;

    const V w163 = w142 + w143;

    const V w164 = w157 * w163;

    const V w165 = w160 - w162;
    const V w166 = w164 + w162;
    const V w167 = x[3] + w143;
    const V w168 = w142 + w144;
    const V w169 = w143 + w145;
    const V w170 = w167 + w168;

    const V w171 = x[1] * w170;

    const V w172 = x[1] - x[0];

    const V w173 = w172 * w168;

    const V w174 = w168 + w169;

    const V w175 = x[0] * w174;

    const V w176 = w171 - w173;
    const V w177 = w175 + w173;
    out[4] = w155 - w165;
    out[5] = w156 - w166;
    out[6] = w176 + w165;
    out[7] = w177 + w166;
    const V w182 = 2*x[2];
    const V w183 = 2*x[3];
    const V w184 = x[1] + w182;

    const V w185 = x[1] * w184;

    const V w186 = x[1] - x[0];

    const V w187 = w186 * w182;

    const V w188 = w182 + w183;

    const V w189 = x[0] * w188;

    out[2] = w185 - w187;
    out[3] = w189 + w187;
    const V w192 = 2*x[1];

    out[1] = x[0] * w192;
    out[0] = x[0] * x[0];
