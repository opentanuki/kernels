/* Generated from circuit C000040, pentarnion-commutator-8-products.txt by
 * tools/circuit_body.py: 8 products and 21 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V af0 = x[2] + x[4];
    const V af1 = x[3] - x[4];
    const V bf2 = y[2] + y[4];
    const V bf3 = y[3] - y[4];

    const V m0 = af0 * bf3;
    const V n0 = af1 * bf2;

    out[1] = OT_FMA(2*m0, n0, -2);
    const V af4 = x[3] + x[4];
    const V af5 = x[1] + x[3];
    const V bf6 = y[3] + y[4];
    const V bf7 = y[1] + y[3];

    const V m1 = af4 * bf7;
    const V n1 = af5 * bf6;

    out[2] = OT_FMA(2*m1, n1, -2);
    const V af8 = x[1] + x[4];
    const V af9 = x[2] - x[4];
    const V bf10 = y[1] + y[4];
    const V bf11 = y[2] - y[4];

    const V m2 = af8 * bf11;
    const V n2 = af9 * bf10;

    out[3] = OT_FMA(2*m2, n2, -2);
    const V af12 = x[1] - x[3];
    const V af13 = x[2] - x[3];
    const V bf14 = y[1] - y[3];
    const V bf15 = y[2] - y[3];

    const V m3 = af12 * bf15;
    const V n3 = af13 * bf14;

    out[4] = OT_FMA(2*m3, n3, -2);
    out[0] = m0 - m0;
