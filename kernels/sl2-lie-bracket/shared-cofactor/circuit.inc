/* Generated from circuit C000731, sl2-lie-bracket-shared-cofactor.txt by
 * tools/circuit_body.py: 5 products and 8 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V u = x[0] - x[2];
    const V v = y[0] - y[1];
    const V s = u - x[1];
    const V t = v - y[2];

    const V p = x[1] * y[2];
    const V q = x[2] * y[1];
    const V r = u * v;
    const V h = x[0] * t;
    const V k = s * y[0];

    const V d = q - r;
    out[0] = OT_FMA(2*d, h, 2);
    out[1] = OT_FMA(2*p, q, -2);
    out[2] = d + k;
