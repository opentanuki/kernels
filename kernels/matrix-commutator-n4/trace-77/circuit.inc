/* Generated from circuit C001712, matrix-commutator-trace-77-n4.txt by
 * tools/circuit_body.py: 77 products and 103 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[1] - x[9];
    const V w1 = x[6] - x[2];
    const V w2 = x[8] - x[4];
    const V w3 = x[0] - w1 - x[5];
    const V w4 = w0 + x[0] - x[10];
    const V w5 = x[0] - x[15];
    const V w6 = x[5] - w2 - x[10];
    const V w7 = x[5] - x[15];
    const V w8 = x[10] - x[15];
    const V w9 = y[1] - y[9];
    const V w10 = y[6] - y[2];
    const V w11 = y[8] - y[4];
    const V w12 = y[0] - w10 - y[5];
    const V w13 = w9 + y[0] - y[10];
    const V w14 = y[0] - y[15];
    const V w15 = y[5] - w11 - y[10];
    const V w16 = y[5] - y[15];
    const V w17 = y[10] - y[15];
    const V w18 = x[1] - x[4];
    const V w19 = w18 + w3;
    const V w20 = y[4] - w12;
    const V w21 = w20 - y[1];

    const V p22 = x[1] * w12;
    const V p23 = w3 * y[1];
    const V p24 = x[4] * w21;
    const V p25 = w19 * y[4];
    const V p26 = w18 * w20;

    const V w27 = p22 + p26;
    const V w28 = w27 - p25;
    const V w29 = p23 - p22;
    const V w30 = w27 + p24;

    const V p31 = x[8] * w13;
    const V p32 = w4 * y[8];

    const V w33 = p31 - p32;

    const V p34 = w4 * y[2];
    const V p35 = x[2] * w13;

    const V w36 = p34 - p35;

    const V p37 = x[2] * y[8];
    const V p38 = x[8] * y[2];

    const V w39 = p37 - p38;

    const V p40 = x[12] * w14;
    const V p41 = w5 * y[12];

    const V w42 = p40 - p41;

    const V p43 = w5 * y[3];
    const V p44 = x[3] * w14;

    const V w45 = p43 - p44;

    const V p46 = x[3] * y[12];
    const V p47 = x[12] * y[3];

    const V w48 = p46 - p47;

    const V p49 = x[9] * w15;
    const V p50 = w6 * y[9];

    const V w51 = p49 - p50;

    const V p52 = w6 * y[6];
    const V p53 = x[6] * w15;

    const V w54 = p52 - p53;

    const V p55 = x[6] * y[9];
    const V p56 = x[9] * y[6];

    const V w57 = p55 - p56;

    const V p58 = x[13] * w16;
    const V p59 = w7 * y[13];

    const V w60 = p58 - p59;

    const V p61 = w7 * y[7];
    const V p62 = x[7] * w16;

    const V w63 = p61 - p62;

    const V p64 = x[7] * y[13];
    const V p65 = x[13] * y[7];

    const V w66 = p64 - p65;

    const V p67 = x[14] * w17;
    const V p68 = w8 * y[14];

    const V w69 = p67 - p68;

    const V p70 = w8 * y[11];
    const V p71 = x[11] * w17;

    const V w72 = p70 - p71;

    const V p73 = x[11] * y[14];
    const V p74 = x[14] * y[11];

    const V w75 = p73 - p74;

    const V p76 = w1 * w11;
    const V p77 = w2 * w10;

    const V w78 = p76 - p77;

    const V p79 = w2 * w9;
    const V p80 = w0 * w11;

    const V w81 = p79 - p80;

    const V p82 = w0 * w10;
    const V p83 = w1 * w9;

    const V w84 = p82 - p83;

    const V p85 = x[7] * y[12];
    const V p86 = x[12] * y[7];

    const V w87 = p85 - p86;

    const V p88 = x[12] * y[1];
    const V p89 = x[1] * y[12];

    const V w90 = p88 - p89;

    const V p91 = x[1] * y[7];
    const V p92 = x[7] * y[1];

    const V w93 = p91 - p92;

    const V p94 = x[13] * y[3];
    const V p95 = x[3] * y[13];

    const V w96 = p94 - p95;

    const V p97 = x[3] * y[4];
    const V p98 = x[4] * y[3];

    const V w99 = p97 - p98;

    const V p100 = x[4] * y[13];
    const V p101 = x[13] * y[4];

    const V w102 = p100 - p101;

    const V p103 = x[11] * y[12];
    const V p104 = x[12] * y[11];

    const V w105 = p103 - p104;

    const V p106 = x[12] * y[2];
    const V p107 = x[2] * y[12];

    const V w108 = p106 - p107;

    const V p109 = x[2] * y[11];
    const V p110 = x[11] * y[2];

    const V w111 = p109 - p110;

    const V p112 = x[14] * y[3];
    const V p113 = x[3] * y[14];

    const V w114 = p112 - p113;

    const V p115 = x[3] * y[8];
    const V p116 = x[8] * y[3];

    const V w117 = p115 - p116;

    const V p118 = x[8] * y[14];
    const V p119 = x[14] * y[8];

    const V w120 = p118 - p119;

    const V p121 = x[11] * y[13];
    const V p122 = x[13] * y[11];

    const V w123 = p121 - p122;

    const V p124 = x[13] * y[6];
    const V p125 = x[6] * y[13];

    const V w126 = p124 - p125;

    const V p127 = x[6] * y[11];
    const V p128 = x[11] * y[6];

    const V w129 = p127 - p128;

    const V p130 = x[14] * y[7];
    const V p131 = x[7] * y[14];

    const V w132 = p130 - p131;

    const V p133 = x[7] * y[9];
    const V p134 = x[9] * y[7];

    const V w135 = p133 - p134;

    const V p136 = x[9] * y[14];
    const V p137 = x[14] * y[9];

    const V w138 = p136 - p137;
    const V w139 = w84 - w57;
    const V w140 = w81 - w30;
    const V w141 = w78 + w39;
    out[0] = w48 + w39 + w30;
    out[1] = w29 - w96 - w139;
    out[2] = w36 + w139 - w114;
    out[3] = w93 + w45 + w111;
    out[4] = w87 + w28 + w141;
    out[5] = w66 + w57 - w30;
    out[6] = w54 - w141 - w132;
    out[7] = w63 + w129 - w99;
    out[8] = w33 + w105 - w140;
    out[9] = w51 + w140 + w123;
    out[10] = w75 - w57 - w39;
    out[11] = w72 - w135 - w117;
    out[12] = w42 - w120 - w102;
    out[13] = w90 + w60 - w138;
    out[14] = w69 + w126 + w108;
    out[15] = -w75 - w66 - w48;
