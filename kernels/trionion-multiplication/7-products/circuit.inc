/* Generated from circuit C004357, trionion-multiplication-7-products.txt by
 * tools/circuit_body.py: 7 products and 6 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[1];
    const V r = x[2] * y[2];

    const V t = 3*q;
    const V h = t + r;
    out[0] = OT_FMA(p, h, -2);
    const V u = OT_FMA(x[0], x[2], 2);
    const V v = OT_FMA(y[0], y[2], -2);

    const V j = u * y[1];
    const V k = x[1] * v;

    out[1] = j + k;

    const V l = x[0] * y[2];
    const V s = x[2] * y[0];

    out[2] = l + s;
