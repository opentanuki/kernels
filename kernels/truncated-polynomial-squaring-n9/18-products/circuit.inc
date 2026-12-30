/* Generated from circuit C012106,
 * truncated-polynomial-squaring-18-products-n9.txt by tools/circuit_body.py:
 * 18 products and 35 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 10 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[4];
    const V w1 = 2*x[5];
    const V w2 = 2*x[6];
    const V w3 = 2*x[7];
    const V w4 = 2*x[8];
    const V w5 = x[2] + w0;
    const V w6 = x[3] + w1;
    const V w7 = w0 + w2;
    const V w8 = w5 + w6;

    const V w9 = x[3] * w8;

    const V w10 = x[3] - x[2];

    const V w11 = w10 * w6;

    const V w12 = w6 + w7;

    const V w13 = x[2] * w12;

    const V w14 = w9 - w11;
    const V w15 = w13 + w11;
    const V w16 = x[2] - x[0];
    const V w17 = x[3] - x[1];
    const V w18 = w0 + w1;

    const V w19 = w17 * w18;

    const V w20 = w17 - w16;

    const V w21 = w20 * w1;

    const V w22 = w1 + w2;

    const V w23 = w16 * w22;

    const V w24 = w19 - w21;
    const V w25 = w23 + w21;
    const V w26 = w0 + w2;
    const V w27 = w1 + w3;
    const V w28 = w2 + w4;
    const V w29 = w26 + w27;

    const V w30 = x[1] * w29;

    const V w31 = x[1] - x[0];

    const V w32 = w31 * w27;

    const V w33 = w27 + w28;

    const V w34 = x[0] * w33;

    const V w35 = w30 - w32;
    const V w36 = w34 + w32;
    out[5] = w14 - w24;
    out[6] = w15 - w25;
    out[7] = w35 + w24;
    const V w40 = w36 + w25;

    const V w41 = x[4] * x[4];

    out[8] = w40 + w41;
    const V w43 = 2*x[2];
    const V w44 = 2*x[3];
    const V w45 = 2*x[4];
    const V w46 = w43 + w44;

    const V w47 = x[1] * w46;

    const V w48 = x[1] - x[0];

    const V w49 = w48 * w44;

    const V w50 = w44 + w45;

    const V w51 = x[0] * w50;

    out[3] = w47 - w49;
    const V w53 = w51 + w49;

    const V w54 = x[2] * x[2];

    out[4] = w53 + w54;
    const V w56 = 2*x[2];

    const V w57 = x[0] * w56;
    const V w58 = x[1] * x[1];

    out[2] = w57 + w58;
    const V w60 = 2*x[1];

    out[1] = x[0] * w60;
    out[0] = x[0] * x[0];
