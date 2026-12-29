/* Generated from circuit C010558,
 * matrix-multiplication-25-products-m2-n2-p8-2.txt by tools/circuit_body.py:
 * 25 products and 69 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];
    const V w5 = y[0] + y[5];
    const V w6 = y[0] + y[6];
    const V w7 = y[0] + y[7];

    const V w8 = w1 * y[9];
    const V w9 = w2 * y[10];
    const V w10 = w3 * y[11];
    const V w11 = w4 * y[12];
    const V w12 = w5 * y[13];
    const V w13 = w6 * y[14];
    const V w14 = w7 * y[15];

    const V w15 = y[0] + x[1];

    const V w16 = x[0] * w15;

    const V w17 = y[8] - x[0];

    const V w18 = x[1] * w17;

    const V w19 = x[0] + y[9];
    const V w20 = x[1] + w1;

    const V w21 = w19 * w20;

    const V w22 = x[0] + y[10];
    const V w23 = x[1] + w2;

    const V w24 = w22 * w23;

    const V w25 = x[0] + y[11];
    const V w26 = x[1] + w3;

    const V w27 = w25 * w26;

    const V w28 = x[0] + y[12];
    const V w29 = x[1] + w4;

    const V w30 = w28 * w29;

    const V w31 = x[0] + y[13];
    const V w32 = x[1] + w5;

    const V w33 = w31 * w32;

    const V w34 = x[0] + y[14];
    const V w35 = x[1] + w6;

    const V w36 = w34 * w35;

    const V w37 = x[0] + y[15];
    const V w38 = x[1] + w7;

    const V w39 = w37 * w38;

    const V w40 = y[0] + x[3];

    const V w41 = x[2] * w40;

    const V w42 = y[8] - x[2];

    const V w43 = x[3] * w42;

    const V w44 = x[2] + y[9];
    const V w45 = x[3] + w1;

    const V w46 = w44 * w45;

    const V w47 = x[2] + y[10];
    const V w48 = x[3] + w2;

    const V w49 = w47 * w48;

    const V w50 = x[2] + y[11];
    const V w51 = x[3] + w3;

    const V w52 = w50 * w51;

    const V w53 = x[2] + y[12];
    const V w54 = x[3] + w4;

    const V w55 = w53 * w54;

    const V w56 = x[2] + y[13];
    const V w57 = x[3] + w5;

    const V w58 = w56 * w57;

    const V w59 = x[2] + y[14];
    const V w60 = x[3] + w6;

    const V w61 = w59 * w60;

    const V w62 = x[2] + y[15];
    const V w63 = x[3] + w7;

    const V w64 = w62 * w63;

    out[0] = w16 + w18;
    out[1] = w21 - w16 - w8;
    out[2] = w24 - w16 - w9;
    out[3] = w27 - w16 - w10;
    out[4] = w30 - w16 - w11;
    out[5] = w33 - w16 - w12;
    out[6] = w36 - w16 - w13;
    out[7] = w39 - w16 - w14;
    out[8] = w41 + w43;
    out[9] = w46 - w41 - w8;
    out[10] = w49 - w41 - w9;
    out[11] = w52 - w41 - w10;
    out[12] = w55 - w41 - w11;
    out[13] = w58 - w41 - w12;
    out[14] = w61 - w41 - w13;
    out[15] = w64 - w41 - w14;
