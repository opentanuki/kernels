/* Generated from circuit C002057, multicomplex-norm-sphere-sixteen-n3.txt by
 * tools/circuit_body.py: 16 products and 13 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V bb = x[1] * x[1];
    const V cc = x[2] * x[2];
    const V ff = x[5] * x[5];
    const V gg = x[6] * x[6];

    const V u = bb + cc + ff + gg;
    out[0] = OT_FMA(OT_SPLAT(1), u, -2);

    const V ab = x[0] * x[1];
    const V cd = x[2] * x[3];
    const V ef = x[4] * x[5];
    const V gh = x[6] * x[7];

    out[1] = OT_FMA(OT_FMA(OT_FMA(2*ab, cd, -2), ef, 2), gh, -2);

    const V ac = x[0] * x[2];
    const V bd = x[1] * x[3];
    const V eg = x[4] * x[6];
    const V fh = x[5] * x[7];

    out[2] = OT_FMA(OT_FMA(OT_FMA(2*ac, bd, -2), eg, 2), fh, -2);

    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];
    const V eh = x[4] * x[7];
    const V fg = x[5] * x[6];

    out[3] = OT_FMA(OT_FMA(OT_FMA(2*ad, bc, 2), eh, 2), fg, 2);
