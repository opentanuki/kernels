/* Generated from circuit C000738, sl2-lie-bracket-double-minors.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[2] * y[0];
    const V q = x[0] * y[2];
    const V r = x[1] * y[2];
    const V s = x[2] * y[1];
    const V t = x[0] * y[1];
    const V u = x[1] * y[0];

    const V m = p - q;
    const V v_n = r - s;
    out[0] = 2*m;
    out[1] = 2*v_n;
    out[2] = t - u;
