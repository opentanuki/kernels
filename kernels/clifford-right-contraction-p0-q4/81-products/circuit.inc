/* Generated from circuit C001480,
 * clifford-right-contraction-81-products-p0-q4.txt by tools/circuit_body.py:
 * 81 products and 65 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = x[4] * y[4];
    const V p5 = x[5] * y[5];
    const V p6 = x[6] * y[6];
    const V p7 = x[7] * y[7];
    const V p8 = x[8] * y[8];
    const V p9 = x[9] * y[9];
    const V p10 = x[10] * y[10];
    const V p11 = x[11] * y[11];
    const V p12 = x[12] * y[12];
    const V p13 = x[13] * y[13];
    const V p14 = x[14] * y[14];
    const V p15 = x[15] * y[15];

    out[0] = p0 - p1 - p2 - p3 - p4 - p5 - p6 + p7 - p8 - p9 - p10 + p11 - p12 + p13 + p14 + p15;

    const V p17 = x[1] * y[0];
    const V p18 = x[3] * y[2];
    const V p19 = x[5] * y[4];
    const V p20 = x[7] * y[6];
    const V p21 = x[9] * y[8];
    const V p22 = x[11] * y[10];
    const V p23 = x[13] * y[12];
    const V p24 = x[15] * y[14];

    out[1] = p17 - p18 - p19 - p20 - p21 - p22 - p23 + p24;

    const V p26 = x[2] * y[0];
    const V p27 = x[3] * y[1];
    const V p28 = x[6] * y[4];
    const V p29 = x[7] * y[5];
    const V p30 = x[10] * y[8];
    const V p31 = x[11] * y[9];
    const V p32 = x[14] * y[12];
    const V p33 = x[15] * y[13];

    out[2] = p26 + p27 - p28 + p29 - p30 + p31 - p32 - p33;

    const V p35 = x[3] * y[0];
    const V p36 = x[7] * y[4];
    const V p37 = x[11] * y[8];
    const V p38 = x[15] * y[12];

    out[3] = p35 - p36 - p37 - p38;

    const V p40 = x[4] * y[0];
    const V p41 = x[5] * y[1];
    const V p42 = x[6] * y[2];
    const V p43 = x[7] * y[3];
    const V p44 = x[12] * y[8];
    const V p45 = x[13] * y[9];
    const V p46 = x[14] * y[10];
    const V p47 = x[15] * y[11];

    out[4] = p40 + p41 + p42 - p43 - p44 + p45 + p46 + p47;

    const V p49 = x[5] * y[0];
    const V p50 = x[7] * y[2];
    const V p51 = x[13] * y[8];
    const V p52 = x[15] * y[10];

    out[5] = p49 + p50 - p51 + p52;

    const V p54 = x[6] * y[0];
    const V p55 = x[7] * y[1];
    const V p56 = x[14] * y[8];
    const V p57 = x[15] * y[9];

    out[6] = p54 - p55 - p56 - p57;

    const V p59 = x[7] * y[0];
    const V p60 = x[15] * y[8];

    out[7] = p59 - p60;

    const V p62 = x[8] * y[0];
    const V p63 = x[9] * y[1];
    const V p64 = x[10] * y[2];
    const V p65 = x[11] * y[3];
    const V p66 = x[12] * y[4];
    const V p67 = x[13] * y[5];
    const V p68 = x[14] * y[6];
    const V p69 = x[15] * y[7];

    out[8] = p62 + p63 + p64 - p65 + p66 - p67 - p68 - p69;

    const V p71 = x[9] * y[0];
    const V p72 = x[11] * y[2];
    const V p73 = x[13] * y[4];
    const V p74 = x[15] * y[6];

    out[9] = p71 + p72 + p73 - p74;

    const V p76 = x[10] * y[0];
    const V p77 = x[11] * y[1];
    const V p78 = x[14] * y[4];
    const V p79 = x[15] * y[5];

    out[10] = p76 - p77 + p78 + p79;

    const V p81 = x[11] * y[0];
    const V p82 = x[15] * y[4];

    out[11] = p81 + p82;

    const V p84 = x[12] * y[0];
    const V p85 = x[13] * y[1];
    const V p86 = x[14] * y[2];
    const V p87 = x[15] * y[3];

    out[12] = p84 - p85 - p86 - p87;

    const V p89 = x[13] * y[0];
    const V p90 = x[15] * y[2];

    out[13] = p89 - p90;

    const V p92 = x[14] * y[0];
    const V p93 = x[15] * y[1];

    out[14] = p92 + p93;

    out[15] = x[15] * y[0];
