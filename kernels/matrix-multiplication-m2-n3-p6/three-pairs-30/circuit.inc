/* Generated from circuit C001958,
 * matrix-multiplication-three-pairs-30-m2-n3-p6.txt by
 * tools/circuit_body.py: 30 products and 78 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = y[6] * y[1];
    const V p1 = y[12] * y[2];
    const V p2 = y[13] * y[8];

    const V d3 = y[6] - y[9];
    const V d4 = y[1] - y[3];

    const V p5 = d3 * d4;

    const V d6 = y[12] - y[16];
    const V d7 = y[2] - y[4];

    const V p8 = d6 * d7;

    const V d9 = y[13] - y[17];
    const V d10 = y[8] - y[11];

    const V p11 = d9 * d10;

    const V d12 = x[0] - y[6];
    const V d13 = x[0] - y[12];
    const V d14 = x[1] - y[1];
    const V d15 = x[1] - y[13];
    const V d16 = x[2] - y[2];
    const V d17 = x[2] - y[8];

    const V p18 = d12 * d14;

    const V d19 = p18 - p0;

    const V p20 = d13 * d16;

    const V d21 = p20 - p1;

    const V p22 = d15 * d17;

    const V d23 = p22 - p2;
    const V s24 = d14 + d16;
    const V s25 = s24 + y[0];

    const V p26 = x[0] * s25;

    const V s27 = d19 + d21;
    const V d28 = p26 - s27;
    const V s29 = d12 + d17;
    const V s30 = s29 + y[7];

    const V p31 = x[1] * s30;

    const V s32 = d19 + d23;
    const V d33 = p31 - s32;
    const V s34 = d13 + d15;
    const V s35 = s34 + y[14];

    const V p36 = x[2] * s35;

    const V s37 = d21 + d23;
    const V d38 = p36 - s37;
    const V d39 = x[0] - d3;
    const V d40 = x[1] - d4;

    const V p41 = d39 * d40;

    const V d42 = p41 - p5;
    const V d43 = d42 - d19;

    const V p44 = x[2] * y[15];

    const V s45 = d43 + p44;
    const V d46 = x[0] - d6;
    const V d47 = x[2] - d7;

    const V p48 = d46 * d47;

    const V d49 = p48 - p8;
    const V d50 = d49 - d21;

    const V p51 = x[1] * y[10];

    const V s52 = d50 + p51;
    const V d53 = x[1] - d9;
    const V d54 = x[2] - d10;

    const V p55 = d53 * d54;

    const V d56 = p55 - p11;
    const V d57 = d56 - d23;

    const V p58 = x[0] * y[5];

    const V s59 = d57 + p58;
    const V d60 = x[3] - y[6];
    const V d61 = x[3] - y[12];
    const V d62 = x[4] - y[1];
    const V d63 = x[4] - y[13];
    const V d64 = x[5] - y[2];
    const V d65 = x[5] - y[8];

    const V p66 = d60 * d62;

    const V d67 = p66 - p0;

    const V p68 = d61 * d64;

    const V d69 = p68 - p1;

    const V p70 = d63 * d65;

    const V d71 = p70 - p2;
    const V s72 = d62 + d64;
    const V s73 = s72 + y[0];

    const V p74 = x[3] * s73;

    const V s75 = d67 + d69;
    const V d76 = p74 - s75;
    const V s77 = d60 + d65;
    const V s78 = s77 + y[7];

    const V p79 = x[4] * s78;

    const V s80 = d67 + d71;
    const V d81 = p79 - s80;
    const V s82 = d61 + d63;
    const V s83 = s82 + y[14];

    const V p84 = x[5] * s83;

    const V s85 = d69 + d71;
    const V d86 = p84 - s85;
    const V d87 = x[3] - d3;
    const V d88 = x[4] - d4;

    const V p89 = d87 * d88;

    const V d90 = p89 - p5;
    const V d91 = d90 - d67;

    const V p92 = x[5] * y[15];

    const V s93 = d91 + p92;
    const V d94 = x[3] - d6;
    const V d95 = x[5] - d7;

    const V p96 = d94 * d95;

    const V d97 = p96 - p8;
    const V d98 = d97 - d69;

    const V p99 = x[4] * y[10];

    const V s100 = d98 + p99;
    const V d101 = x[4] - d9;
    const V d102 = x[5] - d10;

    const V p103 = d101 * d102;

    const V d104 = p103 - p11;
    const V d105 = d104 - d71;

    const V p106 = x[3] * y[5];

    const V s107 = d105 + p106;
    out[0] = d28;
    out[1] = d33;
    out[2] = d38;
    out[3] = s45;
    out[4] = s52;
    out[5] = s59;
    out[6] = d76;
    out[7] = d81;
    out[8] = d86;
    out[9] = s93;
    out[10] = s100;
    out[11] = s107;
