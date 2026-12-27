/* Generated from circuit C001655, zinbiel-z4-3-commutator-4-products.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];
    const V r = x[0] * y[2];
    const V s = x[2] * y[0];

    out[2] = OT_FMA(2*p, q, -2);
    out[3] = r - s;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
