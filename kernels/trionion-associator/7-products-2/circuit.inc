/* Generated from circuit C003408, trionion-associator-7-products-2.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 1 negation.
 * Inputs x, y, z and output out. */
    const V p = x[1] * z[2];
    const V q = x[2] * z[1];
    const V r = x[1] * z[1];

    const V d = p - q;
    const V s = p + q;
    const V k = 6*d;

    out[1] = k * y[2];
    const V t = k * y[1];

    out[2] = -t;

    const V u = r * y[2];
    const V v = s * y[1];

    out[0] = 24*u - 12*v;
