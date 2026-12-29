/* Generated from circuit C011510,
 * polynomial-multiplication-9-products-m3-n3.txt by tools/circuit_body.py: 9
 * products and 21 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = y[2] + y[0];
    const V w1 = w0 + y[1];
    const V w2 = y[2] + y[1];

    const V w3 = x[2] * y[2];
    const V w4 = x[1] * w1;

    const V w5 = x[0] - x[1];

    const V w6 = w5 * w0;

    const V w7 = w4 + w6;
    const V w8 = x[2] - x[1];

    const V w9 = w8 * y[1];

    const V w10 = w4 + w9;
    const V w11 = x[2] + x[0];
    const V w12 = x[0] - x[2];

    const V w13 = x[1] * w2;

    const V w14 = x[1] - w11;

    const V w15 = w14 * y[2];

    const V w16 = w15 - w13;
    const V w17 = w12 + x[1];

    const V w18 = w17 * y[1];

    const V w19 = w18 - w13;
    const V w20 = w7 + w16;
    out[1] = w10 + w19;
    const V w22 = x[2] - x[0];

    const V w23 = x[1] * y[0];

    const V w24 = w22 + x[1];

    const V w25 = w24 * y[0];

    const V w26 = w25 - w23;
    out[2] = w7 + w26;
    out[3] = w10 - w23;
    out[0] = w3 + w20;
    out[4] = w3;
