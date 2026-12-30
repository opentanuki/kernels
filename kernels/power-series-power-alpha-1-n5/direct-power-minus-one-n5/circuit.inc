/* Generated from circuit C012392,
 * power-series-power-direct-power-minus-one-n5.txt by tools/circuit_body.py:
 * 7 products and 7 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 2 negations. Inputs x and output out. */
    const V w0 = x[0] * x[0];
    const V w1 = x[0] * x[1];
    const V w2 = x[0] * w0;
    const V w3 = x[0] * x[2];
    const V w4 = x[1] * x[1];
    const V w5 = w0 * x[1];
    const V w6 = w0 * w0;

    out[0] = -x[0];
    out[1] = w0 - x[1];
    out[2] = OT_FMA(-x[2], w1, 2) - w2;
    const V w10 = 3*w5;
    out[3] = OT_FMA(w4, w3, 2) + w6 - x[3] - w10;
