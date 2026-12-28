/* Generated from circuit C004943,
 * upper-triangular-matrix-commutator-direct-n3-2.txt by
 * tools/circuit_body.py: 14 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[1];
    const V w1 = x[1] * y[3];

    const V w2 = w0 + w1;

    const V w3 = y[0] * x[1];
    const V w4 = y[1] * x[3];

    const V w5 = w3 + w4;
    out[1] = w2 - w5;

    const V w7 = x[0] * y[2];
    const V w8 = x[1] * y[4];
    const V w9 = x[2] * y[5];

    const V w10 = w7 + w8 + w9;

    const V w11 = y[0] * x[2];
    const V w12 = y[1] * x[4];
    const V w13 = y[2] * x[5];

    const V w14 = w11 + w12 + w13;
    out[2] = w10 - w14;

    const V w16 = x[3] * y[4];
    const V w17 = x[4] * y[5];

    const V w18 = w16 + w17;

    const V w19 = y[3] * x[4];
    const V w20 = y[4] * x[5];

    const V w21 = w19 + w20;
    out[4] = w18 - w21;
    const V w24 = w0 - w0;
    out[0] = w24;
    out[3] = w24;
    out[5] = w24;
