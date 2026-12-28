/* Generated from circuit C004210,
 * finite-impulse-response-filtering-3-products-m2-r2.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d = x[0] - x[1];
    const V u = y[0] + y[1];
    const V v = y[1] + y[2];

    const V p = d * y[1];
    const V q = x[0] * u;
    const V r = x[1] * v;

    out[0] = q - p;
    out[1] = r + p;
