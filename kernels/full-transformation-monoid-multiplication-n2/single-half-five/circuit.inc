/* Generated from circuit C006379,
 * full-transformation-monoid-multiplication-single-half-five-n2.txt by
 * tools/circuit_body.py: 5 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V s = x[1] + x[2];
    const V k = x[1] - x[2];
    const V l = x[0] + x[1];
    const V r = x[2] + x[3];
    const V u = y[1] + y[2];
    const V v = y[1] - y[2];
    const V j = y[2] + y[3];
    const V i = y[0] + y[1];
    const V t = i + j;

    const V p = l * t;
    const V q = r * t;
    const V m = s * u;
    const V v_n = k * v;
    const V h = k * j;

    const V sum = m + v_n;
    const V v_y = 0.5f*sum;
    const V z = m - v_y;
    out[0] = p - h - v_y;
    out[3] = q + h - z;
    out[1] = v_y;
    out[2] = z;
