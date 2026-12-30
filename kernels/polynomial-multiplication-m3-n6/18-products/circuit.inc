/* Generated from circuit C010856,
 * polynomial-multiplication-18-products-m3-n6.txt by tools/circuit_body.py:
 * 18 products and 10 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[1] * y[0];

    out[1] = w1 + w2;

    const V w4 = x[0] * y[2];
    const V w5 = x[1] * y[1];
    const V w6 = x[2] * y[0];

    const V w7 = w4 + w5;
    out[2] = w7 + w6;

    const V w9 = x[0] * y[3];
    const V w10 = x[1] * y[2];
    const V w11 = x[2] * y[1];

    const V w12 = w9 + w10;
    out[3] = w12 + w11;

    const V w14 = x[0] * y[4];
    const V w15 = x[1] * y[3];
    const V w16 = x[2] * y[2];

    const V w17 = w14 + w15;
    out[4] = w17 + w16;

    const V w19 = x[0] * y[5];
    const V w20 = x[1] * y[4];
    const V w21 = x[2] * y[3];

    const V w22 = w19 + w20;
    out[5] = w22 + w21;

    const V w24 = x[1] * y[5];
    const V w25 = x[2] * y[4];

    out[6] = w24 + w25;

    out[7] = x[2] * y[5];
