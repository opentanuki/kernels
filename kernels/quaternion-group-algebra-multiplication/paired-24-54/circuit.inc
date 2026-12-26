/* Generated from circuit C000949,
 * quaternion-group-algebra-multiplication-paired-24-54.txt by
 * tools/circuit_body.py: 24 products and 54 linear gates, of which 18 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V af0 = x[4] + x[0];
    const V af1 = x[0] - x[4];
    const V af2 = x[5] + x[1];
    const V af3 = x[1] - x[5];
    const V af4 = x[6] + x[2];
    const V af5 = x[2] - x[6];
    const V af6 = x[7] + x[3];
    const V af7 = x[3] - x[7];
    const V af8 = af0 - af2;
    const V af9 = af3 + af1;
    const V af10 = af4 - af6;
    const V af11 = af5 - af7;
    const V bf0 = y[4] + y[0];
    const V bf1 = y[0] - y[4];
    const V bf2 = y[5] + y[1];
    const V bf3 = y[1] - y[5];
    const V bf4 = y[6] + y[2];
    const V bf5 = y[2] - y[6];
    const V bf6 = y[7] + y[3];
    const V bf7 = y[3] - y[7];
    const V bf8 = bf0 - bf2;
    const V bf9 = bf3 + bf1;
    const V bf10 = bf4 - bf6;
    const V bf11 = bf5 - bf7;

    const V m0 = af6 * bf4;
    const V m1 = af7 * bf5;
    const V m2 = af6 * bf2;
    const V m3 = af7 * bf3;
    const V m4 = af4 * bf6;
    const V m5 = af5 * bf7;
    const V m6 = af4 * bf0;
    const V m7 = af5 * bf1;
    const V m8 = af10 * bf10;
    const V m9 = af11 * bf11;
    const V m10 = af10 * bf8;
    const V m11 = af11 * bf9;
    const V m12 = af2 * bf4;
    const V m13 = af3 * bf5;
    const V m14 = af2 * bf2;
    const V m15 = af3 * bf3;
    const V m16 = af0 * bf6;
    const V m17 = af1 * bf7;
    const V m18 = af0 * bf0;
    const V m19 = af1 * bf1;
    const V m20 = af8 * bf10;
    const V m21 = af9 * bf11;
    const V m22 = af8 * bf8;
    const V m23 = af9 * bf9;

    const V t0 = OT_FMA(0.5f*m3, m13, -0.5f);
    const V t1 = OT_FMA(0.5f*m7, m17, 0.5f);
    const V t2 = OT_FMA(OT_FMA(OT_FMA(0.5f*m6, m2, 0.5f), m16, 0.5f), m12, 0.5f);
    const V t3 = OT_FMA(0.5f*m19, m5, -0.5f);
    const V t4 = OT_FMA(-0.5f*m15, m1, -0.5f);
    const V t5 = OT_FMA(OT_FMA(OT_FMA(0.5f*m4, m18, 0.5f), m14, 0.5f), m0, 0.5f);
    const V t6 = OT_FMA(t1, m11, -0.5f) - t0;
    const V t7 = OT_FMA(t2, m10, -0.5f);
    const V t8 = OT_FMA(t1 + t0, m21, 0.5f);
    const V t9 = OT_FMA(t2, m20, 0.5f);
    const V t10 = OT_FMA(t4, m23, 0.5f) - t3;
    const V t11 = OT_FMA(t5, m22, -0.5f);
    const V t12 = OT_FMA(t4 + t3, m9, -0.5f);
    const V t13 = OT_FMA(t5, m8, 0.5f);
    out[0] = t13 + t12;
    out[1] = t11 + t10;
    out[2] = t9 + t8;
    out[3] = t7 + t6;
    out[4] = t13 - t12;
    out[5] = t11 - t10;
    out[6] = t9 - t8;
    out[7] = t7 - t6;
