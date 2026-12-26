/* Generated from circuit C001979,
 * matrix-multiplication-block-61-m4-n4-p4.txt by tools/circuit_body.py: 61
 * products and 73 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[4] + x[5];
    const V w1 = w0 - x[0];
    const V w2 = y[1] - y[0];
    const V w3 = y[5] - w2;
    const V w4 = x[1] - w1;
    const V w5 = x[0] - x[4];
    const V w6 = y[5] - y[1];
    const V w7 = w3 - y[4];

    const V p8 = x[0] * y[0];
    const V p9 = x[1] * y[4];
    const V p10 = w1 * w3;
    const V p11 = w0 * w2;
    const V p12 = w4 * y[5];
    const V p13 = w5 * w6;
    const V p14 = x[5] * w7;

    const V w15 = x[6] + x[7];
    const V w16 = w15 - x[2];
    const V w17 = y[9] - y[8];
    const V w18 = y[13] - w17;
    const V w19 = x[3] - w16;
    const V w20 = x[2] - x[6];
    const V w21 = y[13] - y[9];
    const V w22 = w18 - y[12];

    const V p23 = x[2] * y[8];
    const V p24 = x[3] * y[12];
    const V p25 = w16 * w18;
    const V p26 = w15 * w17;
    const V p27 = w19 * y[13];
    const V p28 = w20 * w21;
    const V p29 = x[7] * w22;

    const V w30 = p8 + p23;
    const V w31 = p9 + p24;
    const V w32 = p10 + p25;
    const V w33 = p11 + p26;
    const V w34 = p12 + p27;
    const V w35 = p13 + p28;
    const V w36 = p14 + p29;
    const V w37 = w30 + w32;
    const V w38 = w37 + w33;
    const V w39 = w37 + w35;
    out[0] = w30 + w31;
    out[1] = w38 + w34;
    out[4] = w39 - w36;
    out[5] = w39 + w33;
    const V w44 = y[3] - y[2];
    const V w45 = y[7] - w44;
    const V w46 = y[7] - y[3];
    const V w47 = w45 - y[6];

    const V p48 = x[0] * y[2];
    const V p49 = x[1] * y[6];
    const V p50 = w1 * w45;
    const V p51 = w0 * w44;
    const V p52 = w4 * y[7];
    const V p53 = w5 * w46;
    const V p54 = x[5] * w47;
    const V p55 = x[2] * y[10];
    const V p56 = x[3] * y[14];

    const V w57 = p55 + p56;

    const V p58 = x[2] * y[11];
    const V p59 = x[3] * y[15];

    const V w60 = p58 + p59;

    const V p61 = x[6] * y[10];
    const V p62 = x[7] * y[14];

    const V w63 = p61 + p62;

    const V p64 = x[6] * y[11];
    const V p65 = x[7] * y[15];

    const V w66 = p64 + p65;
    const V w67 = p48 + p50;
    const V w68 = w67 + p51;
    const V w69 = w67 + p53;
    const V w70 = p48 + p49;
    const V w71 = w68 + p52;
    const V w72 = w69 - p54;
    const V w73 = w69 + p51;
    out[2] = w57 + w70;
    out[3] = w60 + w71;
    out[6] = w63 + w72;
    out[7] = w66 + w73;

    const V p78 = x[8] * y[0];
    const V p79 = x[9] * y[4];

    const V w80 = p78 + p79;

    const V p81 = x[8] * y[1];
    const V p82 = x[9] * y[5];

    const V w83 = p81 + p82;

    const V p84 = x[12] * y[0];
    const V p85 = x[13] * y[4];

    const V w86 = p84 + p85;

    const V p87 = x[12] * y[1];
    const V p88 = x[13] * y[5];

    const V w89 = p87 + p88;

    const V p90 = x[10] * y[8];
    const V p91 = x[11] * y[12];

    const V w92 = p90 + p91;

    const V p93 = x[10] * y[9];
    const V p94 = x[11] * y[13];

    const V w95 = p93 + p94;

    const V p96 = x[14] * y[8];
    const V p97 = x[15] * y[12];

    const V w98 = p96 + p97;

    const V p99 = x[14] * y[9];
    const V p100 = x[15] * y[13];

    const V w101 = p99 + p100;
    out[8] = w80 + w92;
    out[9] = w83 + w95;
    out[12] = w86 + w98;
    out[13] = w89 + w101;

    const V p106 = x[8] * y[2];
    const V p107 = x[9] * y[6];

    const V w108 = p106 + p107;

    const V p109 = x[8] * y[3];
    const V p110 = x[9] * y[7];

    const V w111 = p109 + p110;

    const V p112 = x[12] * y[2];
    const V p113 = x[13] * y[6];

    const V w114 = p112 + p113;

    const V p115 = x[12] * y[3];
    const V p116 = x[13] * y[7];

    const V w117 = p115 + p116;

    const V p118 = x[10] * y[10];
    const V p119 = x[11] * y[14];

    const V w120 = p118 + p119;

    const V p121 = x[10] * y[11];
    const V p122 = x[11] * y[15];

    const V w123 = p121 + p122;

    const V p124 = x[14] * y[10];
    const V p125 = x[15] * y[14];

    const V w126 = p124 + p125;

    const V p127 = x[14] * y[11];
    const V p128 = x[15] * y[15];

    const V w129 = p127 + p128;
    out[10] = w108 + w120;
    out[11] = w111 + w123;
    out[14] = w114 + w126;
    out[15] = w117 + w129;
