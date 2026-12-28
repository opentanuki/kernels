/* Generated from circuit C005169,
 * alternating-group-algebra-squaring-augmentation-3-n3.txt by
 * tools/circuit_body.py: 3 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V a = x[0] - x[2];
    const V b = x[1] - x[2];
    const V u = OT_FMA(a, b, -2);
    const V v = OT_FMA(b, a, -2);

    const V p = a * u;
    const V q = b * v;

    const V w = x[0] + x[1] + x[2];

    const V m = w * w;

    const V t = p + q;
    const V s = m - t;
    const V c1 = OT_RATIO(1, 3)*s;
    out[0] = c1 + p;
    out[2] = c1 + q;
    out[1] = c1;
