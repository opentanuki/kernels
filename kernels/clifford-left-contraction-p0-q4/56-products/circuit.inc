/* Generated from circuit C001679,
 * clifford-left-contraction-56-products-p0-q4.txt by tools/circuit_body.py:
 * 56 products and 151 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 32 negations. Inputs x, y and output
 * out. */
    const V s0 = x[0] - x[1];
    const V s1 = x[0] - x[2];
    const V s2 = x[0] - x[3];
    const V s3 = x[0] - x[4];
    const V s4 = x[0] - x[5];
    const V s5 = x[0] - x[6];
    const V s6 = x[0] + x[7];
    const V s7 = x[0] - x[8];
    const V s8 = x[0] - x[9];
    const V s9 = x[0] - x[10];
    const V s10 = x[0] + x[11];
    const V s11 = x[0] - x[12];
    const V s12 = x[0] + x[13];
    const V s13 = x[0] + x[14];
    const V s14 = -x[1] - x[2];
    const V s15 = -x[1] - x[4];
    const V s16 = -x[1] - x[6];
    const V s17 = -x[1] - x[8];
    const V s18 = -x[1] - x[10];
    const V s19 = -x[1] - x[12];
    const V s20 = x[14] - x[1];
    const V s21 = -x[2] - x[4];
    const V s22 = -x[2] - x[5];
    const V s23 = -x[2] - x[8];
    const V s24 = -x[2] - x[9];
    const V s25 = -x[2] - x[12];
    const V s26 = x[13] - x[2];
    const V s27 = -x[3] - x[4];
    const V s28 = -x[3] - x[8];
    const V s29 = -x[3] - x[12];
    const V s30 = -x[4] - x[8];
    const V s31 = -x[4] - x[9];
    const V s32 = -x[4] - x[10];
    const V s33 = x[11] - x[4];
    const V s34 = -x[5] - x[8];
    const V s35 = -x[5] - x[10];
    const V s36 = -x[6] - x[8];
    const V s37 = -x[6] - x[9];
    const V s38 = x[7] - x[8];

    const V p39 = s38 * y[15];
    const V p40 = s37 * y[15];
    const V p41 = s36 * y[14];
    const V p42 = s35 * y[15];
    const V p43 = s34 * y[13];
    const V p44 = s33 * y[15];
    const V p45 = s32 * y[14];
    const V p46 = s31 * y[13];
    const V p47 = s30 * y[12];
    const V p48 = s29 * y[15];
    const V p49 = s28 * y[11];
    const V p50 = s27 * y[7];
    const V p51 = s26 * y[15];
    const V p52 = s25 * y[14];
    const V p53 = s24 * y[11];
    const V p54 = s23 * y[10];
    const V p55 = s22 * y[7];
    const V p56 = s21 * y[6];
    const V p57 = s20 * y[15];
    const V p58 = s19 * y[13];
    const V p59 = s18 * y[11];
    const V p60 = s17 * y[9];
    const V p61 = s16 * y[7];
    const V p62 = s15 * y[5];
    const V p63 = s14 * y[3];
    const V p64 = s13 * y[14];
    const V p65 = s12 * y[13];
    const V p66 = s11 * y[12];
    const V p67 = s10 * y[11];
    const V p68 = s9 * y[10];
    const V p69 = s8 * y[9];
    const V p70 = s7 * y[8];
    const V p71 = s6 * y[7];
    const V p72 = s5 * y[6];
    const V p73 = s4 * y[5];
    const V p74 = s3 * y[4];
    const V p75 = s2 * y[3];
    const V p76 = s1 * y[2];
    const V p77 = s0 * y[1];
    const V p78 = x[15] * y[15];
    out[15] = x[0] * y[15];

    const V s80 = -y[14] - y[15];
    const V s81 = -y[10] - y[11];
    const V s82 = -y[6] - y[7];
    const V s83 = -y[2] - y[3];
    const V s84 = y[15] - y[13];
    const V s85 = -y[12] - y[13] + s80;
    const V s86 = y[5] - y[7];
    const V s87 = -y[4] - y[5] + s82;
    const V s88 = -y[11] - y[15];
    const V s89 = s81 - s80;
    const V s90 = y[9] - y[11] + s84;
    const V s91 = -y[8] - y[9] + s81 + s85;

    const V p92 = x[14] * s80;
    const V p93 = x[13] * s84;
    const V p94 = x[12] * s85;
    const V p95 = x[11] * s88;
    const V p96 = x[10] * s89;
    const V p97 = x[9] * s90;
    const V p98 = x[8] * s91;

    const V s99 = y[15] - y[7];

    const V p100 = x[7] * s99;

    const V s101 = s82 + s80;

    const V p102 = x[6] * s101;

    const V s103 = s84 - s86;

    const V p104 = x[5] * s103;

    const V s105 = s87 - s85;

    const V p106 = x[4] * s105;

    const V s107 = -y[3] - y[7] + s88;

    const V p108 = x[3] * s107;

    const V s109 = s83 - s82 - s89;

    const V p110 = x[2] * s109;

    const V s111 = y[3] - y[1] + s86 + s90;

    const V p112 = x[1] * s111;

    const V s113 = y[0] + y[15] - y[1] + s83 + s87 + s91;

    const V p114 = x[0] * s113;

    out[0] = p64 + p65 + p66 + p67 + p68 + p69 + p70 + p71 + p72 + p73 + p74 + p75 + p76 + p77 + p78 + p114;
    out[1] = p58 - p57 + p59 - p60 + p61 - p62 - p63 + p77 - p112;
    out[2] = p51 + p52 - p53 - p54 - p55 - p56 + p63 + p76 - p110;
    out[3] = p48 + p49 + p50 + p75 - p108;
    out[4] = -p44 - p45 - p46 - p47 + p50 + p56 + p62 + p74 - p106;
    out[5] = p43 - p42 - p55 + p73 - p104;
    out[6] = p40 + p41 + p61 + p72 - p102;
    out[7] = p71 - p39 + p100;
    out[8] = p39 + p41 + p43 + p47 + p49 + p54 + p60 + p70 - p98;
    out[9] = p40 - p46 - p53 + p69 + p97;
    out[10] = -p42 - p45 + p59 + p68 - p96;
    out[11] = p44 + p67 + p95;
    out[12] = p48 + p52 + p58 + p66 - p94;
    out[13] = p65 - p51 + p93;
    out[14] = p57 + p64 + p92;
