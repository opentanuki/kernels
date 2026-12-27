/* Generated from circuit C001561,
 * current-heisenberg-lie-bracket-6-products-m1.txt by tools/circuit_body.py:
 * 6 products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];
    const V r = x[0] * y[4];
    const V s = x[1] * y[3];
    const V u = x[3] * y[1];
    const V v = x[4] * y[0];

    const V zero = p - p;
    out[2] = p - q;
    out[5] = r + u - s - v;
    out[0] = zero;
    out[1] = zero;
    out[3] = zero;
    out[4] = zero;
