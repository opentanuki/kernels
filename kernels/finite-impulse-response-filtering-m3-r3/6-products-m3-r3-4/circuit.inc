/* Generated from circuit C010130,
 * finite-impulse-response-filtering-6-products-m3-r3-4.txt by
 * tools/circuit_body.py: 6 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = w0 + x[2];
    const V w2 = x[0] - x[1];
    const V w3 = w2 + x[2];
    const V w4 = y[0] - y[2];
    const V w5 = 0.5f*y[2];
    const V w6 = 0.5f*y[3];
    const V w7 = w5 + w6;
    const V w8 = w5 - w6;
    const V w9 = y[4] - y[2];
    const V w10 = y[1] - y[3];

    const V w11 = x[0] * w4;
    const V w12 = w1 * w7;
    const V w13 = w3 * w8;
    const V w14 = x[2] * w9;
    const V w15 = x[1] * w10;

    const V w16 = w11 + w15;

    const V w17 = x[0] * w10;

    const V w18 = w16 + w12;
    out[0] = w18 + w13;
    const V w20 = w12 - w13;
    out[1] = w20 + w17;
    const V w22 = w12 + w13;
    out[2] = w22 + w14;
