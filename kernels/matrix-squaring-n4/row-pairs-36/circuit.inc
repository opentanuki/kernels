/* Generated from circuit C001750, matrix-squaring-row-pairs-36-n4.txt by
 * tools/circuit_body.py: 36 products and 74 linear gates, of which 0 are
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

    const V p26 = w21 * w20;

    const V w27 = p26 - p4;
    const V w28 = x[2] + x[3];
    const V w29 = x[11] + x[8];
    const V w30 = x[12] + x[14];

    const V p31 = w28 * w30;

    const V w32 = p31 - p2;

    const V p33 = w29 * w28;

    const V w34 = p33 - p1;

    const V p35 = w30 * w29;

    const V w36 = p35 - p5;
    const V w37 = x[6] + x[7];
    const V w38 = x[13] + x[14];

    const V p39 = w37 * w38;

    const V w40 = p39 - p4;

    const V p41 = x[13] * x[11];
    const V p42 = x[9] * x[7];
    const V p43 = x[14] * x[9];
    const V p44 = x[11] * x[6];

    const V w45 = x[0] + x[5] - w12 - w21;

    const V p46 = x[1] * w45;
    const V p47 = x[4] * w45;

    const V w48 = x[0] + x[10] - w11 - w30;

    const V p49 = x[2] * w48;
    const V p50 = x[8] * w48;

    const V w51 = x[0] + x[15] - w20 - w29;

    const V p52 = x[3] * w51;
    const V p53 = x[12] * w51;

    const V w54 = x[5] + x[10] - w10;
    const V w55 = w54 - w38;

    const V p56 = x[6] * w55;
    const V p57 = x[9] * w54;

    const V w58 = x[5] + x[15] - w19;

    const V p59 = x[7] * w58;
    const V p60 = x[13] * w58;

    const V w61 = x[10] + x[15] - w28;

    const V p62 = x[11] * w61;

    const V w63 = w61 - w37;

    const V p64 = x[14] * w63;

    out[0] = p0 + p1 + p2 + p6;
    out[1] = w14 + w23 + p46;
    out[2] = w16 + w32 + p49;
    out[3] = w25 + w34 + p52;
    out[4] = w18 + w27 + p47;
    out[5] = p0 + p3 + p4 + p7;
    out[6] = w16 + w40 + p56;
    out[7] = w25 + p44 + p59;
    out[8] = w18 + w36 + p50;
    out[9] = w14 + p41 + p57;
    out[10] = p1 + p3 + p5 + p8;
    out[11] = w34 + p42 + p62;
    out[12] = w27 + w36 + p53;
    out[13] = w23 + p43 + p60;
    out[14] = w32 + w40 + p64;
    out[15] = p2 + p4 + p5 + p9;
