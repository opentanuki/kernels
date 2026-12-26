/* Generated from circuit C000792, split-complex-squaring-square-of-sum.txt
 * by tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[1];

    const V p = u * u;
    const V q = x[0] * x[1];

    const V y = 2*q;
    out[0] = p - y;
    out[1] = y;
