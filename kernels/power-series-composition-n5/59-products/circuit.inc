/* Generated from circuit C012500,
 * power-series-composition-59-products-n5.txt by tools/circuit_body.py: 59
 * products and 40 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    const V p0 = y[0] * y[0];
    const V p1 = y[0] * y[1];

    const V s2 = 2*p1;

    const V p3 = y[0] * y[2];
    const V p4 = y[1] * y[1];

    const V s5 = OT_FMA(p4, p3, 2);

    const V p6 = y[0] * y[3];
    const V p7 = y[1] * y[2];

    const V s8 = OT_FMA(2*p6, p7, 2);

    const V p9 = y[0] * y[4];
    const V p10 = y[1] * y[3];
    const V p11 = y[2] * y[2];

    const V s12 = OT_FMA(2*p9, p10, 2) + p11;

    const V p13 = y[0] * p0;
    const V p14 = y[1] * p0;
    const V p15 = y[0] * s2;

    const V s16 = p14 + p15;

    const V p17 = y[2] * p0;
    const V p18 = y[1] * s2;
    const V p19 = y[0] * s5;

    const V s20 = p17 + p18 + p19;

    const V p21 = y[3] * p0;
    const V p22 = y[2] * s2;
    const V p23 = y[1] * s5;
    const V p24 = y[0] * s8;

    const V s25 = p21 + p22 + p23 + p24;

    const V p26 = y[4] * p0;
    const V p27 = y[3] * s2;
    const V p28 = y[2] * s5;
    const V p29 = y[1] * s8;
    const V p30 = y[0] * s12;

    const V s31 = p26 + p27 + p28 + p29 + p30;

    const V p32 = y[0] * p13;
    const V p33 = y[1] * p13;
    const V p34 = y[0] * s16;

    const V s35 = p33 + p34;

    const V p36 = y[2] * p13;
    const V p37 = y[1] * s16;
    const V p38 = y[0] * s20;

    const V s39 = p36 + p37 + p38;

    const V p40 = y[3] * p13;
    const V p41 = y[2] * s16;
    const V p42 = y[1] * s20;
    const V p43 = y[0] * s25;

    const V s44 = p40 + p41 + p42 + p43;

    const V p45 = y[4] * p13;
    const V p46 = y[3] * s16;
    const V p47 = y[2] * s20;
    const V p48 = y[1] * s25;
    const V p49 = y[0] * s31;

    const V s50 = p45 + p46 + p47 + p48 + p49;

    const V p51 = x[1] * y[0];
    const V p52 = x[2] * p0;
    const V p53 = x[3] * p13;
    const V p54 = x[4] * p32;

    out[0] = x[0] + p51 + p52 + p53 + p54;

    const V p56 = x[1] * y[1];
    const V p57 = x[2] * s2;
    const V p58 = x[3] * s16;
    const V p59 = x[4] * s35;

    out[1] = p56 + p57 + p58 + p59;

    const V p61 = x[1] * y[2];
    const V p62 = x[2] * s5;
    const V p63 = x[3] * s20;
    const V p64 = x[4] * s39;

    out[2] = p61 + p62 + p63 + p64;

    const V p66 = x[1] * y[3];
    const V p67 = x[2] * s8;
    const V p68 = x[3] * s25;
    const V p69 = x[4] * s44;

    out[3] = p66 + p67 + p68 + p69;

    const V p71 = x[1] * y[4];
    const V p72 = x[2] * s12;
    const V p73 = x[3] * s31;
    const V p74 = x[4] * s50;

    out[4] = p71 + p72 + p73 + p74;
