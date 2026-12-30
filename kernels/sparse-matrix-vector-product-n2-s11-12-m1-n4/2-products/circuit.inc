/* Generated from circuit C012689,
 * sparse-matrix-vector-product-2-products-n2-s11-12-m1-n4.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    out[0] = m0 + m1;
