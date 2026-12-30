/* Generated from circuit C011401,
 * finite-impulse-response-filtering-6-products-m4-r2.txt by
 * tools/circuit_body.py: 6 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = y[0] - y[2];
    const V w3 = 0.5f*y[2];
    const V w4 = 0.5f*y[3];
    const V w5 = w3 + w4;
    const V w6 = w3 - w4;
    const V w7 = y[4] - y[2];
    const V w8 = y[1] - y[3];

    const V w9 = x[0] * w2;
    const V w10 = w0 * w5;
    const V w11 = w1 * w6;
    const V w12 = x[1] * w7;
    const V w13 = x[1] * w8;

    const V w14 = w9 + w13;

    const V w15 = x[0] * w8;

    const V w16 = w14 + w10;
    out[0] = w16 + w11;
    const V w18 = w10 - w11;
    out[1] = w18 + w15;
    out[2] = w10 + w11;
    out[3] = w18 + w12;
