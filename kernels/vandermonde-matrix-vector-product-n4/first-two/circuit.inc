/* Generated from circuit C004257,
 * vandermonde-matrix-vector-product-first-two-n4.txt by
 * tools/circuit_body.py: 12 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[3] * x[0];

    const V w1 = y[2] + w0;

    const V w2 = x[0] * w1;

    const V w3 = y[1] + w2;

    const V w4 = x[0] * w3;

    const V w5 = y[0] + w4;

    const V w6 = y[3] * x[1];

    const V w7 = w1 + w6;

    const V w8 = x[1] * w7;

    const V w9 = w3 + w8;
    const V w10 = x[1] - x[0];

    const V w11 = w10 * w9;

    out[1] = w5 + w11;

    const V w13 = y[3] * x[2];

    const V w14 = w7 + w13;
    const V w15 = x[2] - x[1];

    const V w16 = w15 * w14;

    const V w17 = w9 + w16;
    const V w18 = x[2] - x[0];

    const V w19 = w18 * w17;

    out[2] = w5 + w19;

    const V w21 = y[3] * x[3];

    const V w22 = w7 + w21;
    const V w23 = x[3] - x[1];

    const V w24 = w23 * w22;

    const V w25 = w9 + w24;
    const V w26 = x[3] - x[0];

    const V w27 = w26 * w25;

    out[3] = w5 + w27;
    out[0] = w5;
