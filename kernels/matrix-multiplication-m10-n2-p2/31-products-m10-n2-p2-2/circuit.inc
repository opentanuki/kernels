/* Generated from circuit C010570,
 * matrix-multiplication-31-products-m10-n2-p2-2.txt by
 * tools/circuit_body.py: 31 products and 87 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];
    const V w4 = x[0] + x[8];
    const V w5 = x[0] + x[10];
    const V w6 = x[0] + x[12];
    const V w7 = x[0] + x[14];
    const V w8 = x[0] + x[16];
    const V w9 = x[0] + x[18];

    const V w10 = w1 * x[3];
    const V w11 = w2 * x[5];
    const V w12 = w3 * x[7];
    const V w13 = w4 * x[9];
    const V w14 = w5 * x[11];
    const V w15 = w6 * x[13];
    const V w16 = w7 * x[15];
    const V w17 = w8 * x[17];
    const V w18 = w9 * x[19];

    const V w19 = x[0] + y[2];

    const V w20 = y[0] * w19;

    const V w21 = x[1] - y[0];

    const V w22 = y[2] * w21;

    out[0] = w20 + w22;
    const V w24 = y[0] + x[3];
    const V w25 = y[2] + w1;

    const V w26 = w24 * w25;

    out[2] = w26 - w20 - w10;
    const V w28 = y[0] + x[5];
    const V w29 = y[2] + w2;

    const V w30 = w28 * w29;

    out[4] = w30 - w20 - w11;
    const V w32 = y[0] + x[7];
    const V w33 = y[2] + w3;

    const V w34 = w32 * w33;

    out[6] = w34 - w20 - w12;
    const V w36 = y[0] + x[9];
    const V w37 = y[2] + w4;

    const V w38 = w36 * w37;

    out[8] = w38 - w20 - w13;
    const V w40 = y[0] + x[11];
    const V w41 = y[2] + w5;

    const V w42 = w40 * w41;

    out[10] = w42 - w20 - w14;
    const V w44 = y[0] + x[13];
    const V w45 = y[2] + w6;

    const V w46 = w44 * w45;

    out[12] = w46 - w20 - w15;
    const V w48 = y[0] + x[15];
    const V w49 = y[2] + w7;

    const V w50 = w48 * w49;

    out[14] = w50 - w20 - w16;
    const V w52 = y[0] + x[17];
    const V w53 = y[2] + w8;

    const V w54 = w52 * w53;

    out[16] = w54 - w20 - w17;
    const V w56 = y[0] + x[19];
    const V w57 = y[2] + w9;

    const V w58 = w56 * w57;

    out[18] = w58 - w20 - w18;
    const V w60 = x[0] + y[3];

    const V w61 = y[1] * w60;

    const V w62 = x[1] - y[1];

    const V w63 = y[3] * w62;

    out[1] = w61 + w63;
    const V w65 = y[1] + x[3];
    const V w66 = y[3] + w1;

    const V w67 = w65 * w66;

    out[3] = w67 - w61 - w10;
    const V w69 = y[1] + x[5];
    const V w70 = y[3] + w2;

    const V w71 = w69 * w70;

    out[5] = w71 - w61 - w11;
    const V w73 = y[1] + x[7];
    const V w74 = y[3] + w3;

    const V w75 = w73 * w74;

    out[7] = w75 - w61 - w12;
    const V w77 = y[1] + x[9];
    const V w78 = y[3] + w4;

    const V w79 = w77 * w78;

    out[9] = w79 - w61 - w13;
    const V w81 = y[1] + x[11];
    const V w82 = y[3] + w5;

    const V w83 = w81 * w82;

    out[11] = w83 - w61 - w14;
    const V w85 = y[1] + x[13];
    const V w86 = y[3] + w6;

    const V w87 = w85 * w86;

    out[13] = w87 - w61 - w15;
    const V w89 = y[1] + x[15];
    const V w90 = y[3] + w7;

    const V w91 = w89 * w90;

    out[15] = w91 - w61 - w16;
    const V w93 = y[1] + x[17];
    const V w94 = y[3] + w8;

    const V w95 = w93 * w94;

    out[17] = w95 - w61 - w17;
    const V w97 = y[1] + x[19];
    const V w98 = y[3] + w9;

    const V w99 = w97 * w98;

    out[19] = w99 - w61 - w18;
