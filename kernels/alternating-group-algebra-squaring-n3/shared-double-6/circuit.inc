/* Generated from circuit C004771,
 * alternating-group-algebra-squaring-shared-double-6-n3.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    const V p = x[0] * x[0];
    const V q = x[1] * x[1];
    const V r = x[2] * x[2];
    const V g = x[1] * x[2];
    const V u = d * x[1];
    const V v = d * x[2];

    out[0] = OT_FMA(p, g, 2);
    out[1] = r + u;
    out[2] = q + v;
