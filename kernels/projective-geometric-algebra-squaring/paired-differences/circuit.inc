/* Generated from circuit C000846,
 * projective-geometric-algebra-squaring-paired-differences.txt by
 * tools/circuit_body.py: 49 products and 44 linear gates, of which 33 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V t0 = x[0] + x[14];
    const V t1 = x[0] - x[14];

    const V p1 = t0 * t1;
    const V p2 = x[0] * x[14];

    const V t4 = x[2] + x[12];
    const V t5 = x[2] - x[12];

    const V p3 = t4 * t5;
    const V p4 = x[2] * x[12];
    const V p5 = x[0] * t4;
    const V p6 = t0 * x[12];
    const V p7 = t1 * x[2];

    const V t11 = x[4] - x[10];
    const V t12 = x[4] + x[10];

    const V p8 = t11 * t12;
    const V p9 = x[4] * x[10];
    const V p10 = x[0] * t11;
    const V p11 = t0 * x[10];
    const V p12 = t1 * x[4];

    const V t18 = x[8] + x[6];
    const V t19 = x[8] - x[6];

    const V p13 = t18 * t19;
    const V p14 = x[8] * x[6];
    const V p15 = x[0] * t18;
    const V p16 = t0 * x[6];
    const V p17 = t1 * x[8];
    const V p18 = x[0] * x[1];
    const V p19 = x[0] * x[3];
    const V p20 = x[0] * x[5];
    const V p21 = x[0] * x[7];
    const V p22 = x[0] * x[9];
    const V p23 = x[0] * x[11];
    const V p24 = x[0] * x[13];
    const V p25 = x[0] * x[15];
    const V p26 = x[2] * x[5];
    const V p27 = x[2] * x[7];
    const V p28 = x[2] * x[9];
    const V p29 = x[2] * x[11];
    const V p30 = x[4] * x[3];
    const V p31 = x[4] * x[7];
    const V p32 = x[4] * x[9];
    const V p33 = x[4] * x[13];
    const V p34 = x[6] * x[1];
    const V p35 = x[6] * x[7];
    const V p36 = x[6] * x[9];
    const V p37 = x[6] * x[15];
    const V p38 = x[8] * x[3];
    const V p39 = x[8] * x[5];
    const V p40 = x[8] * x[11];
    const V p41 = x[8] * x[13];
    const V p42 = x[10] * x[1];
    const V p43 = x[10] * x[5];
    const V p44 = x[10] * x[11];
    const V p45 = x[10] * x[15];
    const V p46 = x[12] * x[1];
    const V p47 = x[12] * x[3];
    const V p48 = x[12] * x[13];
    const V p49 = x[12] * x[15];

    out[0] = p1 + p3 + p8 + p13;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*p18, p35, -2), p44, -2), p48, -2);
    out[2] = OT_FMA(2*p5, p6, -2);
    out[3] = OT_FMA(OT_FMA(OT_FMA(2*p19, p31, 2), p40, 2), p49, -2);
    out[4] = OT_FMA(2*p10, p11, 2);
    out[5] = OT_FMA(OT_FMA(OT_FMA(2*p20, p27, -2), p41, 2), p45, 2);
    out[6] = OT_FMA(2*p15, p17, -2);
    out[7] = OT_FMA(OT_FMA(OT_FMA(2*p21, p26, -2), p30, 2), p34, 2);
    out[8] = OT_FMA(2*p15, p16, -2);
    out[9] = OT_FMA(OT_FMA(OT_FMA(2*p22, p29, -2), p33, -2), p37, -2);
    out[10] = OT_FMA(-2*p10, p12, 2);
    out[11] = OT_FMA(OT_FMA(OT_FMA(2*p23, p28, -2), p38, 2), p42, 2);
    out[12] = OT_FMA(2*p5, p7, -2);
    out[13] = OT_FMA(OT_FMA(OT_FMA(2*p24, p32, -2), p39, 2), p46, 2);
    out[14] = OT_FMA(OT_FMA(OT_FMA(2*p2, p4, 2), p9, -2), p14, 2);
    out[15] = OT_FMA(OT_FMA(OT_FMA(2*p25, p36, 2), p43, -2), p47, 2);
