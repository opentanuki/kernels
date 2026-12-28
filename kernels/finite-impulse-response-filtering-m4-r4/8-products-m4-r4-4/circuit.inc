/* Generated from circuit C003997,
 * finite-impulse-response-filtering-8-products-m4-r4-4.txt by
 * tools/circuit_body.py: 8 products and 34 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V A = x[3] + x[1];
    const V B = x[2] + x[0];
    const V C = OT_FMA(0.5f*x[3], x[1], 2);
    const V D = OT_FMA(x[2], x[0], 4);
    const V E = A + B;
    const V F = A - B;
    const V G = C + D;
    const V H = C - D;
    const V v_x = y[1] - y[3];
    const V d = OT_RATIO(1, 6)*v_x;
    const V v_y = y[2] - y[4];
    const V e = OT_RATIO(1, 3)*v_y;
    const V u = y[4] - e;
    const V q = y[3] - u;
    const V v = OT_FMA(-d, q, 0.5f);
    const V s1 = OT_FMA(y[6] - u, e, -0.25f);
    const V s2 = OT_FMA(y[0] - u, e, -16);
    const V s3 = u + v;
    const V s5 = e + d;
    const V s6 = e - d;
    const V s7 = y[5] - y[3] + 1.5f*d;

    const V p1 = x[3] * s1;
    const V p2 = x[0] * s2;
    const V p3 = E * s3;
    const V p4 = F * v;
    const V p5 = G * s5;
    const V p6 = H * s6;
    const V p7 = x[2] * s7;
    const V p8 = x[3] * s7;

    const V w = p3 - p4;
    const V z = p3 + p4;
    const V g = p5 + p6;
    const V h = p5 - p6;
    out[0] = OT_FMA(p2, h, 2) + z;
    out[1] = w + g;
    out[2] = OT_FMA(p8, h, 0.5f) + z;
    out[3] = OT_FMA(p1, g, 0.25f) + p7 + w;
