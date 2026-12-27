/* Generated from circuit C001673, matrix-commutator-paired-28-n3.txt by
 * tools/circuit_body.py: 28 products and 38 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[4];
    const V w1 = x[4] - x[8];
    const V w2 = x[8] - x[0];
    const V w3 = x[5] - x[2];
    const V w4 = x[6] - x[3];
    const V w5 = w0 - w3;
    const V w6 = w1 - w4;
    const V w7 = y[0] - y[4];
    const V w8 = y[4] - y[8];
    const V w9 = y[8] - y[0];
    const V w10 = y[5] - y[2];
    const V w11 = y[6] - y[3];
    const V w12 = w7 - w10;
    const V w13 = w8 - w11;

    const V p14 = x[1] * y[3];
    const V p15 = x[3] * y[1];

    const V w16 = p14 - p15;

    const V p17 = x[5] * y[7];
    const V p18 = x[7] * y[5];

    const V w19 = p17 - p18;

    const V p20 = x[6] * y[2];
    const V p21 = x[2] * y[6];

    const V w22 = p20 - p21;

    const V p23 = w3 * w11;
    const V p24 = w4 * w10;

    const V w25 = p23 - p24;
    const V w26 = w25 - w22;
    out[0] = w16 - w22;

    const V p28 = x[3] * w12;
    const V p29 = w5 * y[3];

    const V w30 = p28 - p29;
    out[3] = w30 + w26;

    const V p32 = w0 * y[1];
    const V p33 = x[1] * w7;

    const V w34 = p32 - p33;

    const V p35 = x[7] * y[2];
    const V p36 = x[2] * y[7];

    const V w37 = p35 - p36;
    out[1] = w34 - w37;
    out[4] = w19 - w16;

    const V p40 = x[7] * w8;
    const V p41 = w1 * y[7];

    const V w42 = p40 - p41;

    const V p43 = x[6] * y[1];
    const V p44 = x[1] * y[6];

    const V w45 = p43 - p44;
    out[7] = w42 + w45;

    const V p47 = w6 * y[5];
    const V p48 = x[5] * w13;

    const V w49 = p47 - p48;
    out[5] = w49 - w26;
    out[8] = w22 - w19;

    const V p52 = x[2] * w9;
    const V p53 = w2 * y[2];

    const V w54 = p52 - p53;

    const V p55 = x[1] * y[5];
    const V p56 = x[5] * y[1];

    const V w57 = p55 - p56;
    out[2] = w54 + w57;

    const V p59 = w2 * y[6];
    const V p60 = x[6] * w9;

    const V w61 = p59 - p60;

    const V p62 = x[3] * y[7];
    const V p63 = x[7] * y[3];

    const V w64 = p62 - p63;
    out[6] = w61 - w64;
