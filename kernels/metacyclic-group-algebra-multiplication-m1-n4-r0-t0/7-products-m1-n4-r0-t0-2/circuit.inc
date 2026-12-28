/* Generated from circuit C003851,
 * metacyclic-group-algebra-multiplication-7-products-m1-n4-r0-t0-2.txt by
 * tools/circuit_body.py: 7 products and 18 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] + x[2];
    const V q = x[1] + x[3];
    const V u = y[0] + y[2];
    const V v = y[1] + y[3];
    const V r = x[0] - x[2];
    const V s = x[1] - x[3];
    const V v_x = y[0] - y[2];
    const V v_y = y[1] - y[3];
    const V w = p + q;
    const V h = u - v;

    const V m = w * v;
    const V a = p * h;
    const V b = q * h;
    const V c = r * v_x;
    const V d = s * v_y;
    const V e = r * v_y;
    const V f = s * v_x;

    const V l = m + a;
    const V k = m + b;
    const V g = c - d;
    const V t = e + f;
    out[0] = OT_FMA(0.5f*l, g, 0.5f);
    out[2] = OT_FMA(0.5f*l, g, -0.5f);
    out[1] = OT_FMA(0.5f*k, t, 0.5f);
    out[3] = OT_FMA(0.5f*k, t, -0.5f);
