/* Generated from circuit C010657,
 * matrix-multiplication-8-products-m1-n2-p4.txt by tools/circuit_body.py: 8
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[0] * y[2];
    const V w3 = x[0] * y[3];
    const V w4 = x[1] * y[4];
    const V w5 = x[1] * y[5];
    const V w6 = x[1] * y[6];
    const V w7 = x[1] * y[7];

    out[0] = w0 + w4;
    out[1] = w1 + w5;
    out[2] = w2 + w6;
    out[3] = w3 + w7;
