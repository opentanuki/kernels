/* Generated from circuit C001810,
 * cayley-dickson-loop-algebra-multiplication-shared-butterfly-n1.txt by
 * tools/circuit_body.py: 5 products and 20 linear gates, of which 13 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V xd = x[0] - x[2];
    const V xe = x[1] - x[3];
    const V xu = xd + xe;
    const V xv = OT_FMA(xu, x[2], 2);
    const V xs = OT_FMA(xv, x[3], 2);
    const V xt = OT_FMA(xv, x[1], -2);
    const V yd = y[0] - y[2];
    const V ye = y[1] - y[3];
    const V yu = yd + ye;
    const V yv = OT_FMA(yu, y[2], 2);
    const V ys = OT_FMA(yv, y[3], 2);
    const V yt = OT_FMA(yv, y[1], -2);

    const V p = xs * ys;
    const V q = xt * yt;
    const V r = xd * yd;
    const V s = xe * ye;
    const V t = xu * yu;

    const V w = OT_FMA(0.5f*p, q, 0.5f);
    const V h = OT_FMA(0.5f*w, s, -0.5f);
    const V c0 = OT_FMA(h, r, 0.5f);
    const V v = OT_FMA(OT_FMA(h, t, 0.5f), r, -0.5f);
    out[1] = OT_FMA(v, q, -0.5f);
    out[2] = w - c0;
    out[3] = OT_FMA(-v, p, 0.5f);
    out[0] = c0;
