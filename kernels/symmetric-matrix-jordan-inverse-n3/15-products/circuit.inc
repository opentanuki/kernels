/* Generated from circuit C012467,
 * symmetric-matrix-jordan-inverse-15-products-n3.txt by
 * tools/circuit_body.py: 15 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 6 divisions. Inputs x and output out. */
    const V w0 = x[1] * x[2];
    const V w1 = x[5] * x[5];

    const V w2 = w0 - w1;

    const V w3 = x[0] * x[2];
    const V w4 = x[4] * x[4];

    const V w5 = w3 - w4;

    const V w6 = x[0] * x[1];
    const V w7 = x[3] * x[3];

    const V w8 = w6 - w7;

    const V w9 = x[3] * x[2];
    const V w10 = x[5] * x[4];

    const V w11 = w10 - w9;

    const V w12 = x[3] * x[5];
    const V w13 = x[1] * x[4];

    const V w14 = w12 - w13;

    const V w15 = x[0] * x[5];
    const V w16 = x[3] * x[4];

    const V w17 = w16 - w15;

    const V w18 = x[0] * w2;
    const V w19 = x[3] * w11;
    const V w20 = x[4] * w14;

    const V w21 = w18 + w19 + w20;
    out[0] = w2 / w21;
    out[1] = w5 / w21;
    out[2] = w8 / w21;
    out[3] = w11 / w21;
    out[4] = w14 / w21;
    out[5] = w17 / w21;
