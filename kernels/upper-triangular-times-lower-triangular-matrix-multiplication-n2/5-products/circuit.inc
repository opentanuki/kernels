/* Generated from circuit C004363, upper-triangular-times-lower-triangular-ma
 * trix-multiplication-5-products-n2.txt by tools/circuit_body.py: 5 products
 * and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u, w). Inputs
 * x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];

    out[0] = m0 + m1;

    out[1] = x[1] * y[2];
    out[2] = x[2] * y[1];
    out[3] = x[2] * y[2];
