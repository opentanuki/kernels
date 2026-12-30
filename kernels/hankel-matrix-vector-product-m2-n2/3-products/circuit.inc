/* Generated from circuit C012000,
 * hankel-matrix-vector-product-3-products-m2-n2.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[1];

    const V w1 = y[0] * w0;

    const V w2 = y[0] - y[1];

    const V w3 = w2 * x[1];

    const V w4 = x[1] + x[2];

    const V w5 = y[1] * w4;

    out[0] = w1 - w3;
    out[1] = w5 + w3;
