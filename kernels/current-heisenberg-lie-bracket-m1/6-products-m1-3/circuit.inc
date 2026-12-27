/* Generated from circuit C003075,
 * current-heisenberg-lie-bracket-6-products-m1-3.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];

    const V zero = p - p;
    out[2] = p - q;
    const V a = y[4] - x[1];
    const V b = x[4] - y[1];
    const V c = x[3] - y[0];
    const V d = y[3] - x[0];

    const V r = x[0] * a;
    const V v = y[0] * b;

    const V m = r - v;

    const V u = c * y[1];
    const V s = d * x[1];

    const V v_n = u - s;
    out[5] = m + v_n;
    out[0] = zero;
    out[1] = zero;
    out[3] = zero;
    out[4] = zero;
