/* Generated from circuit C001749, clifford-squaring-68-products-p0-q4.txt by
 * tools/circuit_body.py: 68 products and 65 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V s0 = 2*x[0];
    const V s1 = 2*x[1];
    const V s2 = 2*x[2];
    const V s3 = 2*x[3];
    const V s4 = 2*x[12];
    const V s5 = 2*x[4];
    const V s6 = 2*x[5];
    const V s7 = 2*x[10];
    const V s8 = 2*x[6];
    const V s9 = 2*x[9];
    const V s10 = 2*x[8];

    const V p11 = s0 * x[15];
    const V p12 = s3 * x[12];
    const V p13 = s6 * x[10];
    const V p14 = s8 * x[9];

    const V s15 = p11 + p12 - p13 + p14;

    const V p16 = s0 * x[1];
    const V p17 = x[13] * s4;
    const V p18 = x[11] * s7;
    const V p19 = s8 * x[7];

    out[1] = p16 - p17 - p18 - p19;

    const V p21 = s0 * x[14];
    const V p22 = s2 * x[12];
    const V p23 = s5 * x[10];
    const V p24 = s8 * x[8];

    out[14] = p21 + p22 - p23 + p24;

    const V p26 = s0 * x[2];
    const V p27 = x[14] * s4;
    const V p28 = x[11] * s9;
    const V p29 = s6 * x[7];

    out[2] = p26 - p27 + p29 + p28;

    const V p31 = s0 * x[13];
    const V p32 = s1 * x[12];
    const V p33 = s5 * x[9];
    const V p34 = s6 * x[8];

    out[13] = p31 + p32 + p34 - p33;

    const V p36 = s0 * x[3];
    const V p37 = x[15] * s4;
    const V p38 = s5 * x[7];
    const V p39 = x[11] * s10;

    out[3] = p36 - p37 - p39 - p38;

    const V p41 = s0 * x[12];
    const V p42 = x[15] * s3;
    const V p43 = s1 * x[13];
    const V p44 = x[14] * s2;

    out[12] = p41 - p42 - p44 - p43;

    const V p46 = s0 * x[4];
    const V p47 = x[14] * s7;
    const V p48 = x[13] * s9;
    const V p49 = s3 * x[7];

    out[4] = p46 + p47 + p48 - p49;

    const V p51 = s0 * x[11];
    const V p52 = s1 * x[10];
    const V p53 = s2 * x[9];
    const V p54 = s3 * x[8];

    out[11] = p51 + p52 - p53 + p54;

    const V p56 = s0 * x[5];
    const V p57 = x[15] * s7;
    const V p58 = s2 * x[7];
    const V p59 = x[13] * s10;

    out[5] = p56 + p57 + p58 - p59;

    const V p61 = s0 * x[10];
    const V p62 = x[15] * s6;
    const V p63 = s1 * x[11];
    const V p64 = x[14] * s5;

    out[10] = p61 + p62 + p64 - p63;

    const V p66 = s0 * x[6];
    const V p67 = x[15] * s9;
    const V p68 = s1 * x[7];
    const V p69 = x[14] * s10;

    out[6] = p66 - p67 - p69 - p68;

    const V p71 = s0 * x[9];
    const V p72 = x[15] * s8;
    const V p73 = s2 * x[11];
    const V p74 = x[13] * s5;

    out[9] = p71 - p72 + p74 + p73;

    const V p76 = s0 * x[7];
    const V p77 = s1 * x[6];
    const V p78 = s2 * x[5];
    const V p79 = s3 * x[4];

    out[7] = p76 + p77 + p79 - p78;

    const V p81 = s0 * x[8];
    const V p82 = x[14] * s8;
    const V p83 = x[13] * s6;
    const V p84 = s3 * x[11];

    out[8] = p81 - p82 - p84 - p83;
    const V s86 = x[0] + x[15];

    const V p87 = s86 * s86;

    const V s88 = x[3] - x[12];

    const V p89 = s88 * s88;

    const V s90 = x[5] + x[10];

    const V p91 = s90 * s90;

    const V s92 = x[6] - x[9];

    const V p93 = s92 * s92;

    const V s94 = x[14] + x[1];
    const V s95 = x[14] - x[1];

    const V p96 = s94 * s95;

    const V s97 = x[2] - x[13];
    const V s98 = x[13] + x[2];

    const V p99 = s97 * s98;

    const V s100 = x[11] + x[4];
    const V s101 = x[11] - x[4];

    const V p102 = s100 * s101;

    const V s103 = x[7] - x[8];
    const V s104 = x[7] + x[8];

    const V p105 = s103 * s104;

    out[0] = p87 + p96 - p99 + p102 + p105 - s15 - p89 - p91 - p93;
    out[15] = s15;
