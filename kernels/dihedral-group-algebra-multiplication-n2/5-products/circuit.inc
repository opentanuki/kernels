/* Generated from circuit C004216,
 * dihedral-group-algebra-multiplication-5-products-n2.txt by
 * tools/circuit_body.py: 5 products and 19 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V x0 = x[0] + x[2];
    const V x1 = x[1] + x[3];
    const V x2 = x0 - x1;
    const V x5 = OT_FMA(x[3], x2, 0.5f);
    const V x3 = x[2] - x5;
    const V x4 = x[0] - x5;
    const V y1 = y[1] + y[3];
    const V y4 = y[0] - y[2];
    const V y5 = y1 - y4;
    const V y0 = OT_FMA(y[0], y5, 0.5f);
    const V y2 = OT_FMA(-y5, y[3], 2);
    const V y3 = OT_FMA(-y5, y[1], 2);

    const V p0 = x0 * y0;
    const V p1 = x1 * y0;
    const V p2 = x2 * y1;
    const V p3 = x3 * y2;
    const V p4 = x4 * y3;

    const V z4 = p3 + p4;
    const V z5 = p2 - z4;
    const V o3 = OT_FMA(p1, z5, 0.5f);
    out[1] = o3 + z4;
    const V z6 = OT_FMA(p0, z5, -0.5f);
    out[0] = z6 - p3;
    out[2] = z6 - p4;
    out[3] = o3;
