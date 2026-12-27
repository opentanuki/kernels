/* Generated from circuit C001717, matrix-squaring-row-pairs-41-n4.txt by
 * tools/circuit_body.py: 41 products and 59 linear gates, of which 0 are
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
    const V w20 = x[7] + x[4];
    const V w21 = x[12] + x[13];

    const V p22 = w19 * w21;

    const V w23 = p22 - p2;

    const V p24 = w20 * w19;

    const V w25 = p24 - p0;

    const V p26 = x[12] * x[7];
    const V p27 = x[13] * x[4];
    const V p28 = x[3] * x[14];
    const V p29 = x[12] * x[11];
    const V p30 = x[8] * x[3];
    const V p31 = x[2] * x[12];
    const V p32 = x[14] * x[8];
    const V p33 = x[11] * x[2];
    const V p34 = x[7] * x[14];
    const V p35 = x[13] * x[11];
    const V p36 = x[9] * x[7];
    const V p37 = x[6] * x[13];
    const V p38 = x[14] * x[9];
    const V p39 = x[11] * x[6];

    const V w40 = x[0] + x[5] - w12;
    const V w41 = w40 - w21;

    const V p42 = x[1] * w41;
    const V p43 = x[4] * w40;

    const V w44 = x[0] + x[10] - w11;

    const V p45 = x[2] * w44;
    const V p46 = x[8] * w44;

    const V w47 = x[0] + x[15];
    const V w48 = w47 - w20;

    const V p49 = x[3] * w48;
    const V p50 = x[12] * w47;

    const V w51 = x[5] + x[10] - w10;

    const V p52 = x[6] * w51;
    const V p53 = x[9] * w51;

    const V w54 = x[5] + x[15] - w19;

    const V p55 = x[7] * w54;
    const V p56 = x[13] * w54;

    const V w57 = x[10] + x[15];

    const V p58 = x[11] * w57;
    const V p59 = x[14] * w57;

    out[0] = p0 + p1 + p2 + p6;
    out[1] = w14 + w23 + p42;
    out[2] = w16 + p28 + p45;
    out[3] = w25 + p33 + p49;
    out[4] = w18 + p26 + p43;
    out[5] = p0 + p3 + p4 + p7;
    out[6] = w16 + p34 + p52;
    out[7] = w25 + p39 + p55;
    out[8] = w18 + p29 + p46;
    out[9] = w14 + p35 + p53;
    out[10] = p1 + p3 + p5 + p8;
    out[11] = p30 + p36 + p58;
    out[12] = p27 + p32 + p50;
    out[13] = w23 + p38 + p56;
    out[14] = p31 + p37 + p59;
    out[15] = p2 + p4 + p5 + p9;
