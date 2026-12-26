/* Generated from circuit C000995, so3-lie-bracket-5-products.txt by
 * tools/circuit_body.py: 5 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];

    const V s = x[0] + x[2];
    const V t = y[1] + y[2];

    const V r = s * t;

    const V u = s + x[1];
    const V v = t + y[0];

    const V w = u * y[2];
    const V z = x[2] * v;

    const V h = r - p;
    out[0] = w - h;
    out[1] = z - h;
    out[2] = p - q;
