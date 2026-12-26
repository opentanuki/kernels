/* Generated from circuit C000100, bicomplex-norm-direct.txt by
 * tools/circuit_body.py: 6 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V m00 = x[0] * x[0];
    const V m11 = x[1] * x[1];
    const V m22 = x[2] * x[2];
    const V m33 = x[3] * x[3];
    const V m01 = x[0] * x[1];
    const V m23 = x[2] * x[3];

    out[0] = m00 - m11 + m22 - m33;
    out[1] = OT_FMA(2*m01, m23, 2);
