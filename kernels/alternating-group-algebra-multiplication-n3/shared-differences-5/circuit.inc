/* Generated from circuit C004750,
 * alternating-group-algebra-multiplication-shared-differences-5-n3.txt by
 * tools/circuit_body.py: 5 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a = x[0] - x[2];
    const V b = x[1] - x[2];
    const V c = y[0] - y[2];
    const V d = y[1] - y[2];
    const V e = x[0] - x[1];
    const V f = y[0] - y[1];
    const V u = x[0] + x[1];
    const V v = c + y[1];

    const V p = a * c;
    const V q = b * d;
    const V r = e * f;
    const V g = x[2] * v;
    const V h = u * y[2];

    const V t = g + h;
    const V c0 = t + p;
    out[2] = t + q;
    out[1] = c0 + q - r;
    out[0] = c0;
