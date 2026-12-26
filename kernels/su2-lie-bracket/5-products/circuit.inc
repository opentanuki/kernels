/* Generated from circuit C000286, su2-lie-bracket-5-products.txt by
 * tools/circuit_body.py: 5 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = x[1] + x[2];
    const V t = y[0] + y[2];
    const V u = s + x[0];
    const V v = t + y[1];

    const V p = u * y[2];
    const V q = x[2] * v;
    const V r = x[1] * y[0];
    const V w = x[0] * y[1];
    const V z = s * t;

    const V h = z - r;
    out[0] = h - q;
    out[1] = h - p;
    out[2] = w - r;
