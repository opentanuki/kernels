/* Generated from circuit C012152, exterior-product-96-products-n4.txt by
 * tools/circuit_body.py: 96 products and 149 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 32 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w2 = x[0] * y[1];
    const V w3 = x[1] * y[0];
    const V w4 = x[0] * y[2];
    const V w5 = x[2] * y[0];
    const V w6 = x[2] * y[2];
    const V w7 = x[0] * y[3];
    const V w8 = x[3] * y[0];
    const V w9 = x[3] * y[2];
    const V w10 = x[1] * y[2];

    const V w11 = -y[1];

    const V w12 = x[2] * w11;

    const V w13 = -y[3];

    const V w14 = x[2] * w13;
    const V w15 = x[0] * y[4];
    const V w16 = x[4] * y[0];
    const V w17 = x[4] * y[4];
    const V w18 = x[0] * y[5];
    const V w19 = x[5] * y[0];
    const V w20 = x[5] * y[4];
    const V w21 = x[1] * y[4];

    const V w22 = -y[1];

    const V w23 = x[4] * w22;

    const V w24 = -y[5];

    const V w25 = x[4] * w24;
    const V w26 = x[0] * y[6];

    const V w27 = x[2] + x[4];
    const V w28 = y[2] + y[4];

    const V w29 = w27 * w28;

    const V w30 = x[2] + x[4];

    const V w31 = w30 * y[6];
    const V w32 = x[6] * y[0];

    const V w33 = y[2] + y[4];

    const V w34 = x[6] * w33;
    const V w35 = x[0] * y[7];

    const V w36 = x[3] + x[5];
    const V w37 = y[2] + y[4];

    const V w38 = w36 * w37;

    const V w39 = x[3] + x[5];

    const V w40 = w39 * y[6];
    const V w41 = x[6] * y[1];

    const V w42 = y[3] + y[5];

    const V w43 = x[6] * w42;
    const V w44 = x[1] * y[6];

    const V w45 = x[2] + x[4];
    const V w46 = -y[3] - y[5];

    const V w47 = w45 * w46;

    const V w48 = x[2] + x[4];
    const V w49 = -y[7];

    const V w50 = w48 * w49;
    const V w51 = x[7] * y[0];

    const V w52 = y[2] + y[4];

    const V w53 = x[7] * w52;
    const V w54 = x[0] * y[8];
    const V w55 = x[8] * y[0];
    const V w56 = x[8] * y[8];
    const V w57 = x[0] * y[9];
    const V w58 = x[9] * y[0];
    const V w59 = x[9] * y[8];
    const V w60 = x[1] * y[8];

    const V w61 = -y[1];

    const V w62 = x[8] * w61;

    const V w63 = -y[9];

    const V w64 = x[8] * w63;

    const V w65 = -y[10];

    const V w66 = x[0] * w65;

    const V w67 = x[2] + x[8];
    const V w68 = y[2] + y[8];

    const V w69 = w67 * w68;

    const V w70 = x[2] + x[8];
    const V w71 = -y[10];

    const V w72 = w70 * w71;

    const V w73 = -x[10];

    const V w74 = w73 * y[0];

    const V w75 = -x[10];
    const V w76 = y[2] + y[8];

    const V w77 = w75 * w76;

    const V w78 = -y[11];

    const V w79 = x[0] * w78;

    const V w80 = x[3] + x[9];
    const V w81 = y[2] + y[8];

    const V w82 = w80 * w81;

    const V w83 = x[3] + x[9];
    const V w84 = -y[10];

    const V w85 = w83 * w84;

    const V w86 = -x[10];

    const V w87 = w86 * y[1];

    const V w88 = -x[10];
    const V w89 = y[3] + y[9];

    const V w90 = w88 * w89;

    const V w91 = -y[10];

    const V w92 = x[1] * w91;

    const V w93 = x[2] + x[8];
    const V w94 = -y[3] - y[9];

    const V w95 = w93 * w94;

    const V w96 = x[2] + x[8];

    const V w97 = w96 * y[11];

    const V w98 = -x[11];

    const V w99 = w98 * y[0];

    const V w100 = -x[11];
    const V w101 = y[2] + y[8];

    const V w102 = w100 * w101;
    const V w103 = x[0] * y[12];

    const V w104 = x[4] + x[8];
    const V w105 = y[4] + y[8];

    const V w106 = w104 * w105;

    const V w107 = x[4] + x[8];

    const V w108 = w107 * y[12];
    const V w109 = x[12] * y[0];

    const V w110 = y[4] + y[8];

    const V w111 = x[12] * w110;
    const V w112 = x[0] * y[13];

    const V w113 = x[5] + x[9];
    const V w114 = y[4] + y[8];

    const V w115 = w113 * w114;

    const V w116 = x[5] + x[9];

    const V w117 = w116 * y[12];
    const V w118 = x[12] * y[1];

    const V w119 = y[5] + y[9];

    const V w120 = x[12] * w119;
    const V w121 = x[1] * y[12];

    const V w122 = x[4] + x[8];
    const V w123 = -y[5] - y[9];

    const V w124 = w122 * w123;

    const V w125 = x[4] + x[8];
    const V w126 = -y[13];

    const V w127 = w125 * w126;
    const V w128 = x[13] * y[0];

    const V w129 = y[4] + y[8];

    const V w130 = x[13] * w129;
    const V w131 = x[0] * y[14];

    const V w132 = x[2] + x[4] + x[8];
    const V w133 = y[6] - y[10] + y[12];

    const V w134 = w132 * w133;

    const V w135 = x[6] - x[10] + x[12];
    const V w136 = y[2] + y[4] + y[8];

    const V w137 = w135 * w136;
    const V w138 = x[14] * y[0];
    const V w139 = x[0] * y[15];

    const V w140 = x[3] + x[5] + x[9];
    const V w141 = y[6] - y[10] + y[12];

    const V w142 = w140 * w141;

    const V w143 = x[6] - x[10] + x[12];
    const V w144 = y[3] + y[5] + y[9];

    const V w145 = w143 * w144;
    const V w146 = x[15] * y[0];
    const V w147 = x[1] * y[14];

    const V w148 = x[2] + x[4] + x[8];
    const V w149 = y[11] - y[7] - y[13];

    const V w150 = w148 * w149;

    const V w151 = x[7] - x[11] + x[13];
    const V w152 = y[2] + y[4] + y[8];

    const V w153 = w151 * w152;

    const V w154 = -y[1];

    const V w155 = x[14] * w154;
    const V w156 = x[2] * y[8];

    const V w157 = -y[9];

    const V w158 = x[2] * w157;
    const V w159 = x[3] * y[8];
    const V w160 = x[4] * y[2];

    const V w161 = -y[3];

    const V w162 = x[4] * w161;
    const V w163 = x[5] * y[2];
    const V w164 = x[8] * y[4];

    const V w165 = -y[5];

    const V w166 = x[8] * w165;
    const V w167 = x[9] * y[4];

    out[1] = w2 + w3;
    out[2] = w4 + w5;
    out[3] = w7 + w8 + w10 + w12;
    out[4] = w15 + w16;
    out[5] = w18 + w19 + w21 + w23;
    out[6] = OT_FMA(-w6 - w17 + w26 + w29 + w32, w160, -2);
    out[7] = OT_FMA(OT_FMA(-w9 - w14 - w20 - w25 + w35 + w38 + w41 + w44 + w47 + w51, w162, -2), w163, -2);
    out[8] = w54 + w55;
    out[9] = w57 + w58 + w60 + w62;
    out[10] = OT_FMA(w6 + w56 - w66 - w69 - w74, w156, 2);
    out[11] = OT_FMA(OT_FMA(w9 + w14 + w59 + w64 - w79 - w82 - w87 - w92 - w95 - w99, w158, 2), w159, 2);
    out[12] = OT_FMA(-w17 - w56 + w103 + w106 + w109, w164, -2);
    out[13] = OT_FMA(OT_FMA(-w20 - w25 - w59 - w64 + w112 + w115 + w118 + w121 + w124 + w128, w166, -2), w167, -2);
    out[14] = -w31 - w34 - w72 - w77 - w108 - w111 + w131 + w134 + w137 + w138;
    out[15] = -w40 - w43 - w50 - w53 - w85 - w90 - w97 - w102 - w117 - w120 - w127 - w130 + w139 + w142 + w145 + w146 + w147 + w150 + w153 + w155;
