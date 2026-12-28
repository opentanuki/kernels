/* Generated from circuit C004204,
 * dihedral-group-algebra-multiplication-2-products-n1.txt by
 * tools/circuit_body.py: 2 products and 6 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V ap = x[0] + x[1];
    const V am = x[0] - x[1];
    const V bp = OT_FMA(0.5f*y[0], y[1], 0.5f);
    const V bm = y[0] - bp;

    const V p = ap * bp;
    const V q = am * bm;

    out[0] = p + q;
    out[1] = p - q;
