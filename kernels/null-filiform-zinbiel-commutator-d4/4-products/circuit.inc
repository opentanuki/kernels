/* Generated from circuit C001315,
 * null-filiform-zinbiel-commutator-4-products-d4.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p12 = x[0] * y[1];
    const V p21 = x[1] * y[0];
    const V p13 = x[0] * y[2];
    const V p31 = x[2] * y[0];

    out[2] = p21 - p12;
    out[3] = OT_FMA(2*p31, p13, -2);
    const V zero = p12 - p12;
    out[0] = zero;
    out[1] = zero;
