/* Generated from circuit C004226, pentarnion-associator-25-products-2.txt by
 * tools/circuit_body.py: 25 products and 61 linear gates, of which 21 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 1 negation.
 * Inputs x, y, z and output out. */
    const V a3x = OT_FMA(x[3], x[1], 2);
    const V a2x = OT_FMA(x[2], x[1], 2);
    const V d3x = OT_FMA(z[3], z[1], 2);
    const V ad = x[3] - x[2];
    const V dd = z[3] - z[2];

    const V j1 = a2x * z[3];
    const V j2 = x[2] * d3x;
    const V j3 = a3x * z[2];
    const V j4 = ad * z[1];
    const V j5 = x[1] * dd;

    const V zk = OT_FMA(j1, j5, -2);
    const V t12 = OT_FMA(0.5f*zk, j2, -0.5f);
    const V t23 = zk - j3;
    const V ab = j4 - j5;
    const V sall = j2 + j3 + j4 + j5;

    const V p14 = x[1] * z[4];
    const V p41 = x[4] * z[1];

    const V s14 = p14 + p41;
    const V t14 = p14 - p41;

    const V p24 = x[2] * z[4];
    const V p42 = x[4] * z[2];

    const V s24 = p24 + p42;
    const V t24 = p24 - p42;

    const V p34 = x[3] * z[4];
    const V p43 = x[4] * z[3];

    const V s34 = p34 + p43;
    const V t34 = p34 - p43;

    const V z0 = sall * y[4];
    const V z1 = s34 * y[1];
    const V z2 = s14 * y[2];
    const V z3 = s24 * y[3];

    const V high = OT_FMA(2*z0, z1, -2);
    const V low = OT_FMA(2*z2, z3, 2);
    out[0] = OT_FMA(2*high, low, -2);
    const V r = t23 + ab;
    const V ef = t24 + t34;
    const V f = ab - ef;
    const V p = OT_FMA(f, t14, 2);
    const V de = t23 - t24;
    const V w = OT_FMA(f, de, -2);
    const V v = ef + t14;
    const V l = OT_FMA(v, w, 2);
    const V g = OT_FMA(-l, t12, 2);
    const V v_n = OT_FMA(g, de, -2);
    const V fd = t34 + de;
    const V h = g + fd;
    const V v_z = v_n - de;
    const V u = t12 - v_z;
    const V v_y = OT_FMA(u, fd, 2);
    const V v_x = p - v_y;
    const V b24 = y[2] - y[4];
    const V b34 = y[3] + y[4];
    const V bu = y[2] + y[4];
    const V bv = OT_FMA(bu, y[4], 2);
    const V bw = OT_FMA(b34, y[4], 2);
    const V b13 = y[1] + y[3];
    const V blo = b24 + b13;
    const V bhi = bu + b13;
    const V bh = bw + b13;
    const V bn = OT_FMA(b13, y[2], -2);

    const V m0 = v_x * blo;
    const V m1 = p * y[4];
    const V m2 = v_y * bhi;
    const V m3 = r * b24;
    const V m4 = r * b34;
    const V m5 = l * bv;
    const V m6 = w * bw;
    const V m7 = v_n * bn;
    const V m8 = u * bh;
    const V m9 = h * bu;

    const V a = OT_FMA(m5, m6, -2);
    const V e = a + m3 + m8 + m9;
    const V c1 = e - m2;
    const V q1 = m1 + m3;
    const V q2 = q1 + m4;
    const V c2 = OT_FMA(c1 - m0, q1, -2);
    const V c3 = OT_FMA(e, q2, -2);
    const V q3 = a - m7;
    out[4] = OT_FMA(c1 + c2 + c3, q3, -2);
    out[1] = c1;
    out[2] = c2;
    out[3] = c3;
