/* Generated from circuit C010221,
 * matrix-multiplication-33-products-m4-n2-p5.txt by tools/circuit_body.py:
 * 33 products and 133 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 9 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] - x[0] - x[4] + x[6];
    const V w2 = x[3] - x[1] - x[5] + x[7];
    const V w3 = y[0] + y[5];

    const V w4 = x[1] * w3;

    const V w5 = x[0] - x[1];

    const V w6 = w5 * y[0];

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[6];

    const V w9 = y[1] + y[6];

    const V w10 = x[2] * w9;

    const V w11 = y[2] + y[7];

    const V w12 = x[5] * w11;

    const V w13 = x[4] - x[5];

    const V w14 = w13 * y[2];

    const V w15 = x[6] - x[7];

    const V w16 = w15 * y[8];

    const V w17 = y[3] + y[8];

    const V w18 = x[6] * w17;
    const V w19 = w2 * y[9];
    const V w20 = w1 * y[4];

    const V w21 = w6 + w4;
    out[6] = w10 - w8;
    out[12] = w14 + w12;
    const V w24 = w18 - w16;
    const V w25 = w20 + w19;
    const V w26 = x[0] + x[2];
    const V w27 = x[1] + x[3];
    const V w28 = y[0] + y[1];
    const V w29 = y[5] + y[6];

    const V w30 = w27 * w29;
    const V w31 = w26 * w28;

    const V w32 = x[2] + x[1];
    const V w33 = y[0] - y[6];

    const V w34 = w32 * w33;

    out[1] = -w6 - w10 + w31 - w34;
    const V w36 = w8 - w4 + w30 + w34;
    const V w37 = x[4] + x[2];
    const V w38 = x[5] + x[3];
    const V w39 = y[2] + y[1];
    const V w40 = y[7] + y[6];

    const V w41 = w38 * w40;
    const V w42 = w37 * w39;

    const V w43 = x[2] + x[5];
    const V w44 = y[2] - y[6];

    const V w45 = w43 * w44;

    const V w46 = -w14 - w10 + w42 - w45;
    const V w47 = w8 - w12 + w41 + w45;
    const V w48 = x[4] + x[6];
    const V w49 = x[5] + x[7];
    const V w50 = y[2] + y[3];
    const V w51 = y[7] + y[8];

    const V w52 = w49 * w51;
    const V w53 = w48 * w50;

    const V w54 = x[6] + x[5];
    const V w55 = y[2] - y[8];

    const V w56 = w54 * w55;

    const V w57 = -w14 - w18 + w53 - w56;
    const V w58 = w16 - w12 + w52 + w56;
    const V w59 = x[6] + w1;
    const V w60 = x[7] + w2;
    const V w61 = y[3] + y[4];
    const V w62 = y[8] + y[9];
    const V w63 = w61 + w62;

    const V w64 = w60 * w63;

    const V w65 = w59 - w60;

    const V w66 = w65 * w61;

    const V w67 = x[6] - x[7] - w2;
    const V w68 = -y[3] - y[4] - y[8];

    const V w69 = w67 * w68;

    const V w70 = w64 - w18 - w19 - w69;
    const V w71 = w66 + w16 - w20 + w69;
    const V w72 = x[0] + w1;
    const V w73 = x[1] + w2;
    const V w74 = y[0] + y[4];
    const V w75 = y[5] + y[9];
    const V w76 = w72 - w73;

    const V w77 = w76 * w75;

    const V w78 = w74 + w75;

    const V w79 = w72 * w78;

    const V w80 = -x[0] - w1 + x[1];
    const V w81 = y[0] + y[5] + y[9];

    const V w82 = w80 * w81;

    const V w83 = w79 - w4 - w20 + w82;
    const V w84 = -w6 - w77 - w19 - w82;
    const V w85 = x[4] + w26;
    const V w86 = x[5] + w27;
    const V w87 = y[2] + w28;
    const V w88 = y[7] + w29;
    const V w89 = w85 - w86;

    const V w90 = w89 * w88;

    const V w91 = w87 + w88;

    const V w92 = w85 * w91;

    const V w93 = -x[4] - w26 + x[5];
    const V w94 = y[2] + y[7] + w29;

    const V w95 = w93 * w94;

    const V w96 = w92 - w12 - w31 + w95;
    const V w97 = -w14 - w90 - w30 - w95;
    out[2] = w97 - w47;
    const V w99 = w96 - w46;
    const V w100 = x[6] + w37;
    const V w101 = x[7] + w38;
    const V w102 = y[3] + w39;
    const V w103 = y[8] + w40;
    const V w104 = w102 + w103;

    const V w105 = w101 * w104;

    const V w106 = w100 - w101;

    const V w107 = w106 * w102;

    const V w108 = x[6] - x[7] - w38;
    const V w109 = -y[3] - w39 - y[8];

    const V w110 = w108 * w109;

    const V w111 = w105 - w18 - w41 - w110;
    const V w112 = w107 + w16 - w42 + w110;
    const V w113 = w112 - w57;
    out[16] = w111 - w58;

    const V w115 = x[2] * y[4];
    const V w116 = x[3] * y[9];

    const V w117 = w115 + w116;
    out[15] = w84 + w21 - w36 + w99;
    out[3] = w113 - w57 + w24 - w71;
    out[14] = w70 - w25 - w83 + w117;
    out[0] = w21;
    out[4] = w83;
    out[5] = w36;
    out[7] = w47;
    out[8] = w113;
    out[9] = w117;
    out[10] = w99;
    out[11] = w46;
    out[13] = w57;
    out[17] = w58;
    out[18] = w24;
    out[19] = w70;
