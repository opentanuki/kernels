/* Generated from circuit C001916,
 * matrix-multiplication-block-60-m4-n4-p4.txt by tools/circuit_body.py: 60
 * products and 76 linear gates, of which 0 are weighted gates OT_FMA(v, u,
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

    const V p80 = x[8] * y[0];
    const V p81 = x[9] * y[4];

    const V w82 = p80 + p81;

    const V p83 = x[8] * y[1];
    const V p84 = x[9] * y[5];

    const V w85 = p83 + p84;

    const V p86 = x[12] * y[0];
    const V p87 = x[13] * y[4];

    const V w88 = p86 + p87;

    const V p89 = x[12] * y[1];
    const V p90 = x[13] * y[5];

    const V w91 = p89 + p90;

    const V p92 = x[10] * y[8];
    const V p93 = x[11] * y[12];

    const V w94 = p92 + p93;

    const V p95 = x[10] * y[9];
    const V p96 = x[11] * y[13];

    const V w97 = p95 + p96;

    const V p98 = x[14] * y[8];
    const V p99 = x[15] * y[12];

    const V w100 = p98 + p99;

    const V p101 = x[14] * y[9];
    const V p102 = x[15] * y[13];

    const V w103 = p101 + p102;
    out[8] = w82 + w94;
    out[9] = w85 + w97;
    out[12] = w88 + w100;
    out[13] = w91 + w103;

    const V p108 = x[8] * y[2];
    const V p109 = x[9] * y[6];

    const V w110 = p108 + p109;

    const V p111 = x[8] * y[3];
    const V p112 = x[9] * y[7];

    const V w113 = p111 + p112;

    const V p114 = x[12] * y[2];
    const V p115 = x[13] * y[6];

    const V w116 = p114 + p115;

    const V p117 = x[12] * y[3];
    const V p118 = x[13] * y[7];

    const V w119 = p117 + p118;

    const V p120 = x[10] * y[10];
    const V p121 = x[11] * y[14];

    const V w122 = p120 + p121;

    const V p123 = x[10] * y[11];
    const V p124 = x[11] * y[15];

    const V w125 = p123 + p124;

    const V p126 = x[14] * y[10];
    const V p127 = x[15] * y[14];

    const V w128 = p126 + p127;

    const V p129 = x[14] * y[11];
    const V p130 = x[15] * y[15];

    const V w131 = p129 + p130;
    out[10] = w110 + w122;
    out[11] = w113 + w125;
    out[14] = w116 + w128;
    out[15] = w119 + w131;
