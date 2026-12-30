/* Generated from circuit C012185, hurwitz-quaternion-squaring-9-products.txt
 * by tools/circuit_body.py: 9 products and 8 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];
    const V m2 = x[1] * x[3];
    const V m3 = x[2] * x[2];
    const V m4 = x[2] * x[3];
    const V m5 = x[3] * x[3];

    out[0] = m0 - m1 - m2 - m3 - m4 - m5;

    const V m7 = x[0] * x[1];

    out[1] = OT_FMA(m2, m7, 2);

    const V m9 = x[0] * x[2];

    out[2] = OT_FMA(m4, m9, 2);

    const V m11 = x[0] * x[3];

    out[3] = OT_FMA(m5, m11, 2);
