/* Generated from circuit C000298, bicomplex-squaring-unit-six-products.txt
 * by tools/circuit_body.py: 6 products and 7 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V q = x[0] - x[3];
    const V s = x[1] + x[2];

    const V qs = q * s;
    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];

    const V c2 = OT_FMA(2*ac, bd, -2);
    out[1] = OT_FMA(-c2, qs, 2);

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    out[3] = OT_FMA(2*ad, bc, 2);

    const V qq = q * q;

    const V t = OT_FMA(qq, ad, 2);
    out[0] = OT_FMA(OT_SPLAT(-1), t, 2);
    out[2] = c2;
