/* Generated from circuit C006429,
 * degenerate-clifford-outer-product-71-products-p0-q0-r4-2.txt by
 * tools/circuit_body.py: 71 products and 106 linear gates, of which 0 are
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

    const V s19 = x[0] - x[6];

    const V p20 = s19 * y[6];

    const V s21 = y[0] + y[6];

    const V p22 = x[6] * s21;
    const V p23 = x[0] * y[7];
    const V p24 = x[7] * y[0];

    const V s25 = x[0] - x[8];

    const V p26 = s25 * y[8];

    const V s27 = y[0] + y[8];

    const V p28 = x[8] * s27;
    const V p29 = x[0] * y[9];
    const V p30 = x[9] * y[0];
    const V p31 = x[0] * y[10];
    const V p32 = x[10] * y[0];
    const V p33 = x[0] * y[11];
    const V p34 = x[11] * y[0];
    const V p35 = x[0] * y[12];
    const V p36 = x[12] * y[0];
    const V p37 = x[0] * y[13];
    const V p38 = x[13] * y[0];
    const V p39 = x[0] * y[14];
    const V p40 = x[14] * y[0];
    const V p41 = x[0] * y[15];
    const V p42 = x[15] * y[0];

    const V s43 = x[2] - s1;
    const V s44 = y[1] - y[2];

    const V p45 = s43 * s44;

    const V s46 = x[4] - s1;
    const V s47 = y[1] - y[4];

    const V p48 = s46 * s47;

    const V s49 = x[8] - s1;
    const V s50 = y[1] - y[8];

    const V p51 = s49 * s50;

    const V s52 = x[4] - s5;
    const V s53 = y[2] - y[4];

    const V p54 = s52 * s53;

    const V s55 = x[8] - s5;
    const V s56 = y[2] - y[8];

    const V p57 = s55 * s56;

    const V s58 = x[8] - s13;
    const V s59 = y[4] - y[8];

    const V p60 = s58 * s59;

    const V s61 = x[6] - s1;
    const V s62 = y[1] + y[6];

    const V p63 = s61 * s62;
    const V p64 = x[1] * y[10];
    const V p65 = x[10] * y[1];
    const V p66 = x[1] * y[12];
    const V p67 = x[12] * y[1];
    const V p68 = x[2] * y[5];
    const V p69 = x[5] * y[2];
    const V p70 = x[2] * y[9];
    const V p71 = x[9] * y[2];
    const V p72 = x[2] * y[12];
    const V p73 = x[12] * y[2];

    const V s74 = x[4] - s9;
    const V s75 = y[3] + y[4];

    const V p76 = s74 * s75;

    const V s77 = x[8] - s9;
    const V s78 = y[3] + y[8];

    const V p79 = s77 * s78;
    const V p80 = x[4] * y[9];
    const V p81 = x[9] * y[4];
    const V p82 = x[4] * y[10];
    const V p83 = x[10] * y[4];
    const V p84 = x[5] * y[8];
    const V p85 = x[8] * y[5];

    const V s86 = x[8] - s19;
    const V s87 = y[6] + y[8];

    const V p88 = s86 * s87;
    const V p89 = x[3] * y[12];
    const V p90 = x[12] * y[3];
    const V p91 = x[5] * y[10];
    const V p92 = x[10] * y[5];
    const V p93 = x[6] * y[9];
    const V p94 = x[9] * y[6];
    const V p95 = x[1] * y[14];
    const V p96 = x[14] * y[1];
    const V p97 = x[2] * y[13];
    const V p98 = x[13] * y[2];
    const V p99 = x[4] * y[11];
    const V p100 = x[11] * y[4];
    const V p101 = x[7] * y[8];
    const V p102 = x[8] * y[7];

    const V s103 = p14 + p20;
    const V s104 = p6 - p2 + p10;
    const V s105 = s103 - p6;
    const V s106 = p14 - p2;
    const V s107 = p26 - p2;
    const V s108 = p26 - p6;
    const V s109 = p26 - p14;
    const V s110 = p2 + p10 + s103;
    const V s111 = p10 + p26;
    const V s112 = p20 + p26;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p12 - p45 + s104;
    out[4] = p16 + p14;
    out[5] = p17 + p18 - p48 + s106;
    out[6] = p22 - p54 + s105;
    out[7] = p23 + p24 + p63 - p68 - p69 + p76 + s110;
    out[8] = p28 + p26;
    out[9] = p29 + p30 - p51 + s107;
    out[10] = p31 + p32 - p57 + s108;
    out[11] = p33 + p34 + p64 + p65 - p70 - p71 + p79 + s111;
    out[12] = p35 + p36 - p60 + s109;
    out[13] = p37 + p38 + p66 + p67 - p80 - p81 + p84 + p85;
    out[14] = p39 + p40 + p72 + p73 - p82 - p83 + p88 + s112;
    out[15] = p41 + p42 + p89 + p90 - p91 - p92 + p93 + p94 + p95 - p96 - p97 + p98 + p99 - p100 + p101 - p102;
