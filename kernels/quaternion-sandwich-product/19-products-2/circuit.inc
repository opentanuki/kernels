/* Generated from circuit C011515,
 * quaternion-sandwich-product-19-products-2.txt by tools/circuit_body.py: 19
 * products and 20 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 6 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[1] * x[1];

    const V w2 = w0 + w1;

    const V w3 = x[2] * x[2];

    const V w4 = w2 - w3;

    const V w5 = x[3] * x[3];

    const V w6 = w4 - w5;

    const V w7 = x[1] * x[2];
    const V w8 = x[0] * x[3];

    const V w9 = w7 - w8;
    const V w10 = 2*w9;

    const V w11 = x[1] * x[3];
    const V w12 = x[0] * x[2];

    const V w13 = w11 + w12;
    const V w14 = 2*w13;
    const V w15 = w7 + w8;
    const V w16 = 2*w15;
    const V w17 = w0 - w1;
    const V w18 = w17 + w3;
    const V w19 = w18 - w5;

    const V w20 = x[2] * x[3];
    const V w21 = x[0] * x[1];

    const V w22 = w20 - w21;
    const V w23 = 2*w22;
    const V w24 = w11 - w12;
    const V w25 = 2*w24;
    const V w26 = w20 + w21;
    const V w27 = 2*w26;
    const V w28 = w17 - w3;
    const V w29 = w28 + w5;

    const V w30 = w6 * y[0];
    const V w31 = w10 * y[1];

    const V w32 = w30 + w31;

    const V w33 = w14 * y[2];

    out[0] = w32 + w33;

    const V w35 = w16 * y[0];
    const V w36 = w19 * y[1];

    const V w37 = w35 + w36;

    const V w38 = w23 * y[2];

    out[1] = w37 + w38;

    const V w40 = w25 * y[0];
    const V w41 = w27 * y[1];

    const V w42 = w40 + w41;

    const V w43 = w29 * y[2];

    out[2] = w42 + w43;
