/* Generated from circuit C009709,
 * quaternion-sandwich-product-22-products-2.txt by tools/circuit_body.py: 22
 * products and 14 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[1] * x[1];
    const V w2 = x[2] * x[2];

    const V w3 = w1 + w2;

    const V w4 = x[3] * x[3];

    const V w5 = w3 + w4;
    const V w6 = w0 - w5;

    const V w7 = w6 * y[0];
    const V w8 = w6 * y[1];
    const V w9 = w6 * y[2];

    const V w10 = 2*x[0];

    const V w11 = x[2] * y[2];
    const V w12 = x[3] * y[1];

    const V w13 = w11 - w12;

    const V w14 = x[3] * y[0];
    const V w15 = x[1] * y[2];

    const V w16 = w14 - w15;

    const V w17 = x[1] * y[1];
    const V w18 = x[2] * y[0];

    const V w19 = w17 - w18;

    const V w20 = w10 * w13;
    const V w21 = w10 * w16;
    const V w22 = w10 * w19;
    const V w23 = x[1] * y[0];
    const V w24 = x[2] * y[1];

    const V w25 = w23 + w24;

    const V w26 = x[3] * y[2];

    const V w27 = w25 + w26;
    const V w28 = 2*w27;

    const V w29 = w28 * x[1];
    const V w30 = w28 * x[2];
    const V w31 = w28 * x[3];

    const V w32 = w7 + w20;
    out[0] = w32 + w29;
    const V w34 = w8 + w21;
    out[1] = w34 + w30;
    const V w36 = w9 + w22;
    out[2] = w36 + w31;
