/* Generated from circuit C010224,
 * matrix-multiplication-39-products-m4-n2-p6.txt by tools/circuit_body.py:
 * 39 products and 181 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 13 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] - x[0] - x[4] + x[6];
    const V w2 = x[3] - x[1] - x[5] + x[7];
    const V w3 = x[2] + x[6];
    const V w4 = x[3] + x[7];

    const V w5 = x[1] * y[6];
    const V w6 = x[0] * y[0];

    const V w7 = y[1] + y[7];

    const V w8 = x[3] * w7;

    const V w9 = x[2] - x[3];

    const V w10 = w9 * y[1];
    const V w11 = x[5] * y[8];
    const V w12 = x[4] * y[2];

    const V w13 = x[6] - x[7];

    const V w14 = w13 * y[9];

    const V w15 = y[3] + y[9];

    const V w16 = x[6] * w15;

    const V w17 = y[4] + y[10];

    const V w18 = w2 * w17;

    const V w19 = w1 - w2;

    const V w20 = w19 * y[4];

    const V w21 = w3 - w4;

    const V w22 = w21 * y[11];

    const V w23 = y[5] + y[11];

    const V w24 = w3 * w23;

    const V w25 = w6 + w5;
    out[7] = w10 + w8;
    out[14] = w12 + w11;
    const V w28 = w16 - w14;
    const V w29 = w20 + w18;
    const V w30 = w24 - w22;
    const V w31 = x[2] + x[0];
    const V w32 = x[3] + x[1];
    const V w33 = y[1] + y[0];
    const V w34 = y[7] + y[6];
    const V w35 = w31 - w32;

    const V w36 = w35 * w34;

    const V w37 = w33 + w34;

    const V w38 = w31 * w37;

    const V w39 = -x[2] - x[0] + x[3];
    const V w40 = y[1] + y[7] + y[6];

    const V w41 = w39 * w40;

    const V w42 = w38 - w8 - w6 + w41;
    out[1] = -w10 - w36 - w5 - w41;
    const V w44 = x[2] + x[4];
    const V w45 = x[3] + x[5];
    const V w46 = y[1] + y[2];
    const V w47 = y[7] + y[8];
    const V w48 = w44 - w45;

    const V w49 = w48 * w47;

    const V w50 = w46 + w47;

    const V w51 = w44 * w50;

    const V w52 = -x[2] - x[4] + x[3];
    const V w53 = y[1] + y[7] + y[8];

    const V w54 = w52 * w53;

    const V w55 = w51 - w8 - w12 + w54;
    const V w56 = -w10 - w49 - w11 - w54;
    const V w57 = x[6] + x[4];
    const V w58 = x[7] + x[5];
    const V w59 = y[3] + y[2];
    const V w60 = y[9] + y[8];
    const V w61 = w59 + w60;

    const V w62 = w58 * w61;

    const V w63 = w57 - w58;

    const V w64 = w63 * w59;

    const V w65 = x[6] - x[7] - x[5];
    const V w66 = -y[3] - y[2] - y[9];

    const V w67 = w65 * w66;

    out[20] = w62 - w16 - w11 - w67;
    const V w69 = w64 + w14 - w12 + w67;
    const V w70 = w1 + x[6];
    const V w71 = w2 + x[7];
    const V w72 = y[4] + y[3];
    const V w73 = y[10] + y[9];

    const V w74 = w71 * w73;
    const V w75 = w70 * w72;

    const V w76 = x[6] + w2;
    const V w77 = y[4] - y[9];

    const V w78 = w76 * w77;

    const V w79 = -w20 - w16 + w75 - w78;
    const V w80 = w14 - w18 + w74 + w78;
    const V w81 = w1 + w3;
    const V w82 = w2 + w4;
    const V w83 = y[4] + y[5];
    const V w84 = y[10] + y[11];

    const V w85 = w82 * w84;
    const V w86 = w81 * w83;

    const V w87 = w3 + w2;
    const V w88 = y[4] - y[11];

    const V w89 = w87 * w88;

    const V w90 = -w20 - w24 + w86 - w89;
    const V w91 = w22 - w18 + w85 + w89;
    const V w92 = w3 + x[0];
    const V w93 = w4 + x[1];
    const V w94 = y[5] + y[0];
    const V w95 = y[11] + y[6];
    const V w96 = w94 + w95;

    const V w97 = w93 * w96;

    const V w98 = w92 - w93;

    const V w99 = w98 * w94;

    const V w100 = w3 - w4 - x[1];
    const V w101 = -y[5] - y[0] - y[11];

    const V w102 = w100 * w101;

    const V w103 = w97 - w24 - w5 - w102;
    const V w104 = w99 + w22 - w6 + w102;
    const V w105 = x[2] + x[6];
    const V w106 = x[3] + x[7];
    const V w107 = y[1] + y[3];
    const V w108 = y[7] + y[9];

    const V w109 = w106 * w108;
    const V w110 = w105 * w107;

    const V w111 = x[6] + x[3];
    const V w112 = y[1] - y[9];

    const V w113 = w111 * w112;

    const V w114 = -w10 - w16 + w110 - w113;
    out[19] = w14 - w8 + w109 + w113;
    const V w116 = w31 + x[4];
    const V w117 = w32 + x[5];
    const V w118 = w33 + y[2];
    const V w119 = w34 + y[8];
    const V w120 = w118 + w119;

    const V w121 = w117 * w120;

    const V w122 = w116 - w117;

    const V w123 = w122 * w118;

    const V w124 = w31 - w32 - x[5];
    const V w125 = -w33 - y[2] - w34;

    const V w126 = w124 * w125;

    const V w127 = w121 - w38 - w11 - w126;
    const V w128 = w123 + w36 - w12 + w126;
    out[2] = w127 - w55;
    const V w130 = w128 - w56;
    const V w131 = w92 + w70;
    const V w132 = w93 + w71;
    const V w133 = w94 + w72;
    const V w134 = w95 + w73;
    const V w135 = w131 - w132;

    const V w136 = w135 * w134;

    const V w137 = w133 + w134;

    const V w138 = w131 * w137;

    const V w139 = -w92 - w70 + w93;
    const V w140 = w94 + w95 + w73;

    const V w141 = w139 * w140;

    const V w142 = w138 - w97 - w75 + w141;
    const V w143 = -w99 - w136 - w74 - w141;
    const V w144 = w114 - w69 + w28 - w79;
    const V w146 = w114 + w28;
    const V w147 = w142 - w144 - w91 - w146;
    const V w148 = w103 - w42;
    const V w149 = w42 - w25 - w130 + w148;
    const V w150 = w103 - w42;
    const V w151 = w143 - w149 - w90 - w150;
    out[18] = w103 - w42;
    out[3] = -w69 - w79 + w146;
    out[9] = w146 - w28;
    out[10] = w91 - w80;
    out[16] = w91 - w29 - w147;
    out[11] = w30 - w151;
    out[17] = w30 - w90 - w104;
    out[0] = w25;
    out[4] = w147;
    out[5] = w104;
    out[6] = w42;
    out[8] = w55;
    out[12] = w130;
    out[13] = w56;
    out[15] = w69;
    out[21] = w28;
    out[22] = w80;
    out[23] = w151;
