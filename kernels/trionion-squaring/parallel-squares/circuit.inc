/* Generated from circuit C004694, trionion-squaring-parallel-squares.txt by
 * tools/circuit_body.py: 5 products and 2 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] * x[0];
    const V q = x[1] * x[1];
    const V r = x[2] * x[2];

    const V s = OT_FMA(p, r, -2);
    const V t = 3*q;
    out[0] = OT_FMA(s, t, -2);
    const V h = 2*x[0];

    out[1] = h * x[1];
    out[2] = h * x[2];
