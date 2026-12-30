/* Generated from circuit C010585,
 * matrix-multiplication-18-products-m9-n2-p1.txt by tools/circuit_body.py:
 * 18 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    out[0] = w0 + w1;

    const V w3 = x[2] * y[0];
    const V w4 = x[3] * y[1];

    out[1] = w3 + w4;

    const V w6 = x[4] * y[0];
    const V w7 = x[5] * y[1];

    out[2] = w6 + w7;

    const V w9 = x[6] * y[0];
    const V w10 = x[7] * y[1];

    out[3] = w9 + w10;

    const V w12 = x[8] * y[0];
    const V w13 = x[9] * y[1];

    out[4] = w12 + w13;

    const V w15 = x[10] * y[0];
    const V w16 = x[11] * y[1];

    out[5] = w15 + w16;

    const V w18 = x[12] * y[0];
    const V w19 = x[13] * y[1];

    out[6] = w18 + w19;

    const V w21 = x[14] * y[0];
    const V w22 = x[15] * y[1];

    out[7] = w21 + w22;

    const V w24 = x[16] * y[0];
    const V w25 = x[17] * y[1];

    out[8] = w24 + w25;
