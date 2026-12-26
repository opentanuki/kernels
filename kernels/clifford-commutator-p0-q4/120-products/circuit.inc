/* Generated from circuit C001411, clifford-commutator-120-products-p0-q4.txt
 * by tools/circuit_body.py: 120 products and 106 linear gates, of which 105
 * are weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0
 * negations. Inputs x, y and output out. */
    const V p0 = x[2] * y[3];
    const V p1 = x[3] * y[2];
    const V p2 = x[4] * y[5];
    const V p3 = x[5] * y[4];
    const V p4 = x[8] * y[9];
    const V p5 = x[9] * y[8];
    const V p6 = x[14] * y[15];
    const V p7 = x[15] * y[14];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p0, p1, -2), p2, 2), p3, -2), p4, 2), p5, -2), p6, -2), p7, 2);

    const V p9 = x[1] * y[3];
    const V p10 = x[3] * y[1];
    const V p11 = x[4] * y[6];
    const V p12 = x[6] * y[4];
    const V p13 = x[8] * y[10];
    const V p14 = x[10] * y[8];
    const V p15 = x[13] * y[15];
    const V p16 = x[15] * y[13];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p9, p10, 2), p11, 2), p12, -2), p13, 2), p14, -2), p15, 2), p16, -2);

    const V p18 = x[1] * y[2];
    const V p19 = x[2] * y[1];
    const V p20 = x[5] * y[6];
    const V p21 = x[6] * y[5];
    const V p22 = x[9] * y[10];
    const V p23 = x[10] * y[9];
    const V p24 = x[13] * y[14];
    const V p25 = x[14] * y[13];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p18, p19, -2), p20, 2), p21, -2), p22, 2), p23, -2), p24, -2), p25, 2);

    const V p27 = x[1] * y[5];
    const V p28 = x[2] * y[6];
    const V p29 = x[5] * y[1];
    const V p30 = x[6] * y[2];
    const V p31 = x[8] * y[12];
    const V p32 = x[11] * y[15];
    const V p33 = x[12] * y[8];
    const V p34 = x[15] * y[11];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p27, p28, -2), p29, 2), p30, 2), p31, 2), p32, -2), p33, -2), p34, 2);

    const V p36 = x[1] * y[4];
    const V p37 = x[3] * y[6];
    const V p38 = x[4] * y[1];
    const V p39 = x[6] * y[3];
    const V p40 = x[9] * y[12];
    const V p41 = x[11] * y[14];
    const V p42 = x[12] * y[9];
    const V p43 = x[14] * y[11];

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p36, p37, -2), p38, -2), p39, 2), p40, 2), p41, 2), p42, -2), p43, -2);

    const V p45 = x[2] * y[4];
    const V p46 = x[3] * y[5];
    const V p47 = x[4] * y[2];
    const V p48 = x[5] * y[3];
    const V p49 = x[10] * y[12];
    const V p50 = x[11] * y[13];
    const V p51 = x[12] * y[10];
    const V p52 = x[13] * y[11];

    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p45, p46, 2), p47, -2), p48, -2), p49, 2), p50, -2), p51, -2), p52, 2);

    const V p54 = x[8] * y[15];
    const V p55 = x[9] * y[14];
    const V p56 = x[10] * y[13];
    const V p57 = x[11] * y[12];
    const V p58 = x[12] * y[11];
    const V p59 = x[13] * y[10];
    const V p60 = x[14] * y[9];
    const V p61 = x[15] * y[8];

    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p54, p55, -2), p56, 2), p57, 2), p58, -2), p59, -2), p60, 2), p61, -2);

    const V p63 = x[1] * y[9];
    const V p64 = x[2] * y[10];
    const V p65 = x[4] * y[12];
    const V p66 = x[7] * y[15];
    const V p67 = x[9] * y[1];
    const V p68 = x[10] * y[2];
    const V p69 = x[12] * y[4];
    const V p70 = x[15] * y[7];

    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p63, p64, -2), p65, -2), p66, 2), p67, 2), p68, 2), p69, 2), p70, -2);

    const V p72 = x[1] * y[8];
    const V p73 = x[3] * y[10];
    const V p74 = x[5] * y[12];
    const V p75 = x[7] * y[14];
    const V p76 = x[8] * y[1];
    const V p77 = x[10] * y[3];
    const V p78 = x[12] * y[5];
    const V p79 = x[14] * y[7];

    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p72, p73, -2), p74, -2), p75, -2), p76, -2), p77, 2), p78, 2), p79, 2);

    const V p81 = x[2] * y[8];
    const V p82 = x[3] * y[9];
    const V p83 = x[6] * y[12];
    const V p84 = x[7] * y[13];
    const V p85 = x[8] * y[2];
    const V p86 = x[9] * y[3];
    const V p87 = x[12] * y[6];
    const V p88 = x[13] * y[7];

    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p81, p82, 2), p83, -2), p84, 2), p85, -2), p86, -2), p87, 2), p88, -2);

    const V p90 = x[4] * y[15];
    const V p91 = x[5] * y[14];
    const V p92 = x[6] * y[13];
    const V p93 = x[7] * y[12];
    const V p94 = x[12] * y[7];
    const V p95 = x[13] * y[6];
    const V p96 = x[14] * y[5];
    const V p97 = x[15] * y[4];

    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p90, p91, 2), p92, -2), p93, -2), p94, 2), p95, 2), p96, -2), p97, 2);

    const V p99 = x[4] * y[8];
    const V p100 = x[5] * y[9];
    const V p101 = x[6] * y[10];
    const V p102 = x[7] * y[11];
    const V p103 = x[8] * y[4];
    const V p104 = x[9] * y[5];
    const V p105 = x[10] * y[6];
    const V p106 = x[11] * y[7];

    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p99, p100, 2), p101, 2), p102, -2), p103, -2), p104, -2), p105, -2), p106, 2);

    const V p108 = x[2] * y[15];
    const V p109 = x[3] * y[14];
    const V p110 = x[6] * y[11];
    const V p111 = x[7] * y[10];
    const V p112 = x[10] * y[7];
    const V p113 = x[11] * y[6];
    const V p114 = x[14] * y[3];
    const V p115 = x[15] * y[2];

    out[13] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p108, p109, -2), p110, 2), p111, 2), p112, -2), p113, -2), p114, 2), p115, -2);

    const V p117 = x[1] * y[15];
    const V p118 = x[3] * y[13];
    const V p119 = x[5] * y[11];
    const V p120 = x[7] * y[9];
    const V p121 = x[9] * y[7];
    const V p122 = x[11] * y[5];
    const V p123 = x[13] * y[3];
    const V p124 = x[15] * y[1];

    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*p117, p118, 2), p119, -2), p120, -2), p121, 2), p122, 2), p123, -2), p124, 2);

    const V p126 = x[1] * y[14];
    const V p127 = x[2] * y[13];
    const V p128 = x[4] * y[11];
    const V p129 = x[7] * y[8];
    const V p130 = x[8] * y[7];
    const V p131 = x[11] * y[4];
    const V p132 = x[13] * y[2];
    const V p133 = x[14] * y[1];

    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*p126, p127, -2), p128, 2), p129, 2), p130, -2), p131, -2), p132, 2), p133, -2);
    out[0] = p0 - p0;
