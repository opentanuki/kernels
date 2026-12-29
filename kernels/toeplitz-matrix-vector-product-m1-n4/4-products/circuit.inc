/* Generated from circuit C011853,
 * toeplitz-matrix-vector-product-4-products-m1-n4.txt by
 * tools/circuit_body.py: 4 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = w0 + w1;

    const V w3 = y[3] * w2;

    const V w4 = y[3] - y[2];

    const V w5 = w4 * w1;

    const V w8 = w3 - w5;
    const V w10 = y[2] - y[0];
    const V w11 = y[3] - y[1];
    const V w12 = x[2] + x[3];

    const V w13 = w11 * w12;

    const V w14 = w11 - w10;

    const V w15 = w14 * x[3];

    const V w17 = w13 - w15;
    out[0] = w8 - w17;
