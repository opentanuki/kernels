/* Generated from circuit C001478, matrix-commutator-108-products-n4.txt by
 * tools/circuit_body.py: 108 products and 104 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[1] * y[4];
    const V p1 = x[4] * y[1];
    const V p2 = x[2] * y[8];
    const V p3 = x[8] * y[2];
    const V p4 = x[3] * y[12];
    const V p5 = x[12] * y[3];

    out[0] = p0 - p1 + p2 - p3 + p4 - p5;

    const V p7 = x[0] * y[1];
    const V p8 = x[1] * y[0];
    const V p9 = x[1] * y[5];
    const V p10 = x[5] * y[1];
    const V p11 = x[2] * y[9];
    const V p12 = x[9] * y[2];
    const V p13 = x[3] * y[13];
    const V p14 = x[13] * y[3];

    out[1] = p7 - p8 + p9 - p10 + p11 - p12 + p13 - p14;

    const V p16 = x[0] * y[2];
    const V p17 = x[2] * y[0];
    const V p18 = x[1] * y[6];
    const V p19 = x[6] * y[1];
    const V p20 = x[2] * y[10];
    const V p21 = x[10] * y[2];
    const V p22 = x[3] * y[14];
    const V p23 = x[14] * y[3];

    out[2] = p16 - p17 + p18 - p19 + p20 - p21 + p22 - p23;

    const V p25 = x[0] * y[3];
    const V p26 = x[3] * y[0];
    const V p27 = x[1] * y[7];
    const V p28 = x[7] * y[1];
    const V p29 = x[2] * y[11];
    const V p30 = x[11] * y[2];
    const V p31 = x[3] * y[15];
    const V p32 = x[15] * y[3];

    out[3] = p25 - p26 + p27 - p28 + p29 - p30 + p31 - p32;

    const V p34 = x[4] * y[0];
    const V p35 = x[0] * y[4];
    const V p36 = x[5] * y[4];
    const V p37 = x[4] * y[5];
    const V p38 = x[6] * y[8];
    const V p39 = x[8] * y[6];
    const V p40 = x[7] * y[12];
    const V p41 = x[12] * y[7];

    out[4] = p34 - p35 + p36 - p37 + p38 - p39 + p40 - p41;

    const V p43 = x[6] * y[9];
    const V p44 = x[9] * y[6];
    const V p45 = x[7] * y[13];
    const V p46 = x[13] * y[7];

    out[5] = p1 - p0 + p43 - p44 + p45 - p46;

    const V p48 = x[4] * y[2];
    const V p49 = x[2] * y[4];
    const V p50 = x[5] * y[6];
    const V p51 = x[6] * y[5];
    const V p52 = x[6] * y[10];
    const V p53 = x[10] * y[6];
    const V p54 = x[7] * y[14];
    const V p55 = x[14] * y[7];

    out[6] = p48 - p49 + p50 - p51 + p52 - p53 + p54 - p55;

    const V p57 = x[4] * y[3];
    const V p58 = x[3] * y[4];
    const V p59 = x[5] * y[7];
    const V p60 = x[7] * y[5];
    const V p61 = x[6] * y[11];
    const V p62 = x[11] * y[6];
    const V p63 = x[7] * y[15];
    const V p64 = x[15] * y[7];

    out[7] = p57 - p58 + p59 - p60 + p61 - p62 + p63 - p64;

    const V p66 = x[8] * y[0];
    const V p67 = x[0] * y[8];
    const V p68 = x[9] * y[4];
    const V p69 = x[4] * y[9];
    const V p70 = x[10] * y[8];
    const V p71 = x[8] * y[10];
    const V p72 = x[11] * y[12];
    const V p73 = x[12] * y[11];

    out[8] = p66 - p67 + p68 - p69 + p70 - p71 + p72 - p73;

    const V p75 = x[8] * y[1];
    const V p76 = x[1] * y[8];
    const V p77 = x[9] * y[5];
    const V p78 = x[5] * y[9];
    const V p79 = x[10] * y[9];
    const V p80 = x[9] * y[10];
    const V p81 = x[11] * y[13];
    const V p82 = x[13] * y[11];

    out[9] = p75 - p76 + p77 - p78 + p79 - p80 + p81 - p82;

    const V p84 = x[11] * y[14];
    const V p85 = x[14] * y[11];

    out[10] = p3 - p2 + p44 - p43 + p84 - p85;

    const V p87 = x[8] * y[3];
    const V p88 = x[3] * y[8];
    const V p89 = x[9] * y[7];
    const V p90 = x[7] * y[9];
    const V p91 = x[10] * y[11];
    const V p92 = x[11] * y[10];
    const V p93 = x[11] * y[15];
    const V p94 = x[15] * y[11];

    out[11] = p87 - p88 + p89 - p90 + p91 - p92 + p93 - p94;

    const V p96 = x[12] * y[0];
    const V p97 = x[0] * y[12];
    const V p98 = x[13] * y[4];
    const V p99 = x[4] * y[13];
    const V p100 = x[14] * y[8];
    const V p101 = x[8] * y[14];
    const V p102 = x[15] * y[12];
    const V p103 = x[12] * y[15];

    out[12] = p96 - p97 + p98 - p99 + p100 - p101 + p102 - p103;

    const V p105 = x[12] * y[1];
    const V p106 = x[1] * y[12];
    const V p107 = x[13] * y[5];
    const V p108 = x[5] * y[13];
    const V p109 = x[14] * y[9];
    const V p110 = x[9] * y[14];
    const V p111 = x[15] * y[13];
    const V p112 = x[13] * y[15];

    out[13] = p105 - p106 + p107 - p108 + p109 - p110 + p111 - p112;

    const V p114 = x[12] * y[2];
    const V p115 = x[2] * y[12];
    const V p116 = x[13] * y[6];
    const V p117 = x[6] * y[13];
    const V p118 = x[14] * y[10];
    const V p119 = x[10] * y[14];
    const V p120 = x[15] * y[14];
    const V p121 = x[14] * y[15];

    out[14] = p114 - p115 + p116 - p117 + p118 - p119 + p120 - p121;
    out[15] = p5 - p4 + p46 - p45 + p85 - p84;
