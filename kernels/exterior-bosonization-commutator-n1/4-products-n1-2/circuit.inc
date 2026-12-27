/* Generated from circuit C003345,
 * exterior-bosonization-commutator-4-products-n1-2.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V u = 2*x[2];
    const V v = 2*y[2];

    const V p = u * y[3];
    const V q = x[3] * v;
    const V r = u * y[1];
    const V s = x[1] * v;

    out[1] = p - q;
    out[3] = r - s;
    const V zero = p - p;
    out[0] = zero;
    out[2] = zero;
