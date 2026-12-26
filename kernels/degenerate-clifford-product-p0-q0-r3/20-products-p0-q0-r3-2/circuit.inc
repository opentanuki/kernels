/* Generated from circuit C001104,
 * degenerate-clifford-product-20-products-p0-q0-r3-2.txt by
 * tools/circuit_body.py: 20 products and 55 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V o0 = x[0] * y[0];
    const V l = x[7] * y[0];
    const V r = x[0] * y[7];

    const V u = x[1] + x[4];
    const V v = y[2] + y[4];
    const V v_x = u + x[2];
    const V v_y = v + y[1];

    const V p = x[1] * y[2];
    const V q = x[2] * y[1];
    const V m = u * v;
    const V v_n = v_x * y[4];
    const V g = x[4] * v_y;

    const V k = p - o0;
    const V h = m - k;
    const V c1 = v_n - h;
    const V c2 = h - g;
    const V c4 = k - q;
    const V f1 = x[6] + x[1];
    const V g1 = x[6] - x[1];
    const V F1 = y[6] + y[1];
    const V G1 = y[6] - y[1];
    const V l1 = x[0] + f1;
    const V z1 = x[0] + g1;
    const V L1 = y[0] + F1;
    const V Z1 = y[0] + G1;

    const V p1 = l1 * L1;
    const V q1 = z1 * Z1;
    const V r1 = f1 * F1;
    const V t1 = g1 * G1;

    const V h1 = p1 - r1;
    const V d1 = q1 - t1;
    const V w1 = OT_FMA(0.5f*r1, t1, -0.5f);
    out[1] = OT_FMA(0.5f*h1, d1, -0.5f);
    out[6] = OT_FMA(OT_FMA(c1, h1, 0.5f), d1, 0.5f);
    const V f2 = x[5] + x[2];
    const V g2 = x[5] - x[2];
    const V F2 = y[5] + y[2];
    const V G2 = y[5] - y[2];
    const V l2 = x[0] - f2;
    const V z2 = x[0] - g2;
    const V L2 = y[0] - F2;
    const V Z2 = y[0] - G2;

    const V p2 = l2 * L2;
    const V q2 = z2 * Z2;
    const V r2 = f2 * F2;
    const V t2 = g2 * G2;

    const V h2 = p2 - r2;
    const V d2 = q2 - t2;
    const V w2 = OT_FMA(0.5f*r2, t2, -0.5f);
    out[2] = OT_FMA(0.5f*d2, h2, -0.5f);
    out[5] = OT_FMA(OT_FMA(c2, h2, -0.5f), d2, -0.5f);
    const V f4 = x[3] + x[4];
    const V g4 = x[3] - x[4];
    const V F4 = y[3] + y[4];
    const V G4 = y[3] - y[4];
    const V l4 = x[0] + f4;
    const V z4 = x[0] + g4;
    const V L4 = y[0] + F4;
    const V Z4 = y[0] + G4;

    const V p4 = l4 * L4;
    const V q4 = z4 * Z4;
    const V r4 = f4 * F4;
    const V t4 = g4 * G4;

    const V h4 = p4 - r4;
    const V d4 = q4 - t4;
    const V w4 = OT_FMA(0.5f*r4, t4, -0.5f);
    out[4] = OT_FMA(0.5f*h4, d4, -0.5f);
    out[3] = OT_FMA(OT_FMA(c4, h4, 0.5f), d4, 0.5f);
    out[7] = l + r + w1 - w2 + w4;
    out[0] = o0;
