/* Generated from circuit C009874,
 * matrix-multiplication-49-products-m4-n4-p4-9.txt by tools/circuit_body.py:
 * 49 products and 468 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 23 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[8];
    const V w2 = y[0] + y[8];

    const V w3 = w1 * w2;

    const V w4 = x[0] - x[2] + x[8];
    const V w5 = y[0] - y[2] + y[8];

    const V w6 = w4 * w5;

    const V w7 = -x[2];
    const V w8 = y[0] - y[2] + y[8] - y[10];

    const V w9 = w7 * w8;

    const V w10 = -x[10];
    const V w11 = -y[10];

    const V w12 = w10 * w11;

    const V w13 = -x[8];
    const V w14 = -y[2];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[2] + x[8] - x[10];
    const V w17 = -y[8];

    const V w18 = w16 * w17;

    const V w19 = x[5] - x[4] - x[6] - x[7];
    const V w20 = y[5] - y[4] - y[6] - y[7];

    const V w21 = w19 * w20;

    const V w22 = x[5] - x[4] - x[6] - x[7] - x[12] + x[13];
    const V w23 = y[5] - y[4] - y[6] - y[7] - y[12] + y[13];

    const V w24 = w22 * w23;

    const V w25 = x[0] - x[2];
    const V w26 = y[0] - y[2];

    const V w27 = w25 * w26;

    const V w28 = x[5] - x[4] - x[12] + x[13];
    const V w29 = y[5] - y[4] - y[12] + y[13];

    const V w30 = w28 * w29;

    const V w31 = x[12] - x[13];
    const V w32 = -y[6] - y[7];

    const V w33 = w31 * w32;

    const V w34 = x[5] - x[4] - x[6] - x[7] - x[12] + x[13] - x[14] - x[15];
    const V w35 = y[12] - y[13];

    const V w36 = w34 * w35;

    const V w37 = -x[6] - x[7];
    const V w38 = y[5] - y[4] - y[6] - y[7] - y[12] + y[13] - y[14] - y[15];

    const V w39 = w37 * w38;

    const V w40 = x[0] - x[1] + x[4] - x[5];
    const V w41 = -y[1] - y[3];

    const V w42 = w40 * w41;

    const V w43 = -x[1] - x[3];
    const V w44 = -y[4];

    const V w45 = w43 * w44;

    const V w46 = x[1] + x[3] - x[4] + x[5] + x[6] + x[7];
    const V w47 = y[1] + y[3] - y[4] + y[5] + y[6] + y[7];

    const V w48 = w46 * w47;

    const V w49 = x[1] + x[3] - x[4] + x[5] + x[6] + x[7] + x[9] + x[12] - x[13];
    const V w50 = y[1] + y[3] - y[4] + y[5] + y[6] + y[7] + y[9] + y[12] - y[13];

    const V w51 = w49 * w50;

    const V w52 = x[1] - x[4] + x[5] + x[9] + x[12] - x[13];
    const V w53 = y[1] - y[4] + y[5] + y[9] + y[12] - y[13];

    const V w54 = w52 * w53;

    const V w55 = x[3] + x[6] + x[7];
    const V w56 = y[1] + y[3] - y[4] + y[5] + y[6] + y[7] + y[9] + y[11] + y[12] - y[13] - y[14] - y[15];

    const V w57 = w55 * w56;

    const V w58 = x[1] + x[3] - x[4] + x[5] + x[6] + x[7] + x[9] + x[11] + x[12] - x[13] - x[14] - x[15];
    const V w59 = y[9] + y[12] - y[13];

    const V w60 = w58 * w59;

    const V w61 = x[9] + x[12] - x[13];
    const V w62 = y[3] + y[6] + y[7];

    const V w63 = w61 * w62;

    const V w64 = x[1] + x[3] + x[5] + x[7];
    const V w65 = y[1] + y[3] + y[5] + y[7];

    const V w66 = w64 * w65;

    const V w67 = x[1] + x[3] + x[5] + x[7] + x[9] - x[13];
    const V w68 = y[1] + y[3] + y[5] + y[7] + y[9] - y[13];

    const V w69 = w67 * w68;

    const V w70 = x[3] + x[7];
    const V w71 = y[1] + y[3] + y[5] + y[7] + y[9] + y[11] - y[13] - y[15];

    const V w72 = w70 * w71;

    const V w73 = x[1] + x[3] + x[5] + x[7] + x[9] + x[11] - x[13] - x[15];
    const V w74 = y[9] - y[13];

    const V w75 = w73 * w74;

    const V w76 = x[9] - x[13];
    const V w77 = y[3] + y[7];

    const V w78 = w76 * w77;

    const V w79 = x[11] - x[15];
    const V w80 = y[11] - y[15];

    const V w81 = w79 * w80;

    const V w82 = x[11] - x[14] - x[15];
    const V w83 = y[11] - y[14] - y[15];

    const V w84 = w82 * w83;

    const V w85 = x[3] + x[11];
    const V w86 = -y[14];

    const V w87 = w85 * w86;

    const V w88 = x[2] + x[3] + x[6] + x[7] + x[10] + x[11] - x[14] - x[15];
    const V w89 = y[3] + y[11];

    const V w90 = w88 * w89;

    const V w91 = x[0] - x[1] - x[2] - x[3] + x[4] - x[5] - x[6] - x[7] + x[8] - x[9] - x[10] - x[11] - x[12] + x[13] + x[14] + x[15];

    const V w92 = w91 * y[3];

    const V w93 = -x[14];
    const V w94 = y[2] + y[3] + y[6] + y[7] + y[10] + y[11] - y[14] - y[15];

    const V w95 = w93 * w94;

    const V w96 = y[12] - y[4];

    const V w97 = x[3] * w96;

    const V w98 = x[3] - x[9];
    const V w99 = y[12] - y[4] - y[14];

    const V w100 = w98 * w99;

    const V w101 = x[2] + x[3] + x[6] + x[7] - x[8] + x[9] + x[10] + x[11] + x[12] - x[13] - x[14] - x[15];
    const V w102 = y[3] - y[9];

    const V w103 = w101 * w102;

    const V w104 = x[9] - x[8] + x[10] + x[11] + x[12] - x[13] - x[14] - x[15];

    const V w105 = w104 * y[9];

    const V w106 = -x[1] - x[9];
    const V w107 = -y[6];

    const V w108 = w106 * w107;

    const V w109 = x[9] + x[11];
    const V w110 = y[12] - y[14];

    const V w111 = w109 * w110;

    const V w112 = -x[2] - x[3] - x[6] - x[7];
    const V w113 = y[9] + y[11];

    const V w114 = w112 * w113;

    const V w115 = y[6] - y[4] + y[12] - y[14];

    const V w116 = x[9] * w115;

    const V w117 = -x[4];
    const V w118 = y[0] - y[1] + y[4] - y[5];

    const V w119 = w117 * w118;

    const V w120 = x[12] - x[4];
    const V w121 = y[0] - y[1] - y[2] - y[3] + y[4] - y[5] - y[6] - y[7] + y[8] - y[9] - y[10] - y[11] - y[12] + y[13] + y[14] + y[15];

    const V w122 = w120 * w121;

    const V w123 = x[12] - x[4] - x[14];
    const V w124 = y[2] + y[3] + y[6] + y[7] - y[8] + y[9] + y[10] + y[11] + y[12] - y[13] - y[14] - y[15];

    const V w125 = w123 * w124;

    const V w126 = x[1] + x[5] + x[9] - x[13];
    const V w127 = y[1] + y[5] + y[9] - y[13];

    const V w128 = w126 * w127;

    const V w129 = x[6] - x[4] + x[12] - x[14];
    const V w130 = y[9] - y[8] + y[10] + y[11] + y[12] - y[13] - y[14] - y[15];

    const V w131 = w129 * w130;

    const V w132 = x[9] - x[8] + x[12] - x[13];
    const V w133 = -y[1] - y[9];

    const V w134 = w132 * w133;

    const V w135 = x[12] - x[14];
    const V w136 = -y[2] - y[3] - y[6] - y[7];

    const V w137 = w135 * w136;

    const V w138 = -x[14] - x[15];
    const V w139 = -y[14] - y[15];

    const V w140 = w138 * w139;

    const V w141 = -x[6];
    const V w142 = y[9] - y[8] + y[12] - y[13];

    const V w143 = w141 * w142;

    out[0] = w3 - w6 - w15 + w27 + w45 + w97;
    out[1] = w24 - w21 - w30 + w33 - w42 + w45 + w48 - w51 + w54 + w63 - w92 + w97 - w103 - w105;
    out[2] = w3 - w6 + w9 - w15 + w97 - w100 + w108 - w116;
    out[3] = w24 - w30 + w33 - w39 + w51 - w54 - w57 - w63 + w92 - w97 + w100 + w103 + w105 - w108 - w114 + w116;
    out[4] = -w45 - w48 + w51 - w54 - w63 + w66 - w69 + w78 - w97 - w119 + w128 + w143;
    out[5] = w21 - w24 + w30 - w33 - w45 - w48 + w51 - w54 - w63 + w66 - w69 + w78 - w97 + w128;
    out[6] = w51 - w54 - w57 - w63 - w69 + w72 + w78 - w97 + w100 - w108 + w116 - w125 + w128 + w131 - w137 + w143;
    out[7] = w30 - w24 - w33 + w39 - w51 + w54 + w57 + w63 + w69 - w72 - w78 + w97 - w100 + w108 - w116 - w128;
    out[8] = w6 + w15 + w18 - w27 - w87 - w97 + w100 + w111;
    out[9] = w24 - w21 + w33 + w36 - w48 + w51 - w60 - w63 - w87 - w97 + w100 + w105 + w111 + w134;
    out[10] = w12 + w15 - w87 - w97 + w100 + w116;
    out[11] = w33 + w63 - w84 + w87 + w90 + w97 - w100 - w103 - w105 + w114 - w116 + w140;
    out[12] = w51 - w48 - w60 - w63 + w66 - w69 + w75 + w78 - w87 - w95 - w97 + w100 + w111 - w119 + w122 + w125;
    out[13] = w24 - w21 + w33 + w36 - w48 + w51 - w60 - w63 + w66 - w69 + w75 + w78 - w87 - w97 + w100 + w111;
    out[14] = w78 - w63 - w81 + w84 - w87 - w95 - w97 + w100 + w116 - w137;
    out[15] = w33 + w63 - w78 + w81 - w84 + w87 + w97 - w100 - w116 + w140;
