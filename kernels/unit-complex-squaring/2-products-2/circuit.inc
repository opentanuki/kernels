/* Generated from circuit C000440, complex-squaring-2-products-2.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p = x[1] * x[1];
    const V q = x[0] * x[1];

    out[0] = OT_FMA(OT_SPLAT(1), p, -2);
    out[1] = 2*q;
