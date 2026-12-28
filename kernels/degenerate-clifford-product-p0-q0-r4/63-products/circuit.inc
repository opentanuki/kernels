/* Generated from circuit C006047,
 * degenerate-clifford-product-63-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 63 products and 127 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V s1 = x[0] - x[1];

    const V p2 = s1 * y[1];

    const V s3 = y[0] + y[1];

    const V p4 = x[1] * s3;

    const V s5 = x[0] - x[2];

    const V p6 = s5 * y[2];

    const V s7 = y[0] + y[2];

    const V p8 = x[2] * s7;

    const V s9 = x[0] - x[3];

    const V p10 = s9 * y[3];

    const V s11 = y[0] + y[3];

    const V p12 = x[3] * s11;

    const V s13 = x[0] - x[4];

    const V p14 = s13 * y[4];

    const V s15 = y[0] + y[4];

    const V p16 = x[4] * s15;

    const V s17 = x[0] - x[5];

    const V p18 = s17 * y[5];

    const V s19 = y[0] + y[5];

    const V p20 = x[5] * s19;
    const V p21 = x[0] * y[6];
    const V p22 = x[6] * y[0];
    const V p23 = x[0] * y[7];
    const V p24 = x[7] * y[0];

    const V s25 = x[0] - x[8];

    const V p26 = s25 * y[8];

    const V s27 = y[0] + y[8];

    const V p28 = x[8] * s27;

    const V s29 = x[0] - x[9];

    const V p30 = s29 * y[9];

    const V s31 = y[0] + y[9];

    const V p32 = x[9] * s31;

    const V s33 = x[0] - x[10];

    const V p34 = s33 * y[10];

    const V s35 = y[0] + y[10];

    const V p36 = x[10] * s35;
    const V p37 = x[0] * y[11];
    const V p38 = x[11] * y[0];

    const V s39 = x[0] - x[12];

    const V p40 = s39 * y[12];

    const V s41 = y[0] + y[12];

    const V p42 = x[12] * s41;
    const V p43 = x[0] * y[13];
    const V p44 = x[13] * y[0];
    const V p45 = x[0] * y[14];
    const V p46 = x[14] * y[0];
    const V p47 = x[0] * y[15];
    const V p48 = x[15] * y[0];

    const V s49 = x[2] - s1;
    const V s50 = y[1] - y[2];

    const V p51 = s49 * s50;

    const V s52 = x[4] - s1;
    const V s53 = y[1] - y[4];

    const V p54 = s52 * s53;

    const V s55 = x[8] - s1;
    const V s56 = y[1] - y[8];

    const V p57 = s55 * s56;

    const V s58 = x[4] - s5;
    const V s59 = y[2] - y[4];

    const V p60 = s58 * s59;

    const V s61 = x[8] - s5;
    const V s62 = y[2] - y[8];

    const V p63 = s61 * s62;

    const V s64 = x[8] - s13;
    const V s65 = y[4] - y[8];

    const V p66 = s64 * s65;
    const V p67 = x[1] * y[6];
    const V p68 = x[6] * y[1];

    const V s69 = x[10] - s1;
    const V s70 = y[1] + y[10];

    const V p71 = s69 * s70;

    const V s72 = x[12] - s1;
    const V s73 = y[1] + y[12];

    const V p74 = s72 * s73;

    const V s75 = x[5] - s5;
    const V s76 = y[2] + y[5];

    const V p77 = s75 * s76;

    const V s78 = x[9] - s5;
    const V s79 = y[2] + y[9];

    const V p80 = s78 * s79;

    const V s81 = x[12] - s5;
    const V s82 = y[2] + y[12];

    const V p83 = s81 * s82;

    const V s84 = x[4] - s9;
    const V s85 = y[3] + y[4];

    const V p86 = s84 * s85;

    const V s87 = x[8] - s9;
    const V s88 = y[3] + y[8];

    const V p89 = s87 * s88;

    const V s90 = x[9] - s13;
    const V s91 = y[4] + y[9];

    const V p92 = s90 * s91;

    const V s93 = x[10] - s13;
    const V s94 = y[4] + y[10];

    const V p95 = s93 * s94;

    const V s96 = x[8] - s17;
    const V s97 = y[5] + y[8];

    const V p98 = s96 * s97;
    const V p99 = x[6] * y[8];
    const V p100 = x[8] * y[6];

    const V s101 = x[12] - s9;
    const V s102 = y[3] + y[12];

    const V p103 = s101 * s102;

    const V s104 = x[10] - s17;
    const V s105 = y[5] + y[10];

    const V p106 = s104 * s105;
    const V p107 = x[6] * y[9];
    const V p108 = x[9] * y[6];
    const V p109 = x[1] * y[14];
    const V p110 = x[14] * y[1];
    const V p111 = x[2] * y[13];
    const V p112 = x[13] * y[2];
    const V p113 = x[4] * y[11];
    const V p114 = x[11] * y[4];
    const V p115 = x[7] * y[8];
    const V p116 = x[8] * y[7];

    const V s117 = p6 - p14;
    const V s118 = p2 - p30;
    const V s119 = p6 - p26;
    const V s120 = p34 - s119;
    const V s121 = p14 - p26;
    const V s122 = p40 - s121;
    const V s123 = p10 - p18;
    const V s124 = p34 - p40;
    const V s125 = p6 - p2 + p10;
    const V s126 = p14 - p2 + p18;
    const V s127 = p26 - s118;
    const V s128 = -s117;
    const V s129 = p10 + s118 + s120;
    const V s130 = p18 + s118 + s122;
    const V s131 = s123 - s117;
    const V s132 = s117 - s124;
    const V s133 = s123 - s124;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p12 - p51 + s125;
    out[4] = p16 + p14;
    out[5] = p20 - p54 + s126;
    out[6] = p21 + p22 - p60 + s128;
    out[7] = p23 + p24 + p67 + p68 - p77 + p86 + s131;
    out[8] = p28 + p26;
    out[9] = p32 - p57 + s127;
    out[10] = p36 - p63 + s120;
    out[11] = p37 + p38 + p71 - p80 + p89 + s129;
    out[12] = p42 - p66 + s122;
    out[13] = p43 + p44 + p74 - p92 + p98 + s130;
    out[14] = p45 + p46 + p83 - p95 + p99 + p100 + s132;
    out[15] = p47 + p48 + p103 - p106 + p107 + p108 + p109 - p110 - p111 + p112 + p113 - p114 + p115 - p116 + s133;
