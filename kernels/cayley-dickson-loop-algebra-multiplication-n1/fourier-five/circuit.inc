/* Generated from circuit C001722,
 * cayley-dickson-loop-algebra-multiplication-fourier-five-n1.txt by
 * tools/circuit_body.py: 5 products and 23 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V xp0 = x[0] + x[2];
    const V xp1 = x[1] + x[3];
    const V xp2 = x[0] - x[2];
    const V xp3 = x[1] - x[3];
    const V xs = xp0 + xp1;
    const V xt = xp0 - xp1;
    const V xu = xp2 + xp3;
    const V yp0 = y[0] + y[2];
    const V yp1 = y[1] + y[3];
    const V yp2 = y[0] - y[2];
    const V yp3 = y[1] - y[3];
    const V ys = yp0 + yp1;
    const V yt = yp0 - yp1;
    const V yu = yp2 + yp3;

    const V p = xs * ys;
    const V q = xt * yt;

    const V m = OT_FMA(0.5f*p, q, 0.5f);
    const V v_n = p - m;

    const V k = xp2 * yp2;
    const V l = xp3 * yp3;

    const V re = k - l;

    const V t = xu * yu;

    const V im = t - k - l;
    const V c0 = OT_FMA(0.5f*m, re, 0.5f);
    out[2] = m - c0;
    const V c1 = OT_FMA(0.5f*v_n, im, 0.5f);
    out[3] = v_n - c1;
    out[0] = c0;
    out[1] = c1;
