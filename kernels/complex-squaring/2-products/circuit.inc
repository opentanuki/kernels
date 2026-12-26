/* Generated from circuit C000409, complex-squaring-2-products.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s = x[0] + x[1];
    const V d = x[0] - x[1];

    out[0] = s * d;
    const V q = x[0] * x[1];

    out[1] = 2*q;
