/* Generated from circuit C001613, matrix-squaring-mixed-sums-36-n4.txt by
 * tools/circuit_body.py: 36 products and 73 linear gates, of which 0 are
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

    const V w10 = p0 + p5;
    const V w11 = x[1] + x[2];
    const V w12 = x[6] + x[4];
    const V w13 = x[8] + x[9];

    const V p14 = w11 * w13;

    const V w15 = p14 - p1;

    const V p16 = w12 * w11;

    const V w17 = p16 - w10;

    const V p18 = w13 * w12;

    const V w19 = p18 - p3;
    const V w20 = x[1] + x[3];
    const V w21 = x[7] + x[4];
    const V w22 = x[12] + x[13];

    const V p23 = w20 * w22;

    const V w24 = p23 - p2;

    const V p25 = w21 * w20;

    const V w26 = p25 - w10;

    const V p27 = w22 * w21;

    const V w28 = p27 - p4;
    const V w29 = x[8] + x[12];
    const V w30 = x[14] + x[2];
    const V w31 = x[3] + x[11];

    const V p32 = w29 * w31;

    const V w33 = p32 - p2;

    const V p34 = w30 * w29;

    const V w35 = p34 - p1;

    const V p36 = w31 * w30;

    const V w37 = x[7] + x[11];
    const V w38 = x[14] + x[6];

    const V p39 = w37 * w38;
    const V p40 = x[14] * x[9];
    const V p41 = x[13] * x[11];
    const V p42 = x[6] * x[13];
    const V p43 = x[9] * x[7];

    const V w44 = x[0] + x[5] - w13 - w22;

    const V p45 = x[1] * w44;
    const V p46 = x[4] * w44;

    const V w47 = x[0] + x[10] - w12 - w31;

    const V p48 = x[2] * w47;
    const V p49 = x[8] * w47;

    const V w50 = x[0] + x[15] - w21 - w30;

    const V p51 = x[3] * w50;
    const V p52 = x[12] * w50;

    const V w53 = x[5] + x[10] - w11;
    const V w54 = w53 - w37;

    const V p55 = x[6] * w54;
    const V p56 = x[9] * w53;

    const V w57 = x[5] + x[15] - w20;
    const V w58 = w57 - w38;

    const V p59 = x[7] * w58;
    const V p60 = x[13] * w57;

    const V w61 = x[10] + x[15] - w29;

    const V p62 = x[11] * w61;
    const V p63 = x[14] * w61;

    out[0] = p0 + p1 + p2 + p6;
    out[1] = w15 + w24 + p45;
    out[2] = w17 + p36 + p48;
    out[3] = w26 + p36 + p51;
    out[4] = w19 + w28 + p46;
    out[5] = p0 + p3 + p4 + p7;
    out[6] = w17 + p39 + p55;
    out[7] = w26 + p39 + p59;
    out[8] = w19 + w33 + p49;
    out[9] = w15 + p41 + p56;
    out[10] = p1 + p3 + p5 + p8;
    out[11] = w33 + p43 + p62;
    out[12] = w28 + w35 + p52;
    out[13] = w24 + p40 + p60;
    out[14] = w35 + p42 + p63;
    out[15] = p2 + p4 + p5 + p9;
