/* Generated from circuit C001625, matrix-squaring-row-pairs-43-n4.txt by
 * tools/circuit_body.py: 43 products and 51 linear gates, of which 0 are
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
    const V w11 = x[6] + x[4];
    const V w12 = x[8] + x[9];

    const V p13 = w10 * w12;

    const V w14 = p13 - p1;

    const V p15 = w11 * w10;

    const V w16 = p15 - p0;

    const V p17 = w12 * w11;

    const V w18 = p17 - p3;

    const V p19 = x[3] * x[13];
    const V p20 = x[12] * x[7];
    const V p21 = x[4] * x[3];
    const V p22 = x[1] * x[12];
    const V p23 = x[13] * x[4];
    const V p24 = x[7] * x[1];
    const V p25 = x[3] * x[14];
    const V p26 = x[12] * x[11];
    const V p27 = x[8] * x[3];
    const V p28 = x[2] * x[12];
    const V p29 = x[14] * x[8];
    const V p30 = x[11] * x[2];
    const V p31 = x[7] * x[14];
    const V p32 = x[13] * x[11];
    const V p33 = x[9] * x[7];
    const V p34 = x[6] * x[13];
    const V p35 = x[14] * x[9];
    const V p36 = x[11] * x[6];

    const V w37 = x[0] + x[5] - w12;

    const V p38 = x[1] * w37;
    const V p39 = x[4] * w37;

    const V w40 = x[0] + x[10] - w11;

    const V p41 = x[2] * w40;
    const V p42 = x[8] * w40;

    const V w43 = x[0] + x[15];

    const V p44 = x[3] * w43;
    const V p45 = x[12] * w43;

    const V w46 = x[5] + x[10] - w10;

    const V p47 = x[6] * w46;
    const V p48 = x[9] * w46;

    const V w49 = x[5] + x[15];

    const V p50 = x[7] * w49;
    const V p51 = x[13] * w49;

    const V w52 = x[10] + x[15];

    const V p53 = x[11] * w52;
    const V p54 = x[14] * w52;

    out[0] = p0 + p1 + p2 + p6;
    out[1] = w14 + p19 + p38;
    out[2] = w16 + p25 + p41;
    out[3] = p24 + p30 + p44;
    out[4] = w18 + p20 + p39;
    out[5] = p0 + p3 + p4 + p7;
    out[6] = w16 + p31 + p47;
    out[7] = p21 + p36 + p50;
    out[8] = w18 + p26 + p42;
    out[9] = w14 + p32 + p48;
    out[10] = p1 + p3 + p5 + p8;
    out[11] = p27 + p33 + p53;
    out[12] = p23 + p29 + p45;
    out[13] = p22 + p35 + p51;
    out[14] = p28 + p34 + p54;
    out[15] = p2 + p4 + p5 + p9;
