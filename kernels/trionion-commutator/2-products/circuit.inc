/* Generated from circuit C001678, trionion-commutator-2-products.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V m0 = x[1] * y[2];

    const V m1 = 2*m0;

    const V m2 = x[2] * y[1];

    const V m3 = 2*m2;
    out[1] = OT_FMA(2*m3, m1, -2);
    const V m6 = m0 - m0;
    out[0] = m6;
    out[2] = m6;
