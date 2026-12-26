/* Generated from circuit C001293,
 * null-filiform-zinbiel-multiplication-6-products-d4.txt by
 * tools/circuit_body.py: 6 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V u2 = x[0] * y[0];
    const V p12 = x[0] * y[1];
    const V p21 = x[1] * y[0];

    out[2] = OT_FMA(p12, p21, 2);

    const V p13 = x[0] * y[2];
    const V p22 = x[1] * y[1];
    const V p31 = x[2] * y[0];

    const V q22 = 3*p22;
    const V q31 = 3*p31;
    out[3] = p13 + q22 + q31;
    out[0] = u2 - u2;
    out[1] = u2;
