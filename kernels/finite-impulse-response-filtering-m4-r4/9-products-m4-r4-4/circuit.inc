/* Generated from circuit C010134,
 * finite-impulse-response-filtering-9-products-m4-r4-4.txt by
 * tools/circuit_body.py: 9 products and 35 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[1] + x[2] + x[3];
    const V w3 = x[1] + x[3];
    const V w4 = x[2] + x[3];
    const V w5 = y[0] - y[1] - y[2] + y[3];
    const V w6 = y[1] - y[3];
    const V w7 = y[2] + y[3] - y[1] - y[4];
    const V w8 = y[2] - y[3];
    const V w9 = y[4] - y[3];
    const V w10 = y[3] + y[4] - y[2] - y[5];
    const V w11 = y[5] - y[3];
    const V w12 = y[3] - y[4] - y[5] + y[6];

    const V w13 = x[0] * w5;
    const V w14 = w0 * w6;
    const V w15 = x[1] * w7;
    const V w16 = w1 * w8;
    const V w17 = w2 * y[3];
    const V w18 = w3 * w9;
    const V w19 = x[2] * w10;
    const V w20 = w4 * w11;
    const V w21 = x[3] * w12;

    out[0] = w13 + w14 + w16 + w17;
    out[1] = w14 + w15 + w17 + w18;
    out[2] = w16 + w17 + w19 + w20;
    out[3] = w17 + w18 + w20 + w21;
