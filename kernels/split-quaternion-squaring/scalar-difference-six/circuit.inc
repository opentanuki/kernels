/* Generated from circuit C000881,
 * split-quaternion-squaring-scalar-difference-six.txt by
 * tools/circuit_body.py: 6 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];
    const V u = x[0] - x[1];
    const V v = x[0] + x[1];

    const V p = u * v;
    const V q = x[2] * x[2];
    const V r = x[3] * x[3];

    out[0] = p + q + r;

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
