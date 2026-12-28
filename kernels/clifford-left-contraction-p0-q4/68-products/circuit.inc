/* Generated from circuit C006150,
 * clifford-left-contraction-68-products-p0-q4.txt by tools/circuit_body.py:
 * 68 products and 97 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 10 negations. Inputs x, y and output
 * out. */
    const V xa0 = x[0] - x[1];
    const V ua0 = xa0 + x[2];
    const V xa4 = x[4] - x[5];
    const V ua4 = xa4 + x[6];
    const V xa8 = x[8] - x[9];
    const V ua8 = xa8 + x[10];
    const V xa12 = x[12] - x[13];
    const V ua12 = xa12 + x[14];
    const V ya0 = y[14] + y[13];
    const V wa0 = y[15] - ya0;
    const V va0 = y[15] + ya0;
    const V ya4 = y[10] + y[9];
    const V wa4 = y[11] - ya4;
    const V va4 = y[11] + ya4;
    const V ya8 = y[6] + y[5];
    const V wa8 = y[7] - ya8;
    const V va8 = y[7] + ya8;
    const V ya12 = y[2] + y[1];
    const V wa12 = y[3] - ya12;

    const V p1 = x[2] * y[15];
    const V p2 = x[1] * wa0;
    const V p3 = x[0] * y[13];
    const V p4 = xa0 * ya0;
    const V p5 = ua0 * y[14];
    const V p6 = x[2] * y[11];
    const V p7 = x[1] * wa4;
    const V p8 = x[0] * y[9];
    const V p9 = xa0 * ya4;
    const V p10 = ua0 * y[10];
    const V p11 = x[2] * y[7];
    const V p12 = x[1] * wa8;
    const V p13 = x[0] * y[5];
    const V p14 = xa0 * ya8;
    const V p15 = ua0 * y[6];
    const V p16 = x[2] * y[3];
    const V p17 = x[1] * wa12;
    const V p18 = x[0] * y[1];
    const V p19 = xa0 * ya12;
    const V p20 = ua0 * y[2];
    const V p21 = x[6] * y[15];
    const V p22 = x[5] * va0;
    const V p23 = x[4] * y[13];
    const V p24 = xa4 * ya0;
    const V p25 = ua4 * y[14];
    const V p26 = x[6] * y[7];
    const V p27 = x[5] * va8;
    const V p28 = x[4] * y[5];
    const V p29 = xa4 * ya8;
    const V p30 = ua4 * y[6];
    const V p31 = x[10] * y[15];
    const V p32 = x[9] * va0;
    const V p33 = x[8] * y[13];
    const V p34 = xa8 * ya0;
    const V p35 = ua8 * y[14];
    const V p36 = x[10] * y[11];
    const V p37 = x[9] * va4;
    const V p38 = x[8] * y[9];
    const V p39 = xa8 * ya4;
    const V p40 = ua8 * y[10];
    const V p41 = x[14] * y[15];
    const V p42 = x[13] * wa0;
    const V p43 = x[12] * y[13];
    const V p44 = xa12 * ya0;
    const V p45 = ua12 * y[14];

    const V sa0 = p18 + p28 + p38 - p43;
    const V ha0 = sa0 - p19 - p29 - p39 + p44;
    const V sa4 = p13 - p33;
    const V ha4 = sa4 - p14 + p34;
    const V sa8 = p8 + p23;
    const V ha8 = sa8 - p9 - p24;
    const V ha12 = p3 - p4;
    const V xb0 = x[0] - x[4];
    const V ub0 = xb0 + x[8];
    const V xb3 = x[3] - x[7];
    const V ub3 = xb3 + x[11];
    const V yb0 = y[11] + y[7];
    const V wb0 = y[15] - yb0;
    const V yb3 = y[8] + y[4];
    const V wb3 = y[12] - yb3;

    const V p46 = x[11] * y[15];
    const V p47 = x[7] * wb0;
    const V p48 = x[3] * y[7];
    const V p49 = xb3 * yb0;
    const V p50 = ub3 * y[11];
    const V p51 = x[8] * y[12];
    const V p52 = x[4] * wb3;
    const V p53 = x[0] * y[4];
    const V p54 = xb0 * yb3;
    const V p55 = ub0 * y[8];
    const V p56 = x[8] * y[15];
    const V p57 = x[4] * wb0;
    const V p58 = x[0] * y[7];
    const V p59 = xb0 * yb0;
    const V p60 = ub0 * y[11];

    const V sb0 = p48 - p53;
    const V hb0 = sb0 - p49 + p54;
    const V hb3 = p58 - p59;
    const V dc = x[3] - x[12];
    const V ec = y[15] - y[12];

    const V p61 = x[12] * y[15];
    const V p62 = dc * ec;

    const V hc = p61 + p62;
    const V xc = ec - y[3];

    const V p63 = x[3] * xc;
    const V p64 = x[0] * y[3];

    const V yc = x[0] - dc;

    const V p65 = yc * y[12];
    out[15] = x[0] * y[15];
    const V p67 = x[0] * y[0];
    const V p68 = x[15] * y[15];

    const V o1 = p2 + ha12;
    out[13] = p1 + p3;
    const V o3 = p5 + ha12 + hc - p65;
    const V o4 = p57 + hb3;
    const V o5 = p7 - p22 + ha8;
    out[9] = p6 - p21 + sa8;
    const V o7 = p10 + p25 + ha8 - p47 + p52 - hb0;
    out[7] = p56 + p58;
    const V o9 = p12 + p32 + ha4;
    out[5] = p11 + p31 + sa4;
    const V o11 = p15 - p35 + ha4 + p46 - p51 + sb0;
    const V o12 = p60 + hb3 + p61 - p64;
    const V o13 = p17 - p27 - p37 - p42 + ha0;
    out[1] = p16 - p26 - p36 - p41 + sa0;
    const V o15 = p20 + p30 + p40 - p45 + ha0 - p50 + p55 - hb0 + hc - p63 - p67 - p68;
    out[0] = -o15;
    out[2] = -o13;
    out[3] = -o12;
    out[4] = -o11;
    out[6] = -o9;
    out[8] = -o7;
    out[10] = -o5;
    out[11] = -o4;
    out[12] = -o3;
    out[14] = -o1;
