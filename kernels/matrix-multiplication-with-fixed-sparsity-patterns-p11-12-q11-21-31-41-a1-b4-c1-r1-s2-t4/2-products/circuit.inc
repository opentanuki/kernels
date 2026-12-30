/* Generated from circuit C012522, matrix-multiplication-with-fixed-sparsity-
 * patterns-2-products-p11-12-q11-21-31-41-a1-b4-c1-r1-s2-t4.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p1 = x[0] * y[0];
    const V p2 = x[1] * y[1];

    out[0] = p1 + p2;
