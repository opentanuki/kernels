/* Generated from circuit C010330,
 * matrix-multiplication-2-products-m1-n2-p1.txt by tools/circuit_body.py: 2
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = y[0] + x[1];

    const V w2 = x[0] * w1;

    const V w3 = y[1] - x[0];

    const V w4 = x[1] * w3;

    out[0] = w2 + w4;
