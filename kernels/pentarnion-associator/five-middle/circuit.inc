/* Generated from circuit C000444, pentarnion-associator-five-middle.txt by
 * tools/circuit_body.py: 26 products and 63 linear gates, of which 21 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 3 negations.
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

    const V pos = OT_FMA(2*m0, m1, -2);
    const V neg = OT_FMA(2*m2, m3, 2);
    out[0] = OT_FMA(2*pos, neg, -2);
    const V tz = t12 + t34;
    const V g1 = t14 + t24;
    const V z3 = g1 - t34;
    const V vk = g1 + t34;
    const V g4 = t12 + t24;
    const V wk = g4 - t23;
    const V g6 = j5 - j4;
    const V rk = t12 + g6;
    const V g8 = OT_FMA(-g6, g4, 2);
    const V uk = OT_FMA(z3, g8, -2);
    const V g10 = z3 - g6;
    const V xk = g10 - t34;
    const V g12 = OT_FMA(2*t12, tz, 2);
    const V g13 = wk + uk;
    const V negxp = g13 + g12;
    const V pk = xk + negxp;
    const V g16 = g6 - g13;
    const V z2 = g16 - t34;
    const V b23 = y[2] + y[3];
    const V bs = y[1] + b23;
    const V bslo = bs - y[4];
    const V bshi = bs + y[4];
    const V b24 = y[2] - y[4];
    const V b12 = y[1] - y[2];
    const V b34 = y[3] + y[4];
    const V bext = OT_FMA(b34, y[4], 2);
    const V b14 = OT_FMA(y[1], y[4], -2);
    const V bw = OT_FMA(-b23, y[1], 2);

    const V m4 = bslo * xk;
    const V m5 = y[4] * pk;
    const V m6 = bshi * negxp;
    const V m7 = b24 * rk;
    const V m8 = b23 * rk;
    const V m9 = b12 * uk;
    const V m10 = bext * vk;
    const V m11 = bw * wk;
    const V m12 = b14 * tz;
    const V m13 = b24 * z2;
    const V m14 = bext * z3;

    const V q1 = OT_FMA(OT_FMA(m4, m5, 2), m7, 2);
    const V q2 = OT_FMA(OT_FMA(-m6, m5, 2), m8, 2);
    const V q3 = OT_FMA(m9 + m10, m11, 2);
    const V c1 = OT_FMA(m11, m12, -2) + m13 + m14;
    const V c2 = c1 - q1;
    const V c3 = c1 - q2;
    out[4] = OT_FMA(c1 + c2 + c3, q3, -2);
    out[1] = c1;
    out[2] = c2;
    out[3] = c3;
