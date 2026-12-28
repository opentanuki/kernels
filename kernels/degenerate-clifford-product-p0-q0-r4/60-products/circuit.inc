/* Generated from circuit C006153,
 * degenerate-clifford-product-60-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 60 products and 137 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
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

    const V s21 = x[0] - x[6];

    const V p22 = s21 * y[6];

    const V s23 = y[0] + y[6];

    const V p24 = x[6] * s23;
    const V p25 = x[0] * y[7];
    const V p26 = x[7] * y[0];

    const V s27 = x[0] - x[8];

    const V p28 = s27 * y[8];

    const V s29 = y[0] + y[8];

    const V p30 = x[8] * s29;

    const V s31 = x[0] - x[9];

    const V p32 = s31 * y[9];

    const V s33 = y[0] + y[9];

    const V p34 = x[9] * s33;

    const V s35 = x[0] - x[10];

    const V p36 = s35 * y[10];

    const V s37 = y[0] + y[10];

    const V p38 = x[10] * s37;
    const V p39 = x[0] * y[11];
    const V p40 = x[11] * y[0];

    const V s41 = x[0] - x[12];

    const V p42 = s41 * y[12];

    const V s43 = y[0] + y[12];

    const V p44 = x[12] * s43;
    const V p45 = x[0] * y[13];
    const V p46 = x[13] * y[0];
    const V p47 = x[0] * y[14];
    const V p48 = x[14] * y[0];
    const V p49 = x[0] * y[15];
    const V p50 = x[15] * y[0];

    const V s51 = x[2] - s1;
    const V s52 = y[1] - y[2];

    const V p53 = s51 * s52;

    const V s54 = x[4] - s1;
    const V s55 = y[1] - y[4];

    const V p56 = s54 * s55;

    const V s57 = x[8] - s1;
    const V s58 = y[1] - y[8];

    const V p59 = s57 * s58;

    const V s60 = x[4] - s5;
    const V s61 = y[2] - y[4];

    const V p62 = s60 * s61;

    const V s63 = x[8] - s5;
    const V s64 = y[2] - y[8];

    const V p65 = s63 * s64;

    const V s66 = x[8] - s13;
    const V s67 = y[4] - y[8];

    const V p68 = s66 * s67;

    const V s69 = x[6] - s1;
    const V s70 = y[1] + y[6];

    const V p71 = s69 * s70;

    const V s72 = x[10] - s1;
    const V s73 = y[1] + y[10];

    const V p74 = s72 * s73;

    const V s75 = x[12] - s1;
    const V s76 = y[1] + y[12];

    const V p77 = s75 * s76;

    const V s78 = x[5] - s5;
    const V s79 = y[2] + y[5];

    const V p80 = s78 * s79;

    const V s81 = x[9] - s5;
    const V s82 = y[2] + y[9];

    const V p83 = s81 * s82;

    const V s84 = x[12] - s5;
    const V s85 = y[2] + y[12];

    const V p86 = s84 * s85;

    const V s87 = x[4] - s9;
    const V s88 = y[3] + y[4];

    const V p89 = s87 * s88;

    const V s90 = x[8] - s9;
    const V s91 = y[3] + y[8];

    const V p92 = s90 * s91;

    const V s93 = x[9] - s13;
    const V s94 = y[4] + y[9];

    const V p95 = s93 * s94;

    const V s96 = x[10] - s13;
    const V s97 = y[4] + y[10];

    const V p98 = s96 * s97;

    const V s99 = x[8] - s17;
    const V s100 = y[5] + y[8];

    const V p101 = s99 * s100;

    const V s102 = x[8] - s21;
    const V s103 = y[6] + y[8];

    const V p104 = s102 * s103;

    const V s105 = x[12] - s9;
    const V s106 = y[3] + y[12];

    const V p107 = s105 * s106;

    const V s108 = x[10] - s17;
    const V s109 = y[5] + y[10];

    const V p110 = s108 * s109;

    const V s111 = x[9] - s21;
    const V s112 = y[6] + y[9];

    const V p113 = s111 * s112;
    const V p114 = x[1] * y[14];
    const V p115 = x[14] * y[1];
    const V p116 = x[2] * y[13];
    const V p117 = x[13] * y[2];
    const V p118 = x[4] * y[11];
    const V p119 = x[11] * y[4];
    const V p120 = x[7] * y[8];
    const V p121 = x[8] * y[7];

    const V s122 = p2 - p6;
    const V s123 = p14 - p28;
    const V s124 = p42 - s123;
    const V s125 = p14 + p22;
    const V s126 = p2 - p32;
    const V s127 = p6 - p36;
    const V s128 = p10 - p18;
    const V s129 = p32 - p36;
    const V s130 = p10 - s122;
    const V s131 = p14 - p2 + p18;
    const V s132 = s125 - p6;
    const V s133 = p28 - s126;
    const V s134 = p28 - s127;
    const V s135 = s122 + s125 + s128;
    const V s136 = p10 + p28 + s122 - s129;
    const V s137 = p18 + s124 + s126;
    const V s138 = p22 + s124 + s127;
    const V s139 = p22 + p42 + s128 + s129;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p12 - p53 + s130;
    out[4] = p16 + p14;
    out[5] = p20 - p56 + s131;
    out[6] = p24 - p62 + s132;
    out[7] = p25 + p26 + p71 - p80 + p89 + s135;
    out[8] = p30 + p28;
    out[9] = p34 - p59 + s133;
    out[10] = p38 - p65 + s134;
    out[11] = p39 + p40 + p74 - p83 + p92 + s136;
    out[12] = p44 - p68 + s124;
    out[13] = p45 + p46 + p77 - p95 + p101 + s137;
    out[14] = p47 + p48 + p86 - p98 + p104 + s138;
    out[15] = p49 + p50 + p107 - p110 + p113 + p114 - p115 - p116 + p117 + p118 - p119 + p120 - p121 + s139;
