/* Generated from circuit C004197, multicomplex-norm-mixed-eleven-n3.txt by
 * tools/circuit_body.py: 11 products and 20 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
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
    const V u = x[0] + x[3];
    const V v = x[1] - x[2];

    const V uv = u * v;
    const V eg = x[4] * x[6];
    const V fh = x[5] * x[7];

    const V c2 = OT_FMA(OT_FMA(pq - uv, eg, 2), fh, -2);
    out[1] = OT_FMA(2*pq, rs, 2) - c2;
    const V j = p + q;
    const V k = p - q;
    const V l = r + s;
    const V m = r - s;

    const V jk = j * k;
    const V lm = l * m;

    out[0] = jk + lm + c3;
    out[2] = c2;
    out[3] = c3;
