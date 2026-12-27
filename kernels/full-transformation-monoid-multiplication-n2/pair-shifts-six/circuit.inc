/* Generated from circuit C002935,
 * full-transformation-monoid-multiplication-pair-shifts-six-n2.txt by
 * tools/circuit_body.py: 6 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V l = x[0] + x[1];
    const V r = x[2] + x[3];
    const V s = x[1] - x[2];
    const V u = y[1] + y[2];
    const V v = y[0] + y[3];
    const V t = v + u;

    const V p = l * t;
    const V q = r * t;
    const V j = x[1] * u;
    const V k = x[2] * u;
    const V m = s * y[2];
    const V v_n = s * y[3];

    out[0] = p - j - v_n;
    out[1] = j - m;
    out[2] = k + m;
    out[3] = q - k + v_n;
