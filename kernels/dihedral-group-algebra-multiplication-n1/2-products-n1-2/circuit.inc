/* Generated from circuit C010005,
 * dihedral-group-algebra-multiplication-2-products-n1-2.txt by
 * tools/circuit_body.py: 2 products and 6 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = y[0] + y[1];

    const V w2 = w0 * w1;

    const V w3 = x[0] - x[1];
    const V w4 = y[0] - y[1];

    const V w5 = w3 * w4;

    out[0] = OT_FMA(0.5f*w2, w5, 0.5f);
    out[1] = OT_FMA(0.5f*w2, w5, -0.5f);
