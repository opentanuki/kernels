/* Generated from circuit C005675,
 * exterior-bosonization-multiplication-6-products-n1-2.txt by
 * tools/circuit_body.py: 6 products and 16 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] + x[2];
    const V m = x[0] - x[2];
    const V u = x[1] + x[3];
    const V v = x[1] - x[3];
    const V q = y[0] + y[2];
    const V v_n = y[0] - y[2];
    const V z = y[1] + y[3];
    const V w = y[1] - y[3];

    const V d = p * q;
    const V e = m * v_n;

    const V v_y = z + u;
    const V h = v_n - p;

    const V s = p * v_y;
    const V t = h * u;
    const V r = m * w;
    const V k = v * q;

    const V l = s + t;
    const V j = r + k;
    const V c0 = OT_FMA(0.5f*d, e, 0.5f);
    out[2] = d - c0;
    const V c1 = OT_FMA(0.5f*l, j, 0.5f);
    out[3] = l - c1;
    out[0] = c0;
    out[1] = c1;
