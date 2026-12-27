/* Generated from circuit C003490, trionion-squaring-5-products-2.txt by
 * tools/circuit_body.py: 5 products and 2 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] * x[0];
    const V q = x[1] * x[1];
    const V r = x[2] * x[2];

    const V t = 3*q;
    const V h = t + r;
    out[0] = OT_FMA(p, h, -2);
    const V u = 2*x[0];

    out[1] = u * x[1];
    out[2] = u * x[2];
