/* Generated from circuit C012515,
 * bernstein-algebra-multiplication-6-products-beta00-01-m2.txt by
 * tools/circuit_body.py: 6 products and 2 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];

    out[1] = OT_FMA(0.5f*p, q, 0.5f);

    const V r = x[0] * y[2];
    const V s = x[2] * y[0];

    out[2] = OT_FMA(0.5f*r, s, 0.5f);

    out[3] = x[2] * y[2];
