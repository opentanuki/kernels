/* Generated from circuit C010550,
 * matrix-multiplication-19-products-m2-n2-p6.txt by tools/circuit_body.py:
 * 19 products and 51 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1];
    const V w2 = y[0] + y[2];
    const V w3 = y[0] + y[3];
    const V w4 = y[0] + y[4];
    const V w5 = y[0] + y[5];

    const V w6 = w1 * y[7];
    const V w7 = w2 * y[8];
    const V w8 = w3 * y[9];
    const V w9 = w4 * y[10];
    const V w10 = w5 * y[11];

    const V w11 = y[0] + x[1];

    const V w12 = x[0] * w11;

    const V w13 = y[6] - x[0];

    const V w14 = x[1] * w13;

    const V w15 = x[0] + y[7];
    const V w16 = x[1] + w1;

    const V w17 = w15 * w16;

    const V w18 = x[0] + y[8];
    const V w19 = x[1] + w2;

    const V w20 = w18 * w19;

    const V w21 = x[0] + y[9];
    const V w22 = x[1] + w3;

    const V w23 = w21 * w22;

    const V w24 = x[0] + y[10];
    const V w25 = x[1] + w4;

    const V w26 = w24 * w25;

    const V w27 = x[0] + y[11];
    const V w28 = x[1] + w5;

    const V w29 = w27 * w28;

    const V w30 = y[0] + x[3];

    const V w31 = x[2] * w30;

    const V w32 = y[6] - x[2];

    const V w33 = x[3] * w32;

    const V w34 = x[2] + y[7];
    const V w35 = x[3] + w1;

    const V w36 = w34 * w35;

    const V w37 = x[2] + y[8];
    const V w38 = x[3] + w2;

    const V w39 = w37 * w38;

    const V w40 = x[2] + y[9];
    const V w41 = x[3] + w3;

    const V w42 = w40 * w41;

    const V w43 = x[2] + y[10];
    const V w44 = x[3] + w4;

    const V w45 = w43 * w44;

    const V w46 = x[2] + y[11];
    const V w47 = x[3] + w5;

    const V w48 = w46 * w47;

    out[0] = w12 + w14;
    out[1] = w17 - w12 - w6;
    out[2] = w20 - w12 - w7;
    out[3] = w23 - w12 - w8;
    out[4] = w26 - w12 - w9;
    out[5] = w29 - w12 - w10;
    out[6] = w31 + w33;
    out[7] = w36 - w31 - w6;
    out[8] = w39 - w31 - w7;
    out[9] = w42 - w31 - w8;
    out[10] = w45 - w31 - w9;
    out[11] = w48 - w31 - w10;
