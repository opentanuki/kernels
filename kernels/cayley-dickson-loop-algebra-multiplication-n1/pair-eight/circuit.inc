/* Generated from circuit C001735,
 * cayley-dickson-loop-algebra-multiplication-pair-eight-n1.txt by
 * tools/circuit_body.py: 8 products and 16 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V xp0 = x[0] + x[2];
    const V xp1 = x[1] + x[3];
    const V xp2 = x[0] - x[2];
    const V xp3 = x[1] - x[3];
    const V yp0 = y[0] + y[2];
    const V yp1 = y[1] + y[3];
    const V yp2 = y[0] - y[2];
    const V yp3 = y[1] - y[3];

    const V p = xp0 * yp0;
    const V q = xp1 * yp1;
    const V r = xp0 * yp1;
    const V s = xp1 * yp0;

    const V m = p + q;
    const V v_n = r + s;

    const V k = xp2 * yp2;
    const V l = xp3 * yp3;

    const V re = k - l;

    const V t = xp2 * yp3;
    const V u = xp3 * yp2;

    const V im = t + u;
    const V c0 = OT_FMA(0.5f*m, re, 0.5f);
    out[2] = m - c0;
    const V c1 = OT_FMA(0.5f*v_n, im, 0.5f);
    out[3] = v_n - c1;
    out[0] = c0;
    out[1] = c1;
