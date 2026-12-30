/* Generated from circuit C010942,
 * hankel-matrix-vector-product-9-products-m4-n4.txt by
 * tools/circuit_body.py: 9 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[0] + y[2];
    const V w1 = y[1] + y[3];
    const V w2 = w0 + w1;

    const V w3 = x[3] * w2;

    const V w4 = x[2] - x[3];

    const V w5 = w4 * w0;

    const V w6 = w3 + w5;
    const V w7 = x[4] - x[3];

    const V w8 = w7 * w1;

    const V w9 = w3 + w8;
    const V w10 = x[0] - x[2];
    const V w11 = x[1] - x[3];
    const V w12 = x[2] - x[4];
    const V w13 = y[0] + y[1];

    const V w14 = w11 * w13;

    const V w15 = w10 - w11;

    const V w16 = w15 * y[0];

    const V w17 = w14 + w16;
    const V w18 = w12 - w11;

    const V w19 = w18 * y[1];

    const V w20 = w14 + w19;
    out[0] = w6 + w17;
    out[1] = w9 + w20;
    const V w23 = x[4] - x[2];
    const V w24 = x[5] - x[3];
    const V w25 = x[6] - x[4];
    const V w26 = y[2] + y[3];

    const V w27 = w24 * w26;

    const V w28 = w23 - w24;

    const V w29 = w28 * y[2];

    const V w30 = w27 + w29;
    const V w31 = w25 - w24;

    const V w32 = w31 * y[3];

    const V w33 = w27 + w32;
    out[2] = w6 + w30;
    out[3] = w9 + w33;
