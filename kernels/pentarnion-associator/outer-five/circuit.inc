/* Generated from circuit C000420, pentarnion-associator-outer-five.txt by
 * tools/circuit_body.py: 26 products and 66 linear gates, of which 22 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 5 negations.
 * Inputs x, y, z and output out. */
    const V ax1 = OT_FMA(x[1], x[3], 2);
    const V ax2 = OT_FMA(x[2], x[3], 2);
    const V ax3 = x[1] - x[2];
    const V dx1 = OT_FMA(z[1], z[3], 2);
    const V dx3 = z[1] - z[2];

    const V j1 = ax2 * z[1];
    const V j2 = x[2] * dx1;
    const V j3 = ax1 * z[2];
    const V j4 = ax3 * z[3];
    const V j5 = x[3] * dx3;

    const V jo = j2 - j1;
    const V t12 = OT_FMA(j3 - j1, j5, 2);
    const V t13 = OT_FMA(j4, jo, 0.5f);
    const V t23 = OT_FMA(j5, jo, 0.5f);
    const V sall = j2 + j3 + j4 + j5;

    const V p14 = x[1] * z[4];
    const V p41 = x[4] * z[1];

    const V t14 = p14 - p41;
    const V s14 = p14 + p41;

    const V p24 = x[2] * z[4];
    const V p42 = x[4] * z[2];

    const V t24 = p24 - p42;
    const V s24 = p24 + p42;

    const V p34 = x[3] * z[4];
    const V p43 = x[4] * z[3];

    const V t34 = p34 - p43;
    const V s34 = p34 + p43;

    const V m0 = y[4] * sall;
    const V m1 = y[1] * s34;
    const V m2 = y[2] * s14;
    const V m3 = y[3] * s24;

    const V scalar = m0 - m1 - m2 - m3;
    out[0] = 4*scalar;
    const V g0 = t23 - t13;
    const V rk = t12 + g0;
    const V g2 = t12 + t24;
    const V wk = g2 - t23;
    const V g4 = OT_FMA(t34, wk, -2);
    const V z1 = -t12 - g4;
    const V g6 = t14 + t24;
    const V vk = g4 + g6;
    const V g8 = g6 - g0;
    const V xk = OT_FMA(g8, t34, -2);
    const V g10 = OT_FMA(g8, t13, -2);
    const V uk = OT_FMA(-vk, g10, 2);
    const V g12 = t34 - g6;
    const V z3 = -wk - g12;
    const V g14 = OT_FMA(g8, t14, -2);
    const V xpk = OT_FMA(z3, g14, 2);
    const V pk = xk - xpk;
    const V g17 = uk + g12;
    const V z2 = -g8 - g17;
    const V b23 = y[2] + y[3];
    const V bs = y[1] + b23;
    const V bslo = bs - y[4];
    const V bshi = bs + y[4];
    const V b24 = y[2] - y[4];
    const V b12 = y[1] - y[2];
    const V b34 = y[3] + y[4];
    const V bext = OT_FMA(b34, y[4], 2);
    const V b14 = OT_FMA(y[1], y[4], -2);
    const V bw = OT_FMA(-b14, y[2], 2) + y[4];

    const V m4 = bslo * xk;
    const V m5 = y[4] * pk;
    const V m6 = bshi * xpk;
    const V m7 = b24 * rk;
    const V m8 = b23 * rk;
    const V m9 = b12 * uk;
    const V m10 = bext * vk;
    const V m11 = bw * wk;
    const V m12 = b14 * z1;
    const V m13 = b24 * z2;
    const V m14 = bext * z3;

    const V q1 = OT_FMA(OT_FMA(m4, m5, 2), m7, 2);
    const V q2 = OT_FMA(OT_FMA(m6, m5, 2), m8, 2);
    const V q3 = OT_FMA(m9 + m10, m11, 2);
    const V c1 = OT_FMA(2*m11, m12, 2) + m13 + m14;
    const V c2 = c1 - q1;
    const V c3 = c1 - q2;
    out[4] = OT_FMA(c1 + c2 + c3, q3, -2);
    out[1] = c1;
    out[2] = c2;
    out[3] = c3;
