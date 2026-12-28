/* Generated from circuit C006131,
 * degenerate-clifford-product-59-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 59 products and 138 linear gates, of which 0 are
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

    const V s47 = x[0] - x[14];

    const V p48 = s47 * y[14];

    const V s49 = y[0] + y[14];

    const V p50 = x[14] * s49;
    const V p51 = x[0] * y[15];
    const V p52 = x[15] * y[0];

    const V s53 = x[2] - s1;
    const V s54 = y[1] - y[2];

    const V p55 = s53 * s54;

    const V s56 = x[4] - s1;
    const V s57 = y[1] - y[4];

    const V p58 = s56 * s57;

    const V s59 = x[8] - s1;
    const V s60 = y[1] - y[8];

    const V p61 = s59 * s60;

    const V s62 = x[4] - s5;
    const V s63 = y[2] - y[4];

    const V p64 = s62 * s63;

    const V s65 = x[8] - s5;
    const V s66 = y[2] - y[8];

    const V p67 = s65 * s66;

    const V s68 = x[8] - s13;
    const V s69 = y[4] - y[8];

    const V p70 = s68 * s69;

    const V s71 = x[6] - s1;
    const V s72 = y[1] + y[6];

    const V p73 = s71 * s72;

    const V s74 = x[10] - s1;
    const V s75 = y[1] + y[10];

    const V p76 = s74 * s75;

    const V s77 = x[12] - s1;
    const V s78 = y[1] + y[12];

    const V p79 = s77 * s78;

    const V s80 = x[5] - s5;
    const V s81 = y[2] + y[5];

    const V p82 = s80 * s81;

    const V s83 = x[9] - s5;
    const V s84 = y[2] + y[9];

    const V p85 = s83 * s84;

    const V s86 = x[12] - s5;
    const V s87 = y[2] + y[12];

    const V p88 = s86 * s87;

    const V s89 = x[4] - s9;
    const V s90 = y[3] + y[4];

    const V p91 = s89 * s90;

    const V s92 = x[8] - s9;
    const V s93 = y[3] + y[8];

    const V p94 = s92 * s93;

    const V s95 = x[9] - s13;
    const V s96 = y[4] + y[9];

    const V p97 = s95 * s96;

    const V s98 = x[10] - s13;
    const V s99 = y[4] + y[10];

    const V p100 = s98 * s99;

    const V s101 = x[8] - s17;
    const V s102 = y[5] + y[8];

    const V p103 = s101 * s102;

    const V s104 = x[8] - s21;
    const V s105 = y[6] + y[8];

    const V p106 = s104 * s105;

    const V s107 = x[12] - s9;
    const V s108 = y[3] + y[12];

    const V p109 = s107 * s108;

    const V s110 = x[10] - s17;
    const V s111 = y[5] + y[10];

    const V p112 = s110 * s111;

    const V s113 = x[9] - s21;
    const V s114 = y[6] + y[9];

    const V p115 = s113 * s114;

    const V s116 = x[14] - s1;
    const V s117 = y[1] - y[14];

    const V p118 = s116 * s117;
    const V p119 = x[2] * y[13];
    const V p120 = x[13] * y[2];
    const V p121 = x[4] * y[11];
    const V p122 = x[11] * y[4];
    const V p123 = x[7] * y[8];
    const V p124 = x[8] * y[7];

    const V s125 = p2 - p32;
    const V s126 = p14 - p42;
    const V s127 = p28 - s126;
    const V s128 = p6 - p36;
    const V s129 = p28 - s128;
    const V s130 = p22 + p48;
    const V s131 = p6 - p22;
    const V s132 = p14 - s131;
    const V s133 = p2 - p18;
    const V s134 = p18 + s125;
    const V s135 = p6 - p2 + p10;
    const V s136 = p14 - s133;
    const V s137 = p28 - s125;
    const V s138 = s127 + s128 + s130;
    const V s139 = p10 + s132 + s133;
    const V s140 = p10 + s125 + s129;
    const V s141 = s127 + s134;
    const V s142 = p10 - p36 + p42 + s130 - s134;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p12 - p55 + s135;
    out[4] = p16 + p14;
    out[5] = p20 - p58 + s136;
    out[6] = p24 - p64 + s132;
    out[7] = p25 + p26 + p73 - p82 + p91 + s139;
    out[8] = p30 + p28;
    out[9] = p34 - p61 + s137;
    out[10] = p38 - p67 + s129;
    out[11] = p39 + p40 + p76 - p85 + p94 + s140;
    out[12] = p44 - p70 + s127;
    out[13] = p45 + p46 + p79 - p97 + p103 + s141;
    out[14] = p50 + p88 - p100 + p106 + s138;
    out[15] = p51 + p52 + p109 - p112 + p115 - p118 - p119 + p120 + p121 - p122 + p123 - p124 + s142;
