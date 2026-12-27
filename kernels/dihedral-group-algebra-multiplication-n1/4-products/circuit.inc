/* Generated from circuit C002937,
 * dihedral-group-algebra-multiplication-4-products-n1.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    const V p01 = x[0] * y[1];
    const V p10 = x[1] * y[0];
    const V p11 = x[1] * y[1];

    out[0] = p00 + p11;
    out[1] = p01 + p10;
