/* Generated from circuit C001131, cyclic-convolution-sextic-n5.txt by
 * tools/circuit_body.py: 8 products and 64 linear gates, of which 21 are
 * weighted gates OT_FMA(v, u, w), with 30 separate scalings and 0 negations.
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
    const V av4 = ae2 + af2;
    const V av5 = ae2 - af2;
    const V av6 = OT_FMA(OT_FMA(8*au0, au1, 4), au2, 2) + au3;
    const V av0 = av1 + 5*x[4];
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
    const V bv4 = be2 + bf2;
    const V bv5 = be2 - bf2;
    const V bv6 = OT_FMA(OT_FMA(8*bu0, bu1, 4), bu2, 2) + bu3;
    const V bv0 = bv1 + 5*y[4];

    const V m0 = av0 * bv0;
    const V m1 = au0 * bu0;
    const V m2 = av1 * bv1;
    const V m3 = av2 * bv2;
    const V m4 = au3 * bu3;
    const V m5 = av4 * bv4;
    const V m6 = av5 * bv5;
    const V m7 = av6 * bv6;

    const V p0 = OT_RATIO(1, 5)*m0;
    const V p1 = 0.25f*m1;
    const V p2 = OT_RATIO(1, 30)*m2;
    const V p3 = OT_RATIO(1, 18)*m3;
    const V p4 = 0.5f*m4;
    const V p5 = OT_RATIO(1, 72)*m5;
    const V p6 = OT_RATIO(1, 120)*m6;
    const V p7 = OT_RATIO(1, 90)*m7;
    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0, p1, 2), p2, -16), p3, 2) - p4, p5, 2), p6, -2) + p7;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0, p1, -8) - 26*p2, p3, -4), p4, -2), p5, 2), p6, 2), p7, 4);
    out[2] = OT_FMA(p0 - 5*p1 + 14*p2 + 12*p3, p4, 8) - 3*p5 - 5*p6;
    out[3] = OT_FMA(p0 + 10*p1 + 39*p2 - 7*p3 + 5*p4, p5, -4) - 5*p7;
    out[4] = p0 + p1 - 11*p2 - 3*p3 - 10*p4 + 3*p5 + 5*p6;
