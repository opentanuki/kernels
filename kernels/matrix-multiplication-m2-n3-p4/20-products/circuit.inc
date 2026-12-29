/* Generated from circuit C009768,
 * matrix-multiplication-20-products-m2-n3-p4.txt by tools/circuit_body.py:
 * 20 products and 66 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[4] * y[1];

    const V w2 = x[0] + y[4];
    const V w3 = x[1] + y[1];

    const V w4 = w2 * w3;

    const V w5 = w4 - w1;
    const V w6 = x[3] + y[4];
    const V w7 = x[4] + y[1];

    const V w8 = w6 * w7;

    const V w9 = w8 - w1;

    const V w10 = y[8] * y[2];

    const V w11 = x[0] + y[8];
    const V w12 = x[2] + y[2];

    const V w13 = w11 * w12;

    const V w14 = w13 - w10;
    const V w15 = x[3] + y[8];
    const V w16 = x[5] + y[2];

    const V w17 = w15 * w16;

    const V w18 = w17 - w10;

    const V w19 = y[9] * y[6];

    const V w20 = x[1] + y[9];
    const V w21 = x[2] + y[6];

    const V w22 = w20 * w21;

    const V w23 = w22 - w19;
    const V w24 = x[4] + y[9];
    const V w25 = x[5] + y[6];

    const V w26 = w24 * w25;

    const V w27 = w26 - w19;
    const V w28 = y[0] - y[1] - x[1] - y[2] - x[2];

    const V w29 = x[0] * w28;

    const V w30 = y[5] - y[4] - x[0] - y[6] - x[2];

    const V w31 = x[1] * w30;

    const V w32 = y[10] - y[8] - x[0] - y[9] - x[1];

    const V w33 = x[2] * w32;

    const V w34 = y[0] - y[1] - x[4] - y[2] - x[5];

    const V w35 = x[3] * w34;

    const V w36 = y[5] - y[4] - x[3] - y[6] - x[5];

    const V w37 = x[4] * w36;

    const V w38 = y[10] - y[8] - x[3] - y[9] - x[4];

    const V w39 = x[5] * w38;

    const V w40 = y[4] - y[7];
    const V w41 = y[3] - y[1];

    const V w42 = w40 * w41;

    const V w43 = x[0] + w40;
    const V w44 = w41 - x[1];

    const V w45 = w43 * w44;

    const V w46 = w45 - w42;
    const V w47 = x[3] + w40;
    const V w48 = w41 - x[4];

    const V w49 = w47 * w48;

    const V w50 = w49 - w42;

    const V w51 = x[2] * y[11];
    const V w52 = x[5] * y[11];

    out[0] = w5 + w14 + w29;
    out[1] = w5 + w23 + w31;
    out[2] = w14 + w23 + w33;
    out[3] = w5 + w46 + w51;
    out[4] = w9 + w18 + w35;
    out[5] = w9 + w27 + w37;
    out[6] = w18 + w27 + w39;
    out[7] = w9 + w50 + w52;
