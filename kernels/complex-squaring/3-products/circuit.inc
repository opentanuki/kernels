/* Generated from circuit C011688, complex-squaring-3-products.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s = x[0] + x[1];

    const V aa = x[0] * x[0];
    const V bb = x[1] * x[1];
    const V ss = s * s;

    out[0] = aa - bb;
    out[1] = ss - aa - bb;
