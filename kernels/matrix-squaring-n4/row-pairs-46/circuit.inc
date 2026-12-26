/* Generated from circuit C001557, matrix-squaring-row-pairs-46-n4.txt by
 * tools/circuit_body.py: 46 products and 42 linear gates, of which 0 are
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
    const V p10 = x[2] * x[9];
    const V p11 = x[8] * x[6];
    const V p12 = x[4] * x[2];
    const V p13 = x[1] * x[8];
    const V p14 = x[9] * x[4];
    const V p15 = x[6] * x[1];
    const V p16 = x[3] * x[13];
    const V p17 = x[12] * x[7];
    const V p18 = x[4] * x[3];
    const V p19 = x[1] * x[12];
    const V p20 = x[13] * x[4];
    const V p21 = x[7] * x[1];
    const V p22 = x[3] * x[14];
    const V p23 = x[12] * x[11];
    const V p24 = x[8] * x[3];
    const V p25 = x[2] * x[12];
    const V p26 = x[14] * x[8];
    const V p27 = x[11] * x[2];
    const V p28 = x[7] * x[14];
    const V p29 = x[13] * x[11];
    const V p30 = x[9] * x[7];
    const V p31 = x[6] * x[13];
    const V p32 = x[14] * x[9];
    const V p33 = x[11] * x[6];

    const V w34 = x[0] + x[5];

    const V p35 = x[1] * w34;
    const V p36 = x[4] * w34;

    const V w37 = x[0] + x[10];

    const V p38 = x[2] * w37;
    const V p39 = x[8] * w37;

    const V w40 = x[0] + x[15];

    const V p41 = x[3] * w40;
    const V p42 = x[12] * w40;

    const V w43 = x[5] + x[10];

    const V p44 = x[6] * w43;
    const V p45 = x[9] * w43;

    const V w46 = x[5] + x[15];

    const V p47 = x[7] * w46;
    const V p48 = x[13] * w46;

    const V w49 = x[10] + x[15];

    const V p50 = x[11] * w49;
    const V p51 = x[14] * w49;

    out[0] = p0 + p1 + p2 + p6;
    out[1] = p10 + p16 + p35;
    out[2] = p15 + p22 + p38;
    out[3] = p21 + p27 + p41;
    out[4] = p11 + p17 + p36;
    out[5] = p0 + p3 + p4 + p7;
    out[6] = p12 + p28 + p44;
    out[7] = p18 + p33 + p47;
    out[8] = p14 + p23 + p39;
    out[9] = p13 + p29 + p45;
    out[10] = p1 + p3 + p5 + p8;
    out[11] = p24 + p30 + p50;
    out[12] = p20 + p26 + p42;
    out[13] = p19 + p32 + p48;
    out[14] = p25 + p31 + p51;
    out[15] = p2 + p4 + p5 + p9;
