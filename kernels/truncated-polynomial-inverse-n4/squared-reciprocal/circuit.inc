/* Generated from circuit C001045,
 * truncated-polynomial-inverse-squared-reciprocal-n4.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 2
 * negations. Inputs x and output out. */
    const V w0 = 1 / x[0];
    const V w1 = w0 * w0;
    const V w2 = w0 * x[1];
    const V w3 = x[1] * w2;

    const V w4 = w3 - x[2];
    const V w5 = w4 - x[2];

    const V w6 = w2 * w5;

    const V w7 = w6 + x[3];

    out[1] = -(w1 * x[1]);
    out[2] = w1 * w4;
    out[3] = -(w1 * w7);
    out[0] = w0;
