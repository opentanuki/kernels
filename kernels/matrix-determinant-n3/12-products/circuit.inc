/* Generated from circuit C001454, matrix-determinant-12-products-n3.txt by
 * tools/circuit_body.py: 12 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[0] * x[4];
    const V p1 = p0 * x[8];
    const V p2 = x[0] * x[5];
    const V p3 = p2 * x[7];
    const V p4 = x[1] * x[3];
    const V p5 = p4 * x[8];
    const V p6 = x[1] * x[5];
    const V p7 = p6 * x[6];
    const V p8 = x[2] * x[3];
    const V p9 = p8 * x[7];
    const V p10 = x[2] * x[4];
    const V p11 = p10 * x[6];

    out[0] = p1 - p3 - p5 + p7 + p9 - p11;
