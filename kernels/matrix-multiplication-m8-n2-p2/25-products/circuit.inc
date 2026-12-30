/* Generated from circuit C010560,
 * matrix-multiplication-25-products-m8-n2-p2.txt by tools/circuit_body.py:
 * 25 products and 69 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];
    const V w4 = x[0] + x[8];
    const V w5 = x[0] + x[10];
    const V w6 = x[0] + x[12];
    const V w7 = x[0] + x[14];

    const V w8 = w1 * x[3];
    const V w9 = w2 * x[5];
    const V w10 = w3 * x[7];
    const V w11 = w4 * x[9];
    const V w12 = w5 * x[11];
    const V w13 = w6 * x[13];
    const V w14 = w7 * x[15];

    const V w15 = x[0] + y[2];

    const V w16 = y[0] * w15;

    const V w17 = x[1] - y[0];

    const V w18 = y[2] * w17;

    out[0] = w16 + w18;
    const V w20 = y[0] + x[3];
    const V w21 = y[2] + w1;

    const V w22 = w20 * w21;

    out[2] = w22 - w16 - w8;
    const V w24 = y[0] + x[5];
    const V w25 = y[2] + w2;

    const V w26 = w24 * w25;

    out[4] = w26 - w16 - w9;
    const V w28 = y[0] + x[7];
    const V w29 = y[2] + w3;

    const V w30 = w28 * w29;

    out[6] = w30 - w16 - w10;
    const V w32 = y[0] + x[9];
    const V w33 = y[2] + w4;

    const V w34 = w32 * w33;

    out[8] = w34 - w16 - w11;
    const V w36 = y[0] + x[11];
    const V w37 = y[2] + w5;

    const V w38 = w36 * w37;

    out[10] = w38 - w16 - w12;
    const V w40 = y[0] + x[13];
    const V w41 = y[2] + w6;

    const V w42 = w40 * w41;

    out[12] = w42 - w16 - w13;
    const V w44 = y[0] + x[15];
    const V w45 = y[2] + w7;

    const V w46 = w44 * w45;

    out[14] = w46 - w16 - w14;
    const V w48 = x[0] + y[3];

    const V w49 = y[1] * w48;

    const V w50 = x[1] - y[1];

    const V w51 = y[3] * w50;

    out[1] = w49 + w51;
    const V w53 = y[1] + x[3];
    const V w54 = y[3] + w1;

    const V w55 = w53 * w54;

    out[3] = w55 - w49 - w8;
    const V w57 = y[1] + x[5];
    const V w58 = y[3] + w2;

    const V w59 = w57 * w58;

    out[5] = w59 - w49 - w9;
    const V w61 = y[1] + x[7];
    const V w62 = y[3] + w3;

    const V w63 = w61 * w62;

    out[7] = w63 - w49 - w10;
    const V w65 = y[1] + x[9];
    const V w66 = y[3] + w4;

    const V w67 = w65 * w66;

    out[9] = w67 - w49 - w11;
    const V w69 = y[1] + x[11];
    const V w70 = y[3] + w5;

    const V w71 = w69 * w70;

    out[11] = w71 - w49 - w12;
    const V w73 = y[1] + x[13];
    const V w74 = y[3] + w6;

    const V w75 = w73 * w74;

    out[13] = w75 - w49 - w13;
    const V w77 = y[1] + x[15];
    const V w78 = y[3] + w7;

    const V w79 = w77 * w78;

    out[15] = w79 - w49 - w14;
