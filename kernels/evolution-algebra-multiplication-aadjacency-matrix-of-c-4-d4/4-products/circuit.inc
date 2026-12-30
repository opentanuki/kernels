/* Generated from circuit C012608, evolution-algebra-multiplication-4-product
 * s-aadjacency-matrix-of-c-4-d4.txt by tools/circuit_body.py: 4 products and
 * 2 linear gates, of which 0 are weighted gates OT_FMA(v, u, w). Inputs x, y
 * and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];
    const V m2 = x[2] * y[2];
    const V m3 = x[3] * y[3];

    const V m4 = m1 + m3;
    const V m5 = m0 + m2;
    out[0] = m4;
    out[1] = m5;
    out[2] = m4;
    out[3] = m5;
