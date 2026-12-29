/* Generated from circuit C009955,
 * truncated-polynomial-multiplication-11-products-n5-2.txt by
 * tools/circuit_body.py: 11 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[4] * y[4];

    const V w2 = x[0] + x[4];
    const V w3 = y[0] + y[4];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[2] * y[2];

    const V w8 = x[0] + x[2];
    const V w9 = y[0] + y[2];

    const V w10 = w8 * w9;

    const V w11 = w10 - w0;
    const V w12 = w11 - w7;
    const V w13 = w6 + w7;

    const V w14 = x[1] * y[1];
    const V w15 = x[3] * y[3];

    const V w16 = x[1] + x[3];
    const V w17 = y[1] + y[3];

    const V w18 = w16 * w17;

    const V w19 = w18 - w14;
    const V w20 = w19 - w15;
    const V w21 = x[0] + x[1];
    const V w22 = x[2] + x[3];
    const V w23 = y[0] + y[1];
    const V w24 = y[2] + y[3];

    const V w25 = w21 * w23;
    const V w26 = w22 * w24;

    const V w27 = w21 + w22;
    const V w28 = w23 + w24;

    const V w29 = w27 * w28;

    const V w30 = w29 - w25;
    const V w31 = w30 - w26;
    const V w32 = w25 - w0;
    const V w33 = w31 - w12;
    out[1] = w32 - w14;
    out[3] = w33 - w20;
    out[2] = w12 + w14;
    out[4] = w13 + w20;
    out[0] = w0;
