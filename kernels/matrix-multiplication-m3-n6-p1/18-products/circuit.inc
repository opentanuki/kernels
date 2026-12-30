/* Generated from circuit C010693,
 * matrix-multiplication-18-products-m3-n6-p1.txt by tools/circuit_body.py:
 * 18 products and 15 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[2];

    const V w4 = w2 + w3;

    const V w5 = x[3] * y[3];

    const V w6 = w4 + w5;

    const V w7 = x[4] * y[4];

    const V w8 = w6 + w7;

    const V w9 = x[5] * y[5];

    out[0] = w8 + w9;

    const V w11 = x[6] * y[0];
    const V w12 = x[7] * y[1];

    const V w13 = w11 + w12;

    const V w14 = x[8] * y[2];

    const V w15 = w13 + w14;

    const V w16 = x[9] * y[3];

    const V w17 = w15 + w16;

    const V w18 = x[10] * y[4];

    const V w19 = w17 + w18;

    const V w20 = x[11] * y[5];

    out[1] = w19 + w20;

    const V w22 = x[12] * y[0];
    const V w23 = x[13] * y[1];

    const V w24 = w22 + w23;

    const V w25 = x[14] * y[2];

    const V w26 = w24 + w25;

    const V w27 = x[15] * y[3];

    const V w28 = w26 + w27;

    const V w29 = x[16] * y[4];

    const V w30 = w28 + w29;

    const V w31 = x[17] * y[5];

    out[2] = w30 + w31;
