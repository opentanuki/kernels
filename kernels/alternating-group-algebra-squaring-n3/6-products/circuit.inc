/* Generated from circuit C002928,
 * alternating-group-algebra-squaring-6-products-n3.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p00 = x[0] * x[0];
    const V p01 = x[0] * x[1];
    const V p02 = x[0] * x[2];
    const V p11 = x[1] * x[1];
    const V p12 = x[1] * x[2];
    const V p22 = x[2] * x[2];

    out[0] = OT_FMA(p00, p12, 2);
    out[1] = OT_FMA(p22, p01, 2);
    out[2] = OT_FMA(p11, p02, 2);
