/* Generated from circuit C002552,
 * metacyclic-group-algebra-squaring-6-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 6 products and 10 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V u = x[0] + x[2];
    const V v = x[1] + x[3];

    const V uu = u * u;
    const V vv = v * v;
    const V p = x[0] * x[1];
    const V q = x[2] * x[3];
    const V uv = u * v;

    const V r = x[0] + x[3];
    const V s = x[2] - x[1];

    const V z = r * s;

    const V d = z + p - q;
    out[0] = OT_FMA(uu, d, -2);
    out[2] = OT_FMA(vv, d, 2);
    const V o1 = OT_FMA(2*p, q, 2);
    out[3] = OT_FMA(-o1, uv, 2);
    out[1] = o1;
