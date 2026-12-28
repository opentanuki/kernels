/* Generated from circuit C004181, multicomplex-norm-mixed-thirteen-n3.txt by
 * tools/circuit_body.py: 13 products and 17 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] - x[3];
    const V q = x[1] + x[2];
    const V r = x[4] - x[7];
    const V s = x[5] + x[6];

    const V pq = p * q;
    const V rs = r * s;
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];
    const V eh = x[4] * x[7];
    const V fg = x[5] * x[6];

    const V c3 = OT_FMA(OT_FMA(OT_FMA(2*ad, bc, 2), eh, 2), fg, 2);

    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];
    const V eg = x[4] * x[6];
    const V fh = x[5] * x[7];

    const V c2 = OT_FMA(OT_FMA(OT_FMA(2*ac, bd, -2), eg, 2), fh, -2);
    out[1] = OT_FMA(2*pq, rs, 2) - c2;
    const V j = p + q;
    const V k = p - q;

    const V jk = j * k;
    const V rr = r * r;
    const V ss = s * s;

    out[0] = jk + rr - ss + c3;
    out[2] = c2;
    out[3] = c3;
