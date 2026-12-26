/* Generated from circuit C002905,
 * alternating-group-algebra-conjugation-action-9-products-n3.txt by
 * tools/circuit_body.py: 9 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    const V p01 = x[0] * y[1];
    const V p02 = x[0] * y[2];
    const V p10 = x[1] * y[0];
    const V p11 = x[1] * y[1];
    const V p12 = x[1] * y[2];
    const V p20 = x[2] * y[0];
    const V p21 = x[2] * y[1];
    const V p22 = x[2] * y[2];

    out[0] = p00 + p10 + p20;
    out[1] = p01 + p11 + p21;
    out[2] = p02 + p12 + p22;
