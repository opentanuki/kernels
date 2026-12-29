/* Generated from circuit C010687,
 * matrix-multiplication-18-products-m3-n2-p3.txt by tools/circuit_body.py:
 * 18 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[3];

    out[0] = w0 + w1;

    const V w3 = x[0] * y[1];
    const V w4 = x[1] * y[4];

    out[1] = w3 + w4;

    const V w6 = x[0] * y[2];
    const V w7 = x[1] * y[5];

    out[2] = w6 + w7;

    const V w9 = x[2] * y[0];
    const V w10 = x[3] * y[3];

    out[3] = w9 + w10;

    const V w12 = x[2] * y[1];
    const V w13 = x[3] * y[4];

    out[4] = w12 + w13;

    const V w15 = x[2] * y[2];
    const V w16 = x[3] * y[5];

    out[5] = w15 + w16;

    const V w18 = x[4] * y[0];
    const V w19 = x[5] * y[3];

    out[6] = w18 + w19;

    const V w21 = x[4] * y[1];
    const V w22 = x[5] * y[4];

    out[7] = w21 + w22;

    const V w24 = x[4] * y[2];
    const V w25 = x[5] * y[5];

    out[8] = w24 + w25;
