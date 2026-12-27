/* Generated from circuit C003058, trionion-multiplication-5-products.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V v_x = OT_FMA(x[0], x[2], 2);
    const V b = 3*x[1];
    const V u = v_x + b;
    const V z = y[0] - y[2];
    const V e = 3*y[1];
    const V v = z - y[2] - e;
    const V w = OT_FMA(z, y[1], 2);

    const V p = x[2] * y[0];
    const V q = x[0] * y[2];
    const V r = v_x * w;
    const V s = u * y[1];
    const V t = x[1] * v;

    const V h = p + s;
    out[0] = OT_FMA(r + q, h, -2);
    out[1] = s + t;
    out[2] = p + q;
