/* Generated from circuit C012030,
 * hankel-matrix-vector-product-4-products-m4-n1.txt by
 * tools/circuit_body.py: 4 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = w0 + w1;

    const V w3 = y[0] * w2;
    const V w4 = y[0] * w1;

    const V w6 = w3 - w4;
    const V w7 = x[2] + x[3];

    const V w8 = y[0] * w7;
    const V w9 = y[0] * x[3];

    const V w10 = w8 - w9;
    out[0] = w6 - w10;
    out[1] = w4 - w9;
    out[2] = w10;
    out[3] = w9;
