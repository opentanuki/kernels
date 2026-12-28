/* Generated from circuit C006452,
 * degenerate-clifford-outer-product-69-products-p0-q0-r4-2.txt by
 * tools/circuit_body.py: 69 products and 109 linear gates, of which 0 are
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
    const V p9 = x[0] * y[3];
    const V p10 = x[3] * y[0];

    const V s11 = x[0] - x[4];

    const V p12 = s11 * y[4];

    const V s13 = y[0] + y[4];

    const V p14 = x[4] * s13;
    const V p15 = x[0] * y[5];
    const V p16 = x[5] * y[0];
    const V p17 = x[0] * y[6];
    const V p18 = x[6] * y[0];
    const V p19 = x[0] * y[7];
    const V p20 = x[7] * y[0];

    const V s21 = x[0] - x[8];

    const V p22 = s21 * y[8];

    const V s23 = y[0] + y[8];

    const V p24 = x[8] * s23;

    const V s25 = x[0] - x[9];

    const V p26 = s25 * y[9];

    const V s27 = y[0] + y[9];

    const V p28 = x[9] * s27;

    const V s29 = x[0] - x[10];

    const V p30 = s29 * y[10];

    const V s31 = y[0] + y[10];

    const V p32 = x[10] * s31;
    const V p33 = x[0] * y[11];
    const V p34 = x[11] * y[0];

    const V s35 = x[0] - x[12];

    const V p36 = s35 * y[12];

    const V s37 = y[0] + y[12];

    const V p38 = x[12] * s37;
    const V p39 = x[0] * y[13];
    const V p40 = x[13] * y[0];
    const V p41 = x[0] * y[14];
    const V p42 = x[14] * y[0];
    const V p43 = x[0] * y[15];
    const V p44 = x[15] * y[0];

    const V s45 = x[2] - s1;
    const V s46 = y[1] - y[2];

    const V p47 = s45 * s46;

    const V s48 = x[4] - s1;
    const V s49 = y[1] - y[4];

    const V p50 = s48 * s49;

    const V s51 = x[8] - s1;
    const V s52 = y[1] - y[8];

    const V p53 = s51 * s52;

    const V s54 = x[4] - s5;
    const V s55 = y[2] - y[4];

    const V p56 = s54 * s55;

    const V s57 = x[8] - s5;
    const V s58 = y[2] - y[8];

    const V p59 = s57 * s58;

    const V s60 = x[8] - s11;
    const V s61 = y[4] - y[8];

    const V p62 = s60 * s61;
    const V p63 = x[1] * y[6];
    const V p64 = x[6] * y[1];

    const V s65 = x[10] - s1;
    const V s66 = y[1] + y[10];

    const V p67 = s65 * s66;

    const V s68 = x[12] - s1;
    const V s69 = y[1] + y[12];

    const V p70 = s68 * s69;
    const V p71 = x[2] * y[5];
    const V p72 = x[5] * y[2];

    const V s73 = x[9] - s5;
    const V s74 = y[2] + y[9];

    const V p75 = s73 * s74;

    const V s76 = x[12] - s5;
    const V s77 = y[2] + y[12];

    const V p78 = s76 * s77;
    const V p79 = x[3] * y[4];
    const V p80 = x[4] * y[3];
    const V p81 = x[3] * y[8];
    const V p82 = x[8] * y[3];

    const V s83 = x[9] - s11;
    const V s84 = y[4] + y[9];

    const V p85 = s83 * s84;

    const V s86 = x[10] - s11;
    const V s87 = y[4] + y[10];

    const V p88 = s86 * s87;
    const V p89 = x[5] * y[8];
    const V p90 = x[8] * y[5];
    const V p91 = x[6] * y[8];
    const V p92 = x[8] * y[6];
    const V p93 = x[3] * y[12];
    const V p94 = x[12] * y[3];
    const V p95 = x[5] * y[10];
    const V p96 = x[10] * y[5];
    const V p97 = x[6] * y[9];
    const V p98 = x[9] * y[6];
    const V p99 = x[1] * y[14];
    const V p100 = x[14] * y[1];
    const V p101 = x[2] * y[13];
    const V p102 = x[13] * y[2];
    const V p103 = x[4] * y[11];
    const V p104 = x[11] * y[4];
    const V p105 = x[7] * y[8];
    const V p106 = x[8] * y[7];

    const V s107 = p2 - p26;
    const V s108 = p6 - p30;
    const V s109 = p12 - p36;
    const V s110 = p22 - s107;
    const V s111 = p22 - s108;
    const V s112 = p22 - s109;
    const V s113 = p6 - p2;
    const V s114 = p12 - p2;
    const V s115 = p12 - p6;
    const V s116 = s107 - s108;
    const V s117 = s107 - s109;
    const V s118 = s108 - s109;
    out[1] = p4 + p2;
    out[2] = p8 + p6;
    out[3] = p9 + p10 - p47 + s113;
    out[4] = p14 + p12;
    out[5] = p15 + p16 - p50 + s114;
    out[6] = p17 + p18 - p56 + s115;
    out[7] = p19 + p20 + p63 + p64 - p71 - p72 + p79 + p80;
    out[8] = p24 + p22;
    out[9] = p28 - p53 + s110;
    out[10] = p32 - p59 + s111;
    out[11] = p33 + p34 + p67 - p75 + p81 + p82 + s116;
    out[12] = p38 - p62 + s112;
    out[13] = p39 + p40 + p70 - p85 + p89 + p90 + s117;
    out[14] = p41 + p42 + p78 - p88 + p91 + p92 + s118;
    out[15] = p43 + p44 + p93 + p94 - p95 - p96 + p97 + p98 + p99 - p100 - p101 + p102 + p103 - p104 + p105 - p106;
