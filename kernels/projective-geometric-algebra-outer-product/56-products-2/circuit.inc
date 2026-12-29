/* Generated from circuit C010100,
 * projective-geometric-algebra-outer-product-56-products-2.txt by
 * tools/circuit_body.py: 56 products and 193 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V w2 = x[0] - x[1];

    const V w3 = w2 * y[1];

    const V w4 = y[0] + y[1];

    const V w5 = x[1] * w4;

    const V w6 = x[0] - x[2];

    const V w7 = w6 * y[2];

    const V w8 = y[0] + y[2];

    const V w9 = x[2] * w8;

    const V w10 = x[0] - x[3];

    const V w11 = w10 * y[3];

    const V w12 = y[0] + y[3];

    const V w13 = x[3] * w12;

    const V w14 = x[0] - x[4];

    const V w15 = w14 * y[4];

    const V w16 = y[0] + y[4];

    const V w17 = x[4] * w16;

    const V w18 = x[0] - x[5];

    const V w19 = w18 * y[5];

    const V w20 = y[0] + y[5];

    const V w21 = x[5] * w20;

    const V w22 = x[0] - x[6];

    const V w23 = w22 * y[6];

    const V w24 = y[0] + y[6];

    const V w25 = x[6] * w24;

    const V w26 = x[0] - x[7];

    const V w27 = w26 * y[7];

    const V w28 = y[0] + y[7];

    const V w29 = x[7] * w28;

    const V w30 = x[0] - x[8];

    const V w31 = w30 * y[8];

    const V w32 = y[0] + y[8];

    const V w33 = x[8] * w32;

    const V w34 = x[0] - x[9];

    const V w35 = w34 * y[9];

    const V w36 = y[0] + y[9];

    const V w37 = x[9] * w36;

    const V w38 = x[0] - x[10];

    const V w39 = w38 * y[10];

    const V w40 = y[0] + y[10];

    const V w41 = x[10] * w40;

    const V w42 = x[0] - x[11];

    const V w43 = w42 * y[11];

    const V w44 = y[0] + y[11];

    const V w45 = x[11] * w44;

    const V w46 = x[0] - x[12];

    const V w47 = w46 * y[12];

    const V w48 = y[0] + y[12];

    const V w49 = x[12] * w48;

    const V w50 = x[0] - x[13];

    const V w51 = w50 * y[13];

    const V w52 = y[0] + y[13];

    const V w53 = x[13] * w52;

    const V w54 = x[0] - x[14];

    const V w55 = w54 * y[14];

    const V w56 = y[0] + y[14];

    const V w57 = x[14] * w56;
    const V w58 = x[0] * y[15];
    const V w59 = x[15] * y[0];

    const V w60 = x[1] + x[2] - x[0];
    const V w61 = y[1] - y[2];

    const V w62 = w60 * w61;

    const V w63 = x[3] + x[4] - x[0];
    const V w64 = y[3] + y[4];

    const V w65 = w63 * w64;

    const V w66 = x[2] + x[4] - x[0];
    const V w67 = y[2] - y[4];

    const V w68 = w66 * w67;

    const V w69 = x[1] + x[4] - x[0];
    const V w70 = y[1] - y[4];

    const V w71 = w69 * w70;

    const V w72 = x[2] + x[5] - x[0];
    const V w73 = y[2] + y[5];

    const V w74 = w72 * w73;

    const V w75 = x[1] + x[6] - x[0];
    const V w76 = y[1] + y[6];

    const V w77 = w75 * w76;

    const V w78 = x[7] + x[8] - x[0];
    const V w79 = y[7] - y[8];

    const V w80 = w78 * w79;

    const V w81 = x[6] + x[8] - x[0];
    const V w82 = y[6] + y[8];

    const V w83 = w81 * w82;

    const V w84 = x[5] + x[8] - x[0];
    const V w85 = y[5] + y[8];

    const V w86 = w84 * w85;

    const V w87 = x[4] + x[8] - x[0];
    const V w88 = y[4] - y[8];

    const V w89 = w87 * w88;

    const V w90 = x[3] + x[8] - x[0];
    const V w91 = y[3] + y[8];

    const V w92 = w90 * w91;

    const V w93 = x[2] + x[8] - x[0];
    const V w94 = y[2] - y[8];

    const V w95 = w93 * w94;

    const V w96 = x[1] + x[8] - x[0];
    const V w97 = y[1] - y[8];

    const V w98 = w96 * w97;

    const V w99 = x[6] + x[9] - x[0];
    const V w100 = y[6] + y[9];

    const V w101 = w99 * w100;

    const V w102 = x[4] + x[9] - x[0];
    const V w103 = y[4] + y[9];

    const V w104 = w102 * w103;

    const V w105 = x[2] + x[9] - x[0];
    const V w106 = y[2] + y[9];

    const V w107 = w105 * w106;

    const V w108 = x[5] + x[10] - x[0];
    const V w109 = y[5] + y[10];

    const V w110 = w108 * w109;

    const V w111 = x[4] + x[10] - x[0];
    const V w112 = y[4] + y[10];

    const V w113 = w111 * w112;

    const V w114 = x[1] + x[10] - x[0];
    const V w115 = y[1] + y[10];

    const V w116 = w114 * w115;

    const V w117 = x[4] + x[11] - x[0];
    const V w118 = y[4] - y[11];

    const V w119 = w117 * w118;

    const V w120 = x[3] + x[12] - x[0];
    const V w121 = y[3] + y[12];

    const V w122 = w120 * w121;

    const V w123 = x[2] + x[12] - x[0];
    const V w124 = y[2] + y[12];

    const V w125 = w123 * w124;

    const V w126 = x[1] + x[12] - x[0];
    const V w127 = y[1] + y[12];

    const V w128 = w126 * w127;

    const V w129 = x[2] + x[13] - x[0];
    const V w130 = y[2] - y[13];

    const V w131 = w129 * w130;

    const V w132 = x[1] + x[14] - x[0];
    const V w133 = y[1] - y[14];

    const V w134 = w132 * w133;

    out[1] = w3 + w5;
    out[2] = w7 + w9;
    out[3] = w11 + w13 - w62 - w3 + w7;
    out[4] = w15 + w17;
    out[5] = w19 + w21 - w71 - w3 + w15;
    out[6] = w23 + w25 - w68 - w7 + w15;
    out[7] = w27 + w29 + w65 + w11 + w15 - w74 - w7 - w19 + w77 + w3 + w23;
    out[8] = w31 + w33;
    out[9] = w35 + w37 - w98 - w3 + w31;
    out[10] = w39 + w41 - w95 - w7 + w31;
    out[11] = w43 + w45 + w92 + w11 + w31 - w107 - w7 - w35 + w116 + w3 + w39;
    out[12] = w47 + w49 - w89 - w15 + w31;
    out[13] = w51 + w53 + w86 + w19 + w31 - w104 - w15 - w35 + w128 + w3 + w47;
    out[14] = w55 + w57 + w83 + w23 + w31 - w113 - w15 - w39 + w125 + w7 + w47;
    out[15] = w58 + w59 - w80 - w27 + w31 + w101 + w23 + w35 - w110 - w19 - w39 - w119 - w15 + w43 + w122 + w11 + w47 + w131 + w7 - w51 - w134 - w3 + w55;
