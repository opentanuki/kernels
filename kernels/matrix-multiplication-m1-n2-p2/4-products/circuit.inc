/* Generated from circuit C010541,
 * matrix-multiplication-4-products-m1-n2-p2.txt by tools/circuit_body.py: 4
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] + y[2];

    const V w2 = y[0] * w1;

    const V w3 = x[1] - y[0];

    const V w4 = y[2] * w3;

    out[0] = w2 + w4;
    const V w6 = x[0] + y[3];

    const V w7 = y[1] * w6;

    const V w8 = x[1] - y[1];

    const V w9 = y[3] * w8;

    out[1] = w7 + w9;
