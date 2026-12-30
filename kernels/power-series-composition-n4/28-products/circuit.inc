/* Generated from circuit C012355,
 * power-series-composition-28-products-n4.txt by tools/circuit_body.py: 28
 * products and 17 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = y[0] * y[0];
    const V w1 = y[0] * y[1];

    const V w2 = 2*w1;

    const V w3 = y[0] * y[2];
    const V w4 = y[1] * y[1];

    const V w5 = OT_FMA(w4, w3, 2);

    const V w6 = y[0] * y[3];
    const V w7 = y[1] * y[2];

    const V w8 = OT_FMA(2*w6, w7, 2);

    const V w9 = w0 * y[0];
    const V w10 = w0 * y[1];
    const V w11 = w2 * y[0];

    const V w12 = w10 + w11;

    const V w13 = w0 * y[2];
    const V w14 = w2 * y[1];
    const V w15 = w5 * y[0];

    const V w16 = w13 + w14 + w15;

    const V w17 = w0 * y[3];
    const V w18 = w2 * y[2];
    const V w19 = w5 * y[1];
    const V w20 = w8 * y[0];

    const V w21 = w17 + w18 + w19 + w20;

    const V w22 = x[1] * y[0];
    const V w23 = x[2] * w0;
    const V w24 = x[3] * w9;

    out[0] = x[0] + w22 + w23 + w24;

    const V w26 = x[1] * y[1];
    const V w27 = x[2] * w2;
    const V w28 = x[3] * w12;

    out[1] = w26 + w27 + w28;

    const V w30 = x[1] * y[2];
    const V w31 = x[2] * w5;
    const V w32 = x[3] * w16;

    out[2] = w30 + w31 + w32;

    const V w34 = x[1] * y[3];
    const V w35 = x[2] * w8;
    const V w36 = x[3] * w21;

    out[3] = w34 + w35 + w36;
