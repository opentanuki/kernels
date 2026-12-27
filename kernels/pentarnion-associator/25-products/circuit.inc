/* Generated from circuit C003255, pentarnion-associator-25-products.txt by
 * tools/circuit_body.py: 25 products and 63 linear gates, of which 19 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 1 negation.
 * Inputs x, y, z and output out. */
    const V ax2 = OT_FMA(x[2], x[1], 2);
    const V ax3 = OT_FMA(x[3], x[1], 2);
    const V dx2 = OT_FMA(z[2], z[1], 2);
    const V ak = x[2] - x[3];
    const V dk = z[2] - z[3];

    const V j1 = ax3 * z[2];
    const V j2 = x[3] * dx2;
    const V j3 = ax2 * z[3];
    const V j4 = ak * z[1];
    const V j5 = x[1] * dk;

    const V jy = j1 - j2;
    const V t23 = OT_FMA(j3 - j1, j5, 2);
    const V t13 = OT_FMA(-j5, jy, 0.5f);
    const V ab = j5 - j4;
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
    const V ef = t24 + t34;
    const V v = ef + t14;
    const V r = ab + t23;
    const V f = ab - ef;
    const V p = OT_FMA(f, t14, 2);
    const V de = t23 - t24;
    const V w = OT_FMA(f, de, -2);
    const V cd = t14 - de;
    const V bc = t13 - cd;
    const V u = f - bc;
    const V v_n = OT_FMA(v, bc, 2);
    const V fd = t34 + de;
    const V v_y = OT_FMA(u, fd, 2);
    const V v_x = p - v_y;
    const V d3x = OT_FMA(fd, de, 2);
    const V h = v_n + d3x;
    const V b24 = y[2] - y[4];
    const V b23 = y[2] + y[3];
    const V bf = y[2] - y[3];
    const V bu = y[2] + y[4];
    const V bv = OT_FMA(bu, y[4], 2);
    const V bs = y[1] + b23;
    const V blo = bs - y[4];
    const V bhi = bs + y[4];
    const V bd = OT_FMA(bhi, b24, -2);
    const V bn = bd - bv;
    const V bh = bd + b23;

    const V m0 = v_x * blo;
    const V m1 = p * y[4];
    const V m2 = v_y * bhi;
    const V m3 = r * b24;
    const V m4 = r * b23;
    const V m5 = v * bv;
    const V m6 = w * bf;
    const V m7 = v_n * bn;
    const V m8 = u * bh;
    const V m9 = h * bu;

    const V a = OT_FMA(m5, m6, 2);
    const V e = a + m3 + m8 + m9;
    const V c1 = e - m2;
    const V q1 = m1 + m3;
    const V q2 = m1 + m4;
    const V c2 = OT_FMA(c1 - m0, q1, -2);
    const V c3 = OT_FMA(e, q2, -2);
    const V q3 = a - m7;
    out[4] = OT_FMA(c1 + c2 + c3, q3, -2);
    out[1] = c1;
    out[2] = c2;
    out[3] = c3;
