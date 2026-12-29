/* Generated from circuit C009996,
 * two-block-upper-triangular-matrix-commutator-13-products-a1-b2.txt by
 * tools/circuit_body.py: 13 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V w1 = x[3] - x[6];
    const V w2 = y[3] - y[6];
    const V w3 = w1 - x[4];

    const V w4 = w3 * y[4];

    const V w5 = y[4] - w2;

    const V w6 = x[4] * w5;

    out[4] = w4 + w6;
    const V w8 = w1 - x[5];

    const V w9 = w8 * y[5];

    const V w10 = y[5] - w2;

    const V w11 = x[5] * w10;

    const V w12 = w9 + w11;
    const V w13 = x[4] - x[5];
    const V w14 = y[4] + y[5] - w2;

    const V w15 = w13 * w14;

    const V w16 = w15 - w6 + w11;
    out[5] = -w12;
    out[6] = -w16;
    const V w19 = x[3] - x[0];
    const V w20 = x[6] - x[0];
    const V w21 = y[3] - y[0];
    const V w22 = y[6] - y[0];

    const V w23 = x[1] * w21;
    const V w24 = x[2] * y[5];

    const V w25 = w23 + w24;

    const V w26 = x[1] * y[4];
    const V w27 = x[2] * w22;

    const V w28 = w26 + w27;

    const V w29 = y[1] * w19;
    const V w30 = y[2] * x[5];

    const V w31 = w29 + w30;

    const V w32 = y[1] * x[4];
    const V w33 = y[2] * w20;

    const V w34 = w32 + w33;
    const V w35 = w25 - w31;
    out[2] = w28 - w34;
    out[0] = w35 - w35;
    out[1] = w35;
    out[3] = w16;
