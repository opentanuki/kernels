/* Generated from circuit C000870, split-quaternion-squaring-double-once.txt
 * by tools/circuit_body.py: 7 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    const V p = x[0] * x[0];
    const V q = x[1] * x[1];
    const V r = x[2] * x[2];
    const V s = x[3] * x[3];

    out[0] = p - q + r + s;

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
