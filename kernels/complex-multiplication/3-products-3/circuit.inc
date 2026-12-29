/* Generated from circuit C010029, complex-multiplication-3-products-3.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = y[0] - y[1];
    const V v = y[0] + y[1];
    const V w = x[0] - x[1];

    const V p = x[0] * u;
    const V q = x[1] * v;
    const V r = y[1] * w;

    out[0] = p + r;
    out[1] = q + r;
