/* Generated from circuit C003209,
 * exterior-bosonization-multiplication-6-products-n1.txt by
 * tools/circuit_body.py: 6 products and 14 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] + x[2];
    const V m = x[0] - x[2];
    const V v_x = x[1] + x[3];
    const V v_y = x[1] - x[3];
    const V q = y[0] + y[2];
    const V v_n = y[0] - y[2];
    const V z = y[1] + y[3];
    const V w = y[1] - y[3];

    const V d = p * q;
    const V e = m * v_n;
    const V s = p * z;
    const V t = v_x * v_n;
    const V u = m * w;
    const V v = v_y * q;

    const V l = s + t;
    const V r = u + v;
    out[0] = OT_FMA(0.5f*d, e, 0.5f);
    out[1] = OT_FMA(0.5f*l, r, 0.5f);
    out[2] = OT_FMA(0.5f*d, e, -0.5f);
    out[3] = OT_FMA(0.5f*l, r, -0.5f);
