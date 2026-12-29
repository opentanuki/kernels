/* Generated from circuit C009705, quaternion-multiplication-8-products-7.txt
 * by tools/circuit_body.py: 8 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = x[3] - x[2];
    const V w2 = y[2] - y[3];

    const V w3 = w1 * w2;

    const V w4 = x[0] + x[1];
    const V w5 = y[0] + y[1];

    const V w6 = w4 * w5;

    const V w7 = x[0] - x[1];
    const V w8 = y[2] + y[3];

    const V w9 = w7 * w8;

    const V w10 = x[2] + x[3];
    const V w11 = y[0] - y[1];

    const V w12 = w10 * w11;

    const V w13 = x[3] - x[1];
    const V w14 = y[1] - y[2];

    const V w15 = w13 * w14;

    const V w16 = x[3] + x[1];
    const V w17 = y[1] + y[2];

    const V w18 = w16 * w17;

    const V w19 = x[0] + x[2];
    const V w20 = y[0] - y[3];

    const V w21 = w19 * w20;

    const V w22 = x[0] - x[2];
    const V w23 = y[0] + y[3];

    const V w24 = w22 * w23;

    const V w25 = w18 + w21 + w24;
    const V w26 = w15 + w25;
    const V w27 = 0.5f*w26;
    const V w28 = w3 + w27;
    out[0] = w28 - w18;
    const V w30 = w6 + w27;
    out[1] = w30 - w25;
    const V w32 = w9 + w27;
    out[2] = w32 - w24;
    const V w34 = w12 + w27;
    out[3] = w34 - w21;
