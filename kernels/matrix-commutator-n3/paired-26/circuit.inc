/* Generated from circuit C001725, matrix-commutator-paired-26-n3.txt by
 * tools/circuit_body.py: 26 products and 42 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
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

    const V p18 = x[1] * y[3];
    const V p19 = x[3] * y[1];

    const V w20 = p18 - p19;

    const V p21 = x[5] * y[7];
    const V p22 = x[7] * y[5];

    const V w23 = p21 - p22;

    const V p24 = x[6] * y[2];
    const V p25 = x[2] * y[6];

    const V w26 = p24 - p25;

    const V p27 = w4 * w14;
    const V p28 = w5 * w13;

    const V w29 = p27 - p28;
    const V w30 = w29 - w26;

    const V p31 = w5 * w12;
    const V p32 = w3 * w14;

    const V w33 = p31 - p32;
    const V w34 = w33 - w20;
    out[0] = w20 - w26;

    const V p36 = x[3] * w15;
    const V p37 = w6 * y[3];

    const V w38 = p36 - p37;
    out[3] = w38 + w30;

    const V p40 = w0 * y[1];
    const V p41 = x[1] * w9;

    const V w42 = p40 - p41;

    const V p43 = x[7] * y[2];
    const V p44 = x[2] * y[7];

    const V w45 = p43 - p44;
    out[1] = w42 - w45;
    out[4] = w23 - w20;

    const V p48 = x[7] * w16;
    const V p49 = w7 * y[7];

    const V w50 = p48 - p49;
    out[7] = w50 + w34;

    const V p52 = w7 * y[5];
    const V p53 = x[5] * w16;

    const V w54 = p52 - p53;
    out[5] = w54 - w30;
    out[8] = w26 - w23;

    const V p57 = x[2] * w11;
    const V p58 = w2 * y[2];

    const V w59 = p57 - p58;

    const V p60 = x[1] * y[5];
    const V p61 = x[5] * y[1];

    const V w62 = p60 - p61;
    out[2] = w59 + w62;

    const V p64 = w8 * y[6];
    const V p65 = x[6] * w17;

    const V w66 = p64 - p65;
    out[6] = w66 - w34;
