/* Generated from circuit C000328, bicomplex-squaring-unit-five-products.txt
 * by tools/circuit_body.py: 5 products and 9 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V q = x[0] - x[3];
    const V s = x[1] + x[2];
    const V p = x[0] + x[3];
    const V r = x[1] - x[2];

    const V qs = q * s;
    const V pr = p * r;

    out[2] = qs - pr;
    out[1] = qs + pr;

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    out[3] = OT_FMA(2*ad, bc, 2);

    const V qq = q * q;

    const V t = OT_FMA(qq, ad, 2);
    out[0] = OT_FMA(OT_SPLAT(-1), t, 2);
