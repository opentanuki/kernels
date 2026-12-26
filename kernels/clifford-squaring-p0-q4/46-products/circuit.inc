/* Generated from circuit C001704, clifford-squaring-46-products-p0-q4.txt by
 * tools/circuit_body.py: 46 products and 114 linear gates, of which 16 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 4 negations.
 * Inputs x and output out. */
    const V s0 = x[14] + x[1];
    const V s1 = x[2] - x[13];
    const V s2 = x[4] + x[11];
    const V s3 = x[7] - x[8];
    const V s4 = x[1] - x[14];
    const V s5 = x[13] + x[2];
    const V s6 = x[11] - x[4];
    const V s7 = x[7] + x[8];
    const V s8 = x[0] - x[12];
    const V s9 = x[15] + x[3];
    const V s10 = x[0] + x[12];
    const V s11 = x[15] - x[3];

    const V p12 = s8 * s10;
    const V p13 = s9 * s11;

    const V s14 = s8 + s9;
    const V s15 = s10 + s11;

    const V p16 = s14 * s15;

    const V s17 = x[10] + x[5];

    const V p18 = x[10] * x[5];
    const V p19 = s17 * s17;

    const V s20 = x[6] - x[9];

    const V p21 = x[6] * x[9];
    const V p22 = s20 * s20;
    const V p23 = x[0] * x[12];
    const V p24 = x[15] * x[3];

    const V s25 = x[0] + x[15];
    const V s26 = x[3] - x[12];

    const V p27 = s25 * s26;
    const V p28 = x[0] * x[10];
    const V p29 = x[15] * x[5];
    const V p30 = s25 * s17;
    const V p31 = x[0] * x[6];
    const V p32 = x[15] * x[9];
    const V p33 = s25 * s20;
    const V p34 = s0 * s4;
    const V p35 = s1 * s5;
    const V p36 = s2 * s6;
    const V p37 = s3 * s7;

    const V s38 = s0 + s1;
    const V s39 = s4 - s5;

    const V p40 = x[12] * s38;
    const V p41 = x[12] * s39;
    const V p42 = s38 * s39;

    const V s43 = s0 + s2;
    const V s44 = s4 + s6;

    const V p45 = x[10] * s43;
    const V p46 = x[10] * s44;
    const V p47 = s43 * s44;

    const V s48 = s0 + s3;
    const V s49 = s4 + s7;

    const V p50 = x[6] * s48;
    const V p51 = x[6] * s49;
    const V p52 = s48 * s49;

    const V s53 = s1 + s2;
    const V s54 = s5 + s6;

    const V p55 = x[9] * s53;
    const V p56 = x[9] * s54;
    const V p57 = s53 * s54;

    const V s58 = s1 + s3;
    const V s59 = s5 + s7;

    const V p60 = x[5] * s58;
    const V p61 = x[5] * s59;
    const V p62 = s58 * s59;

    const V s63 = s2 + s3;
    const V s64 = s6 - s7;

    const V p65 = x[3] * s63;
    const V p66 = x[3] * s64;
    const V p67 = s63 * s64;

    const V s68 = x[0] - x[12] + x[10] + x[6];

    const V p69 = s0 * s68;

    const V s70 = p45 - p40 + p50 - p69;

    const V p71 = s4 * s68;

    const V s72 = p71 + p41 - p46 - p51;
    const V s73 = x[0] - x[9] + x[12] - x[5];

    const V p74 = s1 * s73;

    const V s75 = p40 - p55 - p60 - p74;

    const V p76 = s5 * s73;

    const V s77 = p41 + p61 + p76 + p56;
    const V s78 = x[0] + x[3] - x[10] + x[9];

    const V p79 = s2 * s78;

    const V s80 = p65 - p45 + p55 - p79;

    const V p81 = s6 * s78;

    const V s82 = p46 + p81 - p56 - p66;
    const V s83 = x[0] + x[5] - x[6] - x[3];

    const V p84 = s3 * s83;

    const V s85 = p60 - p50 - p65 - p84;

    const V p86 = s7 * s83;

    const V s87 = p51 - p61 + p86 - p66;
    out[0] = OT_FMA(OT_FMA(p12 + p13, p18, 2), p21, -2) - p35 + p36 + p37 - p19 - p22 - p34;
    out[15] = OT_FMA(OT_FMA(p16 - p12 - p13, p18, -2), p21, 2);
    out[1] = s72 - s70;
    const V s91 = s72 + s70;
    const V s92 = s75 - s77;
    out[13] = s77 + s75;
    out[3] = OT_FMA(OT_FMA(OT_FMA(p67, p27, 2) + p37, p23, 2), p24, -2) - p36;
    out[12] = OT_FMA(2*p23, p24, -2) - p34 + p35 + p42;
    const V s96 = s82 + s80;
    out[11] = s82 - s80;
    out[5] = OT_FMA(OT_FMA(OT_FMA(-p35, p30, 2), p28, -2), p29, -2) + p62 - p37;
    out[10] = OT_FMA(2*p28, p29, 2) + p34 + p36 - p47;
    out[6] = OT_FMA(2*p31, p32, -2) + p34 + p37 - p52;
    out[9] = OT_FMA(OT_FMA(OT_FMA(p57, p33, -2) - p36, p31, 2), p32, -2) - p35;
    out[7] = s87 - s85;
    out[8] = s87 + s85;
    out[14] = -s91;
    out[2] = -s92;
    out[4] = -s96;
