/* Generated from circuit C012153,
 * su2-clebsch-gordan-tensor-6-products-a1-b2-c3.txt by
 * tools/circuit_body.py: 6 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p01 = x[0] * y[1];
    const V p02 = x[0] * y[2];
    const V p10 = x[1] * y[0];
    const V p11 = x[1] * y[1];
    out[3] = x[1] * y[2];

    out[1] = p01 + p10;
    out[2] = p02 + p11;
