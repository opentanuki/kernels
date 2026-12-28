/* Generated from circuit C003539,
 * truncated-positive-witt-bracket-double-once-n4.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];
    const V r = x[0] * y[2];
    const V s = x[2] * y[0];

    const V z = p - p;
    out[2] = p - q;
    const V t = r - s;
    out[3] = 2*t;
    out[0] = z;
    out[1] = z;
