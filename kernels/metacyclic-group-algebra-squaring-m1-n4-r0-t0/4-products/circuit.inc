/* Generated from circuit C002542,
 * metacyclic-group-algebra-squaring-4-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[2];
    const V v = x[1] + x[3];
    const V w = x[0] - x[2];
    const V v_x = x[1] - x[3];
    const V t = u + v;

    const V tt = t * t;
    const V q = u * v;

    const V f = OT_FMA(tt, q, -2);
    const V r = w + v_x;
    const V s = w - v_x;

    const V d = r * s;
    const V e = w * v_x;

    out[0] = OT_FMA(0.5f*f, d, 0.5f);
    out[2] = OT_FMA(0.5f*f, d, -0.5f);
    out[1] = q + e;
    out[3] = q - e;
