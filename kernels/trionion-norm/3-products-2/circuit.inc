/* Generated from circuit C003509, trionion-norm-3-products-2.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] * x[0];
    const V q = x[1] * x[1];
    const V r = x[2] * x[2];

    const V t = 3*q;
    const V h = t + r;
    out[0] = OT_FMA(p, h, 2);
