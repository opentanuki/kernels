/* Generated from circuit C003029, matrix-adjugate-132-products-n4.txt by
 * tools/circuit_body.py: 132 products and 80 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[5] * x[10];
    const V p1 = p0 * x[15];
    const V p2 = x[5] * x[11];
    const V p3 = p2 * x[14];
    const V p4 = x[6] * x[9];
    const V p5 = p4 * x[15];
    const V p6 = x[6] * x[11];
    const V p7 = p6 * x[13];
    const V p8 = x[7] * x[9];
    const V p9 = p8 * x[14];
    const V p10 = x[7] * x[10];
    const V p11 = p10 * x[13];

    out[0] = p1 - p3 - p5 + p7 + p9 - p11;

    const V p13 = x[1] * x[10];
    const V p14 = p13 * x[15];
    const V p15 = x[1] * x[11];
    const V p16 = p15 * x[14];
    const V p17 = x[2] * x[9];
    const V p18 = p17 * x[15];
    const V p19 = x[2] * x[11];
    const V p20 = p19 * x[13];
    const V p21 = x[3] * x[9];
    const V p22 = p21 * x[14];
    const V p23 = x[3] * x[10];
    const V p24 = p23 * x[13];

    out[1] = p16 - p14 + p18 - p20 - p22 + p24;

    const V p26 = x[1] * x[6];
    const V p27 = p26 * x[15];
    const V p28 = x[1] * x[7];
    const V p29 = p28 * x[14];
    const V p30 = x[2] * x[5];
    const V p31 = p30 * x[15];
    const V p32 = x[2] * x[7];
    const V p33 = p32 * x[13];
    const V p34 = x[3] * x[5];
    const V p35 = p34 * x[14];
    const V p36 = x[3] * x[6];
    const V p37 = p36 * x[13];

    out[2] = p27 - p29 - p31 + p33 + p35 - p37;

    const V p39 = p26 * x[11];
    const V p40 = p28 * x[10];
    const V p41 = p30 * x[11];
    const V p42 = p32 * x[9];
    const V p43 = p34 * x[10];
    const V p44 = p36 * x[9];

    out[3] = p40 - p39 + p41 - p42 - p43 + p44;

    const V p46 = x[4] * x[10];
    const V p47 = p46 * x[15];
    const V p48 = x[4] * x[11];
    const V p49 = p48 * x[14];
    const V p50 = x[6] * x[8];
    const V p51 = p50 * x[15];
    const V p52 = p6 * x[12];
    const V p53 = x[7] * x[8];
    const V p54 = p53 * x[14];
    const V p55 = p10 * x[12];

    out[4] = p49 - p47 + p51 - p52 - p54 + p55;

    const V p57 = x[0] * x[10];
    const V p58 = p57 * x[15];
    const V p59 = x[0] * x[11];
    const V p60 = p59 * x[14];
    const V p61 = x[2] * x[8];
    const V p62 = p61 * x[15];
    const V p63 = p19 * x[12];
    const V p64 = x[3] * x[8];
    const V p65 = p64 * x[14];
    const V p66 = p23 * x[12];

    out[5] = p58 - p60 - p62 + p63 + p65 - p66;

    const V p68 = x[0] * x[6];
    const V p69 = p68 * x[15];
    const V p70 = x[0] * x[7];
    const V p71 = p70 * x[14];
    const V p72 = x[2] * x[4];
    const V p73 = p72 * x[15];
    const V p74 = p32 * x[12];
    const V p75 = x[3] * x[4];
    const V p76 = p75 * x[14];
    const V p77 = p36 * x[12];

    out[6] = p71 - p69 + p73 - p74 - p76 + p77;

    const V p79 = p68 * x[11];
    const V p80 = p70 * x[10];
    const V p81 = p72 * x[11];
    const V p82 = p32 * x[8];
    const V p83 = p75 * x[10];
    const V p84 = p36 * x[8];

    out[7] = p79 - p80 - p81 + p82 + p83 - p84;

    const V p86 = x[4] * x[9];
    const V p87 = p86 * x[15];
    const V p88 = p48 * x[13];
    const V p89 = x[5] * x[8];
    const V p90 = p89 * x[15];
    const V p91 = p2 * x[12];
    const V p92 = p53 * x[13];
    const V p93 = p8 * x[12];

    out[8] = p87 - p88 - p90 + p91 + p92 - p93;

    const V p95 = x[0] * x[9];
    const V p96 = p95 * x[15];
    const V p97 = p59 * x[13];
    const V p98 = x[1] * x[8];
    const V p99 = p98 * x[15];
    const V p100 = p15 * x[12];
    const V p101 = p64 * x[13];
    const V p102 = p21 * x[12];

    out[9] = p97 - p96 + p99 - p100 - p101 + p102;

    const V p104 = x[0] * x[5];
    const V p105 = p104 * x[15];
    const V p106 = p70 * x[13];
    const V p107 = x[1] * x[4];
    const V p108 = p107 * x[15];
    const V p109 = p28 * x[12];
    const V p110 = p75 * x[13];
    const V p111 = p34 * x[12];

    out[10] = p105 - p106 - p108 + p109 + p110 - p111;

    const V p113 = p104 * x[11];
    const V p114 = p70 * x[9];
    const V p115 = p107 * x[11];
    const V p116 = p28 * x[8];
    const V p117 = p75 * x[9];
    const V p118 = p34 * x[8];

    out[11] = p114 - p113 + p115 - p116 - p117 + p118;

    const V p120 = p86 * x[14];
    const V p121 = p46 * x[13];
    const V p122 = p89 * x[14];
    const V p123 = p0 * x[12];
    const V p124 = p50 * x[13];
    const V p125 = p4 * x[12];

    out[12] = p121 - p120 + p122 - p123 - p124 + p125;

    const V p127 = p95 * x[14];
    const V p128 = p57 * x[13];
    const V p129 = p98 * x[14];
    const V p130 = p13 * x[12];
    const V p131 = p61 * x[13];
    const V p132 = p17 * x[12];

    out[13] = p127 - p128 - p129 + p130 + p131 - p132;

    const V p134 = p104 * x[14];
    const V p135 = p68 * x[13];
    const V p136 = p107 * x[14];
    const V p137 = p26 * x[12];
    const V p138 = p72 * x[13];
    const V p139 = p30 * x[12];

    out[14] = p135 - p134 + p136 - p137 - p138 + p139;

    const V p141 = p104 * x[10];
    const V p142 = p68 * x[9];
    const V p143 = p107 * x[10];
    const V p144 = p26 * x[8];
    const V p145 = p72 * x[9];
    const V p146 = p30 * x[8];

    out[15] = p141 - p142 - p143 + p144 + p145 - p146;
