/* Generated from circuit C001560, clifford-squaring-65-products-p0-q4.txt by
 * tools/circuit_body.py: 65 products and 65 linear gates, of which 42 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[0] * x[15];
    const V p1 = x[3] * x[12];
    const V p2 = x[5] * x[10];
    const V p3 = x[6] * x[9];

    const V s4 = OT_FMA(OT_FMA(OT_FMA(2*p0, p1, 2), p2, -2), p3, 2);
    const V s5 = x[0] + x[15];

    const V p6 = s5 * s5;
    const V p7 = x[0] * x[1];
    const V p8 = x[13] * x[12];
    const V p9 = x[11] * x[10];
    const V p10 = x[6] * x[7];
    const V p11 = x[0] * x[14];
    const V p12 = x[2] * x[12];
    const V p13 = x[4] * x[10];
    const V p14 = x[6] * x[8];
    const V p15 = x[0] * x[2];
    const V p16 = x[14] * x[12];
    const V p17 = x[11] * x[9];
    const V p18 = x[5] * x[7];
    const V p19 = x[0] * x[13];
    const V p20 = x[1] * x[12];
    const V p21 = x[4] * x[9];
    const V p22 = x[5] * x[8];

    const V s23 = x[3] - x[12];

    const V p24 = s23 * s23;
    const V p25 = x[0] * x[3];
    const V p26 = x[15] * x[12];

    const V s27 = OT_FMA(2*p25, p26, -2);

    const V p28 = s5 * s23;
    const V p29 = x[4] * x[7];
    const V p30 = x[11] * x[8];
    const V p31 = x[1] * x[13];
    const V p32 = x[14] * x[2];
    const V p33 = x[0] * x[4];
    const V p34 = x[14] * x[10];
    const V p35 = x[13] * x[9];
    const V p36 = x[3] * x[7];
    const V p37 = x[0] * x[11];
    const V p38 = x[1] * x[10];
    const V p39 = x[2] * x[9];
    const V p40 = x[3] * x[8];

    const V s41 = x[5] + x[10];

    const V p42 = s41 * s41;
    const V p43 = x[0] * x[5];
    const V p44 = x[15] * x[10];

    const V s45 = OT_FMA(2*p43, p44, 2);

    const V p46 = s5 * s41;
    const V p47 = x[2] * x[7];
    const V p48 = x[13] * x[8];
    const V p49 = x[1] * x[11];
    const V p50 = x[14] * x[4];

    const V s51 = x[6] - x[9];

    const V p52 = s51 * s51;
    const V p53 = x[0] * x[6];
    const V p54 = x[15] * x[9];

    const V s55 = OT_FMA(2*p53, p54, -2);

    const V p56 = s5 * s51;
    const V p57 = x[1] * x[7];
    const V p58 = x[14] * x[8];
    const V p59 = x[2] * x[11];
    const V p60 = x[13] * x[4];
    const V p61 = x[0] * x[7];
    const V p62 = x[1] * x[6];
    const V p63 = x[2] * x[5];
    const V p64 = x[3] * x[4];
    const V p65 = x[0] * x[8];
    const V p66 = x[14] * x[6];
    const V p67 = x[13] * x[5];
    const V p68 = x[3] * x[11];

    const V s69 = x[14] + x[1];
    const V s70 = x[14] - x[1];

    const V p71 = s69 * s70;

    const V s72 = x[2] - x[13];
    const V s73 = x[13] + x[2];

    const V p74 = s72 * s73;

    const V s75 = x[11] + x[4];
    const V s76 = x[11] - x[4];

    const V p77 = s75 * s76;

    const V s78 = x[7] - x[8];
    const V s79 = x[7] + x[8];

    const V p80 = s78 * s79;

    out[0] = p6 + p71 - p74 + p77 + p80 - s4 - p24 - p42 - p52;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*p7, p8, -2), p9, -2), p10, -2);
    out[14] = OT_FMA(OT_FMA(OT_FMA(2*p11, p12, 2), p13, -2), p14, 2);
    out[2] = OT_FMA(OT_FMA(OT_FMA(2*p15, p16, -2), p18, 2), p17, 2);
    out[13] = OT_FMA(OT_FMA(OT_FMA(2*p19, p20, 2), p22, 2), p21, -2);
    out[3] = OT_FMA(OT_FMA(s27, p30, -2), p29, -2);
    out[12] = OT_FMA(OT_FMA(-2*p28, p32, -2) + s27, p31, -2);
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*p33, p34, 2), p35, 2), p36, -2);
    out[11] = OT_FMA(OT_FMA(OT_FMA(2*p37, p38, 2), p39, -2), p40, 2);
    out[5] = OT_FMA(OT_FMA(s45, p47, 2), p48, -2);
    out[10] = OT_FMA(OT_FMA(2*p46, p50, 2) - s45, p49, -2);
    out[6] = OT_FMA(OT_FMA(s55, p58, -2), p57, -2);
    out[9] = OT_FMA(OT_FMA(-2*p56, p60, 2) + s55, p59, 2);
    out[7] = OT_FMA(OT_FMA(OT_FMA(2*p61, p62, 2), p64, 2), p63, -2);
    out[8] = OT_FMA(OT_FMA(OT_FMA(2*p65, p66, -2), p68, -2), p67, -2);
    out[15] = s4;
