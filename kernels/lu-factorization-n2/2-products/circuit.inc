/* Generated from circuit C012243, lu-factorization-2-products-n2.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 2 divisions. Inputs x and output out. */
    const V m0 = x[0] * x[3];
    const V m1 = x[1] * x[2];

    const V m2 = m0 - m1;
    out[2] = x[2] / x[0];
    out[3] = m2 / x[0];
    out[0] = x[0];
    out[1] = x[1];
