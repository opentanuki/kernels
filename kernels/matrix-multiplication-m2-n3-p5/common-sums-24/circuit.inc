/* Generated from circuit C003185,
 * matrix-multiplication-common-sums-24-m2-n3-p5.txt by
 * tools/circuit_body.py: 24 products and 76 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = y[5] * y[1];
    const V p1 = y[10] * y[2];
    const V p2 = y[11] * y[7];

    const V d3 = y[5] - y[8];
    const V d4 = y[10] - y[13];
    const V d5 = y[1] - y[3];
    const V d6 = y[13] - y[14];
    const V s7 = y[11] + d6;
    const V s8 = d5 + y[4];
    const V d9 = y[2] - y[4];
    const V d10 = y[7] - y[9];

    const V p11 = d3 * s8;
    const V p12 = d4 * d9;
    const V p13 = s7 * d10;

    const V s14 = x[0] + y[5];
    const V s15 = x[0] + y[10];
    const V s16 = x[1] + y[1];
    const V s17 = x[1] + y[11];
    const V s18 = x[2] + y[2];
    const V s19 = x[2] + y[7];

    const V p20 = s14 * s16;

    const V d21 = p20 - p0;

    const V p22 = s15 * s18;

    const V d23 = p22 - p1;

    const V p24 = s17 * s19;

    const V d25 = p24 - p2;
    const V s26 = s16 + s18;
    const V d27 = y[0] - s26;

    const V p28 = x[0] * d27;

    const V s29 = d21 + d23;
    const V s30 = p28 + s29;
    const V s31 = s14 + s19;
    const V d32 = y[6] - s31;

    const V p33 = x[1] * d32;

    const V s34 = d21 + d25;
    const V s35 = p33 + s34;
    const V s36 = s15 + s17;
    const V d37 = y[12] - s36;

    const V p38 = x[2] * d37;

    const V s39 = d23 + d25;
    const V s40 = p38 + s39;
    const V s41 = x[0] + d3;
    const V s42 = x[1] + s8;

    const V p43 = s41 * s42;

    const V d44 = p43 - p11;
    const V s45 = x[0] + d4;
    const V s46 = x[2] + d9;

    const V p47 = s45 * s46;

    const V d48 = p47 - p12;
    const V s49 = x[1] + s7;
    const V s50 = x[2] + d10;

    const V p51 = s49 * s50;

    const V d52 = p51 - p13;
    const V s53 = d44 + d48;
    const V d54 = s29 - s53;
    const V s55 = d48 + d52;
    const V d56 = s39 - s55;
    const V s57 = x[3] + y[5];
    const V s58 = x[3] + y[10];
    const V s59 = x[4] + y[1];
    const V s60 = x[4] + y[11];
    const V s61 = x[5] + y[2];
    const V s62 = x[5] + y[7];

    const V p63 = s57 * s59;

    const V d64 = p63 - p0;

    const V p65 = s58 * s61;

    const V d66 = p65 - p1;

    const V p67 = s60 * s62;

    const V d68 = p67 - p2;
    const V s69 = s59 + s61;
    const V d70 = y[0] - s69;

    const V p71 = x[3] * d70;

    const V s72 = d64 + d66;
    const V s73 = p71 + s72;
    const V s74 = s57 + s62;
    const V d75 = y[6] - s74;

    const V p76 = x[4] * d75;

    const V s77 = d64 + d68;
    const V s78 = p76 + s77;
    const V s79 = s58 + s60;
    const V d80 = y[12] - s79;

    const V p81 = x[5] * d80;

    const V s82 = d66 + d68;
    const V s83 = p81 + s82;
    const V s84 = x[3] + d3;
    const V s85 = x[4] + s8;

    const V p86 = s84 * s85;

    const V d87 = p86 - p11;
    const V s88 = x[3] + d4;
    const V s89 = x[5] + d9;

    const V p90 = s88 * s89;

    const V d91 = p90 - p12;
    const V s92 = x[4] + s7;
    const V s93 = x[5] + d10;

    const V p94 = s92 * s93;

    const V d95 = p94 - p13;
    const V s96 = d87 + d91;
    const V d97 = s72 - s96;
    const V s98 = d91 + d95;
    const V d99 = s82 - s98;
    out[0] = s30;
    out[1] = s35;
    out[2] = s40;
    out[3] = d54;
    out[4] = d56;
    out[5] = s73;
    out[6] = s78;
    out[7] = s83;
    out[8] = d97;
    out[9] = d99;
