/* Generated from circuit C009765,
 * matrix-multiplication-11-products-m2-n2-p3-3.txt by tools/circuit_body.py:
 * 11 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[0] - y[3];

    const V w2 = x[2] * w1;

    const V w3 = x[0] - x[2];
    const V w4 = y[0] - y[1];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[3];
    const V w7 = y[3] - y[4];

    const V w8 = w6 * w7;

    const V w9 = y[4] - y[1];

    const V w10 = x[1] * w9;

    const V w11 = x[3] - x[2];

    const V w12 = w11 * y[5];

    const V w13 = x[1] - x[0];

    const V w14 = w13 * y[5];

    const V w15 = x[2] + x[3];

    const V w16 = w15 * y[3];

    const V w17 = x[0] + x[1];

    const V w18 = w17 * y[1];

    const V w19 = x[1] + x[2];
    const V w20 = y[3] - y[1];

    const V w21 = w19 * w20;

    const V w22 = y[2] + y[5];

    const V w23 = x[0] * w22;

    const V w24 = y[2] + y[5];

    const V w25 = x[2] * w24;

    out[0] = w2 + w5 + w18 + w21;
    out[1] = w10 + w18;
    out[2] = w14 + w23;
    out[3] = w2 + w16;
    out[4] = w8 + w10 + w16 - w21;
    out[5] = w12 + w25;
