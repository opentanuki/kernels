/* Generated from circuit C003201,
 * filiform-leibniz-multiplication-3-products-n4-theta-1.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[1] * y[0];
    const V q = x[2] * y[0];
    const V r = x[0] * y[1];

    out[3] = q - r;
    const V w = p - p;
    out[0] = w;
    out[1] = w;
    out[2] = p;
