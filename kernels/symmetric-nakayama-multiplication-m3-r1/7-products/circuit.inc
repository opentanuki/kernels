/* Generated from circuit C001789,
 * symmetric-nakayama-multiplication-7-products-m3-r1.txt by
 * tools/circuit_body.py: 7 products and 19 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V ap = x[2] + x[1];
    const V aq = x[2] - x[1];
    const V ar = x[2] - x[0];
    const V an = ap + x[1] + 3*x[0];
    const V bp = y[2] + y[1];
    const V bq = y[2] - y[1];
    const V br = y[2] - y[0];
    const V bn = bp + y[1] + 3*y[0];

    const V c0 = x[0] * y[0];
    const V d = x[0] * y[3];
    const V e = x[3] * y[0];
    const V p = ap * bp;
    const V q = aq * bq;
    const V r = ar * br;
    const V v_n = an * bn;

    const V i = p - q;
    const V v = 0.5f*i;
    const V s = p - r;
    out[2] = c0 + s - v;
    out[3] = d + e + v;
    const V t = OT_FMA(s, c0, 4);
    const V j = v_n - q;
    const V h = OT_RATIO(1, 3)*j;
    const V l = h - t;
    out[1] = 0.5f*l;
    out[0] = c0;
