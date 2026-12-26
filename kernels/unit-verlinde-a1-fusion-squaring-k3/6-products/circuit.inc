/* Generated from circuit C002846,
 * verlinde-a1-fusion-squaring-6-products-k3.txt by tools/circuit_body.py: 6
 * products and 5 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V u = OT_FMA(x[1], x[3], 2);
    const V v = OT_FMA(x[2], x[0], 2);

    const V p = x[1] * v;
    const V q = x[2] * u;

    out[1] = p + q;

    const V r = x[1] * u;
    const V s = x[2] * v;

    out[2] = r + s;

    const V t = x[0] * x[3];
    const V w = x[1] * x[2];

    out[3] = OT_FMA(2*t, w, 2);
    out[0] = OT_SPLAT(1);
