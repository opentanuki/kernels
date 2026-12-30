/* Generated from circuit C010691,
 * matrix-multiplication-54-products-m3-n6-p3.txt by tools/circuit_body.py:
 * 54 products and 45 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[3];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[6];

    const V w4 = w2 + w3;

    const V w5 = x[3] * y[9];

    const V w6 = w4 + w5;

    const V w7 = x[4] * y[12];

    const V w8 = w6 + w7;

    const V w9 = x[5] * y[15];

    out[0] = w8 + w9;

    const V w11 = x[0] * y[1];
    const V w12 = x[1] * y[4];

    const V w13 = w11 + w12;

    const V w14 = x[2] * y[7];

    const V w15 = w13 + w14;

    const V w16 = x[3] * y[10];

    const V w17 = w15 + w16;

    const V w18 = x[4] * y[13];

    const V w19 = w17 + w18;

    const V w20 = x[5] * y[16];

    out[1] = w19 + w20;

    const V w22 = x[0] * y[2];
    const V w23 = x[1] * y[5];

    const V w24 = w22 + w23;

    const V w25 = x[2] * y[8];

    const V w26 = w24 + w25;

    const V w27 = x[3] * y[11];

    const V w28 = w26 + w27;

    const V w29 = x[4] * y[14];

    const V w30 = w28 + w29;

    const V w31 = x[5] * y[17];

    out[2] = w30 + w31;

    const V w33 = x[6] * y[0];
    const V w34 = x[7] * y[3];

    const V w35 = w33 + w34;

    const V w36 = x[8] * y[6];

    const V w37 = w35 + w36;

    const V w38 = x[9] * y[9];

    const V w39 = w37 + w38;

    const V w40 = x[10] * y[12];

    const V w41 = w39 + w40;

    const V w42 = x[11] * y[15];

    out[3] = w41 + w42;

    const V w44 = x[6] * y[1];
    const V w45 = x[7] * y[4];

    const V w46 = w44 + w45;

    const V w47 = x[8] * y[7];

    const V w48 = w46 + w47;

    const V w49 = x[9] * y[10];

    const V w50 = w48 + w49;

    const V w51 = x[10] * y[13];

    const V w52 = w50 + w51;

    const V w53 = x[11] * y[16];

    out[4] = w52 + w53;

    const V w55 = x[6] * y[2];
    const V w56 = x[7] * y[5];

    const V w57 = w55 + w56;

    const V w58 = x[8] * y[8];

    const V w59 = w57 + w58;

    const V w60 = x[9] * y[11];

    const V w61 = w59 + w60;

    const V w62 = x[10] * y[14];

    const V w63 = w61 + w62;

    const V w64 = x[11] * y[17];

    out[5] = w63 + w64;

    const V w66 = x[12] * y[0];
    const V w67 = x[13] * y[3];

    const V w68 = w66 + w67;

    const V w69 = x[14] * y[6];

    const V w70 = w68 + w69;

    const V w71 = x[15] * y[9];

    const V w72 = w70 + w71;

    const V w73 = x[16] * y[12];

    const V w74 = w72 + w73;

    const V w75 = x[17] * y[15];

    out[6] = w74 + w75;

    const V w77 = x[12] * y[1];
    const V w78 = x[13] * y[4];

    const V w79 = w77 + w78;

    const V w80 = x[14] * y[7];

    const V w81 = w79 + w80;

    const V w82 = x[15] * y[10];

    const V w83 = w81 + w82;

    const V w84 = x[16] * y[13];

    const V w85 = w83 + w84;

    const V w86 = x[17] * y[16];

    out[7] = w85 + w86;

    const V w88 = x[12] * y[2];
    const V w89 = x[13] * y[5];

    const V w90 = w88 + w89;

    const V w91 = x[14] * y[8];

    const V w92 = w90 + w91;

    const V w93 = x[15] * y[11];

    const V w94 = w92 + w93;

    const V w95 = x[16] * y[14];

    const V w96 = w94 + w95;

    const V w97 = x[17] * y[17];

    out[8] = w96 + w97;
