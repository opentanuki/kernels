/* Generated from circuit C009966,
 * jordan-spin-factor-product-7-products-m3-2.txt by tools/circuit_body.py: 7
 * products and 21 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = y[0] + y[1];

    const V w2 = w0 * w1;

    const V w3 = x[0] + x[2];
    const V w4 = y[0] + y[2];

    const V w5 = w3 * w4;

    const V w6 = x[0] + x[3];
    const V w7 = y[0] + y[3];

    const V w8 = w6 * w7;

    const V w9 = x[0] - x[1];
    const V w10 = y[0] - y[1];

    const V w11 = w9 * w10;

    const V w12 = x[0] - x[2];
    const V w13 = y[0] - y[2];

    const V w14 = w12 * w13;

    const V w15 = x[0] - x[3];
    const V w16 = y[0] - y[3];

    const V w17 = w15 * w16;

    const V w18 = w2 + w5;
    const V w19 = w18 + w8;
    const V w20 = w19 + w11;
    const V w21 = w20 + w14;
    const V w22 = w21 + w17;
    const V w23 = 0.5f*w22;

    const V w24 = x[0] * y[0];

    const V w25 = 2*w24;
    out[0] = w23 - w25;
    const V w27 = w2 - w11;
    out[1] = 0.5f*w27;
    const V w29 = w5 - w14;
    out[2] = 0.5f*w29;
    const V w31 = w8 - w17;
    out[3] = 0.5f*w31;
