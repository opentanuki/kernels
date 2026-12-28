/* Generated from circuit C004737,
 * full-transformation-monoid-commutator-direct-n2-2.txt by
 * tools/circuit_body.py: 6 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V p = x[0] * y[2];
    const V q = x[0] * y[3];
    const V r = x[2] * y[3];
    const V s = x[2] * y[0];
    const V t = x[3] * y[0];
    const V w = x[3] * y[2];

    const V u = p + q + r - s - t - w;
    out[3] = -u;
    const V zero = p - p;
    out[0] = u;
    out[1] = zero;
    out[2] = zero;
