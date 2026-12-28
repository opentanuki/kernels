/* Generated from circuit C003996,
 * exterior-bosonization-multiplication-8-products-n1.txt by
 * tools/circuit_body.py: 8 products and 13 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V at8 = x[0] - x[2];
    const V at10 = x[0] + x[2];
    const V at30 = x[1] + x[3];
    const V bt10 = y[0] + y[2];
    const V bt24 = y[3] - y[1];
    const V bt30 = y[1] + y[3];

    const V p0 = at30 * bt10;
    const V p1 = x[3] * bt10;
    const V p2 = at10 * bt30;
    const V p3 = at30 * y[2];
    const V p4 = at8 * y[0];
    const V p5 = at8 * bt24;
    const V p6 = at10 * bt10;
    const V p7 = x[2] * bt10;

    const V t30 = OT_FMA(-p3, p2, 0.5f);
    const V t24 = OT_FMA(p1, p5, 0.5f);
    const V t8 = p4 + p7;
    out[0] = t8;
    out[1] = p0 + t30 - t24;
    out[2] = p6 - t8;
    out[3] = t30 + t24;
