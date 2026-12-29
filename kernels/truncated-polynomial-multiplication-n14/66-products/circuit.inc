/* Generated from circuit C011086,
 * truncated-polynomial-multiplication-66-products-n14.txt by
 * tools/circuit_body.py: 66 products and 115 linear gates, of which 0 are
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
    const V w25 = x[0] + x[2];
    const V w26 = x[4] + x[6];
    const V w27 = x[8] + x[10];
    const V w28 = y[0] + y[2];
    const V w29 = y[4] + y[6];
    const V w30 = y[8] + y[10];

    const V w31 = w25 * w28;
    const V w32 = w25 * w29;
    const V w33 = w26 * w28;

    const V w34 = w32 + w33;

    const V w35 = w25 * w30;
    const V w36 = w26 * w29;

    const V w37 = w35 + w36;

    const V w38 = w27 * w28;

    const V w39 = w37 + w38;
    const V w40 = w31 - w0;
    const V w41 = w34 - w3;
    const V w42 = w39 - w8;
    const V w43 = w40 - w16;
    const V w44 = w41 - w19;
    const V w45 = w42 - w24;
    const V w46 = w3 + w16;
    const V w47 = w8 + w19;
    const V w48 = w15 + w24;

    const V w49 = x[1] * y[1];
    const V w50 = x[1] * y[5];
    const V w51 = x[5] * y[1];

    const V w52 = w50 + w51;

    const V w53 = x[1] * y[9];
    const V w54 = x[5] * y[5];

    const V w55 = w53 + w54;

    const V w56 = x[9] * y[1];

    const V w57 = w55 + w56;

    const V w58 = x[1] * y[13];
    const V w59 = x[5] * y[9];

    const V w60 = w58 + w59;

    const V w61 = x[9] * y[5];

    const V w62 = w60 + w61;

    const V w63 = x[13] * y[1];

    const V w64 = w62 + w63;

    const V w65 = x[3] * y[3];
    const V w66 = x[3] * y[7];
    const V w67 = x[7] * y[3];

    const V w68 = w66 + w67;

    const V w69 = x[3] * y[11];
    const V w70 = x[7] * y[7];

    const V w71 = w69 + w70;

    const V w72 = x[11] * y[3];

    const V w73 = w71 + w72;
    const V w74 = x[1] + x[3];
    const V w75 = x[5] + x[7];
    const V w76 = x[9] + x[11];
    const V w77 = y[1] + y[3];
    const V w78 = y[5] + y[7];
    const V w79 = y[9] + y[11];

    const V w80 = w74 * w77;
    const V w81 = w74 * w78;
    const V w82 = w75 * w77;

    const V w83 = w81 + w82;

    const V w84 = w74 * w79;
    const V w85 = w75 * w78;

    const V w86 = w84 + w85;

    const V w87 = w76 * w77;

    const V w88 = w86 + w87;
    const V w89 = w80 - w49;
    const V w90 = w83 - w52;
    const V w91 = w88 - w57;
    const V w92 = w89 - w65;
    const V w93 = w90 - w68;
    const V w94 = w91 - w73;
    const V w95 = w52 + w65;
    const V w96 = w57 + w68;
    const V w97 = w64 + w73;
    const V w98 = x[0] + x[1];
    const V w99 = x[2] + x[3];
    const V w100 = x[4] + x[5];
    const V w101 = x[6] + x[7];
    const V w102 = x[8] + x[9];
    const V w103 = x[10] + x[11];
    const V w104 = x[12] + x[13];
    const V w105 = y[0] + y[1];
    const V w106 = y[2] + y[3];
    const V w107 = y[4] + y[5];
    const V w108 = y[6] + y[7];
    const V w109 = y[8] + y[9];
    const V w110 = y[10] + y[11];
    const V w111 = y[12] + y[13];

    const V w112 = w98 * w105;
    const V w113 = w98 * w107;
    const V w114 = w100 * w105;

    const V w115 = w113 + w114;

    const V w116 = w98 * w109;
    const V w117 = w100 * w107;

    const V w118 = w116 + w117;

    const V w119 = w102 * w105;

    const V w120 = w118 + w119;

    const V w121 = w98 * w111;
    const V w122 = w100 * w109;

    const V w123 = w121 + w122;

    const V w124 = w102 * w107;

    const V w125 = w123 + w124;

    const V w126 = w104 * w105;

    const V w127 = w125 + w126;

    const V w128 = w99 * w106;
    const V w129 = w99 * w108;
    const V w130 = w101 * w106;

    const V w131 = w129 + w130;

    const V w132 = w99 * w110;
    const V w133 = w101 * w108;

    const V w134 = w132 + w133;

    const V w135 = w103 * w106;

    const V w136 = w134 + w135;
    const V w137 = w98 + w99;
    const V w138 = w100 + w101;
    const V w139 = w102 + w103;
    const V w140 = w105 + w106;
    const V w141 = w107 + w108;
    const V w142 = w109 + w110;

    const V w143 = w137 * w140;
    const V w144 = w137 * w141;
    const V w145 = w138 * w140;

    const V w146 = w144 + w145;

    const V w147 = w137 * w142;
    const V w148 = w138 * w141;

    const V w149 = w147 + w148;

    const V w150 = w139 * w140;

    const V w151 = w149 + w150;
    const V w152 = w143 - w112;
    const V w153 = w146 - w115;
    const V w154 = w151 - w120;
    const V w155 = w152 - w128;
    const V w156 = w153 - w131;
    const V w157 = w154 - w136;
    const V w158 = w115 + w128;
    const V w159 = w120 + w131;
    const V w160 = w127 + w136;
    const V w161 = w112 - w0;
    const V w162 = w155 - w43;
    const V w163 = w158 - w46;
    const V w164 = w156 - w44;
    const V w165 = w159 - w47;
    const V w166 = w157 - w45;
    const V w167 = w160 - w48;
    out[1] = w161 - w49;
    out[3] = w162 - w92;
    out[5] = w163 - w95;
    out[7] = w164 - w93;
    out[9] = w165 - w96;
    out[11] = w166 - w94;
    out[13] = w167 - w97;
    out[2] = w43 + w49;
    out[4] = w46 + w92;
    out[6] = w44 + w95;
    out[8] = w47 + w93;
    out[10] = w45 + w96;
    out[12] = w48 + w94;
    out[0] = w0;
