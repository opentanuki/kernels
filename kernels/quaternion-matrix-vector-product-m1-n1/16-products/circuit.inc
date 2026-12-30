/* Generated from circuit C012194,
 * quaternion-matrix-vector-product-16-products-m1-n1.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[1];
    const V m2 = x[0] * y[2];
    const V m3 = x[0] * y[3];
    const V m4 = x[1] * y[0];
    const V m5 = x[1] * y[1];
    const V m6 = x[1] * y[2];
    const V m7 = x[1] * y[3];
    const V m8 = x[2] * y[0];
    const V m9 = x[2] * y[1];
    const V m10 = x[2] * y[2];
    const V m11 = x[2] * y[3];
    const V m12 = x[3] * y[0];
    const V m13 = x[3] * y[1];
    const V m14 = x[3] * y[2];
    const V m15 = x[3] * y[3];

    out[0] = m0 - m10 - m15 - m5;
    out[1] = m1 + m11 + m4 - m14;
    out[2] = m13 + m2 + m8 - m7;
    out[3] = m12 + m3 + m6 - m9;
