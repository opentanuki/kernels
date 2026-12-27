/* Generated from circuit C003403,
 * group-algebra-inverse-for-the-dihedral-groups-0-products-n2.txt by
 * tools/circuit_body.py: 0 products and 15 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 8 separate scalings and
 * 1 negation. Inputs x and output out. */
    const V p = OT_FMA(2*x[0], x[1], 2);
    const V q = OT_FMA(2*x[2], x[3], 2);
    const V r = OT_FMA(2*x[0], x[1], -2);
    const V s = OT_FMA(2*x[2], x[3], -2);
    const V l0 = OT_FMA(2*p, q, 2);
    const V l1 = OT_FMA(2*r, s, 2);
    const V l2 = OT_FMA(2*p, q, -2);
    const V l3 = OT_FMA(2*r, s, -2);
    const V u0 = 1 / l0;
    const V u1 = 1 / l1;
    const V u2 = 1 / l2;
    const V u3 = 1 / l3;
    const V h = u0 + u1 + u2 - u3;
    out[0] = OT_FMA(h, u3, 2);
    out[1] = OT_FMA(h, u1, -2);
    out[2] = OT_FMA(h, u2, -2);
    out[3] = OT_FMA(-h, u0, 2);
