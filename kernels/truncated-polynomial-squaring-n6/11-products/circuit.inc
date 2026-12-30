/* Generated from circuit C012277,
 * truncated-polynomial-squaring-11-products-n6.txt by tools/circuit_body.py:
 * 11 products and 19 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 5 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[3];
    const V w1 = 2*x[4];
    const V w2 = 2*x[5];
    const V w3 = x[1] + w0;
    const V w4 = x[2] + w1;
    const V w5 = w0 + w2;
    const V w6 = w3 + w4;

    const V w7 = x[2] * w6;

    const V w8 = x[2] - x[1];

    const V w9 = w8 * w4;

    const V w10 = w4 + w5;

    const V w11 = x[1] * w10;

    const V w12 = w7 - w9;
    const V w13 = w11 + w9;
    const V w14 = x[2] - x[0];
    const V w15 = w0 + w1;

    const V w16 = w14 * w15;

    const V w17 = w14 - x[1];

    const V w18 = w17 * w1;

    const V w19 = w1 + w2;

    const V w20 = x[1] * w19;

    const V w21 = w16 - w18;
    const V w22 = w20 + w18;
    const V w23 = w0 + w2;

    const V w24 = x[0] * w23;

    out[3] = w12 - w21;
    out[4] = w13 - w22;
    out[5] = w24 + w21;
    const V w28 = 2*x[2];

    const V w29 = x[0] * w28;
    const V w30 = x[1] * x[1];

    out[2] = w29 + w30;
    const V w32 = 2*x[1];

    out[1] = x[0] * w32;
    out[0] = x[0] * x[0];
