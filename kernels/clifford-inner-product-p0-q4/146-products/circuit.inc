/* Generated from circuit C001493,
 * clifford-inner-product-146-products-p0-q4.txt by tools/circuit_body.py:
 * 146 products and 130 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = x[4] * y[4];
    const V p5 = x[5] * y[5];
    const V p6 = x[6] * y[6];
    const V p7 = x[7] * y[7];
    const V p8 = x[8] * y[8];
    const V p9 = x[9] * y[9];
    const V p10 = x[10] * y[10];
    const V p11 = x[11] * y[11];
    const V p12 = x[12] * y[12];
    const V p13 = x[13] * y[13];
    const V p14 = x[14] * y[14];
    const V p15 = x[15] * y[15];

    out[0] = p0 - p1 - p2 - p3 - p4 - p5 - p6 + p7 - p8 - p9 - p10 + p11 - p12 + p13 + p14 + p15;

    const V p17 = x[0] * y[1];
    const V p18 = x[1] * y[0];
    const V p19 = x[2] * y[3];
    const V p20 = x[3] * y[2];
    const V p21 = x[4] * y[5];
    const V p22 = x[5] * y[4];
    const V p23 = x[6] * y[7];
    const V p24 = x[7] * y[6];
    const V p25 = x[8] * y[9];
    const V p26 = x[9] * y[8];
    const V p27 = x[10] * y[11];
    const V p28 = x[11] * y[10];
    const V p29 = x[12] * y[13];
    const V p30 = x[13] * y[12];
    const V p31 = x[14] * y[15];
    const V p32 = x[15] * y[14];

    out[1] = p17 + p18 + p19 - p20 + p21 - p22 - p23 - p24 + p25 - p26 - p27 - p28 - p29 - p30 - p31 + p32;

    const V p34 = x[0] * y[2];
    const V p35 = x[1] * y[3];
    const V p36 = x[2] * y[0];
    const V p37 = x[3] * y[1];
    const V p38 = x[4] * y[6];
    const V p39 = x[5] * y[7];
    const V p40 = x[6] * y[4];
    const V p41 = x[7] * y[5];
    const V p42 = x[8] * y[10];
    const V p43 = x[9] * y[11];
    const V p44 = x[10] * y[8];
    const V p45 = x[11] * y[9];
    const V p46 = x[12] * y[14];
    const V p47 = x[13] * y[15];
    const V p48 = x[14] * y[12];
    const V p49 = x[15] * y[13];

    out[2] = p34 - p35 + p36 + p37 + p38 + p39 - p40 + p41 + p42 + p43 - p44 + p45 - p46 + p47 - p48 - p49;

    const V p51 = x[0] * y[3];
    const V p52 = x[3] * y[0];
    const V p53 = x[4] * y[7];
    const V p54 = x[7] * y[4];
    const V p55 = x[8] * y[11];
    const V p56 = x[11] * y[8];
    const V p57 = x[12] * y[15];
    const V p58 = x[15] * y[12];

    out[3] = p51 + p52 - p53 - p54 - p55 - p56 - p57 - p58;

    const V p60 = x[0] * y[4];
    const V p61 = x[1] * y[5];
    const V p62 = x[2] * y[6];
    const V p63 = x[3] * y[7];
    const V p64 = x[4] * y[0];
    const V p65 = x[5] * y[1];
    const V p66 = x[6] * y[2];
    const V p67 = x[7] * y[3];
    const V p68 = x[8] * y[12];
    const V p69 = x[9] * y[13];
    const V p70 = x[10] * y[14];
    const V p71 = x[11] * y[15];
    const V p72 = x[12] * y[8];
    const V p73 = x[13] * y[9];
    const V p74 = x[14] * y[10];
    const V p75 = x[15] * y[11];

    out[4] = p60 - p61 - p62 - p63 + p64 + p65 + p66 - p67 + p68 + p69 + p70 - p71 - p72 + p73 + p74 + p75;

    const V p77 = x[0] * y[5];
    const V p78 = x[2] * y[7];
    const V p79 = x[5] * y[0];
    const V p80 = x[7] * y[2];
    const V p81 = x[8] * y[13];
    const V p82 = x[10] * y[15];
    const V p83 = x[13] * y[8];
    const V p84 = x[15] * y[10];

    out[5] = p77 + p78 + p79 + p80 - p81 + p82 - p83 + p84;

    const V p86 = x[0] * y[6];
    const V p87 = x[1] * y[7];
    const V p88 = x[6] * y[0];
    const V p89 = x[7] * y[1];
    const V p90 = x[8] * y[14];
    const V p91 = x[9] * y[15];
    const V p92 = x[14] * y[8];
    const V p93 = x[15] * y[9];

    out[6] = p86 - p87 + p88 - p89 - p90 - p91 - p92 - p93;

    const V p95 = x[0] * y[7];
    const V p96 = x[7] * y[0];
    const V p97 = x[8] * y[15];
    const V p98 = x[15] * y[8];

    out[7] = p95 + p96 + p97 - p98;

    const V p100 = x[0] * y[8];
    const V p101 = x[1] * y[9];
    const V p102 = x[2] * y[10];
    const V p103 = x[3] * y[11];
    const V p104 = x[4] * y[12];
    const V p105 = x[5] * y[13];
    const V p106 = x[6] * y[14];
    const V p107 = x[7] * y[15];
    const V p108 = x[8] * y[0];
    const V p109 = x[9] * y[1];
    const V p110 = x[10] * y[2];
    const V p111 = x[11] * y[3];
    const V p112 = x[12] * y[4];
    const V p113 = x[13] * y[5];
    const V p114 = x[14] * y[6];
    const V p115 = x[15] * y[7];

    out[8] = p100 - p101 - p102 - p103 - p104 - p105 - p106 + p107 + p108 + p109 + p110 - p111 + p112 - p113 - p114 - p115;

    const V p117 = x[0] * y[9];
    const V p118 = x[2] * y[11];
    const V p119 = x[4] * y[13];
    const V p120 = x[6] * y[15];
    const V p121 = x[9] * y[0];
    const V p122 = x[11] * y[2];
    const V p123 = x[13] * y[4];
    const V p124 = x[15] * y[6];

    out[9] = p117 + p118 + p119 - p120 + p121 + p122 + p123 - p124;

    const V p126 = x[0] * y[10];
    const V p127 = x[1] * y[11];
    const V p128 = x[4] * y[14];
    const V p129 = x[5] * y[15];
    const V p130 = x[10] * y[0];
    const V p131 = x[11] * y[1];
    const V p132 = x[14] * y[4];
    const V p133 = x[15] * y[5];

    out[10] = p126 - p127 + p128 + p129 + p130 - p131 + p132 + p133;

    const V p135 = x[0] * y[11];
    const V p136 = x[4] * y[15];
    const V p137 = x[11] * y[0];
    const V p138 = x[15] * y[4];

    out[11] = p135 - p136 + p137 + p138;

    const V p140 = x[0] * y[12];
    const V p141 = x[1] * y[13];
    const V p142 = x[2] * y[14];
    const V p143 = x[3] * y[15];
    const V p144 = x[12] * y[0];
    const V p145 = x[13] * y[1];
    const V p146 = x[14] * y[2];
    const V p147 = x[15] * y[3];

    out[12] = p140 - p141 - p142 - p143 + p144 - p145 - p146 - p147;

    const V p149 = x[0] * y[13];
    const V p150 = x[2] * y[15];
    const V p151 = x[13] * y[0];
    const V p152 = x[15] * y[2];

    out[13] = p149 + p150 + p151 - p152;

    const V p154 = x[0] * y[14];
    const V p155 = x[1] * y[15];
    const V p156 = x[14] * y[0];
    const V p157 = x[15] * y[1];

    out[14] = p154 - p155 + p156 + p157;

    const V p159 = x[0] * y[15];
    const V p160 = x[15] * y[0];

    out[15] = p159 + p160;
