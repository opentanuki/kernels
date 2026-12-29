/* Generated from circuit C009858,
 * matrix-multiplication-11-products-m2-n2-p3-5.txt by tools/circuit_body.py:
 * 11 products and 25 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[1] - y[4];

    const V w2 = x[2] * w1;

    const V w3 = x[2] + x[3];

    const V w4 = w3 * y[4];

    const V w5 = x[1] + x[2];
    const V w6 = y[2] + y[4];

    const V w7 = w5 * w6;

    const V w8 = y[2] - y[5];

    const V w9 = x[1] * w8;

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[2];

    const V w12 = x[0] - x[2];
    const V w13 = y[1] + y[2];

    const V w14 = w12 * w13;

    const V w15 = y[0] - y[2];

    const V w16 = x[0] * w15;

    const V w17 = x[1] - x[3];
    const V w18 = y[4] + y[5];

    const V w19 = w17 * w18;

    const V w20 = x[2] - x[3];

    const V w21 = w20 * y[0];

    const V w22 = y[2] - y[3];

    const V w23 = x[1] * w22;

    const V w24 = y[0] + y[3];

    const V w25 = x[3] * w24;

    out[0] = w11 + w16 - w23;
    out[1] = w2 + w7 - w11 + w14;
    out[2] = w11 - w9;
    out[3] = w21 + w25;
    out[4] = w2 + w4;
    out[5] = w7 - w4 - w9 - w19;
