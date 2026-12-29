/* Generated from circuit C011795,
 * vandermonde-matrix-vector-product-14-products-n4-2.txt by
 * tools/circuit_body.py: 14 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];

    const V w1 = x[0] + x[1];

    const V w2 = y[3] * w0;

    const V w3 = y[1] - w2;

    const V w4 = y[3] * w1;

    const V w5 = y[2] + w4;

    const V w6 = w5 * w0;

    const V w7 = y[0] - w6;

    const V w8 = w5 * w1;

    const V w9 = w3 + w8;

    const V w10 = w9 * x[0];

    out[0] = w7 + w10;

    const V w12 = w9 * x[1];

    out[1] = w7 + w12;

    const V w14 = x[2] * x[3];

    const V w15 = x[2] + x[3];

    const V w16 = y[3] * w14;

    const V w17 = y[1] - w16;

    const V w18 = y[3] * w15;

    const V w19 = y[2] + w18;

    const V w20 = w19 * w14;

    const V w21 = y[0] - w20;

    const V w22 = w19 * w15;

    const V w23 = w17 + w22;

    const V w24 = w23 * x[2];

    out[2] = w21 + w24;

    const V w26 = w23 * x[3];

    out[3] = w21 + w26;
