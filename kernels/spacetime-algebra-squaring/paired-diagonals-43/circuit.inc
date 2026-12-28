/* Generated from circuit C003737,
 * spacetime-algebra-squaring-paired-diagonals-43.txt by
 * tools/circuit_body.py: 43 products and 107 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 6 negations.
 * Inputs x and output out. */
    const V s0 = x[3] + x[2];
    const V s1 = x[4] + x[5];
    const V s2 = x[8] + x[9];
    const V s3 = x[15] + x[14];
    const V s4 = x[2] - x[3];
    const V s5 = x[4] - x[5];
    const V s6 = x[9] - x[8];
    const V s7 = x[14] - x[15];
    const V s8 = x[0] + x[1];
    const V s9 = x[7] + x[6];
    const V s10 = x[11] + x[10];
    const V s11 = x[12] + x[13];
    const V s12 = x[0] - x[1];
    const V s13 = x[6] - x[7];
    const V s14 = x[11] - x[10];
    const V s15 = x[12] - x[13];
    const V s16 = s8 + s9;
    const V s17 = s8 - s9;

    const V p18 = s16 * s17;
    const V p19 = s10 * s10;
    const V p20 = s11 * s11;
    const V p22 = s8 * s9;
    const V p23 = s8 * s10;
    const V p24 = s8 * s11;
    const V p31 = s12 * s13;
    const V p32 = s12 * s14;
    const V p33 = s12 * s15;
    const V g0 = x[0] * x[1];
    const V g1 = x[6] * x[7];
    const V g2 = x[10] * x[11];
    const V g3 = x[12] * x[13];

    const V s90 = OT_FMA(OT_FMA(OT_FMA(2*g0, g1, -2), g2, -2), g3, -2);

    const V p35 = s0 * s4;
    const V p36 = s1 * s5;
    const V p37 = s2 * s6;
    const V p38 = s3 * s7;

    const V s39 = s0 + s1;
    const V s40 = s4 - s5;

    const V p41 = x[7] * s39;
    const V p42 = x[7] * s40;
    const V p43 = s39 * s40;

    const V s44 = s0 + s2;
    const V s45 = s4 + s6;

    const V p46 = x[11] * s44;
    const V p47 = x[11] * s45;
    const V p48 = s44 * s45;

    const V s49 = s0 + s3;
    const V s50 = s4 + s7;

    const V p51 = x[12] * s49;
    const V p52 = x[12] * s50;
    const V p53 = s49 * s50;

    const V s54 = s1 + s2;
    const V s55 = s5 + s6;

    const V p56 = x[13] * s54;
    const V p57 = x[13] * s55;
    const V p58 = s54 * s55;

    const V s59 = s1 + s3;
    const V s60 = s5 + s7;

    const V p61 = x[10] * s59;
    const V p62 = x[10] * s60;
    const V p63 = s59 * s60;

    const V s64 = s2 + s3;
    const V s65 = s6 - s7;

    const V p66 = x[6] * s64;
    const V p67 = x[6] * s65;
    const V p68 = s64 * s65;

    const V s69 = x[0] + x[7] + x[11] + x[12];

    const V p70 = s0 * s69;

    const V s71 = p41 + p46 + p51 - p70;

    const V p72 = s4 * s69;

    const V s73 = p72 - p42 - p47 - p52;
    const V sumD = s14 + s11;
    const V s74 = OT_FMA(sumD, x[0], 2) - s69;

    const V p75 = s1 * s74;

    const V s76 = p56 - p41 - p61 - p75;

    const V p77 = s5 * s74;

    const V s78 = p62 + p77 - p42 - p57;
    const V s79 = x[0] + x[6] - x[11] - x[13];

    const V p80 = s2 * s79;

    const V s81 = p66 - p46 - p56 - p80;

    const V p82 = s6 * s79;

    const V s83 = p47 + p82 + p57 - p67;
    const V s84 = OT_FMA(-sumD, x[0], 2) - s79;

    const V p85 = s3 * s84;

    const V s86 = p61 - p51 - p66 - p85;

    const V p87 = s7 * s84;

    const V s88 = p52 + p87 - p62 - p67;
    out[0] = p18 + p37 + p38 - p19 - p20 - s90 - p36 - p35;
    out[2] = s73 - s71;
    const V s92 = s73 + s71;
    const V s93 = s76 - s78;
    out[5] = -s78 - s76;
    out[6] = p22 + p68 + p38 + p31 - p37;
    out[7] = p22 + p35 - p31 - p36 - p43;
    const V s97 = s83 + s81;
    out[9] = s83 - s81;
    out[10] = p23 + p63 - p36 - p32 - p38;
    out[11] = p23 + p32 + p35 + p37 - p48;
    out[12] = p24 + p33 + p35 + p38 - p53;
    out[13] = p24 + p37 + p36 - p58 - p33;
    out[14] = s88 - s86;
    out[15] = -s88 - s86;
    out[3] = -s92;
    out[4] = -s93;
    out[8] = -s97;
    out[1] = s90;
