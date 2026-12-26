/* Generated from circuit C002911,
 * alternating-group-algebra-group-commutator-9-products-n3.txt by
 * tools/circuit_body.py: 9 products and 9 linear gates, of which 0 are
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

    out[0] = p00 + p01 + p02 + p10 + p11 + p12 + p20 + p21 + p22;
    const V zero = p00 - p00;
    out[1] = zero;
    out[2] = zero;
