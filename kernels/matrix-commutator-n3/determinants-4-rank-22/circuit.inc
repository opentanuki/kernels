/* Generated from circuit C001737,
 * matrix-commutator-determinants-4-rank-22-n3.txt by tools/circuit_body.py:
 * 22 products and 52 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[4];
    const V w1 = x[4] - x[8];
    const V w2 = x[8] - x[0];
    const V w3 = x[1] - x[7];
    const V w4 = x[5] - x[2];
    const V w5 = x[6] - x[3];
    const V w6 = w0 - w4;
    const V w7 = w1 - w5;
    const V w8 = w2 - w3;
    const V w9 = y[0] - y[4];
    const V w10 = y[4] - y[8];
    const V w11 = y[8] - y[0];
    const V w12 = y[1] - y[7];
    const V w13 = y[5] - y[2];
    const V w14 = y[6] - y[3];
    const V w15 = w9 - w13;
    const V w16 = w10 - w14;
    const V w17 = w11 - w12;
    const V w18 = x[1] - x[3];
    const V w19 = w18 + w6;
    const V w20 = y[3] - w15;
    const V w21 = w20 - y[1];

    const V p22 = x[1] * w15;
    const V p23 = w6 * y[1];
    const V p24 = x[3] * w21;
    const V p25 = w19 * y[3];
    const V p26 = w18 * w20;

    const V w27 = p22 + p26;
    const V w28 = w27 - p25;
    const V w29 = p23 - p22;
    const V w30 = w27 + p24;
    const V w31 = x[5] - x[7];
    const V w32 = w31 + w7;
    const V w33 = y[7] - w16;
    const V w34 = w33 - y[5];

    const V p35 = x[5] * w16;
    const V p36 = w7 * y[5];
    const V p37 = x[7] * w34;
    const V p38 = w32 * y[7];
    const V p39 = w31 * w33;

    const V w40 = p35 + p39;
    const V w41 = w40 - p38;
    const V w42 = p36 - p35;
    const V w43 = w40 + p37;

    const V p44 = x[2] * w17;
    const V p45 = w8 * y[2];

    const V w46 = p44 - p45;

    const V p47 = w8 * y[6];
    const V p48 = x[6] * w17;

    const V w49 = p47 - p48;

    const V p50 = x[6] * y[2];
    const V p51 = x[2] * y[6];

    const V w52 = p50 - p51;

    const V p53 = w4 * w14;
    const V p54 = w5 * w13;

    const V w55 = p53 - p54;

    const V p56 = w5 * w12;
    const V p57 = w3 * w14;

    const V w58 = p56 - p57;

    const V p59 = w3 * w13;
    const V p60 = w4 * w12;

    const V w61 = p59 - p60;
    const V w62 = w55 - w52;
    const V w63 = w58 - w30;
    const V w64 = w61 - w43;
    out[0] = w30 - w52;
    out[1] = w29 - w64;
    out[3] = w28 + w62;
    out[4] = w43 - w30;
    out[5] = w42 - w62;
    out[7] = w41 + w63;
    out[8] = w52 - w43;
    out[6] = w49 - w63;
    out[2] = w46 + w64;
