/* Generated from circuit C011678,
 * truncated-polynomial-inverse-8-products-n4.txt by tools/circuit_body.py: 8
 * products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V w0 = 1 / x[0];
    const V w1 = w0 * x[1];
    const V w2 = w0 * w1;

    const V w3 = x[1] + x[2];

    const V w4 = w2 * w3;

    const V w5 = w2 + w0;

    const V w6 = w5 * x[2];

    const V w7 = x[2] + x[3];

    const V w8 = w0 * w7;

    const V w9 = w6 - w4;
    const V w10 = w8 - w6;

    const V w11 = w0 * w9;
    const V w12 = w2 * w10;

    const V w13 = w0 - w2;
    const V w14 = w9 + w10;

    const V w15 = w13 * w14;

    const V w16 = w11 - w12;
    const V w17 = w15 - w16;
    out[1] = -w2;
    out[2] = -w11;
    out[3] = -w17;
    out[0] = w0;
