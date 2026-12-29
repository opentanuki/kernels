/* Generated from circuit C010573,
 * matrix-multiplication-31-products-m2-n2-p10-2.txt by
 * tools/circuit_body.py: 31 products and 87 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];
    const V w5 = y[0] + y[5];
    const V w6 = y[0] + y[6];
    const V w7 = y[0] + y[7];
    const V w8 = y[0] + y[8];
    const V w9 = y[0] + y[9];

    const V w10 = w1 * y[11];
    const V w11 = w2 * y[12];
    const V w12 = w3 * y[13];
    const V w13 = w4 * y[14];
    const V w14 = w5 * y[15];
    const V w15 = w6 * y[16];
    const V w16 = w7 * y[17];
    const V w17 = w8 * y[18];
    const V w18 = w9 * y[19];

    const V w19 = y[0] + x[1];

    const V w20 = x[0] * w19;

    const V w21 = y[10] - x[0];

    const V w22 = x[1] * w21;

    const V w23 = x[0] + y[11];
    const V w24 = x[1] + w1;

    const V w25 = w23 * w24;

    const V w26 = x[0] + y[12];
    const V w27 = x[1] + w2;

    const V w28 = w26 * w27;

    const V w29 = x[0] + y[13];
    const V w30 = x[1] + w3;

    const V w31 = w29 * w30;

    const V w32 = x[0] + y[14];
    const V w33 = x[1] + w4;

    const V w34 = w32 * w33;

    const V w35 = x[0] + y[15];
    const V w36 = x[1] + w5;

    const V w37 = w35 * w36;

    const V w38 = x[0] + y[16];
    const V w39 = x[1] + w6;

    const V w40 = w38 * w39;

    const V w41 = x[0] + y[17];
    const V w42 = x[1] + w7;

    const V w43 = w41 * w42;

    const V w44 = x[0] + y[18];
    const V w45 = x[1] + w8;

    const V w46 = w44 * w45;

    const V w47 = x[0] + y[19];
    const V w48 = x[1] + w9;

    const V w49 = w47 * w48;

    const V w50 = y[0] + x[3];

    const V w51 = x[2] * w50;

    const V w52 = y[10] - x[2];

    const V w53 = x[3] * w52;

    const V w54 = x[2] + y[11];
    const V w55 = x[3] + w1;

    const V w56 = w54 * w55;

    const V w57 = x[2] + y[12];
    const V w58 = x[3] + w2;

    const V w59 = w57 * w58;

    const V w60 = x[2] + y[13];
    const V w61 = x[3] + w3;

    const V w62 = w60 * w61;

    const V w63 = x[2] + y[14];
    const V w64 = x[3] + w4;

    const V w65 = w63 * w64;

    const V w66 = x[2] + y[15];
    const V w67 = x[3] + w5;

    const V w68 = w66 * w67;

    const V w69 = x[2] + y[16];
    const V w70 = x[3] + w6;

    const V w71 = w69 * w70;

    const V w72 = x[2] + y[17];
    const V w73 = x[3] + w7;

    const V w74 = w72 * w73;

    const V w75 = x[2] + y[18];
    const V w76 = x[3] + w8;

    const V w77 = w75 * w76;

    const V w78 = x[2] + y[19];
    const V w79 = x[3] + w9;

    const V w80 = w78 * w79;

    out[0] = w20 + w22;
    out[1] = w25 - w20 - w10;
    out[2] = w28 - w20 - w11;
    out[3] = w31 - w20 - w12;
    out[4] = w34 - w20 - w13;
    out[5] = w37 - w20 - w14;
    out[6] = w40 - w20 - w15;
    out[7] = w43 - w20 - w16;
    out[8] = w46 - w20 - w17;
    out[9] = w49 - w20 - w18;
    out[10] = w51 + w53;
    out[11] = w56 - w51 - w10;
    out[12] = w59 - w51 - w11;
    out[13] = w62 - w51 - w12;
    out[14] = w65 - w51 - w13;
    out[15] = w68 - w51 - w14;
    out[16] = w71 - w51 - w15;
    out[17] = w74 - w51 - w16;
    out[18] = w77 - w51 - w17;
    out[19] = w80 - w51 - w18;
