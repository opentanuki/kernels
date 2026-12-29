/* Generated from circuit C011635, matrix-determinant-10-products-n3.txt by
 * tools/circuit_body.py: 10 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w1 = x[1] + x[2];

    const V w2 = w1 * x[3];
    const V w3 = w2 * x[7];

    const V w4 = x[0] + x[2];

    const V w5 = w4 * x[4];
    const V w6 = w5 * x[6];

    const V w7 = x[3] + x[5];
    const V w8 = x[7] + x[8];

    const V w9 = x[1] * w7;
    const V w10 = w9 * w8;

    const V w11 = x[1] - x[0];
    const V w12 = x[6] + x[7] + x[8];

    const V w13 = w11 * x[5];
    const V w14 = w13 * w12;

    const V w15 = x[4] + x[5];
    const V w16 = x[6] + x[8];

    const V w17 = x[0] * w15;
    const V w18 = w17 * w16;

    out[0] = w3 - w6 - w10 + w14 + w18;
