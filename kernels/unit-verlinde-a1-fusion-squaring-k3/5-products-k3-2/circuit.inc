/* Generated from circuit C002829,
 * verlinde-a1-fusion-squaring-5-products-k3-2.txt by tools/circuit_body.py:
 * 5 products and 6 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V u = OT_FMA(x[1], x[3], 2);
    const V v = OT_FMA(x[2], x[0], 2);

    const V p = x[1] * v;
    const V q = x[2] * u;

    out[1] = p + q;

    const V r = x[1] * u;
    const V s = x[2] * v;

    out[2] = r + s;
    const V w = OT_FMA(x[0], x[2], -2);

    const V z = x[3] * w;

    out[3] = OT_FMA(2*q, z, 2);
    out[0] = OT_SPLAT(1);
