/* Generated from circuit C001636, matrix-commutator-trace-72-n4.txt by
 * tools/circuit_body.py: 72 products and 110 linear gates, of which 0 are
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

    const V p24 = x[4] * w18;
    const V p25 = w6 * y[4];

    const V w26 = p24 - p25;

    const V p27 = w6 * y[1];
    const V p28 = x[1] * w18;

    const V w29 = p27 - p28;

    const V p30 = x[1] * y[4];
    const V p31 = x[4] * y[1];

    const V w32 = p30 - p31;

    const V p33 = x[8] * w19;
    const V p34 = w7 * y[8];

    const V w35 = p33 - p34;

    const V p36 = w7 * y[2];
    const V p37 = x[2] * w19;

    const V w38 = p36 - p37;

    const V p39 = x[2] * y[8];
    const V p40 = x[8] * y[2];

    const V w41 = p39 - p40;

    const V p42 = x[12] * w20;
    const V p43 = w8 * y[12];

    const V w44 = p42 - p43;

    const V p45 = w8 * y[3];
    const V p46 = x[3] * w20;

    const V w47 = p45 - p46;

    const V p48 = x[3] * y[12];
    const V p49 = x[12] * y[3];

    const V w50 = p48 - p49;

    const V p51 = x[9] * w21;
    const V p52 = w9 * y[9];

    const V w53 = p51 - p52;

    const V p54 = w9 * y[6];
    const V p55 = x[6] * w21;

    const V w56 = p54 - p55;

    const V p57 = x[6] * y[9];
    const V p58 = x[9] * y[6];

    const V w59 = p57 - p58;

    const V p60 = x[13] * w22;
    const V p61 = w10 * y[13];

    const V w62 = p60 - p61;

    const V p63 = w10 * y[7];
    const V p64 = x[7] * w22;

    const V w65 = p63 - p64;

    const V p66 = x[7] * y[13];
    const V p67 = x[13] * y[7];

    const V w68 = p66 - p67;

    const V p69 = x[14] * w23;
    const V p70 = w11 * y[14];

    const V w71 = p69 - p70;

    const V p72 = w11 * y[11];
    const V p73 = x[11] * w23;

    const V w74 = p72 - p73;

    const V p75 = x[11] * y[14];
    const V p76 = x[14] * y[11];

    const V w77 = p75 - p76;

    const V p78 = w1 * w14;
    const V p79 = w2 * w13;

    const V w80 = p78 - p79;

    const V p81 = w2 * w12;
    const V p82 = w0 * w14;

    const V w83 = p81 - p82;

    const V p84 = w0 * w13;
    const V p85 = w1 * w12;

    const V w86 = p84 - p85;

    const V p87 = w4 * w17;
    const V p88 = w5 * w16;

    const V w89 = p87 - p88;

    const V p90 = w5 * w15;
    const V p91 = w3 * w17;

    const V w92 = p90 - p91;

    const V p93 = w3 * w16;
    const V p94 = w4 * w15;

    const V w95 = p93 - p94;

    const V p96 = x[11] * y[12];
    const V p97 = x[12] * y[11];

    const V w98 = p96 - p97;

    const V p99 = x[12] * y[2];
    const V p100 = x[2] * y[12];

    const V w101 = p99 - p100;

    const V p102 = x[2] * y[11];
    const V p103 = x[11] * y[2];

    const V w104 = p102 - p103;

    const V p105 = x[14] * y[3];
    const V p106 = x[3] * y[14];

    const V w107 = p105 - p106;

    const V p108 = x[3] * y[8];
    const V p109 = x[8] * y[3];

    const V w110 = p108 - p109;

    const V p111 = x[8] * y[14];
    const V p112 = x[14] * y[8];

    const V w113 = p111 - p112;

    const V p114 = x[11] * y[13];
    const V p115 = x[13] * y[11];

    const V w116 = p114 - p115;

    const V p117 = x[13] * y[6];
    const V p118 = x[6] * y[13];

    const V w119 = p117 - p118;

    const V p120 = x[6] * y[11];
    const V p121 = x[11] * y[6];

    const V w122 = p120 - p121;

    const V p123 = x[14] * y[7];
    const V p124 = x[7] * y[14];

    const V w125 = p123 - p124;

    const V p126 = x[7] * y[9];
    const V p127 = x[9] * y[7];

    const V w128 = p126 - p127;

    const V p129 = x[9] * y[14];
    const V p130 = x[14] * y[9];

    const V w131 = p129 - p130;
    const V w132 = w95 - w68;
    const V w133 = w92 - w32;
    const V w134 = w89 + w50;
    const V w135 = w86 - w59;
    const V w136 = w83 - w32;
    const V w137 = w80 + w41;
    out[0] = w50 + w41 + w32;
    out[1] = w29 - w135 - w132;
    out[2] = w38 + w135 - w107;
    out[3] = w47 + w132 + w104;
    out[4] = w26 + w137 + w134;
    out[5] = w68 + w59 - w32;
    out[6] = w56 - w137 - w125;
    out[7] = w65 + w122 - w134;
    out[8] = w98 + w35 - w136;
    out[9] = w53 + w136 + w116;
    out[10] = w77 - w59 - w41;
    out[11] = w74 - w128 - w110;
    out[12] = w44 - w133 - w113;
    out[13] = w62 + w133 - w131;
    out[14] = w71 + w119 + w101;
    out[15] = -w77 - w68 - w50;
