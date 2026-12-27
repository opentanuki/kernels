/* Generated from circuit C001577, matrix-determinant-last-row-n3.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[1] * x[5];
    const V p1 = x[2] * x[4];

    const V w2 = p0 - p1;

    const V p3 = x[2] * x[3];
    const V p4 = x[0] * x[5];

    const V w5 = p3 - p4;

    const V p6 = x[0] * x[4];
    const V p7 = x[1] * x[3];

    const V w8 = p6 - p7;

    const V p9 = w2 * x[6];
    const V p10 = w5 * x[7];
    const V p11 = w8 * x[8];

    out[0] = p9 + p10 + p11;
