/* Generated from circuit C005220,
 * alternating-group-algebra-squaring-two-differences-4-n3.txt by
 * tools/circuit_body.py: 4 products and 7 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V a = x[0] - x[2];
    const V b = x[1] - x[2];
    const V u = OT_FMA(a, b, -2);
    const V v = OT_FMA(b, a, -2);

    const V p = a * u;
    const V q = b * v;
    const V m = x[2] * x[2];
    const V v_n = x[0] * x[1];

    const V c1 = OT_FMA(m, v_n, 2);
    out[0] = c1 + p;
    out[2] = c1 + q;
    out[1] = c1;
