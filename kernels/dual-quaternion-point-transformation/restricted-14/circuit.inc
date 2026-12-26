/* Generated from circuit C000314,
 * dual-quaternion-point-transformation-restricted-14.txt by
 * tools/circuit_body.py: 14 products and 37 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x, y and output out. */
    const V g0 = x[3] + x[1];
    const V g1 = x[2] + x[1];
    const V g2 = x[3] + x[0];
    const V g3 = x[2] + x[0];
    const V g4 = x[1] - x[3];
    const V g5 = g4 + g3;
    const V d0 = y[0] - y[2];
    const V d1 = y[1] + y[2];
    const V d2 = y[0] - d1;
    const V d3 = OT_FMA(d2, y[2], 2);

    const V m0 = x[3] * d0;
    const V m1 = x[2] * y[1];
    const V m2 = g0 * y[0];
    const V m3 = g1 * d3;
    const V m4 = g2 * d2;
    const V m5 = g3 * d1;
    const V m6 = g5 * y[2];

    const V h2 = m1 + m0;
    const V h3 = h2 - m2;
    const V h4 = h2 - m5;
    const V v3 = OT_FMA(m6, x[7], 2) - m3 - h3;
    const V v2 = OT_FMA(2*m0, x[6], 2) - h4 - m6;
    const V v1 = OT_FMA(m4, x[5], 2) - h4;
    const V v0 = OT_FMA(OT_FMA(h3, x[4], 2), m1, -2);
    const V w0 = v2 - v3;
    const V w1 = v1 - v3;
    const V w2 = v2 + v0;
    const V w3 = w1 + w2;
    const V w4 = OT_FMA(w3, v3, 2);
    const V w5 = OT_FMA(-w3, v0, 2);

    const V n0 = x[3] * w5;
    const V n1 = x[2] * w4;
    const V n2 = g2 * w1;
    const V n3 = g3 * v3;
    const V n4 = g0 * v0;
    const V n5 = g1 * w2;
    const V n6 = g5 * w0;

    const V z1 = n3 - n4;
    const V z2 = n5 + z1;
    out[0] = n2 + z1 + n0;
    out[1] = OT_FMA(n6, n3, 2) - z2 - n0;
    out[2] = z2 - n1;
