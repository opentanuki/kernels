/* Generated from circuit C011485,
 * quaternion-multiplication-10-products-4.txt by tools/circuit_body.py: 10
 * products and 24 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = y[0] - y[2];
    const V w2 = y[0] + y[2];
    const V w3 = y[1] - y[3];
    const V w4 = y[1] + y[3];
    const V w5 = x[0] - x[1];

    const V w6 = w5 * w3;

    const V w7 = w1 - w3;

    const V w8 = x[0] * w7;

    const V w9 = w1 + w3;

    const V w10 = x[1] * w9;

    const V w11 = x[3] - x[2];

    const V w12 = w11 * w4;

    const V w13 = w2 + w4;

    const V w14 = x[2] * w13;

    const V w15 = w2 - w4;

    const V w16 = x[3] * w15;

    const V w17 = x[0] - x[2];

    const V w18 = w17 * y[2];

    const V w19 = x[1] + x[3];

    const V w20 = w19 * y[3];

    const V w21 = w18 - w20;
    const V w22 = x[1] - x[3];

    const V w23 = w22 * y[2];

    const V w24 = x[0] + x[2];

    const V w25 = w24 * y[3];

    const V w26 = w23 + w25;
    const V w27 = w6 + w8;
    out[0] = w21 + w27;
    const V w29 = w6 + w10;
    out[1] = w26 + w29;
    const V w31 = w12 + w14;
    out[2] = w21 + w31;
    const V w33 = w12 + w16;
    out[3] = w26 + w33;
