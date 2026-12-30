/* Generated from circuit C012107,
 * truncated-polynomial-squaring-14-products-n8.txt by tools/circuit_body.py:
 * 14 products and 32 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 7 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[4];
    const V w1 = 2*x[5];
    const V w2 = 2*x[6];
    const V w3 = 2*x[7];
    const V w4 = x[1] + x[3];
    const V w5 = x[2] + w0;
    const V w6 = x[3] + w1;
    const V w7 = w4 + w5;

    const V w8 = x[3] * w7;

    const V w9 = x[3] - x[2];

    const V w10 = w9 * w5;

    const V w11 = w5 + w6;

    const V w12 = x[2] * w11;

    const V w13 = w8 - w10;
    const V w14 = w12 + w10;
    const V w15 = x[2] - x[0];
    const V w16 = x[3] - x[1];
    const V w17 = x[3] + w0;

    const V w18 = w16 * w17;

    const V w19 = w16 - w15;

    const V w20 = w19 * w0;

    const V w21 = w0 + w1;

    const V w22 = w15 * w21;

    const V w23 = w18 - w20;
    const V w24 = w22 + w20;
    const V w25 = x[3] + w1;
    const V w26 = w0 + w2;
    const V w27 = w1 + w3;
    const V w28 = w25 + w26;

    const V w29 = x[1] * w28;

    const V w30 = x[1] - x[0];

    const V w31 = w30 * w26;

    const V w32 = w26 + w27;

    const V w33 = x[0] * w32;

    const V w34 = w29 - w31;
    const V w35 = w33 + w31;
    out[4] = w13 - w23;
    out[5] = w14 - w24;
    out[6] = w34 + w23;
    out[7] = w35 + w24;
    const V w40 = 2*x[2];
    const V w41 = 2*x[3];
    const V w42 = x[1] + w40;

    const V w43 = x[1] * w42;

    const V w44 = x[1] - x[0];

    const V w45 = w44 * w40;

    const V w46 = w40 + w41;

    const V w47 = x[0] * w46;

    out[2] = w43 - w45;
    out[3] = w47 + w45;
    const V w50 = 2*x[1];

    out[1] = x[0] * w50;
    out[0] = x[0] * x[0];
