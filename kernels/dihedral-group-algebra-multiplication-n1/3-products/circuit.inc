/* Generated from circuit C004171,
 * dihedral-group-algebra-multiplication-3-products-n1.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] - x[1];
    const V v = y[0] - y[1];

    const V p = x[0] * y[0];
    const V q = x[1] * y[1];
    const V t = u * v;

    const V o0 = p + q;
    out[1] = o0 - t;
    out[0] = o0;
