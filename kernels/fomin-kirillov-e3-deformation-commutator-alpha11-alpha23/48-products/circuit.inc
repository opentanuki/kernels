/* Generated from circuit C012445,
 * fomin-kirillov-e3-deformation-commutator-48-products-alpha11-alpha23.txt
 * by tools/circuit_body.py: 48 products and 104 linear gates, of which 69
 * are weighted gates OT_FMA(v, u, w), with 5 separate scalings and 2
 * negations. Inputs x, y and output out. */
    const V p0 = x[1] * y[2];
    const V p1 = x[1] * y[3];
    const V p2 = x[1] * y[4];
    const V p3 = x[1] * y[5];
    const V p4 = x[1] * y[6];
    const V p5 = x[1] * y[7];
    const V p6 = x[1] * y[10];
    const V p7 = x[1] * y[11];
    const V p8 = x[2] * y[1];
    const V p9 = x[2] * y[3];
    const V p10 = x[2] * y[4];
    const V p11 = x[2] * y[5];
    const V p12 = x[2] * y[6];
    const V p13 = x[2] * y[7];
    const V p14 = x[2] * y[9];
    const V p15 = x[2] * y[11];
    const V p16 = x[3] * y[1];
    const V p17 = x[3] * y[2];
    const V p18 = x[3] * y[4];
    const V p19 = x[3] * y[7];
    const V p20 = x[3] * y[9];
    const V p21 = x[3] * y[10];
    const V p22 = x[4] * y[1];
    const V p23 = x[4] * y[2];
    const V p24 = x[4] * y[3];
    const V p25 = x[4] * y[5];
    const V p26 = x[4] * y[6];
    const V p27 = x[4] * y[7];
    const V p28 = x[5] * y[1];
    const V p29 = x[5] * y[2];
    const V p30 = x[5] * y[4];
    const V p31 = x[5] * y[7];
    const V p32 = x[6] * y[1];
    const V p33 = x[6] * y[2];
    const V p34 = x[6] * y[4];
    const V p35 = x[6] * y[7];
    const V p36 = x[7] * y[1];
    const V p37 = x[7] * y[2];
    const V p38 = x[7] * y[3];
    const V p39 = x[7] * y[4];
    const V p40 = x[7] * y[5];
    const V p41 = x[7] * y[6];
    const V p42 = x[9] * y[2];
    const V p43 = x[9] * y[3];
    const V p44 = x[10] * y[1];
    const V p45 = x[10] * y[3];
    const V p46 = x[11] * y[1];
    const V p47 = x[11] * y[2];

    out[0] = OT_FMA(2*p0, p8, -2);
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*p1, p9, 2), p16, -2), p17, -2);
    out[2] = OT_FMA(OT_FMA(OT_FMA(-2*p1, p9, -2), p16, 2), p17, 2);
    out[3] = OT_FMA(-2*p0, p8, 2);
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p1 - p9, p11, -2), p12, -2) - p16 + p17, p18, 2), p19, 2), p24, -2), p29, 2), p33, 2), p38, -2);
    out[5] = p0 - p8;
    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p0, p2, -2), p5, -2) + p8, p10, -2), p13, -2), p22, 2), p23, 2), p36, 2), p37, 2);
    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-p1, p3, -2), p4, -2) + p9 + p16 - p17, p18, -2), p19, -2), p24, 2), p28, 2), p32, 2), p38, 2);
    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p0 + p2 + p5, p6, 2) - p8 + p10 - p13, p14, -2) - p22 - p23, p27, -2) - p36 + p37, p39, 2), p42, 2), p44, -2);
    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p1 + p3 + p4, p7, 2) - p9, p15, 2) - p16 + p17 + p18 - p19, p20, -2), p21, -2) - p24 - p28, p31, -2) - p32, p35, -2) + p38, p40, 2), p41, 2), p43, 2), p45, 2), p46, -2), p47, -2);
    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(p11, p7, -2) + p12, p15, -2) - p18 + p19, p20, 2), p21, 2) + p24, p25, 2), p26, 2) - p29, p30, -2) - p33, p34, -2) - p38, p43, -2), p45, -2), p46, 2), p47, 2);
    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p6, p13, 2), p14, 2), p27, 2), p37, -2), p39, -2), p42, -2), p44, 2);
