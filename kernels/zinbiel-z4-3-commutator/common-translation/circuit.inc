/* Generated from circuit C005980,
 * zinbiel-z4-3-commutator-common-translation.txt by tools/circuit_body.py: 4
 * products and 6 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x, y and output out. */
    const V r = x[0] - y[0];
    const V s = x[1] - y[1];
    const V t = x[2] - y[2];

    const V p = r * y[1];
    const V q = s * y[0];
    const V m = r * y[2];
    const V v_n = t * y[0];

    out[2] = OT_FMA(2*p, q, -2);
    out[3] = m - v_n;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
