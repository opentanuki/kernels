/* Generated from circuit C000041, pentarnion-commutator-7-products.txt by
 * tools/circuit_body.py: 7 products and 25 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V af = x[2] - x[3] - x[4];
    const V ag = x[1] - x[3] + x[4];
    const V ak = x[1] + x[2] + x[3];
    const V bf = y[2] - y[3] - y[4];
    const V bg = y[1] - y[3] + y[4];
    const V bh = y[1] - y[2] - y[4];
    const V bk = y[1] + y[2] + y[3];

    const V m0 = af * y[1];
    const V m1 = x[1] * bf;
    const V m2 = x[4] * bk;
    const V m3 = ak * y[4];
    const V m4 = x[2] * bg;
    const V m5 = ag * y[2];
    const V m6 = x[3] * bh;

    const V t = m0 + m6;
    const V u = m1 + m6;
    const V v = m2 - m4;
    const V w = m3 - m5;
    const V r = m2 - m5;
    const V s = m3 - m4;
    out[1] = OT_FMA(2*t, v, 2);
    out[2] = OT_FMA(2*u, r, 2);
    out[3] = OT_FMA(-2*t, w, -2);
    out[4] = OT_FMA(2*u, s, 2);
    out[0] = m0 - m0;
