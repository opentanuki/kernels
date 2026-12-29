/* Generated from circuit C011572,
 * vandermonde-matrix-vector-product-14-products-n4.txt by
 * tools/circuit_body.py: 14 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];

    const V w1 = x[0] + x[1];

    const V w2 = w1 * y[3];

    const V w3 = y[2] + w2;

    const V w5 = w0 * w3;
    const V w6 = w0 * y[3];
    const V w7 = w1 * w3;

    const V w8 = w6 - w7;
    const V w10 = y[0] - w5;
    const V w11 = y[1] - w8;

    const V w12 = x[0] * w11;

    out[0] = w10 + w12;

    const V w14 = x[1] * w11;

    out[1] = w10 + w14;

    const V w16 = x[2] * x[3];

    const V w17 = x[2] + x[3];

    const V w18 = w17 * y[3];

    const V w19 = y[2] + w18;

    const V w21 = w16 * w19;
    const V w22 = w16 * y[3];
    const V w23 = w17 * w19;

    const V w24 = w22 - w23;
    const V w26 = y[0] - w21;
    const V w27 = y[1] - w24;

    const V w28 = x[2] * w27;

    out[2] = w26 + w28;

    const V w30 = x[3] * w27;

    out[3] = w26 + w30;
