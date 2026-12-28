/* Generated from circuit C004046,
 * matrix-multiplication-triangular-rows-36-m3-n4-p4.txt by
 * tools/circuit_body.py: 36 products and 88 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = y[4] - x[4];
    const V w1 = y[0] + x[9];
    const V w2 = w1 + x[5];
    const V w3 = w2 + x[1];

    const V p4 = y[4] * w2;
    const V p5 = w0 * w1;

    const V w6 = y[4] + x[0];

    const V p7 = w6 * w3;

    const V w8 = w0 - x[8];

    const V p9 = w8 * y[0];

    const V w10 = y[5] - x[4];
    const V w11 = y[1] + x[9];
    const V w12 = w11 + x[5];
    const V w13 = w12 + x[1];

    const V p14 = y[5] * w12;
    const V p15 = w10 * w11;

    const V w16 = y[5] + x[0];

    const V p17 = w16 * w13;

    const V w18 = w10 - x[8];

    const V p19 = w18 * y[1];

    const V w20 = y[6] - x[4];
    const V w21 = y[2] + x[9];
    const V w22 = w21 + x[5];
    const V w23 = w22 + x[1];

    const V p24 = y[6] * w22;
    const V p25 = w20 * w21;

    const V w26 = y[6] + x[0];

    const V p27 = w26 * w23;

    const V w28 = w20 - x[8];

    const V p29 = w28 * y[2];

    const V w30 = y[7] - x[4];
    const V w31 = y[3] + x[9];
    const V w32 = w31 + x[5];
    const V w33 = w32 + x[1];

    const V p34 = y[7] * w32;
    const V p35 = w30 * w31;

    const V w36 = y[7] + x[0];

    const V p37 = w36 * w33;

    const V w38 = w30 - x[8];

    const V p39 = w38 * y[3];
    const V p40 = x[4] * x[9];

    const V w41 = w33 - y[3];

    const V p42 = x[0] * w41;

    const V w43 = y[12] - x[6];
    const V w44 = y[8] + x[11];
    const V w45 = w44 + x[7];
    const V w46 = w45 + x[3];

    const V p47 = y[12] * w45;
    const V p48 = w43 * w44;

    const V w49 = y[12] + x[2];

    const V p50 = w49 * w46;

    const V w51 = w43 - x[10];

    const V p52 = w51 * y[8];

    const V w53 = y[13] - x[6];
    const V w54 = y[9] + x[11];
    const V w55 = w54 + x[7];
    const V w56 = w55 + x[3];

    const V p57 = y[13] * w55;
    const V p58 = w53 * w54;

    const V w59 = y[13] + x[2];

    const V p60 = w59 * w56;

    const V w61 = w53 - x[10];

    const V p62 = w61 * y[9];

    const V w63 = y[14] - x[6];
    const V w64 = y[10] + x[11];
    const V w65 = w64 + x[7];
    const V w66 = w65 + x[3];

    const V p67 = y[14] * w65;
    const V p68 = w63 * w64;

    const V w69 = y[14] + x[2];

    const V p70 = w69 * w66;

    const V w71 = w63 - x[10];

    const V p72 = w71 * y[10];

    const V w73 = y[15] - x[6];
    const V w74 = y[11] + x[11];
    const V w75 = w74 + x[7];
    const V w76 = w75 + x[3];

    const V p77 = y[15] * w75;
    const V p78 = w73 * w74;

    const V w79 = y[15] + x[2];

    const V p80 = w79 * w76;

    const V w81 = w73 - x[10];

    const V p82 = w81 * y[11];
    const V p83 = x[6] * x[11];

    const V w84 = w76 - y[11];

    const V p85 = x[2] * w84;

    const V w86 = p40 + p83;
    const V w87 = p42 + p85;
    const V w88 = p4 + p47;
    const V w89 = p5 + p48;
    const V w90 = p7 + p50;
    const V w91 = p9 + p52;
    const V w92 = w89 + w86;
    out[0] = w90 - w88 - w87;
    out[4] = w88 - w92;
    out[8] = w92 - w91;
    const V w96 = p14 + p57;
    const V w97 = p15 + p58;
    const V w98 = p17 + p60;
    const V w99 = p19 + p62;
    const V w100 = w97 + w86;
    out[1] = w98 - w96 - w87;
    out[5] = w96 - w100;
    out[9] = w100 - w99;
    const V w104 = p24 + p67;
    const V w105 = p25 + p68;
    const V w106 = p27 + p70;
    const V w107 = p29 + p72;
    const V w108 = w105 + w86;
    out[2] = w106 - w104 - w87;
    out[6] = w104 - w108;
    out[10] = w108 - w107;
    const V w112 = p34 + p77;
    const V w113 = p35 + p78;
    const V w114 = p37 + p80;
    const V w115 = p39 + p82;
    const V w116 = w113 + w86;
    out[3] = w114 - w112 - w87;
    out[7] = w112 - w116;
    out[11] = w116 - w115;
