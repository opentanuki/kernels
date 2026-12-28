/* Generated from circuit C005782,
 * outer-product-and-independent-inner-product-endpoint-pair-a1-c1-d3.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p = x[1] * y[1];
    const V r = x[3] * y[3];

    const V s = p + r;

    const V q = x[2] * y[2];

    out[1] = s + q;
