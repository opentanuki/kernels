/* Generated from circuit C001921,
 * matrix-multiplication-block-58-m4-n4-p4.txt by tools/circuit_body.py: 58
 * products and 86 linear gates, of which 0 are weighted gates OT_FMA(v, u,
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

    const V w55 = y[11] - y[10];
    const V w56 = y[15] - w55;
    const V w57 = y[15] - y[11];
    const V w58 = w56 - y[14];

    const V p59 = x[2] * y[10];
    const V p60 = x[3] * y[14];
    const V p61 = w16 * w56;
    const V p62 = w15 * w55;
    const V p63 = w19 * y[15];
    const V p64 = w20 * w57;
    const V p65 = x[7] * w58;

    const V w66 = p48 + p59;
    const V w67 = p49 + p60;
    const V w68 = p50 + p61;
    const V w69 = p51 + p62;
    const V w70 = p52 + p63;
    const V w71 = p53 + p64;
    const V w72 = p54 + p65;
    const V w73 = w66 + w68;
    const V w74 = w73 + w69;
    const V w75 = w73 + w71;
    out[2] = w66 + w67;
    out[3] = w74 + w70;
    out[6] = w75 - w72;
    out[7] = w75 + w69;
    const V w80 = x[12] + x[13];
    const V w81 = w80 - x[8];
    const V w82 = x[9] - w81;
    const V w83 = x[8] - x[12];

    const V p84 = x[8] * y[0];
    const V p85 = x[9] * y[4];
    const V p86 = w81 * w3;
    const V p87 = w80 * w2;
    const V p88 = w82 * y[5];
    const V p89 = w83 * w6;
    const V p90 = x[13] * w7;
    const V p91 = x[10] * y[8];
    const V p92 = x[11] * y[12];

    const V w93 = p91 + p92;

    const V p94 = x[10] * y[9];
    const V p95 = x[11] * y[13];

    const V w96 = p94 + p95;

    const V p97 = x[14] * y[8];
    const V p98 = x[15] * y[12];

    const V w99 = p97 + p98;

    const V p100 = x[14] * y[9];
    const V p101 = x[15] * y[13];

    const V w102 = p100 + p101;
    const V w103 = p84 + p86;
    const V w104 = w103 + p87;
    const V w105 = w103 + p89;
    const V w106 = p84 + p85;
    const V w107 = w104 + p88;
    const V w108 = w105 - p90;
    const V w109 = w105 + p87;
    out[8] = w93 + w106;
    out[9] = w96 + w107;
    out[12] = w99 + w108;
    out[13] = w102 + w109;

    const V p114 = x[8] * y[2];
    const V p115 = x[9] * y[6];
    const V p116 = w81 * w45;
    const V p117 = w80 * w44;
    const V p118 = w82 * y[7];
    const V p119 = w83 * w46;
    const V p120 = x[13] * w47;
    const V p121 = x[10] * y[10];
    const V p122 = x[11] * y[14];

    const V w123 = p121 + p122;

    const V p124 = x[10] * y[11];
    const V p125 = x[11] * y[15];

    const V w126 = p124 + p125;

    const V p127 = x[14] * y[10];
    const V p128 = x[15] * y[14];

    const V w129 = p127 + p128;

    const V p130 = x[14] * y[11];
    const V p131 = x[15] * y[15];

    const V w132 = p130 + p131;
    const V w133 = p114 + p116;
    const V w134 = w133 + p117;
    const V w135 = w133 + p119;
    const V w136 = p114 + p115;
    const V w137 = w134 + p118;
    const V w138 = w135 - p120;
    const V w139 = w135 + p117;
    out[10] = w123 + w136;
    out[11] = w126 + w137;
    out[14] = w129 + w138;
    out[15] = w132 + w139;
