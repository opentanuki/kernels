/* Generated from circuit C012338,
 * symmetric-matrix-jordan-determinant-9-products-n3.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[1] * x[2];
    const V w1 = x[5] * x[5];

    const V w2 = w0 - w1;

    const V w3 = x[3] * x[2];
    const V w4 = x[5] * x[4];

    const V w5 = w4 - w3;

    const V w6 = x[3] * x[5];
    const V w7 = x[1] * x[4];

    const V w8 = w6 - w7;

    const V w9 = x[0] * w2;
    const V w10 = x[3] * w5;
    const V w11 = x[4] * w8;

    out[0] = w9 + w10 + w11;
