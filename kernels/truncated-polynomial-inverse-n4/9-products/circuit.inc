/* Generated from circuit C001009,
 * truncated-polynomial-inverse-9-products-n4.txt by tools/circuit_body.py: 9
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V w0 = 1 / x[0];
    const V w1 = x[1] * w0;
    const V w2 = -(w0 * w1);
    const V w3 = x[1] * w2;
    const V w4 = x[2] * w0;

    const V w5 = w3 + w4;

    const V w6 = -(w0 * w5);
    const V w7 = x[1] * w6;
    const V w8 = x[2] * w2;
    const V w9 = x[3] * w0;

    const V w10 = w7 + w8 + w9;

    out[3] = -(w0 * w10);
    out[0] = w0;
    out[1] = w2;
    out[2] = w6;
