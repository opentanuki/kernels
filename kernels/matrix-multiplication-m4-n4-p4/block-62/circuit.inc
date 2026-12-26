/* Generated from circuit C001928,
 * matrix-multiplication-block-62-m4-n4-p4.txt by tools/circuit_body.py: 62
 * products and 66 linear gates, of which 0 are weighted gates OT_FMA(v, u,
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
    const V p15 = x[2] * y[8];
    const V p16 = x[3] * y[12];

    const V w17 = p15 + p16;

    const V p18 = x[2] * y[9];
    const V p19 = x[3] * y[13];

    const V w20 = p18 + p19;

    const V p21 = x[6] * y[8];
    const V p22 = x[7] * y[12];

    const V w23 = p21 + p22;

    const V p24 = x[6] * y[9];
    const V p25 = x[7] * y[13];

    const V w26 = p24 + p25;
    const V w27 = p8 + p10;
    const V w28 = w27 + p11;
    const V w29 = w27 + p13;
    const V w30 = p8 + p9;
    const V w31 = w28 + p12;
    const V w32 = w29 - p14;
    const V w33 = w29 + p11;
    out[0] = w17 + w30;
    out[1] = w20 + w31;
    out[4] = w23 + w32;
    out[5] = w26 + w33;
    const V w38 = y[3] - y[2];
    const V w39 = y[7] - w38;
    const V w40 = y[7] - y[3];
    const V w41 = w39 - y[6];

    const V p42 = x[0] * y[2];
    const V p43 = x[1] * y[6];
    const V p44 = w1 * w39;
    const V p45 = w0 * w38;
    const V p46 = w4 * y[7];
    const V p47 = w5 * w40;
    const V p48 = x[5] * w41;
    const V p49 = x[2] * y[10];
    const V p50 = x[3] * y[14];

    const V w51 = p49 + p50;

    const V p52 = x[2] * y[11];
    const V p53 = x[3] * y[15];

    const V w54 = p52 + p53;

    const V p55 = x[6] * y[10];
    const V p56 = x[7] * y[14];

    const V w57 = p55 + p56;

    const V p58 = x[6] * y[11];
    const V p59 = x[7] * y[15];

    const V w60 = p58 + p59;
    const V w61 = p42 + p44;
    const V w62 = w61 + p45;
    const V w63 = w61 + p47;
    const V w64 = p42 + p43;
    const V w65 = w62 + p46;
    const V w66 = w63 - p48;
    const V w67 = w63 + p45;
    out[2] = w51 + w64;
    out[3] = w54 + w65;
    out[6] = w57 + w66;
    out[7] = w60 + w67;

    const V p72 = x[8] * y[0];
    const V p73 = x[9] * y[4];

    const V w74 = p72 + p73;

    const V p75 = x[8] * y[1];
    const V p76 = x[9] * y[5];

    const V w77 = p75 + p76;

    const V p78 = x[12] * y[0];
    const V p79 = x[13] * y[4];

    const V w80 = p78 + p79;

    const V p81 = x[12] * y[1];
    const V p82 = x[13] * y[5];

    const V w83 = p81 + p82;

    const V p84 = x[10] * y[8];
    const V p85 = x[11] * y[12];

    const V w86 = p84 + p85;

    const V p87 = x[10] * y[9];
    const V p88 = x[11] * y[13];

    const V w89 = p87 + p88;

    const V p90 = x[14] * y[8];
    const V p91 = x[15] * y[12];

    const V w92 = p90 + p91;

    const V p93 = x[14] * y[9];
    const V p94 = x[15] * y[13];

    const V w95 = p93 + p94;
    out[8] = w74 + w86;
    out[9] = w77 + w89;
    out[12] = w80 + w92;
    out[13] = w83 + w95;

    const V p100 = x[8] * y[2];
    const V p101 = x[9] * y[6];

    const V w102 = p100 + p101;

    const V p103 = x[8] * y[3];
    const V p104 = x[9] * y[7];

    const V w105 = p103 + p104;

    const V p106 = x[12] * y[2];
    const V p107 = x[13] * y[6];

    const V w108 = p106 + p107;

    const V p109 = x[12] * y[3];
    const V p110 = x[13] * y[7];

    const V w111 = p109 + p110;

    const V p112 = x[10] * y[10];
    const V p113 = x[11] * y[14];

    const V w114 = p112 + p113;

    const V p115 = x[10] * y[11];
    const V p116 = x[11] * y[15];

    const V w117 = p115 + p116;

    const V p118 = x[14] * y[10];
    const V p119 = x[15] * y[14];

    const V w120 = p118 + p119;

    const V p121 = x[14] * y[11];
    const V p122 = x[15] * y[15];

    const V w123 = p121 + p122;
    out[10] = w102 + w114;
    out[11] = w105 + w117;
    out[14] = w108 + w120;
    out[15] = w111 + w123;
