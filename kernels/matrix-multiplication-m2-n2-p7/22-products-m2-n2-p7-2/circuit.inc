/* Generated from circuit C010559,
 * matrix-multiplication-22-products-m2-n2-p7-2.txt by tools/circuit_body.py:
 * 22 products and 60 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];
    const V w5 = y[0] + y[5];
    const V w6 = y[0] + y[6];

    const V w7 = w1 * y[8];
    const V w8 = w2 * y[9];
    const V w9 = w3 * y[10];
    const V w10 = w4 * y[11];
    const V w11 = w5 * y[12];
    const V w12 = w6 * y[13];

    const V w13 = y[0] + x[1];

    const V w14 = x[0] * w13;

    const V w15 = y[7] - x[0];

    const V w16 = x[1] * w15;

    const V w17 = x[0] + y[8];
    const V w18 = x[1] + w1;

    const V w19 = w17 * w18;

    const V w20 = x[0] + y[9];
    const V w21 = x[1] + w2;

    const V w22 = w20 * w21;

    const V w23 = x[0] + y[10];
    const V w24 = x[1] + w3;

    const V w25 = w23 * w24;

    const V w26 = x[0] + y[11];
    const V w27 = x[1] + w4;

    const V w28 = w26 * w27;

    const V w29 = x[0] + y[12];
    const V w30 = x[1] + w5;

    const V w31 = w29 * w30;

    const V w32 = x[0] + y[13];
    const V w33 = x[1] + w6;

    const V w34 = w32 * w33;

    const V w35 = y[0] + x[3];

    const V w36 = x[2] * w35;

    const V w37 = y[7] - x[2];

    const V w38 = x[3] * w37;

    const V w39 = x[2] + y[8];
    const V w40 = x[3] + w1;

    const V w41 = w39 * w40;

    const V w42 = x[2] + y[9];
    const V w43 = x[3] + w2;

    const V w44 = w42 * w43;

    const V w45 = x[2] + y[10];
    const V w46 = x[3] + w3;

    const V w47 = w45 * w46;

    const V w48 = x[2] + y[11];
    const V w49 = x[3] + w4;

    const V w50 = w48 * w49;

    const V w51 = x[2] + y[12];
    const V w52 = x[3] + w5;

    const V w53 = w51 * w52;

    const V w54 = x[2] + y[13];
    const V w55 = x[3] + w6;

    const V w56 = w54 * w55;

    out[0] = w14 + w16;
    out[1] = w19 - w14 - w7;
    out[2] = w22 - w14 - w8;
    out[3] = w25 - w14 - w9;
    out[4] = w28 - w14 - w10;
    out[5] = w31 - w14 - w11;
    out[6] = w34 - w14 - w12;
    out[7] = w36 + w38;
    out[8] = w41 - w36 - w7;
    out[9] = w44 - w36 - w8;
    out[10] = w47 - w36 - w9;
    out[11] = w50 - w36 - w10;
    out[12] = w53 - w36 - w11;
    out[13] = w56 - w36 - w12;
