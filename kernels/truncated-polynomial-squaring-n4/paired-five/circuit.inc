/* Generated from circuit C001050,
 * truncated-polynomial-squaring-paired-five-n4.txt by tools/circuit_body.py:
 * 5 products and 5 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[1] * x[2];

    const V w2 = x[0] + x[1];
    const V w3 = OT_FMA(x[1], x[2], 2);

    const V w4 = w2 * w3;
    out[0] = x[0] * x[0];

    out[1] = 2*w0;
    out[2] = OT_FMA(w4 - w0, w1, -2);

    const V w8 = x[0] * x[3];

    out[3] = OT_FMA(2*w8, w1, 2);
