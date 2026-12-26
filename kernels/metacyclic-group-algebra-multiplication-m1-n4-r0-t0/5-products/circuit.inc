/* Generated from circuit C002575,
 * metacyclic-group-algebra-multiplication-5-products-m1-n4-r0-t0.txt by
 * tools/circuit_body.py: 5 products and 23 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[0] + x[2];
    const V t = x[1] + x[3];
    const V v_x = x[0] - x[2];
    const V v_y = x[1] - x[3];
    const V u = y[0] + y[2];
    const V v = y[1] + y[3];
    const V z = y[0] - y[2];
    const V w = y[1] - y[3];
    const V sa = s + t;
    const V da = s - t;
    const V sb = u + v;
    const V db = u - v;

    const V p = sa * sb;
    const V q = da * db;

    const V f = OT_FMA(0.5f*p, q, 0.5f);
    const V g = OT_FMA(0.5f*p, q, -0.5f);
    const V e = v_x + v_y;
    const V h = z + w;

    const V l = v_x * z;
    const V m = v_y * w;
    const V v_n = e * h;

    const V d = l - m;
    const V c = v_n - l - m;
    out[0] = OT_FMA(0.5f*f, d, 0.5f);
    out[2] = OT_FMA(0.5f*f, d, -0.5f);
    out[1] = OT_FMA(0.5f*g, c, 0.5f);
    out[3] = OT_FMA(0.5f*g, c, -0.5f);
