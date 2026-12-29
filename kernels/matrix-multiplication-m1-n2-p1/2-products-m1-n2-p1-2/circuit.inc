/* Generated from circuit C010444,
 * matrix-multiplication-2-products-m1-n2-p1-2.txt by tools/circuit_body.py:
 * 2 products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[1];

    out[0] = w1 + w2;
