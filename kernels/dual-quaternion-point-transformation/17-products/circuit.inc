/* Generated from circuit C004318,
 * dual-quaternion-point-transformation-17-products.txt by
 * tools/circuit_body.py: 17 products and 32 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V g0 = x[0] - x[1];
    const V g1 = x[1] + x[3];
    const V g2 = x[0] - x[2];
    const V g3 = x[2] - x[3];
    const V h0 = y[0] - y[1];
    const V h1 = y[2] + h0;
    const V h2 = h0 - y[2];

    const V m0 = x[1] * h1;
    const V m1 = g1 * y[0];
    const V m2 = x[0] * h2;
    const V m3 = g3 * y[1];
    const V m4 = x[3] * h2;
    const V m5 = g0 * y[1];
    const V m6 = x[2] * h1;
    const V m7 = g2 * y[0];

    const V u0 = OT_FMA(m4, x[4], 2) - m1 - m3;
    const V u1 = OT_FMA(m6 + m7 + m3, x[5], 2);
    const V u2 = OT_FMA(m5 + m1, x[6], 2) - m0;
    const V u3 = OT_FMA(m7, x[7], 2) - m2 - m5;
    const V r0 = u0 + u2;
    const V r1 = u2 + u3;
    const V r2 = u1 - u3;
    const V r3 = u2 - u3;

    const V n0 = x[3] * u1;
    const V n1 = x[3] * u0;
    const V n2 = x[2] * u0;
    const V n3 = x[2] * u1;
    const V n4 = g1 * r0;
    const V n5 = g2 * r2;
    const V n6 = x[1] * r1;
    const V n7 = x[0] * r3;
    const V n8 = g0 * u3;

    const V z0 = n1 + n3;
    const V z1 = n6 + n8;
    out[0] = n5 + z0 + z1 - n4;
    out[1] = n0 + n7 + n8 - n2;
    out[2] = z1 - z0;
