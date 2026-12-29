/* Generated from circuit C010589,
 * matrix-multiplication-4-products-m2-n2-p1-3.txt by tools/circuit_body.py:
 * 4 products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    out[0] = w0 + w1;

    const V w3 = x[2] * y[0];
    const V w4 = x[3] * y[1];

    out[1] = w3 + w4;
