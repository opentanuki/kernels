/* Generated from circuit C012676,
 * finite-unitary-group-algebra-conjugation-action-16-products-n1-q3.txt by
 * tools/circuit_body.py: 16 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    const V p01 = x[0] * y[1];
    const V p02 = x[0] * y[2];
    const V p03 = x[0] * y[3];
    const V p10 = x[1] * y[0];
    const V p11 = x[1] * y[1];
    const V p12 = x[1] * y[2];
    const V p13 = x[1] * y[3];
    const V p20 = x[2] * y[0];
    const V p21 = x[2] * y[1];
    const V p22 = x[2] * y[2];
    const V p23 = x[2] * y[3];
    const V p30 = x[3] * y[0];
    const V p31 = x[3] * y[1];
    const V p32 = x[3] * y[2];
    const V p33 = x[3] * y[3];

    out[0] = p00 + p10 + p20 + p30;
    out[1] = p01 + p11 + p21 + p31;
    out[2] = p02 + p12 + p22 + p32;
    out[3] = p03 + p13 + p23 + p33;
