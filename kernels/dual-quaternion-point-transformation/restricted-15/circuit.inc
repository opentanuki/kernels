/* Generated from circuit C000336,
 * dual-quaternion-point-transformation-restricted-15.txt by
 * tools/circuit_body.py: 15 products and 35 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V g0 = x[3] + x[1];
    const V g1 = x[1] - x[3];
    const V g2 = x[2] + x[1];
    const V g3 = x[3] + x[0];
    const V g4 = x[2] + x[0];
    const V g5 = g1 + g4;
    const V d0 = y[0] - y[2];
    const V d1 = y[1] + y[2];
    const V d2 = y[0] - d1;
    const V d3 = OT_FMA(d2, y[2], 2);

    const V m0 = x[3] * d0;
    const V m1 = x[2] * y[1];
    const V m2 = g0 * y[0];
    const V m3 = g2 * d3;
    const V m4 = g3 * d2;
    const V m5 = g4 * d1;
    const V m6 = g5 * y[2];

    const V h2 = m1 + m0;
    const V h3 = h2 - m2;
    const V h4 = h2 - m5;
    const V v3 = OT_FMA(m6, x[7], 2) - m3 - h3;
    const V v2 = OT_FMA(2*m0, x[6], 2) - h4 - m6;
    const V v1 = OT_FMA(m4, x[5], 2) - h4;
    const V v0 = OT_FMA(OT_FMA(h3, x[4], 2), m1, -2);
    const V w0 = v1 - v3;
    const V w1 = v2 + v1;
    const V w2 = v3 + v0;
    const V w3 = v2 + v0;

    const V n0 = x[3] * v2;
    const V n1 = g3 * w1;
    const V n2 = x[1] * v0;
    const V n3 = g4 * w0;
    const V n4 = x[0] * v1;
    const V n5 = g1 * w3;
    const V n6 = x[2] * v3;
    const V n7 = g2 * w2;

    const V z0 = n6 - n0;
    const V z1 = n4 - n2 - z0;
    out[0] = OT_FMA(z1, z0, 2);
    out[1] = n1 - n7 - z1;
    out[2] = n5 + z1 - n3;
