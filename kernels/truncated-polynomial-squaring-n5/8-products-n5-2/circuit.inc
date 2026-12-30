/* Generated from circuit C012275,
 * truncated-polynomial-squaring-8-products-n5-2.txt by
 * tools/circuit_body.py: 8 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[2];
    const V w1 = 2*x[3];
    const V w2 = 2*x[4];
    const V w3 = w0 + w1;

    const V w4 = x[1] * w3;

    const V w5 = x[1] - x[0];

    const V w6 = w5 * w1;

    const V w7 = w1 + w2;

    const V w8 = x[0] * w7;

    out[3] = w4 - w6;
    const V w10 = w8 + w6;

    const V w11 = x[2] * x[2];

    out[4] = w10 + w11;
    const V w13 = 2*x[2];

    const V w14 = x[0] * w13;
    const V w15 = x[1] * x[1];

    out[2] = w14 + w15;
    const V w17 = 2*x[1];

    out[1] = x[0] * w17;
    out[0] = x[0] * x[0];
