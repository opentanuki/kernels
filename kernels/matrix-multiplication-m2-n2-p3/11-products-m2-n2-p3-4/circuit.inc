/* Generated from circuit C009842,
 * matrix-multiplication-11-products-m2-n2-p3-4.txt by tools/circuit_body.py:
 * 11 products and 42 linear gates, of which 6 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = -x[2];
    const V w2 = y[2] - y[0];

    const V w3 = w1 * w2;
    const V w4 = x[1] * y[3];

    const V w5 = x[1] - x[0] + x[2] - x[3];

    const V w6 = w5 * y[1];

    const V w7 = x[1] - x[3];
    const V w8 = y[5] - y[3];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(-2*x[0], x[1], 2) + x[2] - x[3];
    const V w11 = y[4] + y[5];

    const V w12 = w10 * w11;
    const V w13 = x[0] * y[2];
    const V w14 = x[1] * y[5];

    const V w15 = x[1] - x[3];
    const V w16 = y[1] + y[4];

    const V w17 = w15 * w16;

    const V w18 = OT_FMA(x[2], x[0], -2);
    const V w19 = y[1] + y[2] + y[4] + y[5];

    const V w20 = w18 * w19;

    const V w21 = OT_FMA(-x[1], x[0], 2) - x[2] + x[3];
    const V w22 = y[1] + y[4] + y[5];

    const V w23 = w21 * w22;

    const V w24 = y[0] + y[2];

    const V w25 = x[0] * w24;

    out[0] = w4 - w13 + w25;
    out[1] = w6 + w12 - w14 + w23;
    out[2] = w13 + w14;
    out[3] = OT_FMA(w3 + w4 + w9, w13, 2) + w17 + w20 + w23;
    out[4] = OT_FMA(w12, w6, 2) - w14 - w17 + w23;
    out[5] = OT_FMA(w14, w13, 2) + w17 + w20 + w23;
