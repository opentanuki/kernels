/* Generated from circuit C011522,
 * quaternion-sandwich-product-19-products-3.txt by tools/circuit_body.py: 19
 * products and 21 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[1] * x[1];
    const V w2 = x[2] * x[2];
    const V w3 = x[3] * x[3];
    const V w4 = x[1] * x[2];
    const V w5 = x[0] * x[3];
    const V w6 = x[1] * x[3];
    const V w7 = x[0] * x[2];
    const V w8 = x[2] * x[3];
    const V w9 = x[0] * x[1];

    const V w10 = w0 + w1;
    const V w11 = w10 - w2;
    const V w12 = w11 - w3;
    const V w13 = w4 - w5;
    const V w14 = 2*w13;
    const V w15 = w6 + w7;
    const V w16 = 2*w15;
    const V w17 = w4 + w5;
    const V w18 = 2*w17;
    const V w19 = w0 - w1;
    const V w20 = w19 + w2;
    const V w21 = w20 - w3;
    const V w22 = w8 - w9;
    const V w23 = 2*w22;
    const V w24 = w6 - w7;
    const V w25 = 2*w24;
    const V w26 = w8 + w9;
    const V w27 = 2*w26;
    const V w28 = w0 - w1;
    const V w29 = w28 - w2;
    const V w30 = w29 + w3;

    const V w31 = w12 * y[0];
    const V w32 = w14 * y[1];

    const V w33 = w31 + w32;

    const V w34 = w16 * y[2];

    out[0] = w33 + w34;

    const V w36 = w18 * y[0];
    const V w37 = w21 * y[1];

    const V w38 = w36 + w37;

    const V w39 = w23 * y[2];

    out[1] = w38 + w39;

    const V w41 = w25 * y[0];
    const V w42 = w27 * y[1];

    const V w43 = w41 + w42;

    const V w44 = w30 * y[2];

    out[2] = w43 + w44;
