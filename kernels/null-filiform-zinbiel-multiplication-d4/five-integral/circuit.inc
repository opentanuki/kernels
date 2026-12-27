/* Generated from circuit C001886,
 * null-filiform-zinbiel-multiplication-five-integral-d4.txt by
 * tools/circuit_body.py: 5 products and 7 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[1];

    const V u = OT_FMA(x[0], x[1], 2);
    const V v = y[0] + y[1];

    const V r = u * v;

    out[2] = OT_FMA(r - p, q, -2);

    const V s = x[2] * y[0];

    const V t = q + s;
    const V w = 3*t;

    const V j = x[0] * y[2];

    out[3] = j + w;
    out[0] = p - p;
    out[1] = p;
