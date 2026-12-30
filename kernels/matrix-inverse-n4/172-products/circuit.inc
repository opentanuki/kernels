/* Generated from circuit C012476, matrix-inverse-172-products-n4.txt by
 * tools/circuit_body.py: 172 products and 103 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division. Inputs x and output out. */
    const V p0 = x[0] * x[5];
    const V p1 = p0 * x[10];
    const V p2 = p1 * x[15];
    const V p3 = p0 * x[11];
    const V p4 = p3 * x[14];
    const V p5 = x[0] * x[6];
    const V p6 = p5 * x[9];
    const V p7 = p6 * x[15];
    const V p8 = p5 * x[11];
    const V p9 = p8 * x[13];
    const V p10 = x[0] * x[7];
    const V p11 = p10 * x[9];
    const V p12 = p11 * x[14];
    const V p13 = p10 * x[10];
    const V p14 = p13 * x[13];
    const V p15 = x[1] * x[4];
    const V p16 = p15 * x[10];
    const V p17 = p16 * x[15];
    const V p18 = p15 * x[11];
    const V p19 = p18 * x[14];
    const V p20 = x[1] * x[6];
    const V p21 = p20 * x[8];
    const V p22 = p21 * x[15];
    const V p23 = p20 * x[11];
    const V p24 = p23 * x[12];
    const V p25 = x[1] * x[7];
    const V p26 = p25 * x[8];
    const V p27 = p26 * x[14];
    const V p28 = p25 * x[10];
    const V p29 = p28 * x[12];
    const V p30 = x[2] * x[4];
    const V p31 = p30 * x[9];
    const V p32 = p31 * x[15];
    const V p33 = p30 * x[11];
    const V p34 = p33 * x[13];
    const V p35 = x[2] * x[5];
    const V p36 = p35 * x[8];
    const V p37 = p36 * x[15];
    const V p38 = p35 * x[11];
    const V p39 = p38 * x[12];
    const V p40 = x[2] * x[7];
    const V p41 = p40 * x[8];
    const V p42 = p41 * x[13];
    const V p43 = p40 * x[9];
    const V p44 = p43 * x[12];
    const V p45 = x[3] * x[4];
    const V p46 = p45 * x[9];
    const V p47 = p46 * x[14];
    const V p48 = p45 * x[10];
    const V p49 = p48 * x[13];
    const V p50 = x[3] * x[5];
    const V p51 = p50 * x[8];
    const V p52 = p51 * x[14];
    const V p53 = p50 * x[10];
    const V p54 = p53 * x[12];
    const V p55 = x[3] * x[6];
    const V p56 = p55 * x[8];
    const V p57 = p56 * x[13];
    const V p58 = p55 * x[9];
    const V p59 = p58 * x[12];

    const V w60 = p2 - p4 - p7 + p9 + p12 - p14 - p17 + p19 + p22 - p24 - p27 + p29 + p32 - p34 - p37 + p39 + p42 - p44 - p47 + p49 + p52 - p54 - p57 + p59;
    const V r61 = 1 / w60;

    const V p62 = x[5] * x[10];
    const V p63 = p62 * x[15];
    const V p64 = x[5] * x[11];
    const V p65 = p64 * x[14];
    const V p66 = x[6] * x[9];
    const V p67 = p66 * x[15];
    const V p68 = x[6] * x[11];
    const V p69 = p68 * x[13];
    const V p70 = x[7] * x[9];
    const V p71 = p70 * x[14];
    const V p72 = x[7] * x[10];
    const V p73 = p72 * x[13];

    const V w74 = p63 - p65 - p67 + p69 + p71 - p73;

    const V p75 = x[1] * x[10];
    const V p76 = p75 * x[15];
    const V p77 = x[1] * x[11];
    const V p78 = p77 * x[14];
    const V p79 = x[2] * x[9];
    const V p80 = p79 * x[15];
    const V p81 = x[2] * x[11];
    const V p82 = p81 * x[13];
    const V p83 = x[3] * x[9];
    const V p84 = p83 * x[14];
    const V p85 = x[3] * x[10];
    const V p86 = p85 * x[13];

    const V w87 = p78 - p76 + p80 - p82 - p84 + p86;

    const V p88 = p20 * x[15];
    const V p89 = p25 * x[14];
    const V p90 = p35 * x[15];
    const V p91 = p40 * x[13];
    const V p92 = p50 * x[14];
    const V p93 = p55 * x[13];

    const V w94 = p88 - p89 - p90 + p91 + p92 - p93;
    const V w95 = p28 - p23 + p38 - p43 - p53 + p58;

    const V p96 = x[4] * x[10];
    const V p97 = p96 * x[15];
    const V p98 = x[4] * x[11];
    const V p99 = p98 * x[14];
    const V p100 = x[6] * x[8];
    const V p101 = p100 * x[15];
    const V p102 = p68 * x[12];
    const V p103 = x[7] * x[8];
    const V p104 = p103 * x[14];
    const V p105 = p72 * x[12];

    const V w106 = p99 - p97 + p101 - p102 - p104 + p105;

    const V p107 = x[0] * x[10];
    const V p108 = p107 * x[15];
    const V p109 = x[0] * x[11];
    const V p110 = p109 * x[14];
    const V p111 = x[2] * x[8];
    const V p112 = p111 * x[15];
    const V p113 = p81 * x[12];
    const V p114 = x[3] * x[8];
    const V p115 = p114 * x[14];
    const V p116 = p85 * x[12];

    const V w117 = p108 - p110 - p112 + p113 + p115 - p116;

    const V p118 = p5 * x[15];
    const V p119 = p10 * x[14];
    const V p120 = p30 * x[15];
    const V p121 = p40 * x[12];
    const V p122 = p45 * x[14];
    const V p123 = p55 * x[12];

    const V w124 = p119 - p118 + p120 - p121 - p122 + p123;
    const V w125 = p8 - p13 - p33 + p41 + p48 - p56;

    const V p126 = x[4] * x[9];
    const V p127 = p126 * x[15];
    const V p128 = p98 * x[13];
    const V p129 = x[5] * x[8];
    const V p130 = p129 * x[15];
    const V p131 = p64 * x[12];
    const V p132 = p103 * x[13];
    const V p133 = p70 * x[12];

    const V w134 = p127 - p128 - p130 + p131 + p132 - p133;

    const V p135 = x[0] * x[9];
    const V p136 = p135 * x[15];
    const V p137 = p109 * x[13];
    const V p138 = x[1] * x[8];
    const V p139 = p138 * x[15];
    const V p140 = p77 * x[12];
    const V p141 = p114 * x[13];
    const V p142 = p83 * x[12];

    const V w143 = p137 - p136 + p139 - p140 - p141 + p142;

    const V p144 = p0 * x[15];
    const V p145 = p10 * x[13];
    const V p146 = p15 * x[15];
    const V p147 = p25 * x[12];
    const V p148 = p45 * x[13];
    const V p149 = p50 * x[12];

    const V w150 = p144 - p145 - p146 + p147 + p148 - p149;
    const V w151 = p11 - p3 + p18 - p26 - p46 + p51;

    const V p152 = p126 * x[14];
    const V p153 = p96 * x[13];
    const V p154 = p129 * x[14];
    const V p155 = p62 * x[12];
    const V p156 = p100 * x[13];
    const V p157 = p66 * x[12];

    const V w158 = p153 - p152 + p154 - p155 - p156 + p157;

    const V p159 = p135 * x[14];
    const V p160 = p107 * x[13];
    const V p161 = p138 * x[14];
    const V p162 = p75 * x[12];
    const V p163 = p111 * x[13];
    const V p164 = p79 * x[12];

    const V w165 = p159 - p160 - p161 + p162 + p163 - p164;

    const V p166 = p0 * x[14];
    const V p167 = p5 * x[13];
    const V p168 = p15 * x[14];
    const V p169 = p20 * x[12];
    const V p170 = p30 * x[13];
    const V p171 = p35 * x[12];

    const V w172 = p167 - p166 + p168 - p169 - p170 + p171;
    const V w173 = p1 - p6 - p16 + p21 + p31 - p36;

    out[0] = r61 * w74;
    out[1] = r61 * w87;
    out[2] = r61 * w94;
    out[3] = r61 * w95;
    out[4] = r61 * w106;
    out[5] = r61 * w117;
    out[6] = r61 * w124;
    out[7] = r61 * w125;
    out[8] = r61 * w134;
    out[9] = r61 * w143;
    out[10] = r61 * w150;
    out[11] = r61 * w151;
    out[12] = r61 * w158;
    out[13] = r61 * w165;
    out[14] = r61 * w172;
    out[15] = r61 * w173;
