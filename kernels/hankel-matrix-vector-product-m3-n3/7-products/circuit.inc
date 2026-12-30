/* Generated from circuit C011995,
 * hankel-matrix-vector-product-7-products-m3-n3.txt by
 * tools/circuit_body.py: 7 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = x[2] + x[4];
    const V w3 = w0 + w1;

    const V w4 = y[0] * w3;

    const V w5 = y[0] - y[1];

    const V w6 = w5 * w1;

    const V w7 = w1 + w2;

    const V w8 = y[1] * w7;

    const V w9 = w4 - w6;
    const V w10 = w8 + w6;
    const V w11 = y[0] - y[2];
    const V w12 = x[2] + x[3];

    const V w13 = w11 * w12;

    const V w14 = w11 - y[1];

    const V w15 = w14 * x[3];

    const V w16 = x[3] + x[4];

    const V w17 = y[1] * w16;

    const V w18 = w13 - w15;
    const V w19 = w17 + w15;
    const V w20 = x[2] + x[4];

    const V w21 = y[2] * w20;

    out[0] = w9 - w18;
    out[1] = w10 - w19;
    out[2] = w21 + w18;
