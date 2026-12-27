/* Generated from circuit C003489,
 * elementary-abelian-2-group-algebra-squaring-7-products-n2.txt by
 * tools/circuit_body.py: 7 products and 7 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V u = x[0] + x[1];
    const V v = x[2] + x[3];

    const V p = u * v;
    const V xx = u * u;
    const V yy = v * v;
    const V ab = x[0] * x[1];
    const V cd = x[2] * x[3];

    const V o1 = OT_FMA(2*ab, cd, 2);

    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];

    const V o2 = OT_FMA(2*ac, bd, 2);
    out[3] = OT_FMA(-o2, p, 2);
    const V k = xx - o1;
    out[0] = k + yy;
    out[1] = o1;
    out[2] = o2;
