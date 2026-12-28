/* Generated from circuit C005709, sl2-lie-bracket-5-products.txt by
 * tools/circuit_body.py: 5 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V e = 2*x[2];
    const V f = 2*y[2];
    const V u = x[1] - x[0];
    const V v = y[1] - f;
    const V s = u - e;
    const V t = v - y[0];

    const V p = e * y[0];
    const V q = x[0] * f;
    const V r = u * v;
    const V h = x[1] * t;
    const V k = s * y[1];

    const V d = q - r;
    out[0] = p - q;
    out[1] = d + k;
    out[2] = d + h;
