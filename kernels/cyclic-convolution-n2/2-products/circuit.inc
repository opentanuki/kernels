/* Generated from circuit C011812, cyclic-convolution-2-products-n2.txt by
 * tools/circuit_body.py: 2 products and 6 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V sa = x[0] + x[1];
    const V da = x[0] - x[1];
    const V sb = OT_FMA(0.5f*y[0], y[1], 0.5f);
    const V db = OT_FMA(0.5f*y[0], y[1], -0.5f);

    const V p = sa * sb;
    const V q = da * db;

    out[0] = p + q;
    out[1] = p - q;
