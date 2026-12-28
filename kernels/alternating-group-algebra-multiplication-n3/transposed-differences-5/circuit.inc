/* Generated from circuit C005143,
 * alternating-group-algebra-multiplication-transposed-differences-5-n3.txt
 * by tools/circuit_body.py: 5 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] + x[2];
    const V v = x[1] + x[2];
    const V s = u + x[1];
    const V a = y[0] - y[2];
    const V b = y[1] - y[2];
    const V c = y[0] - y[1];
    const V d = a + y[1];

    const V p = u * a;
    const V q = v * b;
    const V r = x[2] * c;
    const V g = s * d;
    const V h = s * y[2];

    out[0] = h + p - r;
    out[1] = g - p - q;
    out[2] = h + q + r;
