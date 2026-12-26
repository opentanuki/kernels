/* Generated from circuit C000039, pentarnion-commutator-10-products.txt by
 * tools/circuit_body.py: 10 products and 18 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V af1 = x[1] + x[2];
    const V bf3 = y[1] + y[2];

    const V m0 = x[4] * bf3;
    const V n0 = af1 * y[4];

    const V t0 = m0 - n0;

    const V m1 = x[1] * y[2];
    const V n1 = x[2] * y[1];

    const V t1 = m1 - n1;
    const V af8 = x[3] + x[4];
    const V bf10 = y[3] + y[4];

    const V m2 = af8 * y[3];
    const V n2 = x[3] * bf10;

    const V t2 = m2 - n2;
    const V af12 = x[1] - x[2];
    const V bf13 = y[1] - y[2];

    const V m3 = x[3] * bf13;
    const V n3 = af12 * y[3];

    const V t3 = m3 - n3;

    const V m4 = x[1] * bf10;
    const V n4 = af8 * y[1];

    const V t4 = m4 - n4;
    const V u = t0 + t3;
    const V v = t2 + t4;
    out[1] = OT_FMA(2*u, v, 2);
    out[2] = OT_FMA(2*t2, t4, -2);
    out[3] = OT_FMA(2*t0, t1, 2);
    out[4] = OT_FMA(2*t1, t3, 2);
    out[0] = m0 - m0;
