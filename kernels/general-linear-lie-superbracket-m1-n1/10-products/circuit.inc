/* Generated from circuit C001362,
 * general-linear-lie-superbracket-10-products-m1-n1.txt by
 * tools/circuit_body.py: 10 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p12 = x[1] * y[2];
    const V p21 = x[2] * y[1];
    const V p01 = x[0] * y[1];
    const V p13 = x[1] * y[3];
    const V p10 = x[1] * y[0];
    const V p31 = x[3] * y[1];
    const V p20 = x[2] * y[0];
    const V p32 = x[3] * y[2];
    const V p02 = x[0] * y[2];
    const V p23 = x[2] * y[3];

    const V z0 = p12 + p21;
    out[1] = p01 + p13 - p10 - p31;
    out[2] = p20 + p32 - p02 - p23;
    out[0] = z0;
    out[3] = z0;
