/* Generated from circuit C012141,
 * hermitian-matrix-jordan-determinant-3-products-n2.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[1];
    const V m1 = x[2] * x[2];
    const V m2 = x[3] * x[3];

    out[0] = m0 - m1 - m2;
