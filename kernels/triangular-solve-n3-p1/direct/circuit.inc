/* Generated from circuit C012541, triangular-solve-direct-n3-p1.txt by
 * tools/circuit_body.py: 3 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 3 divisions. Inputs x, y and output out. */
    const V w0 = y[2] / x[5];
    const V w1 = x[4] * w0;

    const V w2 = y[1] - w1;
    const V w3 = w2 / x[3];

    const V w4 = x[1] * w3;

    const V w5 = y[0] - w4;

    const V w6 = x[2] * w0;

    const V w7 = w5 - w6;
    out[0] = w7 / x[0];
    out[1] = w3;
    out[2] = w0;
