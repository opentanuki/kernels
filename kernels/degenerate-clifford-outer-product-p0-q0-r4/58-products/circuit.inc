/* Generated from circuit C006186,
 * degenerate-clifford-outer-product-58-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 58 products and 140 linear gates, of which 0 are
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
    const V p39 = x[0] * y[11];
    const V p40 = x[11] * y[0];

    const V s41 = x[0] - x[12];

    const V p42 = s41 * y[12];

    const V s43 = y[0] + y[12];

    const V p44 = x[12] * s43;

    const V s45 = x[0] - x[13];

    const V p46 = s45 * y[13];

    const V s47 = y[0] + y[13];

    const V p48 = x[13] * s47;

    const V s49 = x[0] - x[14];

    const V p50 = s49 * y[14];

    const V s51 = y[0] + y[14];

    const V p52 = x[14] * s51;
    const V p53 = x[0] * y[15];
    const V p54 = x[15] * y[0];

    const V s55 = x[2] - s1;
    const V s56 = y[1] - y[2];

    const V p57 = s55 * s56;

    const V s58 = x[4] - s1;
    const V s59 = y[1] - y[4];

    const V p60 = s58 * s59;

    const V s61 = x[8] - s1;
    const V s62 = y[1] - y[8];

    const V p63 = s61 * s62;

    const V s64 = x[4] - s5;
    const V s65 = y[2] - y[4];

    const V p66 = s64 * s65;

    const V s67 = x[8] - s5;
    const V s68 = y[2] - y[8];

    const V p69 = s67 * s68;

    const V s70 = x[8] - s13;
    const V s71 = y[4] - y[8];

    const V p72 = s70 * s71;

    const V s73 = x[6] - s1;
    const V s74 = y[1] + y[6];

    const V p75 = s73 * s74;

    const V s76 = x[10] - s1;
    const V s77 = y[1] + y[10];

    const V p78 = s76 * s77;

    const V s79 = x[12] - s1;
    const V s80 = y[1] + y[12];

    const V p81 = s79 * s80;

    const V s82 = x[5] - s5;
    const V s83 = y[2] + y[5];

    const V p84 = s82 * s83;

    const V s85 = x[9] - s5;
    const V s86 = y[2] + y[9];

    const V p87 = s85 * s86;

    const V s88 = x[12] - s5;
    const V s89 = y[2] + y[12];

    const V p90 = s88 * s89;

    const V s91 = x[4] - s9;
    const V s92 = y[3] + y[4];

    const V p93 = s91 * s92;

    const V s94 = x[8] - s9;
    const V s95 = y[3] + y[8];

    const V p96 = s94 * s95;

    const V s97 = x[9] - s13;
    const V s98 = y[4] + y[9];

    const V p99 = s97 * s98;

    const V s100 = x[10] - s13;
    const V s101 = y[4] + y[10];

    const V p102 = s100 * s101;

    const V s103 = x[8] - s17;
    const V s104 = y[5] + y[8];

    const V p105 = s103 * s104;

    const V s106 = x[8] - s21;
    const V s107 = y[6] + y[8];

    const V p108 = s106 * s107;

    const V s109 = x[12] - s9;
    const V s110 = y[3] + y[12];

    const V p111 = s109 * s110;

    const V s112 = x[10] - s17;
    const V s113 = y[5] + y[10];

    const V p114 = s112 * s113;

    const V s115 = x[9] - s21;
    const V s116 = y[6] + y[9];

    const V p117 = s115 * s116;

    const V s118 = x[14] - s1;
    const V s119 = y[1] - y[14];

    const V p120 = s118 * s119;

    const V s121 = x[13] - s5;
    const V s122 = y[2] - y[13];

    const V p123 = s121 * s122;
    const V p124 = x[4] * y[11];
    const V p125 = x[11] * y[4];
    const V p126 = x[7] * y[8];
    const V p127 = x[8] * y[7];

    const V s128 = p2 - p32;
    const V s129 = p6 - p36;
    const V s130 = p28 + p42;
    const V s131 = p14 - s130;
    const V s132 = p28 - s129;
    const V s133 = p22 + p50;
    const V s134 = s129 + s133;
    const V s135 = p18 + p46;
    const V s136 = s128 + s135;
    const V s137 = p6 - p22;
    const V s138 = p14 - s137;
    const V s139 = p2 - p18;
    const V s140 = p6 - p2 + p10;
    const V s141 = p14 - s139;
    const V s142 = p28 - s128;
    const V s143 = -s131;
    const V s144 = s136 - s131;
    const V s145 = s134 - s131;
    const V s146 = p10 + s138 + s139;
    const V s147 = p10 + s128 + s132;
    const V s148 = p10 + p42 + s134 - s136;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p12 - p57 + s140;
    out[4] = p16 + p14;
    out[5] = p20 - p60 + s141;
    out[6] = p24 - p66 + s138;
    out[7] = p25 + p26 + p75 - p84 + p93 + s146;
    out[8] = p30 + p28;
    out[9] = p34 - p63 + s142;
    out[10] = p38 - p69 + s132;
    out[11] = p39 + p40 + p78 - p87 + p96 + s147;
    out[12] = p44 - p72 + s143;
    out[13] = p48 + p81 - p99 + p105 + s144;
    out[14] = p52 + p90 - p102 + p108 + s145;
    out[15] = p53 + p54 + p111 - p114 + p117 - p120 + p123 + p124 - p125 + p126 - p127 + s148;
