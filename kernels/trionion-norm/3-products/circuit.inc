/* Generated from circuit C001695, trionion-norm-3-products.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];

    const V m2 = 3*m1;

    const V m3 = x[2] * x[2];

    out[0] = OT_FMA(OT_FMA(m0, m2, 2), m3, 2);
