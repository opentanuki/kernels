/* Generated from circuit C001906,
 * null-filiform-zinbiel-commutator-double-difference-d4.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[1] * y[0];
    const V q = x[0] * y[1];

    out[2] = p - q;

    const V r = x[2] * y[0];
    const V s = x[0] * y[2];

    const V t = r - s;
    out[3] = 2*t;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
