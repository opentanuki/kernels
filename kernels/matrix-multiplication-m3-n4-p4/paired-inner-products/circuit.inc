/* Generated from circuit C001775,
 * matrix-multiplication-paired-inner-products-m3-n4-p4.txt by
 * tools/circuit_body.py: 38 products and 91 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + y[4];
    const V w1 = y[0] + x[1];

    const V p2 = w0 * w1;

    const V w3 = x[2] + y[12];
    const V w4 = y[8] + x[3];

    const V p5 = w3 * w4;

    const V w6 = p2 + p5;
    const V w7 = x[0] + y[5];
    const V w8 = y[1] + x[1];

    const V p9 = w7 * w8;

    const V w10 = x[2] + y[13];
    const V w11 = y[9] + x[3];

    const V p12 = w10 * w11;

    const V w13 = p9 + p12;
    const V w14 = x[0] + y[6];
    const V w15 = y[2] + x[1];

    const V p16 = w14 * w15;

    const V w17 = x[2] + y[14];
    const V w18 = y[10] + x[3];

    const V p19 = w17 * w18;

    const V w20 = p16 + p19;
    const V w21 = x[0] + y[7];
    const V w22 = y[3] + x[1];

    const V p23 = w21 * w22;

    const V w24 = x[2] + y[15];
    const V w25 = y[11] + x[3];

    const V p26 = w24 * w25;

    const V w27 = p23 + p26;
    const V w28 = x[4] + y[4];
    const V w29 = y[0] + x[5];

    const V p30 = w28 * w29;

    const V w31 = x[6] + y[12];
    const V w32 = y[8] + x[7];

    const V p33 = w31 * w32;

    const V w34 = p30 + p33;
    const V w35 = x[4] + y[5];
    const V w36 = y[1] + x[5];

    const V p37 = w35 * w36;

    const V w38 = x[6] + y[13];
    const V w39 = y[9] + x[7];

    const V p40 = w38 * w39;

    const V w41 = p37 + p40;
    const V w42 = x[4] + y[6];
    const V w43 = y[2] + x[5];

    const V p44 = w42 * w43;

    const V w45 = x[6] + y[14];
    const V w46 = y[10] + x[7];

    const V p47 = w45 * w46;

    const V w48 = p44 + p47;
    const V w49 = x[4] + y[7];
    const V w50 = y[3] + x[5];

    const V p51 = w49 * w50;

    const V w52 = x[6] + y[15];
    const V w53 = y[11] + x[7];

    const V p54 = w52 * w53;

    const V w55 = p51 + p54;
    const V w56 = x[8] + y[4];
    const V w57 = y[0] + x[9];

    const V p58 = w56 * w57;

    const V w59 = x[10] + y[12];
    const V w60 = y[8] + x[11];

    const V p61 = w59 * w60;

    const V w62 = p58 + p61;
    const V w63 = x[8] + y[5];
    const V w64 = y[1] + x[9];

    const V p65 = w63 * w64;

    const V w66 = x[10] + y[13];
    const V w67 = y[9] + x[11];

    const V p68 = w66 * w67;

    const V w69 = p65 + p68;
    const V w70 = x[8] + y[6];
    const V w71 = y[2] + x[9];

    const V p72 = w70 * w71;

    const V w73 = x[10] + y[14];
    const V w74 = y[10] + x[11];

    const V p75 = w73 * w74;

    const V w76 = p72 + p75;
    const V w77 = x[8] + y[7];
    const V w78 = y[3] + x[9];

    const V p79 = w77 * w78;

    const V w80 = x[10] + y[15];
    const V w81 = y[11] + x[11];

    const V p82 = w80 * w81;

    const V w83 = p79 + p82;

    const V p84 = x[0] * x[1];
    const V p85 = x[2] * x[3];

    const V w86 = p84 + p85;

    const V p87 = x[4] * x[5];
    const V p88 = x[6] * x[7];

    const V w89 = p87 + p88;

    const V p90 = x[8] * x[9];
    const V p91 = x[10] * x[11];

    const V w92 = p90 + p91;

    const V p93 = y[0] * y[4];
    const V p94 = y[8] * y[12];

    const V w95 = p93 + p94;

    const V p96 = y[1] * y[5];
    const V p97 = y[9] * y[13];

    const V w98 = p96 + p97;

    const V p99 = y[2] * y[6];
    const V p100 = y[10] * y[14];

    const V w101 = p99 + p100;

    const V p102 = y[3] * y[7];
    const V p103 = y[11] * y[15];

    const V w104 = p102 + p103;
    out[0] = w6 - w86 - w95;
    out[1] = w13 - w86 - w98;
    out[2] = w20 - w86 - w101;
    out[3] = w27 - w86 - w104;
    out[4] = w34 - w89 - w95;
    out[5] = w41 - w89 - w98;
    out[6] = w48 - w89 - w101;
    out[7] = w55 - w89 - w104;
    out[8] = w62 - w92 - w95;
    out[9] = w69 - w92 - w98;
    out[10] = w76 - w92 - w101;
    out[11] = w83 - w92 - w104;
