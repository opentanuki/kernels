/* Generated from circuit C005952,
 * degenerate-clifford-product-66-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 66 products and 119 linear gates, of which 0 are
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
    const V p17 = x[0] * y[5];
    const V p18 = x[5] * y[0];
    const V p19 = x[0] * y[6];
    const V p20 = x[6] * y[0];
    const V p21 = x[0] * y[7];
    const V p22 = x[7] * y[0];

    const V s23 = x[0] - x[8];

    const V p24 = s23 * y[8];

    const V s25 = y[0] + y[8];

    const V p26 = x[8] * s25;

    const V s27 = x[0] - x[9];

    const V p28 = s27 * y[9];

    const V s29 = y[0] + y[9];

    const V p30 = x[9] * s29;

    const V s31 = x[0] - x[10];

    const V p32 = s31 * y[10];

    const V s33 = y[0] + y[10];

    const V p34 = x[10] * s33;
    const V p35 = x[0] * y[11];
    const V p36 = x[11] * y[0];

    const V s37 = x[0] - x[12];

    const V p38 = s37 * y[12];

    const V s39 = y[0] + y[12];

    const V p40 = x[12] * s39;
    const V p41 = x[0] * y[13];
    const V p42 = x[13] * y[0];
    const V p43 = x[0] * y[14];
    const V p44 = x[14] * y[0];
    const V p45 = x[0] * y[15];
    const V p46 = x[15] * y[0];

    const V s47 = x[2] - s1;
    const V s48 = y[1] - y[2];

    const V p49 = s47 * s48;

    const V s50 = x[4] - s1;
    const V s51 = y[1] - y[4];

    const V p52 = s50 * s51;

    const V s53 = x[8] - s1;
    const V s54 = y[1] - y[8];

    const V p55 = s53 * s54;

    const V s56 = x[4] - s5;
    const V s57 = y[2] - y[4];

    const V p58 = s56 * s57;

    const V s59 = x[8] - s5;
    const V s60 = y[2] - y[8];

    const V p61 = s59 * s60;

    const V s62 = x[8] - s13;
    const V s63 = y[4] - y[8];

    const V p64 = s62 * s63;
    const V p65 = x[1] * y[6];
    const V p66 = x[6] * y[1];

    const V s67 = x[10] - s1;
    const V s68 = y[1] + y[10];

    const V p69 = s67 * s68;

    const V s70 = x[12] - s1;
    const V s71 = y[1] + y[12];

    const V p72 = s70 * s71;
    const V p73 = x[2] * y[5];
    const V p74 = x[5] * y[2];

    const V s75 = x[9] - s5;
    const V s76 = y[2] + y[9];

    const V p77 = s75 * s76;

    const V s78 = x[12] - s5;
    const V s79 = y[2] + y[12];

    const V p80 = s78 * s79;

    const V s81 = x[4] - s9;
    const V s82 = y[3] + y[4];

    const V p83 = s81 * s82;

    const V s84 = x[8] - s9;
    const V s85 = y[3] + y[8];

    const V p86 = s84 * s85;

    const V s87 = x[9] - s13;
    const V s88 = y[4] + y[9];

    const V p89 = s87 * s88;

    const V s90 = x[10] - s13;
    const V s91 = y[4] + y[10];

    const V p92 = s90 * s91;
    const V p93 = x[5] * y[8];
    const V p94 = x[8] * y[5];
    const V p95 = x[6] * y[8];
    const V p96 = x[8] * y[6];

    const V s97 = x[12] - s9;
    const V s98 = y[3] + y[12];

    const V p99 = s97 * s98;
    const V p100 = x[5] * y[10];
    const V p101 = x[10] * y[5];
    const V p102 = x[6] * y[9];
    const V p103 = x[9] * y[6];
    const V p104 = x[1] * y[14];
    const V p105 = x[14] * y[1];
    const V p106 = x[2] * y[13];
    const V p107 = x[13] * y[2];
    const V p108 = x[4] * y[11];
    const V p109 = x[11] * y[4];
    const V p110 = x[7] * y[8];
    const V p111 = x[8] * y[7];

    const V s112 = p2 - p28;
    const V s113 = p6 - p32;
    const V s114 = p14 - p38;
    const V s115 = p24 - s113;
    const V s116 = p6 - p2 + p10;
    const V s117 = p24 - s112;
    const V s118 = p24 - s114;
    const V s119 = p14 - p2;
    const V s120 = p14 - p6;
    const V s121 = p10 + s112 + s115;
    const V s122 = s112 - s114;
    const V s123 = s113 - s114;
    const V s124 = p10 + p14;
    const V s125 = p10 + p38;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p12 - p49 + s116;
    out[4] = p16 + p14;
    out[5] = p17 + p18 - p52 + s119;
    out[6] = p19 + p20 - p58 + s120;
    out[7] = p21 + p22 + p65 + p66 - p73 - p74 + p83 + s124;
    out[8] = p26 + p24;
    out[9] = p30 - p55 + s117;
    out[10] = p34 - p61 + s115;
    out[11] = p35 + p36 + p69 - p77 + p86 + s121;
    out[12] = p40 - p64 + s118;
    out[13] = p41 + p42 + p72 - p89 + p93 + p94 + s122;
    out[14] = p43 + p44 + p80 - p92 + p95 + p96 + s123;
    out[15] = p45 + p46 + p99 - p100 - p101 + p102 + p103 + p104 - p105 - p106 + p107 + p108 - p109 + p110 - p111 + s125;
