/* Generated from circuit C001483, matrix-squaring-58-products-n4.txt by
 * tools/circuit_body.py: 58 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[4];
    const V p2 = x[2] * x[8];
    const V p3 = x[3] * x[12];

    out[0] = p0 + p1 + p2 + p3;

    const V p5 = x[0] * x[1];
    const V p6 = x[1] * x[5];
    const V p7 = x[2] * x[9];
    const V p8 = x[3] * x[13];

    out[1] = p5 + p6 + p7 + p8;

    const V p10 = x[0] * x[2];
    const V p11 = x[1] * x[6];
    const V p12 = x[2] * x[10];
    const V p13 = x[3] * x[14];

    out[2] = p10 + p11 + p12 + p13;

    const V p15 = x[0] * x[3];
    const V p16 = x[1] * x[7];
    const V p17 = x[2] * x[11];
    const V p18 = x[3] * x[15];

    out[3] = p15 + p16 + p17 + p18;

    const V p20 = x[4] * x[0];
    const V p21 = x[5] * x[4];
    const V p22 = x[6] * x[8];
    const V p23 = x[7] * x[12];

    out[4] = p20 + p21 + p22 + p23;

    const V p25 = x[5] * x[5];
    const V p26 = x[6] * x[9];
    const V p27 = x[7] * x[13];

    out[5] = p1 + p25 + p26 + p27;

    const V p29 = x[4] * x[2];
    const V p30 = x[5] * x[6];
    const V p31 = x[6] * x[10];
    const V p32 = x[7] * x[14];

    out[6] = p29 + p30 + p31 + p32;

    const V p34 = x[4] * x[3];
    const V p35 = x[5] * x[7];
    const V p36 = x[6] * x[11];
    const V p37 = x[7] * x[15];

    out[7] = p34 + p35 + p36 + p37;

    const V p39 = x[8] * x[0];
    const V p40 = x[9] * x[4];
    const V p41 = x[10] * x[8];
    const V p42 = x[11] * x[12];

    out[8] = p39 + p40 + p41 + p42;

    const V p44 = x[8] * x[1];
    const V p45 = x[9] * x[5];
    const V p46 = x[10] * x[9];
    const V p47 = x[11] * x[13];

    out[9] = p44 + p45 + p46 + p47;

    const V p49 = x[10] * x[10];
    const V p50 = x[11] * x[14];

    out[10] = p2 + p26 + p49 + p50;

    const V p52 = x[8] * x[3];
    const V p53 = x[9] * x[7];
    const V p54 = x[10] * x[11];
    const V p55 = x[11] * x[15];

    out[11] = p52 + p53 + p54 + p55;

    const V p57 = x[12] * x[0];
    const V p58 = x[13] * x[4];
    const V p59 = x[14] * x[8];
    const V p60 = x[15] * x[12];

    out[12] = p57 + p58 + p59 + p60;

    const V p62 = x[12] * x[1];
    const V p63 = x[13] * x[5];
    const V p64 = x[14] * x[9];
    const V p65 = x[15] * x[13];

    out[13] = p62 + p63 + p64 + p65;

    const V p67 = x[12] * x[2];
    const V p68 = x[13] * x[6];
    const V p69 = x[14] * x[10];
    const V p70 = x[15] * x[14];

    out[14] = p67 + p68 + p69 + p70;

    const V p72 = x[15] * x[15];

    out[15] = p3 + p27 + p50 + p72;
