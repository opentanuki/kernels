/* Generated from circuit C004627, pentarnion-associator-26-products-3.txt by
 * tools/circuit_body.py: 26 products and 59 linear gates, of which 14 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V p12 = x[1] * z[2];
    const V p21 = x[2] * z[1];

    const V s12 = p12 + p21;
    const V t12 = p12 - p21;

    const V p13 = x[1] * z[3];
    const V p31 = x[3] * z[1];

    const V s13 = p13 + p31;
    const V t13 = p13 - p31;

    const V p14 = x[1] * z[4];
    const V p41 = x[4] * z[1];

    const V s14 = p14 + p41;
    const V t14 = p14 - p41;

    const V p23 = x[2] * z[3];
    const V p32 = x[3] * z[2];

    const V s23 = p23 + p32;
    const V t23 = p23 - p32;

    const V p24 = x[2] * z[4];
    const V p42 = x[4] * z[2];

    const V s24 = p24 + p42;
    const V t24 = p24 - p42;

    const V p34 = x[3] * z[4];
    const V p43 = x[4] * z[3];

    const V s34 = p34 + p43;
    const V t34 = p34 - p43;
    const V sall = s12 + s13 + s23;

    const V z0 = sall * y[4];
    const V z1 = s34 * y[1];
    const V z2 = s14 * y[2];
    const V z3 = s24 * y[3];

    const V high = OT_FMA(2*z0, z1, -2);
    const V low = OT_FMA(2*z2, z3, 2);
    out[0] = OT_FMA(2*high, low, -2);
    const V ef = t24 + t34;
    const V v = ef + t14;
    const V ab = t12 - t13;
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
