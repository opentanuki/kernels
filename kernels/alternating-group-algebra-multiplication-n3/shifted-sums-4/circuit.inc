/* Generated from circuit C004889,
 * alternating-group-algebra-multiplication-shifted-sums-4-n3.txt by
 * tools/circuit_body.py: 4 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V a = x[0] - x[2];
    const V b = x[1] - x[2];
    const V c = y[0] - y[2];
    const V d = y[1] - y[2];
    const V e = a + b;
    const V f = c + d;
    const V u = x[0] + x[1] + x[2];
    const V v = y[0] + y[1] + y[2];

    const V p = a * c;
    const V q = b * d;
    const V r = e * f;
    const V m = u * v;

    const V h = m - r;
    const V t = OT_RATIO(1, 3)*h;
    const V c0 = t + p;
    const V c2 = t + q;
    const V k = c0 + c2;
    out[1] = m - k;
    out[0] = c0;
    out[2] = c2;
