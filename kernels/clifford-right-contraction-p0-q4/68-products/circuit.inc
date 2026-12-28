/* Generated from circuit C005221,
 * clifford-right-contraction-68-products-p0-q4.txt by tools/circuit_body.py:
 * 68 products and 97 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 7 negations. Inputs x, y and output
 * out. */
    const V xa0 = x[15] + x[14];
    const V ua0 = xa0 + x[13];
    const V xa4 = x[11] + x[10];
    const V ua4 = xa4 + x[9];
    const V xa8 = x[7] + x[6];
    const V ua8 = xa8 + x[5];
    const V xa12 = x[3] + x[2];
    const V ua12 = xa12 + x[1];
    const V ya0 = y[1] - y[2];
    const V wa0 = y[0] - ya0;
    const V va0 = y[0] + ya0;
    const V ya4 = y[5] - y[6];
    const V wa4 = y[4] - ya4;
    const V va4 = y[4] + ya4;
    const V ya8 = y[9] - y[10];
    const V wa8 = y[8] - ya8;
    const V va8 = y[8] + ya8;
    const V ya12 = y[13] - y[14];
    const V wa12 = y[12] - ya12;

    const V p1 = x[13] * y[0];
    const V p2 = x[14] * wa0;
    const V p3 = x[15] * y[2];
    const V p4 = xa0 * ya0;
    const V p5 = ua0 * y[1];
    const V p6 = x[13] * y[4];
    const V p7 = x[14] * wa4;
    const V p8 = x[15] * y[6];
    const V p9 = xa0 * ya4;
    const V p10 = ua0 * y[5];
    const V p11 = x[13] * y[8];
    const V p12 = x[14] * wa8;
    const V p13 = x[15] * y[10];
    const V p14 = xa0 * ya8;
    const V p15 = ua0 * y[9];
    const V p16 = x[13] * y[12];
    const V p17 = x[14] * wa12;
    const V p18 = x[15] * y[14];
    const V p19 = xa0 * ya12;
    const V p20 = ua0 * y[13];
    const V p21 = x[9] * y[0];
    const V p22 = x[10] * va0;
    const V p23 = x[11] * y[2];
    const V p24 = xa4 * ya0;
    const V p25 = ua4 * y[1];
    const V p26 = x[9] * y[8];
    const V p27 = x[10] * va8;
    const V p28 = x[11] * y[10];
    const V p29 = xa4 * ya8;
    const V p30 = ua4 * y[9];
    const V p31 = x[5] * y[0];
    const V p32 = x[6] * va0;
    const V p33 = x[7] * y[2];
    const V p34 = xa8 * ya0;
    const V p35 = ua8 * y[1];
    const V p36 = x[5] * y[4];
    const V p37 = x[6] * va4;
    const V p38 = x[7] * y[6];
    const V p39 = xa8 * ya4;
    const V p40 = ua8 * y[5];
    const V p41 = x[1] * y[0];
    const V p42 = x[2] * wa0;
    const V p43 = x[3] * y[2];
    const V p44 = xa12 * ya0;
    const V p45 = ua12 * y[1];

    const V sa0 = p18 - p28 - p38 - p43;
    const V ha0 = sa0 + p19 - p29 - p39 - p44;
    const V sa4 = p13 + p33;
    const V ha4 = sa4 + p14 + p34;
    const V sa8 = p8 - p23;
    const V ha8 = sa8 + p9 - p24;
    const V ha12 = p3 + p4;
    const V xb0 = x[15] + x[11];
    const V ub0 = xb0 + x[7];
    const V xb3 = x[12] + x[8];
    const V ub3 = xb3 + x[4];
    const V yb0 = y[4] - y[8];
    const V wb0 = y[0] - yb0;
    const V yb3 = y[7] - y[11];
    const V wb3 = y[3] - yb3;

    const V p46 = x[4] * y[0];
    const V p47 = x[8] * wb0;
    const V p48 = x[12] * y[8];
    const V p49 = xb3 * yb0;
    const V p50 = ub3 * y[4];
    const V p51 = x[7] * y[3];
    const V p52 = x[11] * wb3;
    const V p53 = x[15] * y[11];
    const V p54 = xb0 * yb3;
    const V p55 = ub0 * y[7];
    const V p56 = x[7] * y[0];
    const V p57 = x[11] * wb0;
    const V p58 = x[15] * y[8];
    const V p59 = xb0 * yb0;
    const V p60 = ub0 * y[4];

    const V sb0 = p48 - p53;
    const V hb0 = sb0 + p49 - p54;
    const V hb3 = p58 + p59;
    const V dc = x[12] - x[3];
    const V ec = y[0] + y[3];

    const V p61 = x[3] * y[0];
    const V p62 = dc * ec;

    const V hc = p61 + p62;
    const V xc = ec + y[12];

    const V p63 = x[12] * xc;
    const V p64 = x[15] * y[12];

    const V yc = x[15] + dc;

    const V p65 = yc * y[3];
    out[15] = x[15] * y[0];
    const V p67 = x[15] * y[15];
    const V p68 = x[0] * y[0];

    out[14] = p2 + ha12;
    out[13] = p1 - p3;
    const V o3 = p5 - ha12 - hc + p65;
    out[11] = p57 + hb3;
    out[10] = p7 + p22 + ha8;
    out[9] = p6 + p21 - sa8;
    const V o7 = p10 - p25 - ha8 - p47 + p52 - hb0;
    out[7] = p56 - p58;
    const V o9 = p12 - p32 + ha4;
    const V o10 = p11 - p31 - sa4;
    out[4] = p15 + p35 - ha4 + p46 - p51 - sb0;
    const V o12 = p60 - hb3 - p61 + p64;
    const V o13 = p17 + p27 + p37 - p42 + ha0;
    const V o14 = p16 + p26 + p36 - p41 - sa0;
    out[0] = p20 - p30 - p40 - p45 - ha0 - p50 + p55 + hb0 + hc - p63 + p67 + p68;
    out[1] = -o14;
    out[2] = -o13;
    out[3] = -o12;
    out[5] = -o10;
    out[6] = -o9;
    out[8] = -o7;
    out[12] = -o3;
