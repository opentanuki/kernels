/* Generated from circuit C012658,
 * symmetric-matrix-jordan-squaring-15-products-n3.txt by
 * tools/circuit_body.py: 15 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[3] * x[3];
    const V w2 = x[4] * x[4];

    out[0] = w0 + w1 + w2;

    const V w4 = x[1] * x[1];
    const V w5 = x[5] * x[5];

    out[1] = w1 + w4 + w5;

    const V w7 = x[2] * x[2];

    out[2] = w2 + w5 + w7;

    const V w9 = x[0] * x[3];
    const V w10 = x[3] * x[1];
    const V w11 = x[4] * x[5];

    out[3] = w9 + w10 + w11;

    const V w13 = x[0] * x[4];
    const V w14 = x[3] * x[5];
    const V w15 = x[4] * x[2];

    out[4] = w13 + w14 + w15;

    const V w17 = x[3] * x[4];
    const V w18 = x[1] * x[5];
    const V w19 = x[5] * x[2];

    out[5] = w17 + w18 + w19;
