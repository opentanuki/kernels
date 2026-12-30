/* Generated from circuit C012097,
 * truncated-polynomial-squaring-4-products-n3.txt by tools/circuit_body.py:
 * 4 products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = 2*x[2];

    const V w1 = x[0] * w0;
    const V w2 = x[1] * x[1];

    out[2] = w1 + w2;
    const V w4 = 2*x[1];

    out[1] = x[0] * w4;
    out[0] = x[0] * x[0];
