/* Generated from circuit C011444,
 * finite-impulse-response-filtering-10-products-m6-r2-2.txt by
 * tools/circuit_body.py: 10 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[0] + y[1];

    const V w1 = x[0] * w0;

    const V w2 = y[2] + y[1];

    const V w3 = x[1] * w2;

    const V w4 = x[0] - x[1];

    const V w5 = w4 * y[1];

    out[0] = w1 - w5;
    out[1] = w3 + w5;

    const V w8 = x[0] * y[2];
    const V w9 = x[1] * y[3];

    out[2] = w8 + w9;
    const V w11 = y[3] + y[4];

    const V w12 = x[0] * w11;

    const V w13 = y[5] + y[4];

    const V w14 = x[1] * w13;

    const V w15 = x[0] - x[1];

    const V w16 = w15 * y[4];

    out[3] = w12 - w16;
    out[4] = w14 + w16;

    const V w19 = x[0] * y[5];
    const V w20 = x[1] * y[6];

    out[5] = w19 + w20;
