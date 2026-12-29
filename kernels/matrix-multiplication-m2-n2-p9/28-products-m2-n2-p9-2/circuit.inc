/* Generated from circuit C010564,
 * matrix-multiplication-28-products-m2-n2-p9-2.txt by tools/circuit_body.py:
 * 28 products and 78 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];
    const V w5 = y[0] + y[5];
    const V w6 = y[0] + y[6];
    const V w7 = y[0] + y[7];
    const V w8 = y[0] + y[8];

    const V w9 = w1 * y[10];
    const V w10 = w2 * y[11];
    const V w11 = w3 * y[12];
    const V w12 = w4 * y[13];
    const V w13 = w5 * y[14];
    const V w14 = w6 * y[15];
    const V w15 = w7 * y[16];
    const V w16 = w8 * y[17];

    const V w17 = y[0] + x[1];

    const V w18 = x[0] * w17;

    const V w19 = y[9] - x[0];

    const V w20 = x[1] * w19;

    const V w21 = x[0] + y[10];
    const V w22 = x[1] + w1;

    const V w23 = w21 * w22;

    const V w24 = x[0] + y[11];
    const V w25 = x[1] + w2;

    const V w26 = w24 * w25;

    const V w27 = x[0] + y[12];
    const V w28 = x[1] + w3;

    const V w29 = w27 * w28;

    const V w30 = x[0] + y[13];
    const V w31 = x[1] + w4;

    const V w32 = w30 * w31;

    const V w33 = x[0] + y[14];
    const V w34 = x[1] + w5;

    const V w35 = w33 * w34;

    const V w36 = x[0] + y[15];
    const V w37 = x[1] + w6;

    const V w38 = w36 * w37;

    const V w39 = x[0] + y[16];
    const V w40 = x[1] + w7;

    const V w41 = w39 * w40;

    const V w42 = x[0] + y[17];
    const V w43 = x[1] + w8;

    const V w44 = w42 * w43;

    const V w45 = y[0] + x[3];

    const V w46 = x[2] * w45;

    const V w47 = y[9] - x[2];

    const V w48 = x[3] * w47;

    const V w49 = x[2] + y[10];
    const V w50 = x[3] + w1;

    const V w51 = w49 * w50;

    const V w52 = x[2] + y[11];
    const V w53 = x[3] + w2;

    const V w54 = w52 * w53;

    const V w55 = x[2] + y[12];
    const V w56 = x[3] + w3;

    const V w57 = w55 * w56;

    const V w58 = x[2] + y[13];
    const V w59 = x[3] + w4;

    const V w60 = w58 * w59;

    const V w61 = x[2] + y[14];
    const V w62 = x[3] + w5;

    const V w63 = w61 * w62;

    const V w64 = x[2] + y[15];
    const V w65 = x[3] + w6;

    const V w66 = w64 * w65;

    const V w67 = x[2] + y[16];
    const V w68 = x[3] + w7;

    const V w69 = w67 * w68;

    const V w70 = x[2] + y[17];
    const V w71 = x[3] + w8;

    const V w72 = w70 * w71;

    out[0] = w18 + w20;
    out[1] = w23 - w18 - w9;
    out[2] = w26 - w18 - w10;
    out[3] = w29 - w18 - w11;
    out[4] = w32 - w18 - w12;
    out[5] = w35 - w18 - w13;
    out[6] = w38 - w18 - w14;
    out[7] = w41 - w18 - w15;
    out[8] = w44 - w18 - w16;
    out[9] = w46 + w48;
    out[10] = w51 - w46 - w9;
    out[11] = w54 - w46 - w10;
    out[12] = w57 - w46 - w11;
    out[13] = w60 - w46 - w12;
    out[14] = w63 - w46 - w13;
    out[15] = w66 - w46 - w14;
    out[16] = w69 - w46 - w15;
    out[17] = w72 - w46 - w16;
