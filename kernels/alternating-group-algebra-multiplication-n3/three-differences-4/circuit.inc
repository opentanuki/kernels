/* Generated from circuit C005115,
 * alternating-group-algebra-multiplication-three-differences-4-n3.txt by
 * tools/circuit_body.py: 4 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V a = x[0] - x[2];
    const V b = x[1] - x[2];
    const V c = y[0] - y[2];
    const V d = y[1] - y[2];
    const V e = x[0] - x[1];
    const V f = y[0] - y[1];
    const V u = x[0] + x[1] + x[2];
    const V v = y[0] + y[1] + y[2];

    const V p = a * c;
    const V q = b * d;
    const V r = e * f;
    const V m = u * v;

    const V t = m + p;
    const V w = q + r;
    const V s = t + w;
    const V h = OT_RATIO(1, 3)*s;
    out[0] = h - q;
    out[1] = h - r;
    out[2] = h - p;
