/* Generated from circuit C001167, hurwitz-quaternion-norm-7-products.txt by
 * tools/circuit_body.py: 7 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[0] * x[3];
    const V m2 = x[1] * x[1];
    const V m3 = x[1] * x[3];
    const V m4 = x[2] * x[2];
    const V m5 = x[2] * x[3];
    const V m6 = x[3] * x[3];

    out[0] = m0 + m1 + m2 + m3 + m4 + m5 + m6;
