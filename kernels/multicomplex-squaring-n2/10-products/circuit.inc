/* Generated from circuit C001275, multicomplex-squaring-10-products-n2.txt
 * by tools/circuit_body.py: 10 products and 6 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m00 = x[0] * x[0];
    const V m11 = x[1] * x[1];
    const V m22 = x[2] * x[2];
    const V m33 = x[3] * x[3];

    out[0] = m00 - m11 - m22 + m33;

    const V m01 = x[0] * x[1];
    const V m23 = x[2] * x[3];

    out[1] = OT_FMA(2*m01, m23, -2);

    const V m02 = x[0] * x[2];
    const V m13 = x[1] * x[3];

    out[2] = OT_FMA(2*m02, m13, -2);

    const V m03 = x[0] * x[3];
    const V m12 = x[1] * x[2];

    out[3] = OT_FMA(2*m03, m12, 2);
