/* Generated from circuit C011998,
 * hankel-matrix-vector-product-9-products-m4-n4-2.txt by
 * tools/circuit_body.py: 9 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = x[2] + x[4];
    const V w3 = w0 + w1;

    const V w4 = y[0] * w3;

    const V w5 = y[0] - y[1];

    const V w6 = w5 * w1;

    const V w7 = w1 + w2;

    const V w8 = y[1] * w7;

    const V w9 = w4 - w6;
    const V w10 = w8 + w6;
    const V w11 = y[1] - y[3];
    const V w12 = y[0] - y[2];
    const V w13 = x[2] + x[3];

    const V w14 = w12 * w13;

    const V w15 = w12 - w11;

    const V w16 = w15 * x[3];

    const V w17 = x[3] + x[4];

    const V w18 = w11 * w17;

    const V w19 = w14 - w16;
    const V w20 = w18 + w16;
    const V w21 = x[2] + x[4];
    const V w22 = x[3] + x[5];
    const V w23 = x[4] + x[6];
    const V w24 = w21 + w22;

    const V w25 = y[2] * w24;

    const V w26 = y[2] - y[3];

    const V w27 = w26 * w22;

    const V w28 = w22 + w23;

    const V w29 = y[3] * w28;

    const V w30 = w25 - w27;
    const V w31 = w29 + w27;
    out[0] = w9 - w19;
    out[1] = w10 - w20;
    out[2] = w30 + w19;
    out[3] = w31 + w20;
