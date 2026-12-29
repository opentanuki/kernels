/* Generated from circuit C009947,
 * two-block-upper-triangular-matrix-multiplication-14-products-a1-b2-8.txt
 * by tools/circuit_body.py: 14 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V w2 = x[3] + x[6];
    const V w3 = y[3] + y[6];
    const V w4 = x[5] + x[6];
    const V w5 = y[4] - y[6];
    const V w6 = y[5] - y[3];
    const V w7 = x[3] + x[4];
    const V w8 = x[5] - x[3];
    const V w9 = y[3] + y[4];
    const V w10 = x[4] - x[6];
    const V w11 = y[5] + y[6];

    const V w12 = w2 * w3;
    const V w13 = w4 * y[3];
    const V w14 = x[3] * w5;
    const V w15 = x[6] * w6;
    const V w16 = w7 * y[6];
    const V w17 = w8 * w9;
    const V w18 = w10 * w11;

    out[3] = w12 + w15 - w16 + w18;
    out[4] = w14 + w16;
    out[5] = w13 + w15;
    out[6] = w12 - w13 + w14 + w17;

    const V w23 = x[0] * y[1];
    const V w24 = x[0] * y[2];
    const V w25 = x[1] * y[3];
    const V w26 = x[2] * y[5];

    const V w27 = w25 + w26;

    const V w28 = x[1] * y[4];
    const V w29 = x[2] * y[6];

    const V w30 = w28 + w29;
    out[1] = w23 + w27;
    out[2] = w24 + w30;
