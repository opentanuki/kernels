/* Generated from circuit C000519, hyper-dual-norm-shared-zero.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V z = x[0] - x[0];

    out[0] = x[0] * x[0];
    const V q = x[0] * x[3];
    const V r = x[1] * x[2];

    out[3] = OT_FMA(2*q, r, -2);
    out[1] = z;
    out[2] = z;
