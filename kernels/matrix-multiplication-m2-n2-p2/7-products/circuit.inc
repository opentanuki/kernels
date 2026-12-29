/* Generated from circuit C009682,
 * matrix-multiplication-7-products-m2-n2-p2.txt by tools/circuit_body.py: 7
 * products and 18 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V w1 = y[0] + y[2];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[3];

    const V w7 = y[1] + y[3];

    const V w8 = x[2] * w7;

    const V w9 = x[1] + x[3];
    const V w10 = y[2] + y[3];

    const V w11 = w9 * w10;

    const V w12 = x[0] + x[2];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[2] + x[1];
    const V w16 = y[0] - y[3];

    const V w17 = w15 * w16;

    out[0] = w2 + w4;
    out[1] = -w4 - w8 + w14 - w17;
    out[2] = w6 - w2 + w11 + w17;
    out[3] = w8 - w6;
