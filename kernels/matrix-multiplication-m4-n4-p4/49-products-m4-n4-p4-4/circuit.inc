/* Generated from circuit C009838,
 * matrix-multiplication-49-products-m4-n4-p4-4.txt by tools/circuit_body.py:
 * 49 products and 341 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 37 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] * y[11];

    const V w2 = x[2] + x[6] + x[7];
    const V w3 = y[14] - y[10] + y[15];

    const V w4 = w2 * w3;

    const V w5 = x[2] + x[4] + x[6];
    const V w6 = y[0] + y[3] - y[8];

    const V w7 = w5 * w6;

    const V w8 = x[0] - x[8] - x[10];
    const V w9 = y[9] - y[1] - y[11];

    const V w10 = w8 * w9;

    const V w11 = x[3] - x[12] - x[15];
    const V w12 = y[0] + y[3] - y[12];

    const V w13 = w11 * w12;

    const V w14 = x[0] - x[8] - x[11];
    const V w15 = y[2] - y[14] - y[15];

    const V w16 = w14 * w15;

    const V w17 = y[2] + y[5] - y[7] - y[13] - y[14];

    const V w18 = x[11] * w17;

    const V w19 = x[14] - x[3] + x[15];
    const V w20 = y[9] - y[11] - y[13];

    const V w21 = w19 * w20;

    const V w22 = x[9] - x[1];
    const V w23 = y[5] - y[6] - y[7] - y[10] - y[13];

    const V w24 = w22 * w23;

    const V w25 = x[9] - x[1] - x[10];
    const V w26 = -y[6] - y[7] - y[10];

    const V w27 = w25 * w26;

    const V w28 = -x[10];
    const V w29 = y[6] - y[1] + y[7] + y[9] + y[10];

    const V w30 = w28 * w29;

    const V w31 = x[9] - x[1] + x[11];
    const V w32 = y[7] - y[5] + y[13];

    const V w33 = w31 * w32;

    const V w34 = -x[12];
    const V w35 = y[0] + y[1] - y[5] + y[7] - y[12];

    const V w36 = w34 * w35;

    const V w37 = -x[4];
    const V w38 = y[0] - y[2] - y[6] - y[7] - y[8];

    const V w39 = w37 * w38;

    const V w40 = x[4] - x[1] - x[5];
    const V w41 = y[2] + y[6] + y[7];

    const V w42 = w40 * w41;

    const V w43 = -x[1] - x[5];
    const V w44 = y[2] + y[4] + y[6] + y[7] - y[12];

    const V w45 = w43 * w44;

    const V w46 = x[12] - x[1] + x[13];
    const V w47 = y[5] - y[1] - y[7];

    const V w48 = w46 * w47;

    const V w49 = -x[7];
    const V w50 = y[4] + y[7] - y[10] - y[12] + y[14];

    const V w51 = w49 * w50;

    const V w52 = x[9] - x[1] + x[11] - x[14] - x[15];
    const V w53 = -y[13];

    const V w54 = w52 * w53;

    const V w55 = x[0] + x[2] + x[3] - x[8] - x[10] - x[14] - x[15];
    const V w56 = y[9] - y[11];

    const V w57 = w55 * w56;

    const V w58 = -x[1] - x[6] - x[7] + x[9] - x[10];
    const V w59 = -y[10];

    const V w60 = w58 * w59;

    const V w61 = x[0] + x[2] + x[3] + x[6] + x[7] - x[8] - x[11];
    const V w62 = y[14] + y[15];

    const V w63 = w61 * w62;

    const V w64 = -x[1] - x[8] - x[10] + x[12] + x[13];
    const V w65 = -y[1];

    const V w66 = w64 * w65;

    const V w67 = x[4] - x[1] - x[5] + x[8] + x[11];

    const V w68 = w67 * y[2];

    const V w69 = x[0] + x[2] + x[3] + x[4] + x[6] - x[12] - x[15];
    const V w70 = y[0] + y[3];

    const V w71 = w69 * w70;

    const V w72 = -x[1] - x[5] - x[7];
    const V w73 = y[4] + y[7] - y[12];

    const V w74 = w72 * w73;

    const V w75 = x[4] - x[1] - x[5] + x[9] - x[10];
    const V w76 = -y[6] - y[7];

    const V w77 = w75 * w76;

    const V w78 = x[0] - x[8];
    const V w79 = y[2] - y[1] + y[3] + y[9] - y[11] - y[14] - y[15];

    const V w80 = w78 * w79;

    const V w81 = x[2] + x[6];
    const V w82 = y[0] + y[3] - y[8] - y[10] - y[11] + y[14] + y[15];

    const V w83 = w81 * w82;

    const V w84 = x[15] - x[3];
    const V w85 = y[0] + y[3] - y[9] + y[11] - y[12] + y[13] - y[15];

    const V w86 = w84 * w85;

    const V w87 = -y[3];

    const V w88 = x[0] * w87;

    const V w89 = -x[3];

    const V w90 = w89 * y[15];

    const V w91 = -x[7] - x[11] + x[15];
    const V w92 = -y[12] - y[13] + y[14];

    const V w93 = w91 * w92;

    const V w94 = x[4] + x[8] - x[12];
    const V w95 = y[0] + y[1] - y[2];

    const V w96 = w94 * w95;

    const V w97 = -x[1] - x[7] + x[9] - x[14];
    const V w98 = y[4] + y[7] - y[10] + y[13];

    const V w99 = w97 * w98;

    const V w100 = -x[6] - x[10] + x[14];
    const V w101 = y[8] + y[9] - y[10];

    const V w102 = w100 * w101;

    const V w103 = -x[1];
    const V w104 = -y[7];

    const V w105 = w103 * w104;

    const V w106 = -x[1] - x[5] - x[7] - x[12] - x[15];
    const V w107 = -y[12];

    const V w108 = w106 * w107;

    const V w109 = -y[4] - y[7] + y[8] + y[9] - y[13];

    const V w110 = x[14] * w109;

    const V w111 = -x[1] - x[5] + x[11] + x[12];
    const V w112 = y[2] - y[5] + y[7] - y[12];

    const V w113 = w111 * w112;

    const V w114 = x[9] - x[1] + x[11] + x[12] + x[13];
    const V w115 = y[7] - y[5];

    const V w116 = w114 * w115;

    const V w117 = x[13] - x[1] + x[14];
    const V w118 = -y[4] - y[7] + y[8];

    const V w119 = w117 * w118;

    const V w120 = x[4] - x[10];
    const V w121 = -y[1] - y[8];

    const V w122 = w120 * w121;

    const V w123 = x[5] - x[1] + x[9];
    const V w124 = -y[4] - y[5] - y[7];

    const V w125 = w123 * w124;

    const V w126 = x[5] + x[9] - x[13];
    const V w127 = -y[4] - y[5] + y[6];

    const V w128 = w126 * w127;

    const V w129 = x[4] - x[1] + x[6] + x[13] + x[14];
    const V w130 = -y[8];

    const V w131 = w129 * w130;

    const V w132 = x[5] + x[9];
    const V w133 = OT_FMA(-2*y[4], y[5], -2);

    const V w134 = w132 * w133;

    const V w135 = -x[1] - x[5] - x[7] + x[13] + x[14];
    const V w136 = -y[4] - y[7];

    const V w137 = w135 * w136;

    const V w138 = x[13] - x[1];
    const V w139 = -y[1] - y[4] + y[5] - y[7] + y[8];

    const V w140 = w138 * w139;

    out[0] = -w7 - w13 + w71 - w74 + w88 - w105 + w108 + w119 + w131 - w137;
    out[1] = w1 - w10 + w21 + w33 - w48 + w54 + w57 + w66 + w105 - w116;
    out[2] = w16 - w4 + w27 - w42 - w60 + w63 + w68 - w77 + w90 - w105;
    out[3] = w1 - w88 - w90 + w105;
    out[4] = w42 - w39 - w45 + w74 + w105 - w119 - w131 + w137;
    out[5] = w27 - w24 + w30 + w60 - w99 - w102 + w110 + w119 - w122 - w125 + w131 - w137;
    out[6] = w42 - w27 - w45 - w51 + w60 + w74 + w77 + w105;
    out[7] = w4 - w1 + w7 + w39 - w42 + w45 + w51 - w74 - w83 - w105;
    out[8] = OT_FMA(w39 - w36 - w42 + w45 + w48 - w66 + w68 + w96, w105, -2) - w113 + w116 + w122 + w125 - w134;
    out[9] = w24 - w27 - w30 + w33 - w48 + w66 + w105 - w116;
    out[10] = -w18 - w24 + w27 - w33 - w42 + w68 - w77 - w105;
    out[11] = w10 + w16 + w18 + w24 - w27 - w30 + w33 - w80 - w88 + w105;
    out[12] = w48 - w36 - w74 - w105 + w108 + w119 - w137 - w140;
    out[13] = w33 - w48 + w54 + w105 + w110 - w116 - w119 + w140;
    out[14] = -w18 - w24 - w33 - w45 - w51 + w54 - w74 + w93 + w99 + w108 + w113 - w116 - w128 + w134 - w137;
    out[15] = -w13 - w21 + w36 - w48 - w86 - w90 + w105 + w110 - w119 + w140;
