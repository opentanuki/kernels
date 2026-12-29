/* Generated from circuit C010538,
 * matrix-multiplication-4-products-m2-n2-p1.txt by tools/circuit_body.py: 4
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = y[0] + x[1];

    const V w2 = x[0] * w1;

    const V w3 = y[1] - x[0];

    const V w4 = x[1] * w3;

    const V w5 = y[0] + x[3];

    const V w6 = x[2] * w5;

    const V w7 = y[1] - x[2];

    const V w8 = x[3] * w7;

    out[0] = w2 + w4;
    out[1] = w6 + w8;
