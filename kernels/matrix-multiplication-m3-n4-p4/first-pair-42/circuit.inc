/* Generated from circuit C004088,
 * matrix-multiplication-first-pair-42-m3-n4-p4.txt by tools/circuit_body.py:
 * 42 products and 69 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = y[0] - x[9];
    const V w1 = w0 - x[5];
    const V w2 = w1 + x[1];
    const V w3 = y[4] + x[4];

    const V p4 = y[4] * w1;
    const V p5 = w3 * w0;

    const V w6 = y[4] + x[0];

    const V p7 = w6 * w2;

    const V w8 = w3 + x[8];

    const V p9 = w8 * y[0];

    const V w10 = y[1] - x[9];
    const V w11 = w10 - x[5];
    const V w12 = w11 + x[1];
    const V w13 = y[5] + x[4];

    const V p14 = y[5] * w11;
    const V p15 = w13 * w10;

    const V w16 = y[5] + x[0];

    const V p17 = w16 * w12;

    const V w18 = w13 + x[8];

    const V p19 = w18 * y[1];

    const V w20 = y[2] - x[9];
    const V w21 = w20 - x[5];
    const V w22 = w21 + x[1];
    const V w23 = y[6] + x[4];

    const V p24 = y[6] * w21;
    const V p25 = w23 * w20;

    const V w26 = y[6] + x[0];

    const V p27 = w26 * w22;

    const V w28 = w23 + x[8];

    const V p29 = w28 * y[2];

    const V w30 = y[3] - x[9];
    const V w31 = w30 - x[5];
    const V w32 = w31 + x[1];
    const V w33 = y[7] + x[4];

    const V p34 = y[7] * w31;
    const V p35 = w33 * w30;

    const V w36 = y[7] + x[0];

    const V p37 = w36 * w32;

    const V w38 = w33 + x[8];

    const V p39 = w38 * y[3];
    const V p40 = x[4] * x[9];

    const V w41 = w32 - y[3];

    const V p42 = x[0] * w41;

    const V w43 = p5 + p40;
    const V z0 = p7 - p42;
    const V w44 = z0 - p4;
    const V w45 = w43 - p4;
    const V w46 = p9 - w43;

    const V p47 = x[2] * y[8];
    const V p48 = x[3] * y[12];

    const V z2 = p47 + p48;
    out[0] = w44 + z2;

    const V p50 = x[6] * y[8];
    const V p51 = x[7] * y[12];

    const V z4 = p50 + p51;
    out[4] = w45 + z4;

    const V p53 = x[10] * y[8];
    const V p54 = x[11] * y[12];

    const V z6 = p53 + p54;
    out[8] = w46 + z6;
    const V w56 = p15 + p40;
    const V z8 = p17 - p42;
    const V w57 = z8 - p14;
    const V w58 = w56 - p14;
    const V w59 = p19 - w56;

    const V p60 = x[2] * y[9];
    const V p61 = x[3] * y[13];

    const V z10 = p60 + p61;
    out[1] = w57 + z10;

    const V p63 = x[6] * y[9];
    const V p64 = x[7] * y[13];

    const V z12 = p63 + p64;
    out[5] = w58 + z12;

    const V p66 = x[10] * y[9];
    const V p67 = x[11] * y[13];

    const V z14 = p66 + p67;
    out[9] = w59 + z14;
    const V w69 = p25 + p40;
    const V z16 = p27 - p42;
    const V w70 = z16 - p24;
    const V w71 = w69 - p24;
    const V w72 = p29 - w69;

    const V p73 = x[2] * y[10];
    const V p74 = x[3] * y[14];

    const V z18 = p73 + p74;
    out[2] = w70 + z18;

    const V p76 = x[6] * y[10];
    const V p77 = x[7] * y[14];

    const V z20 = p76 + p77;
    out[6] = w71 + z20;

    const V p79 = x[10] * y[10];
    const V p80 = x[11] * y[14];

    const V z22 = p79 + p80;
    out[10] = w72 + z22;
    const V w82 = p35 + p40;
    const V z24 = p37 - p42;
    const V w83 = z24 - p34;
    const V w84 = w82 - p34;
    const V w85 = p39 - w82;

    const V p86 = x[2] * y[11];
    const V p87 = x[3] * y[15];

    const V z26 = p86 + p87;
    out[3] = w83 + z26;

    const V p89 = x[6] * y[11];
    const V p90 = x[7] * y[15];

    const V z28 = p89 + p90;
    out[7] = w84 + z28;

    const V p92 = x[10] * y[11];
    const V p93 = x[11] * y[15];

    const V z30 = p92 + p93;
    out[11] = w85 + z30;
