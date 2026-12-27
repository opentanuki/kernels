/* Generated from circuit C001744, matrix-commutator-trace-71-n4.txt by
 * tools/circuit_body.py: 71 products and 115 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[1] - x[9];
    const V w1 = x[6] - x[2];
    const V w2 = x[8] - x[4];
    const V w3 = x[1] - x[13];
    const V w4 = x[7] - x[3];
    const V w5 = x[12] - x[4];
    const V w6 = x[0] - w4 - w1 - x[5];
    const V w7 = w0 + x[0] - x[10];
    const V w8 = w3 + x[0] - x[15];
    const V w9 = x[5] - w2 - x[10];
    const V w10 = x[5] - w5 - x[15];
    const V w11 = x[10] - x[15];
    const V w12 = y[1] - y[9];
    const V w13 = y[6] - y[2];
    const V w14 = y[8] - y[4];
    const V w15 = y[1] - y[13];
    const V w16 = y[7] - y[3];
    const V w17 = y[12] - y[4];
    const V w18 = y[0] - w16 - w13 - y[5];
    const V w19 = w12 + y[0] - y[10];
    const V w20 = w15 + y[0] - y[15];
    const V w21 = y[5] - w14 - y[10];
    const V w22 = y[5] - w17 - y[15];
    const V w23 = y[10] - y[15];
    const V w24 = x[1] - x[4];
    const V w25 = w24 + w6;
    const V w26 = y[4] - w18;
    const V w27 = w26 - y[1];

    const V p28 = x[1] * w18;
    const V p29 = w6 * y[1];
    const V p30 = x[4] * w27;
    const V p31 = w25 * y[4];
    const V p32 = w24 * w26;

    const V w33 = p28 + p32;
    const V w34 = w33 - p31;
    const V w35 = p29 - p28;
    const V w36 = w33 + p30;

    const V p37 = x[8] * w19;
    const V p38 = w7 * y[8];

    const V w39 = p37 - p38;

    const V p40 = w7 * y[2];
    const V p41 = x[2] * w19;

    const V w42 = p40 - p41;

    const V p43 = x[2] * y[8];
    const V p44 = x[8] * y[2];

    const V w45 = p43 - p44;

    const V p46 = x[12] * w20;
    const V p47 = w8 * y[12];

    const V w48 = p46 - p47;

    const V p49 = w8 * y[3];
    const V p50 = x[3] * w20;

    const V w51 = p49 - p50;

    const V p52 = x[3] * y[12];
    const V p53 = x[12] * y[3];

    const V w54 = p52 - p53;

    const V p55 = x[9] * w21;
    const V p56 = w9 * y[9];

    const V w57 = p55 - p56;

    const V p58 = w9 * y[6];
    const V p59 = x[6] * w21;

    const V w60 = p58 - p59;

    const V p61 = x[6] * y[9];
    const V p62 = x[9] * y[6];

    const V w63 = p61 - p62;

    const V p64 = x[13] * w22;
    const V p65 = w10 * y[13];

    const V w66 = p64 - p65;

    const V p67 = w10 * y[7];
    const V p68 = x[7] * w22;

    const V w69 = p67 - p68;

    const V p70 = x[7] * y[13];
    const V p71 = x[13] * y[7];

    const V w72 = p70 - p71;

    const V p73 = x[14] * w23;
    const V p74 = w11 * y[14];

    const V w75 = p73 - p74;

    const V p76 = w11 * y[11];
    const V p77 = x[11] * w23;

    const V w78 = p76 - p77;

    const V p79 = x[11] * y[14];
    const V p80 = x[14] * y[11];

    const V w81 = p79 - p80;

    const V p82 = w1 * w14;
    const V p83 = w2 * w13;

    const V w84 = p82 - p83;

    const V p85 = w2 * w12;
    const V p86 = w0 * w14;

    const V w87 = p85 - p86;

    const V p88 = w0 * w13;
    const V p89 = w1 * w12;

    const V w90 = p88 - p89;

    const V p91 = w4 * w17;
    const V p92 = w5 * w16;

    const V w93 = p91 - p92;

    const V p94 = w5 * w15;
    const V p95 = w3 * w17;

    const V w96 = p94 - p95;

    const V p97 = w3 * w16;
    const V p98 = w4 * w15;

    const V w99 = p97 - p98;

    const V p100 = x[11] * y[12];
    const V p101 = x[12] * y[11];

    const V w102 = p100 - p101;

    const V p103 = x[12] * y[2];
    const V p104 = x[2] * y[12];

    const V w105 = p103 - p104;

    const V p106 = x[2] * y[11];
    const V p107 = x[11] * y[2];

    const V w108 = p106 - p107;

    const V p109 = x[14] * y[3];
    const V p110 = x[3] * y[14];

    const V w111 = p109 - p110;

    const V p112 = x[3] * y[8];
    const V p113 = x[8] * y[3];

    const V w114 = p112 - p113;

    const V p115 = x[8] * y[14];
    const V p116 = x[14] * y[8];

    const V w117 = p115 - p116;

    const V p118 = x[11] * y[13];
    const V p119 = x[13] * y[11];

    const V w120 = p118 - p119;

    const V p121 = x[13] * y[6];
    const V p122 = x[6] * y[13];

    const V w123 = p121 - p122;

    const V p124 = x[6] * y[11];
    const V p125 = x[11] * y[6];

    const V w126 = p124 - p125;

    const V p127 = x[14] * y[7];
    const V p128 = x[7] * y[14];

    const V w129 = p127 - p128;

    const V p130 = x[7] * y[9];
    const V p131 = x[9] * y[7];

    const V w132 = p130 - p131;

    const V p133 = x[9] * y[14];
    const V p134 = x[14] * y[9];

    const V w135 = p133 - p134;
    const V w136 = w99 - w72;
    const V w137 = w96 - w36;
    const V w138 = w93 + w54;
    const V w139 = w90 - w63;
    const V w140 = w87 - w36;
    const V w141 = w84 + w45;
    out[0] = w54 + w45 + w36;
    out[1] = w35 - w139 - w136;
    out[2] = w42 + w139 - w111;
    out[3] = w51 + w136 + w108;
    out[4] = w34 + w141 + w138;
    out[5] = w72 + w63 - w36;
    out[6] = w60 - w141 - w129;
    out[7] = w69 + w126 - w138;
    out[8] = w39 + w102 - w140;
    out[9] = w57 + w140 + w120;
    out[10] = w81 - w63 - w45;
    out[11] = w78 - w132 - w114;
    out[12] = w48 - w137 - w117;
    out[13] = w66 + w137 - w135;
    out[14] = w75 + w123 + w105;
    out[15] = -w81 - w72 - w54;
