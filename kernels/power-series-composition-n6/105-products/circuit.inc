/* Generated from circuit C012448,
 * power-series-composition-105-products-n6.txt by tools/circuit_body.py: 105
 * products and 76 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x, y and output out. */
    const V p0 = y[0] * y[0];
    const V p1 = y[0] * y[1];

    const V s2 = 2*p1;

    const V p3 = y[0] * y[2];
    const V p4 = y[1] * y[1];

    const V s5 = OT_FMA(p4, p3, 2);

    const V p6 = y[0] * y[3];
    const V p7 = y[1] * y[2];

    const V s8 = OT_FMA(2*p6, p7, 2);

    const V p9 = y[0] * y[4];
    const V p10 = y[1] * y[3];
    const V p11 = y[2] * y[2];

    const V s12 = OT_FMA(2*p9, p10, 2) + p11;

    const V p13 = y[0] * y[5];
    const V p14 = y[1] * y[4];
    const V p15 = y[2] * y[3];

    const V s16 = OT_FMA(OT_FMA(2*p13, p14, 2), p15, 2);

    const V p17 = y[0] * p0;
    const V p18 = y[1] * p0;
    const V p19 = y[0] * s2;

    const V s20 = p18 + p19;

    const V p21 = y[2] * p0;
    const V p22 = y[1] * s2;
    const V p23 = y[0] * s5;

    const V s24 = p21 + p22 + p23;

    const V p25 = y[3] * p0;
    const V p26 = y[2] * s2;
    const V p27 = y[1] * s5;
    const V p28 = y[0] * s8;

    const V s29 = p25 + p26 + p27 + p28;

    const V p30 = y[4] * p0;
    const V p31 = y[3] * s2;
    const V p32 = y[2] * s5;
    const V p33 = y[1] * s8;
    const V p34 = y[0] * s12;

    const V s35 = p30 + p31 + p32 + p33 + p34;

    const V p36 = y[5] * p0;
    const V p37 = y[4] * s2;
    const V p38 = y[3] * s5;
    const V p39 = y[2] * s8;
    const V p40 = y[1] * s12;
    const V p41 = y[0] * s16;

    const V s42 = p36 + p37 + p38 + p39 + p40 + p41;

    const V p43 = y[0] * p17;
    const V p44 = y[1] * p17;
    const V p45 = y[0] * s20;

    const V s46 = p44 + p45;

    const V p47 = y[2] * p17;
    const V p48 = y[1] * s20;
    const V p49 = y[0] * s24;

    const V s50 = p47 + p48 + p49;

    const V p51 = y[3] * p17;
    const V p52 = y[2] * s20;
    const V p53 = y[1] * s24;
    const V p54 = y[0] * s29;

    const V s55 = p51 + p52 + p53 + p54;

    const V p56 = y[4] * p17;
    const V p57 = y[3] * s20;
    const V p58 = y[2] * s24;
    const V p59 = y[1] * s29;
    const V p60 = y[0] * s35;

    const V s61 = p56 + p57 + p58 + p59 + p60;

    const V p62 = y[5] * p17;
    const V p63 = y[4] * s20;
    const V p64 = y[3] * s24;
    const V p65 = y[2] * s29;
    const V p66 = y[1] * s35;
    const V p67 = y[0] * s42;

    const V s68 = p62 + p63 + p64 + p65 + p66 + p67;

    const V p69 = y[0] * p43;
    const V p70 = y[1] * p43;
    const V p71 = y[0] * s46;

    const V s72 = p70 + p71;

    const V p73 = y[2] * p43;
    const V p74 = y[1] * s46;
    const V p75 = y[0] * s50;

    const V s76 = p73 + p74 + p75;

    const V p77 = y[3] * p43;
    const V p78 = y[2] * s46;
    const V p79 = y[1] * s50;
    const V p80 = y[0] * s55;

    const V s81 = p77 + p78 + p79 + p80;

    const V p82 = y[4] * p43;
    const V p83 = y[3] * s46;
    const V p84 = y[2] * s50;
    const V p85 = y[1] * s55;
    const V p86 = y[0] * s61;

    const V s87 = p82 + p83 + p84 + p85 + p86;

    const V p88 = y[5] * p43;
    const V p89 = y[4] * s46;
    const V p90 = y[3] * s50;
    const V p91 = y[2] * s55;
    const V p92 = y[1] * s61;
    const V p93 = y[0] * s68;

    const V s94 = p88 + p89 + p90 + p91 + p92 + p93;

    const V p95 = x[1] * y[0];
    const V p96 = x[2] * p0;
    const V p97 = x[3] * p17;
    const V p98 = x[4] * p43;
    const V p99 = x[5] * p69;

    out[0] = x[0] + p95 + p96 + p97 + p98 + p99;

    const V p101 = x[1] * y[1];
    const V p102 = x[2] * s2;
    const V p103 = x[3] * s20;
    const V p104 = x[4] * s46;
    const V p105 = x[5] * s72;

    out[1] = p101 + p102 + p103 + p104 + p105;

    const V p107 = x[1] * y[2];
    const V p108 = x[2] * s5;
    const V p109 = x[3] * s24;
    const V p110 = x[4] * s50;
    const V p111 = x[5] * s76;

    out[2] = p107 + p108 + p109 + p110 + p111;

    const V p113 = x[1] * y[3];
    const V p114 = x[2] * s8;
    const V p115 = x[3] * s29;
    const V p116 = x[4] * s55;
    const V p117 = x[5] * s81;

    out[3] = p113 + p114 + p115 + p116 + p117;

    const V p119 = x[1] * y[4];
    const V p120 = x[2] * s12;
    const V p121 = x[3] * s35;
    const V p122 = x[4] * s61;
    const V p123 = x[5] * s87;

    out[4] = p119 + p120 + p121 + p122 + p123;

    const V p125 = x[1] * y[5];
    const V p126 = x[2] * s16;
    const V p127 = x[3] * s42;
    const V p128 = x[4] * s68;
    const V p129 = x[5] * s94;

    out[5] = p125 + p126 + p127 + p128 + p129;
