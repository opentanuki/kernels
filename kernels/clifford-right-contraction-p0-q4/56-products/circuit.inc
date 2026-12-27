/* Generated from circuit C001685,
 * clifford-right-contraction-56-products-p0-q4.txt by tools/circuit_body.py:
 * 56 products and 151 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 29 negations. Inputs x, y and output
 * out. */
    const V s0 = y[0] - y[1];
    const V s1 = y[0] - y[2];
    const V s2 = y[0] - y[3];
    const V s3 = y[0] - y[4];
    const V s4 = y[0] - y[5];
    const V s5 = y[0] - y[6];
    const V s6 = y[0] + y[7];
    const V s7 = y[0] - y[8];
    const V s8 = y[0] - y[9];
    const V s9 = y[0] - y[10];
    const V s10 = y[0] + y[11];
    const V s11 = y[0] - y[12];
    const V s12 = y[0] + y[13];
    const V s13 = y[0] + y[14];
    const V s14 = y[2] - y[1];
    const V s15 = y[4] - y[1];
    const V s16 = -y[1] - y[6];
    const V s17 = y[8] - y[1];
    const V s18 = -y[1] - y[10];
    const V s19 = -y[1] - y[12];
    const V s20 = -y[1] - y[14];
    const V s21 = y[4] - y[2];
    const V s22 = -y[2] - y[5];
    const V s23 = y[8] - y[2];
    const V s24 = -y[2] - y[9];
    const V s25 = -y[2] - y[12];
    const V s26 = -y[2] - y[13];
    const V s27 = -y[3] - y[4];
    const V s28 = -y[3] - y[8];
    const V s29 = -y[3] - y[12];
    const V s30 = y[8] - y[4];
    const V s31 = -y[4] - y[9];
    const V s32 = -y[4] - y[10];
    const V s33 = -y[4] - y[11];
    const V s34 = -y[5] - y[8];
    const V s35 = -y[5] - y[10];
    const V s36 = -y[6] - y[8];
    const V s37 = -y[6] - y[9];
    const V s38 = y[7] + y[8];

    const V p39 = x[15] * s38;
    const V p40 = x[15] * s37;
    const V p41 = x[14] * s36;
    const V p42 = x[15] * s35;
    const V p43 = x[13] * s34;
    const V p44 = x[15] * s33;
    const V p45 = x[14] * s32;
    const V p46 = x[13] * s31;
    const V p47 = x[12] * s30;
    const V p48 = x[15] * s29;
    const V p49 = x[11] * s28;
    const V p50 = x[7] * s27;
    const V p51 = x[15] * s26;
    const V p52 = x[14] * s25;
    const V p53 = x[11] * s24;
    const V p54 = x[10] * s23;
    const V p55 = x[7] * s22;
    const V p56 = x[6] * s21;
    const V p57 = x[15] * s20;
    const V p58 = x[13] * s19;
    const V p59 = x[11] * s18;
    const V p60 = x[9] * s17;
    const V p61 = x[7] * s16;
    const V p62 = x[5] * s15;
    const V p63 = x[3] * s14;
    const V p64 = x[14] * s13;
    const V p65 = x[13] * s12;
    const V p66 = x[12] * s11;
    const V p67 = x[11] * s10;
    const V p68 = x[10] * s9;
    const V p69 = x[9] * s8;
    const V p70 = x[8] * s7;
    const V p71 = x[7] * s6;
    const V p72 = x[6] * s5;
    const V p73 = x[5] * s4;
    const V p74 = x[4] * s3;
    const V p75 = x[3] * s2;
    const V p76 = x[2] * s1;
    const V p77 = x[1] * s0;
    out[15] = x[15] * y[0];
    const V p79 = x[15] * y[15];

    const V s80 = -x[14] - x[15];
    const V s81 = -x[10] - x[11];
    const V s82 = -x[6] - x[7];
    const V s83 = -x[2] - x[3];
    const V s84 = x[15] - x[13];
    const V s85 = -x[12] - x[13] + s80;
    const V s86 = x[5] - x[7];
    const V s87 = -x[4] - x[5] + s82;
    const V s88 = -x[11] - x[15];
    const V s89 = s81 - s80;
    const V s90 = x[9] - x[11] + s84;
    const V s91 = -x[8] - x[9] + s81 + s85;

    const V p92 = s80 * y[14];
    const V p93 = s84 * y[13];
    const V p94 = s85 * y[12];
    const V p95 = s88 * y[11];
    const V p96 = s89 * y[10];
    const V p97 = s90 * y[9];
    const V p98 = s91 * y[8];

    const V s99 = x[15] - x[7];

    const V p100 = s99 * y[7];

    const V s101 = s82 + s80;

    const V p102 = s101 * y[6];

    const V s103 = s84 - s86;

    const V p104 = s103 * y[5];

    const V s105 = s87 - s85;

    const V p106 = s105 * y[4];

    const V s107 = -x[3] - x[7] + s88;

    const V p108 = s107 * y[3];

    const V s109 = s83 - s82 - s89;

    const V p110 = s109 * y[2];

    const V s111 = x[3] - x[1] + s86 + s90;

    const V p112 = s111 * y[1];

    const V s113 = x[0] + x[15] - x[1] + s83 + s87 + s91;

    const V p114 = s113 * y[0];

    out[0] = p64 + p65 + p66 + p67 + p68 + p69 + p70 + p71 + p72 + p73 + p74 + p75 + p76 + p77 + p79 + p114;
    out[1] = p58 - p57 + p59 - p60 + p61 - p62 - p63 + p77 - p112;
    out[2] = p51 + p52 - p53 - p54 - p55 - p56 - p63 + p76 - p110;
    out[3] = p48 + p49 + p50 + p75 - p108;
    out[4] = -p44 - p45 - p46 - p47 + p50 - p56 - p62 + p74 - p106;
    out[5] = p43 - p42 - p55 + p73 - p104;
    out[6] = p40 + p41 + p61 + p72 - p102;
    out[7] = p71 - p39 + p100;
    out[8] = p41 - p39 + p43 - p47 + p49 - p54 - p60 + p70 - p98;
    out[9] = p40 - p46 - p53 + p69 + p97;
    out[10] = -p42 - p45 + p59 + p68 - p96;
    out[11] = p67 - p44 + p95;
    out[12] = p48 + p52 + p58 + p66 - p94;
    out[13] = p51 + p65 + p93;
    out[14] = p64 - p57 + p92;
