/* Generated from circuit C012572, multiplication-in-products-of-scalar-and-2
 * x2-matrix-algebras-8-products-a0-b1.txt by tools/circuit_body.py: 8
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p00 = x[0] * y[0];
    const V p01 = x[1] * y[2];

    out[0] = p00 + p01;

    const V p10 = x[0] * y[1];
    const V p11 = x[1] * y[3];

    out[1] = p10 + p11;

    const V p20 = x[2] * y[0];
    const V p21 = x[3] * y[2];

    out[2] = p20 + p21;

    const V p30 = x[2] * y[1];
    const V p31 = x[3] * y[3];

    out[3] = p30 + p31;
