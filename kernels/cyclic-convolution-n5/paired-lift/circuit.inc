/* Generated from circuit C001192, cyclic-convolution-paired-lift-n5.txt by
 * tools/circuit_body.py: 10 products and 49 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V au0 = x[0] - x[4];
    const V au1 = x[1] - x[4];
    const V au2 = x[2] - x[4];
    const V au3 = x[3] - x[4];
    const V ae1 = au0 + au2;
    const V af1 = au1 + au3;
    const V av1 = ae1 + af1;
    const V av2 = ae1 - af1;
    const V ae2 = OT_FMA(au0, au2, 4);
    const V af2 = OT_FMA(2*au1, au3, 8);
    const V av3 = ae2 + af2;
    const V av4 = ae2 - af2;
    const V bu0 = y[0] - y[4];
    const V bu1 = y[1] - y[4];
    const V bu2 = y[2] - y[4];
    const V bu3 = y[3] - y[4];
    const V be1 = bu0 + bu2;
    const V bf1 = bu1 + bu3;
    const V bv1 = be1 + bf1;
    const V bv2 = be1 - bf1;
    const V be2 = OT_FMA(bu0, bu2, 4);
    const V bf2 = OT_FMA(2*bu1, bu3, 8);
    const V bv3 = be2 + bf2;
    const V bv4 = be2 - bf2;
    const V av5 = OT_FMA(av1, x[4], 2);
    const V bv5 = bv1 + 3*y[4];

    const V p0 = au0 * bu0;
    const V p6 = au3 * bu3;
    const V p1 = av1 * bv1;
    const V p2 = av2 * bv2;
    const V p3 = av3 * bv3;
    const V p4 = av4 * bv4;
    const V p5 = au0 * bu1;
    const V p7 = au1 * bu0;
    const V p8 = x[4] * bv5;
    const V p9 = av5 * y[4];

    const V t0 = p8 + p9;
    const V t1 = p5 + p7;
    const V t2 = OT_FMA(0.5f*p1, p2, 0.5f);
    const V t3 = OT_FMA(0.5f*p3, p4, 0.5f);
    const V t4 = t2 - p0 - p6;
    const V t5 = p1 - t2 - t1;
    const V t6 = OT_FMA(OT_FMA(t3 - p0, p6, -64), t4, -4);
    const V t7 = OT_FMA(OT_FMA(p3 - t3, t1, -2), t5, -8);
    const V c4 = OT_RATIO(1, 12)*t6;
    const V c5 = OT_RATIO(1, 24)*t7;
    out[0] = t0 + p0 + c5;
    out[1] = t0 + t1 + p6;
    out[2] = t0 + t4 - c4;
    out[3] = t0 + t5 - c5;
    out[4] = t0 + c4;
