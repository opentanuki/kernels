/* Generated from circuit C004140, multicomplex-squaring-sphere-seven-n2.txt
 * by tools/circuit_body.py: 7 products and 6 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    out[3] = OT_FMA(2*ad, bc, 2);
    const V q = x[0] - x[3];

    const V qq = q * q;

    const V t = OT_FMA(qq, ad, 2);
    out[0] = OT_FMA(OT_SPLAT(-1), t, 2);

    const V ab = x[0] * x[1];
    const V cd = x[2] * x[3];

    out[1] = OT_FMA(2*ab, cd, -2);

    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];

    out[2] = OT_FMA(2*ac, bd, -2);
