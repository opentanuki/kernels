/* Generated from circuit C011425,
 * finite-impulse-response-filtering-10-products-m2-r6.txt by
 * tools/circuit_body.py: 10 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[0] - y[1];

    const V w1 = x[0] * w0;

    const V w2 = y[2] - y[1];

    const V w3 = x[1] * w2;

    const V w4 = x[0] + x[1];

    const V w5 = w4 * y[1];

    const V w6 = w1 + w5;
    const V w7 = w3 + w5;

    const V w8 = x[2] * y[2];
    const V w9 = x[2] * y[3];

    const V w10 = w6 + w8;
    const V w11 = w7 + w9;
    const V w12 = y[3] - y[4];

    const V w13 = x[3] * w12;

    const V w14 = y[5] - y[4];

    const V w15 = x[4] * w14;

    const V w16 = x[3] + x[4];

    const V w17 = w16 * y[4];

    const V w18 = w13 + w17;
    const V w19 = w15 + w17;

    const V w20 = x[5] * y[5];
    const V w21 = x[5] * y[6];

    const V w22 = w18 + w20;
    const V w23 = w19 + w21;
    out[0] = w10 + w22;
    out[1] = w11 + w23;
