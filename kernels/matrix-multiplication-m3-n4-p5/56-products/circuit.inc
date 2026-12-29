/* Generated from circuit C011891,
 * matrix-multiplication-56-products-m3-n4-p5.txt by tools/circuit_body.py:
 * 56 products and 81 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[2];
    const V w1 = x[1] - x[3];

    const V w2 = w0 * y[12];
    const V w3 = w1 * y[17];

    const V w4 = w2 + w3;

    const V w5 = w0 * y[13];
    const V w6 = w1 * y[18];

    const V w7 = w5 + w6;
    const V w8 = x[4] - x[6];
    const V w9 = x[5] - x[7];

    const V w10 = w8 * y[0];
    const V w11 = w9 * y[5];

    const V w12 = w10 + w11;

    const V w13 = w8 * y[1];
    const V w14 = w9 * y[6];

    const V w15 = w13 + w14;
    const V w16 = y[0] + y[10];
    const V w17 = y[1] + y[11];
    const V w18 = y[5] + y[15];
    const V w19 = y[6] + y[16];

    const V w20 = x[6] * w16;
    const V w21 = x[7] * w18;

    const V w22 = w20 + w21;

    const V w23 = x[6] * w17;
    const V w24 = x[7] * w19;

    const V w25 = w23 + w24;
    const V w26 = y[2] + y[12];
    const V w27 = y[3] + y[13];
    const V w28 = y[7] + y[17];
    const V w29 = y[8] + y[18];

    const V w30 = x[0] * w26;
    const V w31 = x[1] * w28;

    const V w32 = w30 + w31;

    const V w33 = x[0] * w27;
    const V w34 = x[1] * w29;

    const V w35 = w33 + w34;
    const V w36 = x[0] + x[6];
    const V w37 = x[1] + x[7];
    const V w38 = y[12] - y[0];
    const V w39 = y[13] - y[1];
    const V w40 = y[17] - y[5];
    const V w41 = y[18] - y[6];

    const V w42 = w36 * w38;
    const V w43 = w37 * w40;

    const V w44 = w42 + w43;

    const V w45 = w36 * w39;
    const V w46 = w37 * w41;

    const V w47 = w45 + w46;
    const V w48 = x[0] + x[4];
    const V w49 = x[1] + x[5];
    const V w50 = y[0] + y[2];
    const V w51 = y[1] + y[3];
    const V w52 = y[5] + y[7];
    const V w53 = y[6] + y[8];

    const V w54 = w48 * w50;
    const V w55 = w49 * w52;

    const V w56 = w54 + w55;

    const V w57 = w48 * w51;
    const V w58 = w49 * w53;

    const V w59 = w57 + w58;
    const V w60 = x[2] + x[6];
    const V w61 = x[3] + x[7];
    const V w62 = y[10] + y[12];
    const V w63 = y[11] + y[13];
    const V w64 = y[15] + y[17];
    const V w65 = y[16] + y[18];

    const V w66 = w60 * w62;
    const V w67 = w61 * w64;

    const V w68 = w66 + w67;

    const V w69 = w60 * w63;
    const V w70 = w61 * w65;

    const V w71 = w69 + w70;
    const V w72 = w4 - w22;
    const V w73 = w7 - w25;
    const V w74 = w72 - w44;
    const V w75 = w73 - w47;
    out[0] = w74 + w68;
    out[1] = w75 + w71;
    out[2] = w32 - w4;
    out[3] = w35 - w7;
    out[5] = w12 + w22;
    out[6] = w15 + w25;
    const V w82 = w12 + w32;
    const V w83 = w15 + w35;
    const V w84 = w44 - w82;
    const V w85 = w47 - w83;
    out[7] = w84 + w56;
    out[8] = w85 + w59;

    const V w88 = x[0] * y[4];
    const V w89 = x[1] * y[9];

    const V w90 = w88 + w89;

    const V w91 = x[2] * y[14];

    const V w92 = w90 + w91;

    const V w93 = x[3] * y[19];

    out[4] = w92 + w93;

    const V w95 = x[4] * y[4];
    const V w96 = x[5] * y[9];

    const V w97 = w95 + w96;

    const V w98 = x[6] * y[14];

    const V w99 = w97 + w98;

    const V w100 = x[7] * y[19];

    out[9] = w99 + w100;

    const V w102 = x[8] * y[0];
    const V w103 = x[9] * y[5];

    const V w104 = w102 + w103;

    const V w105 = x[10] * y[10];

    const V w106 = w104 + w105;

    const V w107 = x[11] * y[15];

    out[10] = w106 + w107;

    const V w109 = x[8] * y[1];
    const V w110 = x[9] * y[6];

    const V w111 = w109 + w110;

    const V w112 = x[10] * y[11];

    const V w113 = w111 + w112;

    const V w114 = x[11] * y[16];

    out[11] = w113 + w114;

    const V w116 = x[8] * y[2];
    const V w117 = x[9] * y[7];

    const V w118 = w116 + w117;

    const V w119 = x[10] * y[12];

    const V w120 = w118 + w119;

    const V w121 = x[11] * y[17];

    out[12] = w120 + w121;

    const V w123 = x[8] * y[3];
    const V w124 = x[9] * y[8];

    const V w125 = w123 + w124;

    const V w126 = x[10] * y[13];

    const V w127 = w125 + w126;

    const V w128 = x[11] * y[18];

    out[13] = w127 + w128;

    const V w130 = x[8] * y[4];
    const V w131 = x[9] * y[9];

    const V w132 = w130 + w131;

    const V w133 = x[10] * y[14];

    const V w134 = w132 + w133;

    const V w135 = x[11] * y[19];

    out[14] = w134 + w135;
