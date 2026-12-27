/* Generated from circuit C001675, matrix-squaring-row-pairs-45-n4.txt by
 * tools/circuit_body.py: 45 products and 47 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[1] * x[4];
    const V p1 = x[2] * x[8];
    const V p2 = x[3] * x[12];
    const V p3 = x[6] * x[9];
    const V p4 = x[7] * x[13];
    const V p5 = x[11] * x[14];
    const V p6 = x[0] * x[0];
    const V p7 = x[5] * x[5];
    const V p8 = x[10] * x[10];
    const V p9 = x[15] * x[15];

    const V w10 = x[1] + x[2];
    const V w11 = x[8] + x[9];

    const V p12 = w10 * w11;

    const V w13 = p12 - p1;

    const V p14 = x[8] * x[6];
    const V p15 = x[4] * x[2];
    const V p16 = x[9] * x[4];
    const V p17 = x[6] * x[1];
    const V p18 = x[3] * x[13];
    const V p19 = x[12] * x[7];
    const V p20 = x[4] * x[3];
    const V p21 = x[1] * x[12];
    const V p22 = x[13] * x[4];
    const V p23 = x[7] * x[1];
    const V p24 = x[3] * x[14];
    const V p25 = x[12] * x[11];
    const V p26 = x[8] * x[3];
    const V p27 = x[2] * x[12];
    const V p28 = x[14] * x[8];
    const V p29 = x[11] * x[2];
    const V p30 = x[7] * x[14];
    const V p31 = x[13] * x[11];
    const V p32 = x[9] * x[7];
    const V p33 = x[6] * x[13];
    const V p34 = x[14] * x[9];
    const V p35 = x[11] * x[6];

    const V w36 = x[0] + x[5];
    const V w37 = w36 - w11;

    const V p38 = x[1] * w37;
    const V p39 = x[4] * w36;

    const V w40 = x[0] + x[10];

    const V p41 = x[2] * w40;
    const V p42 = x[8] * w40;

    const V w43 = x[0] + x[15];

    const V p44 = x[3] * w43;
    const V p45 = x[12] * w43;

    const V w46 = x[5] + x[10];

    const V p47 = x[6] * w46;

    const V w48 = w46 - w10;

    const V p49 = x[9] * w48;

    const V w50 = x[5] + x[15];

    const V p51 = x[7] * w50;
    const V p52 = x[13] * w50;

    const V w53 = x[10] + x[15];

    const V p54 = x[11] * w53;
    const V p55 = x[14] * w53;

    out[0] = p0 + p1 + p2 + p6;
    out[1] = w13 + p18 + p38;
    out[2] = p17 + p24 + p41;
    out[3] = p23 + p29 + p44;
    out[4] = p14 + p19 + p39;
    out[5] = p0 + p3 + p4 + p7;
    out[6] = p15 + p30 + p47;
    out[7] = p20 + p35 + p51;
    out[8] = p16 + p25 + p42;
    out[9] = w13 + p31 + p49;
    out[10] = p1 + p3 + p5 + p8;
    out[11] = p26 + p32 + p54;
    out[12] = p22 + p28 + p45;
    out[13] = p21 + p34 + p52;
    out[14] = p27 + p33 + p55;
    out[15] = p2 + p4 + p5 + p9;
