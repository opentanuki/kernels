/* Generated from circuit C009759,
 * matrix-multiplication-11-products-m2-n2-p3-2.txt by tools/circuit_body.py:
 * 11 products and 23 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V w1 = x[2] - x[0];
    const V w2 = x[3] - x[1];
    const V w3 = y[0] + y[3];

    const V w4 = x[1] * w3;

    const V w5 = x[0] - x[1];

    const V w6 = w5 * y[0];

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[4];

    const V w9 = y[1] + y[4];

    const V w10 = x[2] * w9;
    const V w11 = w2 * y[5];
    const V w12 = w1 * y[2];

    out[0] = w6 + w4;
    out[4] = w10 - w8;
    const V w15 = w12 + w11;
    const V w16 = x[0] + x[2];
    const V w17 = x[1] + x[3];
    const V w18 = y[0] + y[1];
    const V w19 = y[3] + y[4];

    const V w20 = w17 * w19;
    const V w21 = w16 * w18;

    const V w22 = x[2] + x[1];
    const V w23 = y[0] - y[4];

    const V w24 = w22 * w23;

    out[1] = -w6 - w10 + w21 - w24;
    out[3] = w8 - w4 + w20 + w24;

    const V w27 = x[0] * y[2];
    const V w28 = x[1] * y[5];

    const V w29 = w27 + w28;
    out[5] = w15 + w29;
    out[2] = w29;
