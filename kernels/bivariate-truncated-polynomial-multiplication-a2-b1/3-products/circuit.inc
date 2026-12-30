/* Generated from circuit C012027,
 * bivariate-truncated-polynomial-multiplication-3-products-a2-b1.txt by
 * tools/circuit_body.py: 3 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    out[0] = p00;
    const V p01 = x[0] * y[1];
    const V p10 = x[1] * y[0];

    out[1] = p01 + p10;
