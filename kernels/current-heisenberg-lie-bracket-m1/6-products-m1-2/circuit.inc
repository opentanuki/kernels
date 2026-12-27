/* Generated from circuit C003059,
 * current-heisenberg-lie-bracket-6-products-m1-2.txt by
 * tools/circuit_body.py: 6 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];

    const V zero = p - p;
    out[2] = p - q;

    const V r = x[0] * y[4];
    const V s = x[1] * y[3];
    const V u = x[3] * y[1];
    const V v = x[4] * y[0];

    const V m = r - v;
    const V v_n = u - s;
    out[5] = m + v_n;
    out[0] = zero;
    out[1] = zero;
    out[3] = zero;
    out[4] = zero;
