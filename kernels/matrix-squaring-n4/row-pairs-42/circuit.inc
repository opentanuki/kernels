/* Generated from circuit C001708, matrix-squaring-row-pairs-42-n4.txt by
 * tools/circuit_body.py: 42 products and 56 linear gates, of which 0 are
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
    const V w19 = x[1] + x[3];
    const V w20 = x[12] + x[13];

    const V p21 = w19 * w20;

    const V w22 = p21 - p2;

    const V p23 = x[12] * x[7];
    const V p24 = x[4] * x[3];
    const V p25 = x[13] * x[4];
    const V p26 = x[7] * x[1];
    const V p27 = x[3] * x[14];
    const V p28 = x[12] * x[11];
    const V p29 = x[8] * x[3];
    const V p30 = x[2] * x[12];
    const V p31 = x[14] * x[8];
    const V p32 = x[11] * x[2];
    const V p33 = x[7] * x[14];
    const V p34 = x[13] * x[11];
    const V p35 = x[9] * x[7];
    const V p36 = x[6] * x[13];
    const V p37 = x[14] * x[9];
    const V p38 = x[11] * x[6];

    const V w39 = x[0] + x[5] - w12;
    const V w40 = w39 - w20;

    const V p41 = x[1] * w40;
    const V p42 = x[4] * w39;

    const V w43 = x[0] + x[10] - w11;

    const V p44 = x[2] * w43;
    const V p45 = x[8] * w43;

    const V w46 = x[0] + x[15];

    const V p47 = x[3] * w46;
    const V p48 = x[12] * w46;

    const V w49 = x[5] + x[10] - w10;

    const V p50 = x[6] * w49;
    const V p51 = x[9] * w49;

    const V w52 = x[5] + x[15];

    const V p53 = x[7] * w52;

    const V w54 = w52 - w19;

    const V p55 = x[13] * w54;

    const V w56 = x[10] + x[15];

    const V p57 = x[11] * w56;
    const V p58 = x[14] * w56;

    out[0] = p0 + p1 + p2 + p6;
    out[1] = w14 + w22 + p41;
    out[2] = w16 + p27 + p44;
    out[3] = p26 + p32 + p47;
    out[4] = w18 + p23 + p42;
    out[5] = p0 + p3 + p4 + p7;
    out[6] = w16 + p33 + p50;
    out[7] = p24 + p38 + p53;
    out[8] = w18 + p28 + p45;
    out[9] = w14 + p34 + p51;
    out[10] = p1 + p3 + p5 + p8;
    out[11] = p29 + p35 + p57;
    out[12] = p25 + p31 + p48;
    out[13] = w22 + p37 + p55;
    out[14] = p30 + p36 + p58;
    out[15] = p2 + p4 + p5 + p9;
