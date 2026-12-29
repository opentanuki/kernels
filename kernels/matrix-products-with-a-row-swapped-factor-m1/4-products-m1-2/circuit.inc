/* Generated from circuit C009954,
 * matrix-products-with-a-row-swapped-factor-4-products-m1-2.txt by
 * tools/circuit_body.py: 4 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = y[0] + y[1];

    const V w2 = w0 * w1;

    const V w3 = x[0] - x[1];
    const V w4 = y[0] - y[1];

    const V w5 = w3 * w4;

    const V w6 = w2 + w5;
    out[0] = 0.5f*w6;
    const V w8 = w2 - w5;
    out[2] = 0.5f*w8;
    const V w10 = x[2] + x[3];

    const V w11 = w10 * w1;

    const V w12 = x[2] - x[3];

    const V w13 = w12 * w4;

    const V w14 = w11 + w13;
    out[1] = 0.5f*w14;
    const V w16 = w11 - w13;
    out[3] = 0.5f*w16;
