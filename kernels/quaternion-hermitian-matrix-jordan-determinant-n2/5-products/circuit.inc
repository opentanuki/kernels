/* Generated from circuit C012333,
 * quaternion-hermitian-matrix-jordan-determinant-5-products-n2.txt by
 * tools/circuit_body.py: 5 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[1];
    const V m1 = x[2] * x[2];
    const V m2 = x[3] * x[3];
    const V m3 = x[4] * x[4];
    const V m4 = x[5] * x[5];

    out[0] = m0 - m1 - m2 - m3 - m4;
