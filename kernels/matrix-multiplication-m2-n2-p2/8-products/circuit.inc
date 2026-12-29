/* Generated from circuit C009717,
 * matrix-multiplication-8-products-m2-n2-p2.txt by tools/circuit_body.py: 8
 * products and 16 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] * x[1];
    const V w2 = x[2] * x[3];
    const V w3 = y[0] * y[2];
    const V w4 = y[1] * y[3];

    const V w5 = x[0] + y[2];
    const V w6 = x[1] + y[0];

    const V w7 = w5 * w6;

    out[0] = w7 - w1 - w3;
    const V w9 = x[0] + y[3];
    const V w10 = x[1] + y[1];

    const V w11 = w9 * w10;

    out[1] = w11 - w1 - w4;
    const V w13 = x[2] + y[2];
    const V w14 = x[3] + y[0];

    const V w15 = w13 * w14;

    out[2] = w15 - w2 - w3;
    const V w17 = x[2] + y[3];
    const V w18 = x[3] + y[1];

    const V w19 = w17 * w18;

    out[3] = w19 - w2 - w4;
