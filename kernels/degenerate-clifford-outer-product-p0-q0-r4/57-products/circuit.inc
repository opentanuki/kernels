/* Generated from circuit C006210,
 * degenerate-clifford-outer-product-57-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 57 products and 143 linear gates, of which 0 are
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

    const V s39 = x[0] - x[11];

    const V p40 = s39 * y[11];

    const V s41 = y[0] + y[11];

    const V p42 = x[11] * s41;

    const V s43 = x[0] - x[12];

    const V p44 = s43 * y[12];

    const V s45 = y[0] + y[12];

    const V p46 = x[12] * s45;

    const V s47 = x[0] - x[13];

    const V p48 = s47 * y[13];

    const V s49 = y[0] + y[13];

    const V p50 = x[13] * s49;

    const V s51 = x[0] - x[14];

    const V p52 = s51 * y[14];

    const V s53 = y[0] + y[14];

    const V p54 = x[14] * s53;
    const V p55 = x[0] * y[15];
    const V p56 = x[15] * y[0];

    const V s57 = x[2] - s1;
    const V s58 = y[1] - y[2];

    const V p59 = s57 * s58;

    const V s60 = x[4] - s1;
    const V s61 = y[1] - y[4];

    const V p62 = s60 * s61;

    const V s63 = x[8] - s1;
    const V s64 = y[1] - y[8];

    const V p65 = s63 * s64;

    const V s66 = x[4] - s5;
    const V s67 = y[2] - y[4];

    const V p68 = s66 * s67;

    const V s69 = x[8] - s5;
    const V s70 = y[2] - y[8];

    const V p71 = s69 * s70;

    const V s72 = x[8] - s13;
    const V s73 = y[4] - y[8];

    const V p74 = s72 * s73;

    const V s75 = x[6] - s1;
    const V s76 = y[1] + y[6];

    const V p77 = s75 * s76;

    const V s78 = x[10] - s1;
    const V s79 = y[1] + y[10];

    const V p80 = s78 * s79;

    const V s81 = x[12] - s1;
    const V s82 = y[1] + y[12];

    const V p83 = s81 * s82;

    const V s84 = x[5] - s5;
    const V s85 = y[2] + y[5];

    const V p86 = s84 * s85;

    const V s87 = x[9] - s5;
    const V s88 = y[2] + y[9];

    const V p89 = s87 * s88;

    const V s90 = x[12] - s5;
    const V s91 = y[2] + y[12];

    const V p92 = s90 * s91;

    const V s93 = x[4] - s9;
    const V s94 = y[3] + y[4];

    const V p95 = s93 * s94;

    const V s96 = x[8] - s9;
    const V s97 = y[3] + y[8];

    const V p98 = s96 * s97;

    const V s99 = x[9] - s13;
    const V s100 = y[4] + y[9];

    const V p101 = s99 * s100;

    const V s102 = x[10] - s13;
    const V s103 = y[4] + y[10];

    const V p104 = s102 * s103;

    const V s105 = x[8] - s17;
    const V s106 = y[5] + y[8];

    const V p107 = s105 * s106;

    const V s108 = x[8] - s21;
    const V s109 = y[6] + y[8];

    const V p110 = s108 * s109;

    const V s111 = x[12] - s9;
    const V s112 = y[3] + y[12];

    const V p113 = s111 * s112;

    const V s114 = x[10] - s17;
    const V s115 = y[5] + y[10];

    const V p116 = s114 * s115;

    const V s117 = x[9] - s21;
    const V s118 = y[6] + y[9];

    const V p119 = s117 * s118;

    const V s120 = x[14] - s1;
    const V s121 = y[1] - y[14];

    const V p122 = s120 * s121;

    const V s123 = x[13] - s5;
    const V s124 = y[2] - y[13];

    const V p125 = s123 * s124;

    const V s126 = x[11] - s13;
    const V s127 = y[4] - y[11];

    const V p128 = s126 * s127;
    const V p129 = x[7] * y[8];
    const V p130 = x[8] * y[7];

    const V s131 = p14 - p44;
    const V s132 = p2 - p32;
    const V s133 = p6 - p36;
    const V s134 = p28 - s131;
    const V s135 = p28 - s133;
    const V s136 = p18 + s132;
    const V s137 = p48 + s136;
    const V s138 = p52 + s133;
    const V s139 = p22 + s138;
    const V s140 = p6 - p22;
    const V s141 = p14 - s140;
    const V s142 = p10 + p40;
    const V s143 = p2 - p18;
    const V s144 = p6 - p2 + p10;
    const V s145 = p14 - s143;
    const V s146 = p28 - s132;
    const V s147 = s132 + s135 + s142;
    const V s148 = s134 + s137;
    const V s149 = s134 + s139;
    const V s150 = p10 + s141 + s143;
    const V s151 = -s131 - s137 + s139 + s142;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p12 - p59 + s144;
    out[4] = p16 + p14;
    out[5] = p20 - p62 + s145;
    out[6] = p24 - p68 + s141;
    out[7] = p25 + p26 + p77 - p86 + p95 + s150;
    out[8] = p30 + p28;
    out[9] = p34 - p65 + s146;
    out[10] = p38 - p71 + s135;
    out[11] = p42 + p80 - p89 + p98 + s147;
    out[12] = p46 - p74 + s134;
    out[13] = p50 + p83 - p101 + p107 + s148;
    out[14] = p54 + p92 - p104 + p110 + s149;
    out[15] = p55 + p56 + p113 - p116 + p119 - p122 + p125 - p128 + p129 - p130 + s151;
