/* Generated from circuit C010187,
 * dihedral-quandle-algebra-multiplication-4-products-n4-2.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = y[0] + y[2];
    const V w2 = y[1] + y[3];
    const V w3 = x[0] + x[2];
    const V w4 = x[0] - x[2];
    const V w5 = w1 + w2;
    const V w6 = w1 - w2;

    const V w7 = w3 * w5;
    const V w8 = w4 * w6;

    out[0] = OT_FMA(0.5f*w7, w8, 0.5f);
    out[2] = OT_FMA(0.5f*w7, w8, -0.5f);
    const V w11 = x[3] + x[1];
    const V w12 = x[3] - x[1];

    const V w13 = w11 * w5;
    const V w14 = w12 * w6;

    out[1] = OT_FMA(0.5f*w13, w14, 0.5f);
    out[3] = OT_FMA(0.5f*w13, w14, -0.5f);
