/* Generated from circuit C004296,
 * matrix-multiplication-two-pairs-25-m2-n3-p5.txt by tools/circuit_body.py:
 * 25 products and 66 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V p0 = y[5] * y[1];
    const V p1 = y[10] * y[2];
    const V p2 = y[11] * y[7];

    const V d3 = y[5] - y[8];
    const V d4 = y[1] - y[3];

    const V p5 = d3 * d4;

    const V d6 = y[10] - y[14];
    const V d7 = y[2] - y[4];

    const V p8 = d6 * d7;

    const V d9 = x[0] - y[5];
    const V d10 = x[0] - y[10];
    const V d11 = x[1] - y[1];
    const V d12 = x[1] - y[11];
    const V d13 = x[2] - y[2];
    const V d14 = x[2] - y[7];

    const V p15 = d9 * d11;

    const V d16 = p15 - p0;

    const V p17 = d10 * d13;

    const V d18 = p17 - p1;

    const V p19 = d12 * d14;

    const V d20 = p19 - p2;
    const V s21 = d11 + d13;
    const V s22 = s21 + y[0];

    const V p23 = x[0] * s22;

    const V s24 = d16 + d18;
    const V d25 = p23 - s24;
    const V s26 = d9 + d14;
    const V s27 = s26 + y[6];

    const V p28 = x[1] * s27;

    const V s29 = d16 + d20;
    const V d30 = p28 - s29;
    const V s31 = d10 + d12;
    const V s32 = s31 + y[12];

    const V p33 = x[2] * s32;

    const V s34 = d18 + d20;
    const V d35 = p33 - s34;
    const V d36 = x[0] - d3;
    const V d37 = x[1] - d4;

    const V p38 = d36 * d37;

    const V d39 = p38 - p5;
    const V d40 = d39 - d16;

    const V p41 = x[2] * y[13];

    const V s42 = d40 + p41;
    const V d43 = x[0] - d6;
    const V d44 = x[2] - d7;

    const V p45 = d43 * d44;

    const V d46 = p45 - p8;
    const V d47 = d46 - d18;

    const V p48 = x[1] * y[9];

    const V s49 = d47 + p48;
    const V d50 = x[3] - y[5];
    const V d51 = x[3] - y[10];
    const V d52 = x[4] - y[1];
    const V d53 = x[4] - y[11];
    const V d54 = x[5] - y[2];
    const V d55 = x[5] - y[7];

    const V p56 = d50 * d52;

    const V d57 = p56 - p0;

    const V p58 = d51 * d54;

    const V d59 = p58 - p1;

    const V p60 = d53 * d55;

    const V d61 = p60 - p2;
    const V s62 = d52 + d54;
    const V s63 = s62 + y[0];

    const V p64 = x[3] * s63;

    const V s65 = d57 + d59;
    const V d66 = p64 - s65;
    const V s67 = d50 + d55;
    const V s68 = s67 + y[6];

    const V p69 = x[4] * s68;

    const V s70 = d57 + d61;
    const V d71 = p69 - s70;
    const V s72 = d51 + d53;
    const V s73 = s72 + y[12];

    const V p74 = x[5] * s73;

    const V s75 = d59 + d61;
    const V d76 = p74 - s75;
    const V d77 = x[3] - d3;
    const V d78 = x[4] - d4;

    const V p79 = d77 * d78;

    const V d80 = p79 - p5;
    const V d81 = d80 - d57;

    const V p82 = x[5] * y[13];

    const V s83 = d81 + p82;
    const V d84 = x[3] - d6;
    const V d85 = x[5] - d7;

    const V p86 = d84 * d85;

    const V d87 = p86 - p8;
    const V d88 = d87 - d59;

    const V p89 = x[4] * y[9];

    const V s90 = d88 + p89;
    out[0] = d25;
    out[1] = d30;
    out[2] = d35;
    out[3] = s42;
    out[4] = s49;
    out[5] = d66;
    out[6] = d71;
    out[7] = d76;
    out[8] = s83;
    out[9] = s90;
