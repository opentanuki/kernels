/* Generated from circuit C000037, pentarnion-squaring-8-products.txt by
 * tools/circuit_body.py: 8 products and 6 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V twice = 2*x[0];
    const V u = x[0] + x[1];
    const V v = OT_FMA(x[0], x[1], -2);

    const V r = u * v;
    const V c1 = twice * x[1];
    out[2] = twice * x[2];
    out[3] = twice * x[3];
    out[4] = twice * x[4];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];

    const V s = p3 + p4;
    const V t = p2 + s;
    const V w = OT_FMA(r, c1, 0.5f);
    out[0] = OT_FMA(w, t, -2);
    out[1] = c1;
