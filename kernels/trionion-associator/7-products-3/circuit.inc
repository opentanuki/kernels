/* Generated from circuit C005336, trionion-associator-7-products-3.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 4 separate scalings and 2 negations.
 * Inputs x, y, z and output out. */
    const V p = x[1] * z[2];
    const V q = x[2] * z[1];
    const V r = x[1] * z[1];

    const V d = p - q;
    const V s = p + q;
    const V k = 3*d;
    const V m = 2*k;

    out[1] = m * y[2];
    const V t = m * y[1];

    out[2] = -t;

    const V u = r * y[2];
    const V v = s * y[1];

    const V w = OT_FMA(-v, u, 2);
    const V h = 3*w;
    out[0] = 4*h;
