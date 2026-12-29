/* Generated from circuit C009965,
 * hermitian-rank-three-jordan-product-18-products-m1-3.txt by
 * tools/circuit_body.py: 18 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[3] * y[3];
    const V w1 = x[4] * y[4];
    const V w2 = x[5] * y[5];

    const V w3 = x[0] + x[1];
    const V w4 = y[0] + y[1];
    const V w5 = x[0] + x[2];
    const V w6 = y[0] + y[2];
    const V w7 = x[1] + x[2];
    const V w8 = y[1] + y[2];

    const V w9 = x[4] * y[5];
    const V w10 = y[4] * x[5];
    const V w11 = w3 * y[3];
    const V w12 = w4 * x[3];

    const V w13 = w11 + w12;
    const V w14 = w13 + w9;
    const V w15 = w14 + w10;
    out[3] = 0.5f*w15;

    const V w17 = x[3] * y[5];
    const V w18 = y[3] * x[5];
    const V w19 = w5 * y[4];
    const V w20 = w6 * x[4];

    const V w21 = w19 + w20;
    const V w22 = w21 + w17;
    const V w23 = w22 + w18;
    out[4] = 0.5f*w23;

    const V w25 = x[3] * y[4];
    const V w26 = y[3] * x[4];
    const V w27 = w7 * y[5];
    const V w28 = w8 * x[5];

    const V w29 = w27 + w28;
    const V w30 = w29 + w25;
    const V w31 = w30 + w26;
    out[5] = 0.5f*w31;

    const V w33 = x[0] * y[0];

    const V w34 = w33 + w0;
    out[0] = w34 + w1;

    const V w36 = x[1] * y[1];

    const V w37 = w36 + w0;
    out[1] = w37 + w2;

    const V w39 = x[2] * y[2];

    const V w40 = w39 + w1;
    out[2] = w40 + w2;
