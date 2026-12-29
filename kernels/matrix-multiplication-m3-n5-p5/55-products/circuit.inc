/* Generated from circuit C010309,
 * matrix-multiplication-55-products-m3-n5-p5.txt by tools/circuit_body.py:
 * 55 products and 210 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[5] * y[1];

    const V w2 = x[0] + y[5];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[5] + y[5];
    const V w7 = x[6] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;
    const V w10 = x[10] + y[5];
    const V w11 = x[11] + y[1];

    const V w12 = w10 * w11;

    const V w13 = w12 - w1;

    const V w14 = y[10] * y[2];

    const V w15 = x[0] + y[10];
    const V w16 = x[2] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w14;
    const V w19 = x[5] + y[10];
    const V w20 = x[7] + y[2];

    const V w21 = w19 * w20;

    const V w22 = w21 - w14;
    const V w23 = x[10] + y[10];
    const V w24 = x[12] + y[2];

    const V w25 = w23 * w24;

    const V w26 = w25 - w14;

    const V w27 = y[11] * y[7];

    const V w28 = x[1] + y[11];
    const V w29 = x[2] + y[7];

    const V w30 = w28 * w29;

    const V w31 = w30 - w27;
    const V w32 = x[6] + y[11];
    const V w33 = x[7] + y[7];

    const V w34 = w32 * w33;

    const V w35 = w34 - w27;
    const V w36 = x[11] + y[11];
    const V w37 = x[12] + y[7];

    const V w38 = w36 * w37;

    const V w39 = w38 - w27;
    const V w40 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w41 = x[0] * w40;

    const V w42 = y[6] - y[5] - x[0] - y[7] - x[2];

    const V w43 = x[1] * w42;

    const V w44 = y[12] - y[10] - x[0] - y[11] - x[1];

    const V w45 = x[2] * w44;

    const V w46 = y[0] - y[1] - x[6] - y[2] - x[7];

    const V w47 = x[5] * w46;

    const V w48 = y[6] - y[5] - x[5] - y[7] - x[7];

    const V w49 = x[6] * w48;

    const V w50 = y[12] - y[10] - x[5] - y[11] - x[6];

    const V w51 = x[7] * w50;

    const V w52 = y[0] - y[1] - x[11] - y[2] - x[12];

    const V w53 = x[10] * w52;

    const V w54 = y[6] - y[5] - x[10] - y[7] - x[12];

    const V w55 = x[11] * w54;

    const V w56 = y[12] - y[10] - x[10] - y[11] - x[11];

    const V w57 = x[12] * w56;

    const V w58 = y[5] - y[8];
    const V w59 = y[3] - y[1] - y[4];

    const V w60 = w58 * w59;

    const V w61 = x[0] + w58;
    const V w62 = w59 - x[1];

    const V w63 = w61 * w62;

    const V w64 = w63 - w60;
    const V w65 = x[5] + w58;
    const V w66 = w59 - x[6];

    const V w67 = w65 * w66;

    const V w68 = w67 - w60;
    const V w69 = x[10] + w58;
    const V w70 = w59 - x[11];

    const V w71 = w69 * w70;

    const V w72 = w71 - w60;
    const V w73 = y[10] - y[13];
    const V w74 = y[4] - y[2];

    const V w75 = w73 * w74;

    const V w76 = x[0] + w73;
    const V w77 = w74 - x[2];

    const V w78 = w76 * w77;

    const V w79 = w78 - w75;
    const V w80 = x[5] + w73;
    const V w81 = w74 - x[7];

    const V w82 = w80 * w81;

    const V w83 = w82 - w75;
    const V w84 = x[10] + w73;
    const V w85 = w74 - x[12];

    const V w86 = w84 * w85;

    const V w87 = w86 - w75;
    const V w88 = y[11] + y[13] - y[14];
    const V w89 = y[9] - y[7];

    const V w90 = w88 * w89;

    const V w91 = x[1] + w88;
    const V w92 = w89 - x[2];

    const V w93 = w91 * w92;

    const V w94 = w93 - w90;
    const V w95 = x[6] + w88;
    const V w96 = w89 - x[7];

    const V w97 = w95 * w96;

    const V w98 = w97 - w90;
    const V w99 = x[11] + w88;
    const V w100 = w89 - x[12];

    const V w101 = w99 * w100;

    const V w102 = w101 - w90;
    const V w103 = y[15] + y[16];
    const V w104 = y[15] + y[17];
    const V w105 = y[15] + y[18];
    const V w106 = y[15] + y[19];

    const V w107 = w103 * y[21];
    const V w108 = w104 * y[22];
    const V w109 = w105 * y[23];
    const V w110 = w106 * y[24];

    const V w111 = y[15] + x[4];

    const V w112 = x[3] * w111;

    const V w113 = y[20] - x[3];

    const V w114 = x[4] * w113;

    const V w115 = x[3] + y[21];
    const V w116 = x[4] + w103;

    const V w117 = w115 * w116;

    const V w118 = x[3] + y[22];
    const V w119 = x[4] + w104;

    const V w120 = w118 * w119;

    const V w121 = x[3] + y[23];
    const V w122 = x[4] + w105;

    const V w123 = w121 * w122;

    const V w124 = x[3] + y[24];
    const V w125 = x[4] + w106;

    const V w126 = w124 * w125;

    const V w127 = y[15] + x[9];

    const V w128 = x[8] * w127;

    const V w129 = y[20] - x[8];

    const V w130 = x[9] * w129;

    const V w131 = x[8] + y[21];
    const V w132 = x[9] + w103;

    const V w133 = w131 * w132;

    const V w134 = x[8] + y[22];
    const V w135 = x[9] + w104;

    const V w136 = w134 * w135;

    const V w137 = x[8] + y[23];
    const V w138 = x[9] + w105;

    const V w139 = w137 * w138;

    const V w140 = x[8] + y[24];
    const V w141 = x[9] + w106;

    const V w142 = w140 * w141;

    const V w143 = y[15] + x[14];

    const V w144 = x[13] * w143;

    const V w145 = y[20] - x[13];

    const V w146 = x[14] * w145;

    const V w147 = x[13] + y[21];
    const V w148 = x[14] + w103;

    const V w149 = w147 * w148;

    const V w150 = x[13] + y[22];
    const V w151 = x[14] + w104;

    const V w152 = w150 * w151;

    const V w153 = x[13] + y[23];
    const V w154 = x[14] + w105;

    const V w155 = w153 * w154;

    const V w156 = x[13] + y[24];
    const V w157 = x[14] + w106;

    const V w158 = w156 * w157;

    out[0] = w5 + w18 + w41 + w112 + w114;
    out[1] = w5 + w31 + w43 + w117 - w112 - w107;
    out[2] = w18 + w31 + w45 + w120 - w112 - w108;
    out[3] = w5 + w18 + w64 + w79 + w123 - w112 - w109;
    out[4] = w18 + w31 + w79 + w94 + w126 - w112 - w110;
    out[5] = w9 + w22 + w47 + w128 + w130;
    out[6] = w9 + w35 + w49 + w133 - w128 - w107;
    out[7] = w22 + w35 + w51 + w136 - w128 - w108;
    out[8] = w9 + w22 + w68 + w83 + w139 - w128 - w109;
    out[9] = w22 + w35 + w83 + w98 + w142 - w128 - w110;
    out[10] = w13 + w26 + w53 + w144 + w146;
    out[11] = w13 + w39 + w55 + w149 - w144 - w107;
    out[12] = w26 + w39 + w57 + w152 - w144 - w108;
    out[13] = w13 + w26 + w72 + w87 + w155 - w144 - w109;
    out[14] = w26 + w39 + w87 + w102 + w158 - w144 - w110;
