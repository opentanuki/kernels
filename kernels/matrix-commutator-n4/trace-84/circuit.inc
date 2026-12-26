/* Generated from circuit C001551, matrix-commutator-trace-84-n4.txt by
 * tools/circuit_body.py: 84 products and 86 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[5];
    const V w1 = x[0] - x[10];
    const V w2 = x[0] - x[15];
    const V w3 = x[5] - x[10];
    const V w4 = x[5] - x[15];
    const V w5 = x[10] - x[15];
    const V w6 = y[0] - y[5];
    const V w7 = y[0] - y[10];
    const V w8 = y[0] - y[15];
    const V w9 = y[5] - y[10];
    const V w10 = y[5] - y[15];
    const V w11 = y[10] - y[15];

    const V p12 = x[4] * w6;
    const V p13 = w0 * y[4];

    const V w14 = p12 - p13;

    const V p15 = w0 * y[1];
    const V p16 = x[1] * w6;

    const V w17 = p15 - p16;

    const V p18 = x[1] * y[4];
    const V p19 = x[4] * y[1];

    const V w20 = p18 - p19;

    const V p21 = x[8] * w7;
    const V p22 = w1 * y[8];

    const V w23 = p21 - p22;

    const V p24 = w1 * y[2];
    const V p25 = x[2] * w7;

    const V w26 = p24 - p25;

    const V p27 = x[2] * y[8];
    const V p28 = x[8] * y[2];

    const V w29 = p27 - p28;

    const V p30 = x[12] * w8;
    const V p31 = w2 * y[12];

    const V w32 = p30 - p31;

    const V p33 = w2 * y[3];
    const V p34 = x[3] * w8;

    const V w35 = p33 - p34;

    const V p36 = x[3] * y[12];
    const V p37 = x[12] * y[3];

    const V w38 = p36 - p37;

    const V p39 = x[9] * w9;
    const V p40 = w3 * y[9];

    const V w41 = p39 - p40;

    const V p42 = w3 * y[6];
    const V p43 = x[6] * w9;

    const V w44 = p42 - p43;

    const V p45 = x[6] * y[9];
    const V p46 = x[9] * y[6];

    const V w47 = p45 - p46;

    const V p48 = x[13] * w10;
    const V p49 = w4 * y[13];

    const V w50 = p48 - p49;

    const V p51 = w4 * y[7];
    const V p52 = x[7] * w10;

    const V w53 = p51 - p52;

    const V p54 = x[7] * y[13];
    const V p55 = x[13] * y[7];

    const V w56 = p54 - p55;

    const V p57 = x[14] * w11;
    const V p58 = w5 * y[14];

    const V w59 = p57 - p58;

    const V p60 = w5 * y[11];
    const V p61 = x[11] * w11;

    const V w62 = p60 - p61;

    const V p63 = x[11] * y[14];
    const V p64 = x[14] * y[11];

    const V w65 = p63 - p64;

    const V p66 = x[6] * y[8];
    const V p67 = x[8] * y[6];

    const V w68 = p66 - p67;

    const V p69 = x[8] * y[1];
    const V p70 = x[1] * y[8];

    const V w71 = p69 - p70;

    const V p72 = x[1] * y[6];
    const V p73 = x[6] * y[1];

    const V w74 = p72 - p73;

    const V p75 = x[9] * y[2];
    const V p76 = x[2] * y[9];

    const V w77 = p75 - p76;

    const V p78 = x[2] * y[4];
    const V p79 = x[4] * y[2];

    const V w80 = p78 - p79;

    const V p81 = x[4] * y[9];
    const V p82 = x[9] * y[4];

    const V w83 = p81 - p82;

    const V p84 = x[7] * y[12];
    const V p85 = x[12] * y[7];

    const V w86 = p84 - p85;

    const V p87 = x[12] * y[1];
    const V p88 = x[1] * y[12];

    const V w89 = p87 - p88;

    const V p90 = x[1] * y[7];
    const V p91 = x[7] * y[1];

    const V w92 = p90 - p91;

    const V p93 = x[13] * y[3];
    const V p94 = x[3] * y[13];

    const V w95 = p93 - p94;

    const V p96 = x[3] * y[4];
    const V p97 = x[4] * y[3];

    const V w98 = p96 - p97;

    const V p99 = x[4] * y[13];
    const V p100 = x[13] * y[4];

    const V w101 = p99 - p100;

    const V p102 = x[11] * y[12];
    const V p103 = x[12] * y[11];

    const V w104 = p102 - p103;

    const V p105 = x[12] * y[2];
    const V p106 = x[2] * y[12];

    const V w107 = p105 - p106;

    const V p108 = x[2] * y[11];
    const V p109 = x[11] * y[2];

    const V w110 = p108 - p109;

    const V p111 = x[14] * y[3];
    const V p112 = x[3] * y[14];

    const V w113 = p111 - p112;

    const V p114 = x[3] * y[8];
    const V p115 = x[8] * y[3];

    const V w116 = p114 - p115;

    const V p117 = x[8] * y[14];
    const V p118 = x[14] * y[8];

    const V w119 = p117 - p118;

    const V p120 = x[11] * y[13];
    const V p121 = x[13] * y[11];

    const V w122 = p120 - p121;

    const V p123 = x[13] * y[6];
    const V p124 = x[6] * y[13];

    const V w125 = p123 - p124;

    const V p126 = x[6] * y[11];
    const V p127 = x[11] * y[6];

    const V w128 = p126 - p127;

    const V p129 = x[14] * y[7];
    const V p130 = x[7] * y[14];

    const V w131 = p129 - p130;

    const V p132 = x[7] * y[9];
    const V p133 = x[9] * y[7];

    const V w134 = p132 - p133;

    const V p135 = x[9] * y[14];
    const V p136 = x[14] * y[9];

    const V w137 = p135 - p136;
    out[0] = w38 + w29 + w20;
    out[1] = w17 - w95 - w77;
    out[2] = w74 + w26 - w113;
    out[3] = w92 + w35 + w110;
    out[4] = w86 + w68 + w14;
    out[5] = w56 + w47 - w20;
    out[6] = w44 - w80 - w131;
    out[7] = w53 + w128 - w98;
    out[8] = w23 + w104 - w83;
    out[9] = w71 + w41 + w122;
    out[10] = w65 - w47 - w29;
    out[11] = w62 - w134 - w116;
    out[12] = w32 - w119 - w101;
    out[13] = w89 + w50 - w137;
    out[14] = w59 + w125 + w107;
    out[15] = -w65 - w56 - w38;
