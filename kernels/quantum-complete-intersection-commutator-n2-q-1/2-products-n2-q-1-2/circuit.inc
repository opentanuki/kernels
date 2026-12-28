/* Generated from circuit C004753,
 * quantum-complete-intersection-commutator-2-products-n2-q-1-2.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[2] * y[1];
    const V q = x[1] * y[2];

    const V d = p - q;
    out[3] = 2*d;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
