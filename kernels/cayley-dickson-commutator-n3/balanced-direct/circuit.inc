/* Generated from circuit C003288,
 * cayley-dickson-commutator-balanced-direct-n3.txt by tools/circuit_body.py:
 * 42 products and 36 linear gates, of which 21 are weighted gates OT_FMA(v,
 * u, w), with 21 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V p0 = x[2] * y[3];
    const V p1 = x[3] * y[2];
    const V p2 = x[4] * y[5];
    const V p3 = x[5] * y[4];
    const V p4 = x[6] * y[7];
    const V p5 = x[7] * y[6];

    const V g0 = OT_FMA(2*p0, p2, 2);
    const V g1 = OT_FMA(2*p5, p1, -2);
    const V g2 = OT_FMA(2*p3, p4, 2);
    const V g3 = g0 + g1;
    out[1] = g3 - g2;

    const V p6 = x[1] * y[3];
    const V p7 = x[3] * y[1];
    const V p8 = x[4] * y[6];
    const V p9 = x[5] * y[7];
    const V p10 = x[6] * y[4];
    const V p11 = x[7] * y[5];

    const V g5 = OT_FMA(2*p7, p8, 2);
    const V g6 = OT_FMA(2*p9, p10, -2);
    const V g7 = OT_FMA(2*p11, p6, 2);
    const V g8 = g5 + g6;
    out[2] = g8 - g7;

    const V p12 = x[1] * y[2];
    const V p13 = x[2] * y[1];
    const V p14 = x[4] * y[7];
    const V p15 = x[5] * y[6];
    const V p16 = x[6] * y[5];
    const V p17 = x[7] * y[4];

    const V g10 = OT_FMA(2*p12, p14, 2);
    const V g11 = OT_FMA(2*p16, p13, -2);
    const V g12 = OT_FMA(2*p15, p17, 2);
    const V g13 = g10 + g11;
    out[3] = g13 - g12;

    const V p18 = x[1] * y[5];
    const V p19 = x[2] * y[6];
    const V p20 = x[3] * y[7];
    const V p21 = x[5] * y[1];
    const V p22 = x[6] * y[2];
    const V p23 = x[7] * y[3];

    const V g15 = OT_FMA(2*p21, p22, 2);
    const V g16 = OT_FMA(2*p23, p18, -2);
    const V g17 = OT_FMA(2*p19, p20, 2);
    const V g18 = g15 + g16;
    out[4] = g18 - g17;

    const V p24 = x[1] * y[4];
    const V p25 = x[2] * y[7];
    const V p26 = x[3] * y[6];
    const V p27 = x[4] * y[1];
    const V p28 = x[6] * y[3];
    const V p29 = x[7] * y[2];

    const V g20 = OT_FMA(2*p24, p26, 2);
    const V g21 = OT_FMA(2*p29, p25, -2);
    const V g22 = OT_FMA(2*p27, p28, 2);
    const V g23 = g20 + g21;
    out[5] = g23 - g22;

    const V p30 = x[1] * y[7];
    const V p31 = x[2] * y[4];
    const V p32 = x[3] * y[5];
    const V p33 = x[4] * y[2];
    const V p34 = x[5] * y[3];
    const V p35 = x[7] * y[1];

    const V g25 = OT_FMA(2*p30, p31, 2);
    const V g26 = OT_FMA(2*p34, p32, -2);
    const V g27 = OT_FMA(2*p33, p35, 2);
    const V g28 = g25 + g26;
    out[6] = g28 - g27;

    const V p36 = x[1] * y[6];
    const V p37 = x[2] * y[5];
    const V p38 = x[3] * y[4];
    const V p39 = x[4] * y[3];
    const V p40 = x[5] * y[2];
    const V p41 = x[6] * y[1];

    const V g30 = OT_FMA(2*p37, p38, 2);
    const V g31 = OT_FMA(2*p41, p36, -2);
    const V g32 = OT_FMA(2*p39, p40, 2);
    const V g33 = g30 + g31;
    out[7] = g33 - g32;
    out[0] = p0 - p0;
