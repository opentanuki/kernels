/* Generated from circuit C011867,
 * matrix-multiplication-77-products-m2-n5-p5.txt by tools/circuit_body.py:
 * 77 products and 96 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 38 negations. Inputs x, y and output
 * out. */
    const V w1 = -y[5];

    const V w2 = x[2] * w1;
    const V w3 = x[2] * y[11];

    const V w4 = -x[6];
    const V w5 = -y[5];

    const V w6 = w4 * w5;

    const V w7 = -x[6];

    const V w8 = w7 * y[17];

    const V w9 = -x[8];

    const V w10 = w9 * y[17];

    const V w11 = x[1] + x[2];

    const V w12 = w11 * y[5];

    const V w13 = x[3] - x[6];

    const V w14 = w13 * y[5];

    const V w15 = x[3] - x[6];
    const V w16 = -y[17];

    const V w17 = w15 * w16;

    const V w18 = -x[8];
    const V w19 = -y[17];

    const V w20 = w18 * w19;

    const V w21 = -y[2];

    const V w22 = x[0] * w21;
    const V w23 = x[0] * y[13];

    const V w24 = -y[2];

    const V w25 = x[5] * w24;

    const V w26 = -y[2];

    const V w27 = x[7] * w26;
    const V w28 = x[7] * y[13];

    const V w29 = -x[0];
    const V w30 = y[0] + y[13];

    const V w31 = w29 * w30;

    const V w32 = -x[0];
    const V w33 = -y[2];

    const V w34 = w32 * w33;

    const V w35 = y[0] + y[13];

    const V w36 = x[2] * w35;

    const V w37 = x[5] + x[8];
    const V w38 = -y[2];

    const V w39 = w37 * w38;

    const V w40 = -x[5];
    const V w41 = y[1] + y[8];

    const V w42 = w40 * w41;

    const V w43 = -x[5];
    const V w44 = -y[18];

    const V w45 = w43 * w44;

    const V w46 = y[1] + y[8];

    const V w47 = x[6] * w46;

    const V w48 = -y[18];

    const V w49 = x[6] * w48;

    const V w50 = -x[0];
    const V w51 = -y[1];

    const V w52 = w50 * w51;

    const V w53 = -y[1];

    const V w54 = x[6] * w53;
    const V w55 = x[8] * y[18];
    const V w56 = x[2] * y[0];

    const V w57 = x[5] + x[8];

    const V w58 = w57 * y[0];

    const V w59 = x[5] + x[8];
    const V w60 = -y[2];

    const V w61 = w59 * w60;

    const V w62 = -y[8];

    const V w63 = x[1] * w62;
    const V w64 = x[1] * y[11];

    const V w65 = -y[8];

    const V w66 = x[5] * w65;

    const V w67 = -x[6];

    const V w68 = w67 * y[18];

    const V w69 = x[7] - x[1];

    const V w70 = w69 * y[11];

    const V w71 = -y[17];

    const V w72 = x[8] * w71;

    const V w73 = -x[0];
    const V w74 = y[1] + y[3];

    const V w75 = w73 * w74;

    const V w76 = -y[18];

    const V w77 = x[5] * w76;
    const V w78 = x[6] * y[6];

    const V w79 = -y[7];

    const V w80 = x[6] * w79;
    const V w81 = x[8] * y[17];
    const V w82 = x[2] * y[11];

    const V w83 = y[0] + y[12] - y[15];

    const V w84 = x[8] * w83;
    const V w85 = x[2] * y[10];
    const V w86 = x[3] * y[15];
    const V w87 = x[1] * y[6];

    const V w88 = y[16] - y[5];

    const V w89 = x[3] * w88;
    const V w90 = x[7] * y[10];
    const V w91 = x[7] * y[12];
    const V w92 = x[5] * y[2];
    const V w93 = x[7] * y[2];

    const V w94 = x[1] + x[6];

    const V w95 = w94 * y[7];
    const V w96 = x[2] * y[12];
    const V w97 = x[8] * y[12];
    const V w98 = x[3] * y[18];
    const V w99 = x[8] * y[16];

    const V w100 = y[2] + y[3];

    const V w101 = x[5] * w100;

    const V w102 = x[4] + x[9];

    const V w103 = w102 * y[24];

    const V w104 = -x[6];
    const V w105 = y[22] - y[9];

    const V w106 = w104 * w105;

    const V w107 = y[4] + y[20];

    const V w108 = x[4] * w107;
    const V w109 = x[4] * y[24];

    const V w110 = -y[14];

    const V w111 = x[2] * w110;
    const V w112 = x[4] * y[23];
    const V w113 = x[4] * y[21];
    const V w114 = x[5] * y[4];
    const V w115 = x[4] * y[22];

    const V w116 = -x[7];

    const V w117 = w116 * y[14];
    const V w118 = x[8] * y[19];

    const V w119 = -x[9];
    const V w120 = -y[21];

    const V w121 = w119 * w120;
    const V w122 = x[1] * y[23];
    const V w123 = x[9] * y[23];

    const V w124 = y[9] + y[23];

    const V w125 = x[1] * w124;
    const V w126 = x[0] * y[4];

    const V w127 = -x[4];

    const V w128 = w127 * y[4];

    const V w129 = -x[6];

    const V w130 = w129 * y[22];
    const V w131 = x[9] * y[22];

    const V w132 = y[20] - y[19];

    const V w133 = x[9] * w132;
    const V w134 = x[3] * y[19];
    const V w135 = x[9] * y[19];

    out[0] = w2 + w10 + w12 + w20 - w23 - w27 - w31 - w39 + w61 + w72 + w81 + w85 + w86 - w93 + w108 + w128;
    out[1] = w3 + w6 + w14 + w52 + w87 + w89 + w113;
    out[2] = -w8 - w17 - w22 + w80 + w95 + w96 + w115;
    out[3] = w22 + w34 + w36 + w49 - w52 - w56 - w63 - w68 - w75 + w98 + w112;
    out[4] = w109 - w111 - w122 + w125 + w126 + w134;
    out[5] = w3 + w6 + w58 - w82 - w84 + w90 + w97 + w133 + w135;
    out[6] = w64 - w42 + w66 + w70 + w78 + w99 + w121;
    out[7] = w81 - w80 + w91 + w92 + w131;
    out[8] = w25 + w28 + w45 + w47 + w54 + w55 + w77 + w101 + w123;
    out[9] = w103 + w106 - w109 + w114 - w117 + w118 - w130;
