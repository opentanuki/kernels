/* Generated from circuit C011855,
 * truncated-polynomial-squaring-5-products-n4.txt by tools/circuit_body.py:
 * 5 products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[2];
    const V w1 = 2*x[3];
    const V w2 = x[1] + w0;

    const V w3 = x[1] * w2;

    const V w4 = x[1] - x[0];

    const V w5 = w4 * w0;

    const V w6 = w0 + w1;

    const V w7 = x[0] * w6;

    out[2] = w3 - w5;
    out[3] = w7 + w5;
    const V w10 = 2*x[1];

    out[1] = x[0] * w10;
    out[0] = x[0] * x[0];
