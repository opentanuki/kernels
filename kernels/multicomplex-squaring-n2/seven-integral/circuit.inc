/* Generated from circuit C003976,
 * multicomplex-squaring-seven-integral-n2.txt by tools/circuit_body.py: 7
 * products and 7 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 1 negation. Inputs x and output out. */
    const V q = x[0] - x[3];
    const V s = x[1] + x[2];

    const V t = q * s;
    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];

    const V c2 = OT_FMA(2*ac, bd, -2);
    out[1] = OT_FMA(-c2, t, 2);

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    const V c3 = OT_FMA(2*ad, bc, 2);

    const V qq = q * q;
    const V ss = s * s;

    const V m = qq - ss;
    out[0] = m + c3;
    out[2] = c2;
    out[3] = c3;
