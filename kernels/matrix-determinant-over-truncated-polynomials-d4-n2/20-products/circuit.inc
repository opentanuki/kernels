/* Generated from circuit C012462,
 * matrix-determinant-over-truncated-polynomials-20-products-d4-n2.txt by
 * tools/circuit_body.py: 20 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] * x[3];
    const V w1 = x[1] * x[2];

    out[0] = w0 - w1;

    const V w3 = x[0] * x[7];
    const V w4 = x[4] * x[3];
    const V w5 = x[1] * x[6];
    const V w6 = x[5] * x[2];

    out[1] = w3 + w4 - w5 - w6;

    const V w8 = x[0] * x[11];
    const V w9 = x[4] * x[7];
    const V w10 = x[8] * x[3];
    const V w11 = x[1] * x[10];
    const V w12 = x[5] * x[6];
    const V w13 = x[9] * x[2];

    out[2] = w8 + w9 + w10 - w11 - w12 - w13;

    const V w15 = x[0] * x[15];
    const V w16 = x[4] * x[11];
    const V w17 = x[8] * x[7];
    const V w18 = x[12] * x[3];
    const V w19 = x[1] * x[14];
    const V w20 = x[5] * x[10];
    const V w21 = x[9] * x[6];
    const V w22 = x[13] * x[2];

    out[3] = w15 + w16 + w17 + w18 - w19 - w20 - w21 - w22;
