/* Generated from circuit C011709,
 * multicomplex-multiplication-9-products-n2.txt by tools/circuit_body.py: 9
 * products and 25 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[1];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];

    const V w5 = w3 * w4;

    const V w6 = w1 - w2;
    const V w7 = w5 - w1 - w2;

    const V w8 = x[2] * y[2];
    const V w9 = x[3] * y[3];

    const V w10 = x[2] + x[3];
    const V w11 = y[2] + y[3];

    const V w12 = w10 * w11;

    const V w13 = w8 - w9;
    const V w14 = w12 - w8 - w9;
    const V w15 = x[0] + x[2];
    const V w16 = x[1] + x[3];
    const V w17 = y[0] + y[2];
    const V w18 = y[1] + y[3];

    const V w19 = w15 * w17;
    const V w20 = w16 * w18;

    const V w21 = w15 + w16;
    const V w22 = w17 + w18;

    const V w23 = w21 * w22;

    const V w24 = w19 - w20;
    const V w25 = w23 - w19 - w20;
    out[0] = w6 - w13;
    out[1] = w7 - w14;
    const V w28 = w24 - w6;
    const V w29 = w25 - w7;
    out[2] = w28 - w13;
    out[3] = w29 - w14;
