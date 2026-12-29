/* Generated from circuit C009857,
 * matrix-multiplication-14-products-m2-n2-p4-4.txt by tools/circuit_body.py:
 * 14 products and 48 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V w1 = y[3] + y[7];

    const V w2 = x[0] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[7];

    const V w5 = x[0] + x[3];
    const V w6 = y[0] - y[7];

    const V w7 = w5 * w6;

    const V w8 = y[0] + y[4] - y[5];

    const V w9 = x[3] * w8;

    const V w10 = y[2] + y[6];

    const V w11 = x[0] * w10;

    const V w12 = x[0] - x[1];

    const V w13 = w12 * y[6];

    const V w14 = x[0] - x[1] - x[3];
    const V w15 = y[1] + y[2] + y[6];

    const V w16 = w14 * w15;

    const V w17 = x[1] + x[3];
    const V w18 = y[1] + y[2] + y[5] + y[6];

    const V w19 = w17 * w18;

    const V w20 = x[0] - x[1] + x[2] - x[3];
    const V w21 = y[1] + y[2];

    const V w22 = w20 * w21;
    const V w23 = x[3] * y[5];

    const V w24 = x[0] + x[2];
    const V w25 = y[0] + y[3];

    const V w26 = w24 * w25;

    const V w27 = x[2] - x[3];

    const V w28 = w27 * y[0];
    const V w29 = x[2] * y[1];

    const V w30 = x[1] + x[3];
    const V w31 = y[1] + y[2] + y[4] + y[5] + y[6] + y[7];

    const V w32 = w30 * w31;

    out[0] = w4 + w7 - w9 - w19 - w23 + w32;
    out[1] = w16 - w11 + w19 - w23;
    out[2] = w11 - w13;
    out[3] = w2 - w4;
    out[4] = w9 + w23 + w28;
    out[5] = w23 + w29;
    out[6] = w13 - w16 + w22 - w29;
    out[7] = -w2 - w7 + w26 - w28;
