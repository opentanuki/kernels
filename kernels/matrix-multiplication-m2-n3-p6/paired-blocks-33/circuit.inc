/* Generated from circuit C002036,
 * matrix-multiplication-paired-blocks-33-m2-n3-p6.txt by
 * tools/circuit_body.py: 33 products and 49 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d0 = x[4] - x[1];
    const V s1 = x[0] + x[1];
    const V d2 = x[4] - s1;
    const V s3 = x[3] + d2;
    const V d4 = y[7] - y[6];
    const V s5 = y[0] + d4;
    const V d6 = s5 - y[1];
    const V d7 = y[6] - y[0];

    const V p8 = x[4] * y[7];
    const V p9 = x[3] * y[1];
    const V p10 = s3 * y[0];
    const V p11 = x[0] * d6;
    const V p12 = s1 * d4;
    const V p13 = d2 * s5;
    const V p14 = d0 * d7;

    const V d15 = p8 - p13;
    const V d16 = d15 - p14;
    const V d17 = d16 - p12;
    const V d18 = d16 - p11;
    const V s19 = p10 + d15;
    const V d20 = s19 - p12;
    const V s21 = p9 + p8;

    const V p22 = x[2] * y[12];

    const V s23 = d17 + p22;

    const V p24 = x[2] * y[13];

    const V s25 = d18 + p24;

    const V p26 = x[5] * y[12];

    const V s27 = d20 + p26;

    const V p28 = x[5] * y[13];

    const V s29 = s21 + p28;
    const V d30 = y[9] - y[8];
    const V s31 = y[2] + d30;
    const V d32 = s31 - y[3];
    const V d33 = y[8] - y[2];

    const V p34 = x[4] * y[9];
    const V p35 = x[3] * y[3];
    const V p36 = s3 * y[2];
    const V p37 = x[0] * d32;
    const V p38 = s1 * d30;
    const V p39 = d2 * s31;
    const V p40 = d0 * d33;

    const V d41 = p34 - p39;
    const V d42 = d41 - p40;
    const V d43 = d42 - p38;
    const V d44 = d42 - p37;
    const V s45 = p36 + d41;
    const V d46 = s45 - p38;
    const V s47 = p35 + p34;

    const V p48 = x[2] * y[14];

    const V s49 = d43 + p48;

    const V p50 = x[2] * y[15];

    const V s51 = d44 + p50;

    const V p52 = x[5] * y[14];

    const V s53 = d46 + p52;

    const V p54 = x[5] * y[15];

    const V s55 = s47 + p54;
    const V d56 = y[11] - y[10];
    const V s57 = y[4] + d56;
    const V d58 = s57 - y[5];
    const V d59 = y[10] - y[4];

    const V p60 = x[4] * y[11];
    const V p61 = x[3] * y[5];
    const V p62 = s3 * y[4];
    const V p63 = x[0] * d58;
    const V p64 = s1 * d56;
    const V p65 = d2 * s57;
    const V p66 = d0 * d59;

    const V d67 = p60 - p65;
    const V d68 = d67 - p66;
    const V d69 = d68 - p64;
    const V d70 = d68 - p63;
    const V s71 = p62 + d67;
    const V d72 = s71 - p64;
    const V s73 = p61 + p60;

    const V p74 = x[2] * y[16];

    const V s75 = d69 + p74;

    const V p76 = x[2] * y[17];

    const V s77 = d70 + p76;

    const V p78 = x[5] * y[16];

    const V s79 = d72 + p78;

    const V p80 = x[5] * y[17];

    const V s81 = s73 + p80;
    out[0] = s23;
    out[1] = s25;
    out[2] = s49;
    out[3] = s51;
    out[4] = s75;
    out[5] = s77;
    out[6] = s27;
    out[7] = s29;
    out[8] = s53;
    out[9] = s55;
    out[10] = s79;
    out[11] = s81;
