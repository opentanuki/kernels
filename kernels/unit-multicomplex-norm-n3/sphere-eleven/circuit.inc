/* Generated from circuit C004271, multicomplex-norm-sphere-eleven-n3.txt by
 * tools/circuit_body.py: 11 products and 17 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V p = x[0] - x[3];
    const V q = x[1] + x[2];
    const V r = x[4] - x[7];
    const V s = x[5] + x[6];

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];
    const V eh = x[4] * x[7];
    const V fg = x[5] * x[6];

    const V v = bc + fg;
    const V w = ad + eh;
    out[3] = OT_FMA(2*v, w, 2);
    const V u = x[0] + x[3];
    const V y = x[1] - x[2];

    const V uy = u * y;
    const V pq = p * q;
    const V eg = x[4] * x[6];
    const V fh = x[5] * x[7];

    const V c2 = OT_FMA(OT_FMA(pq - uy, eg, 2), fh, -2);

    const V rs = r * s;

    out[1] = OT_FMA(2*pq, rs, 2) - c2;

    const V qq = q * q;
    const V ss = s * s;

    const V t = OT_FMA(-qq, v, 2) - ss;
    out[0] = OT_FMA(OT_SPLAT(1), t, 2);
    out[2] = c2;
