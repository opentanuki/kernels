/* Generated from circuit C004768,
 * taft-commutator-paired-minors-n2-zeta-minus-one.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[2] * y[3];
    const V q = x[3] * y[2];
    const V u = x[2] * y[1];
    const V v = x[1] * y[2];

    const V zero = p - p;
    const V i = p - q;
    const V j = u - v;
    out[1] = 2*i;
    out[3] = 2*j;
    out[0] = zero;
    out[2] = zero;
