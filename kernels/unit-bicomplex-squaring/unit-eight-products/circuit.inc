/* Generated from circuit C000303, bicomplex-squaring-unit-eight-products.txt
 * by tools/circuit_body.py: 8 products and 5 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V bb = x[1] * x[1];
    const V cc = x[2] * x[2];

    const V s = bb + cc;
    out[0] = OT_FMA(OT_SPLAT(1), s, -2);

    const V ab = x[0] * x[1];
    const V cd = x[2] * x[3];

    out[1] = OT_FMA(2*ab, cd, -2);

    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];

    out[2] = OT_FMA(2*ac, bd, -2);

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    out[3] = OT_FMA(2*ad, bc, 2);
