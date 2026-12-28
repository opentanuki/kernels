/* Generated from circuit C004290, multicomplex-norm-sphere-fourteen-n3.txt
 * by tools/circuit_body.py: 14 products and 14 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V q = x[1] + x[2];
    const V s = x[5] + x[6];

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];
    const V eh = x[4] * x[7];
    const V fg = x[5] * x[6];

    const V v = bc + fg;
    const V w = ad + eh;
    out[3] = OT_FMA(2*v, w, 2);

    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];
    const V eg = x[4] * x[6];
    const V fh = x[5] * x[7];

    out[2] = OT_FMA(OT_FMA(OT_FMA(2*ac, bd, -2), eg, 2), fh, -2);

    const V ab = x[0] * x[1];
    const V cd = x[2] * x[3];
    const V ef = x[4] * x[5];
    const V gh = x[6] * x[7];

    out[1] = OT_FMA(OT_FMA(OT_FMA(2*ab, cd, -2), ef, 2), gh, -2);

    const V qq = q * q;
    const V ss = s * s;

    const V t = OT_FMA(-qq, v, 2) - ss;
    out[0] = OT_FMA(OT_SPLAT(1), t, 2);
