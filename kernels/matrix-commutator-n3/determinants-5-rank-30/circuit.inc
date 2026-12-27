/* Generated from circuit C001548,
 * matrix-commutator-determinants-5-rank-30-n3.txt by tools/circuit_body.py:
 * 30 products and 30 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[4];
    const V w1 = x[4] - x[8];
    const V w2 = x[8] - x[0];
    const V w3 = y[0] - y[4];
    const V w4 = y[4] - y[8];
    const V w5 = y[8] - y[0];

    const V p6 = x[3] * w3;
    const V p7 = w0 * y[3];

    const V w8 = p6 - p7;

    const V p9 = w0 * y[1];
    const V p10 = x[1] * w3;

    const V w11 = p9 - p10;

    const V p12 = x[1] * y[3];
    const V p13 = x[3] * y[1];

    const V w14 = p12 - p13;

    const V p15 = x[7] * w4;
    const V p16 = w1 * y[7];

    const V w17 = p15 - p16;

    const V p18 = w1 * y[5];
    const V p19 = x[5] * w4;

    const V w20 = p18 - p19;

    const V p21 = x[5] * y[7];
    const V p22 = x[7] * y[5];

    const V w23 = p21 - p22;

    const V p24 = x[2] * w5;
    const V p25 = w2 * y[2];

    const V w26 = p24 - p25;

    const V p27 = w2 * y[6];
    const V p28 = x[6] * w5;

    const V w29 = p27 - p28;

    const V p30 = x[6] * y[2];
    const V p31 = x[2] * y[6];

    const V w32 = p30 - p31;

    const V p33 = x[5] * y[6];
    const V p34 = x[6] * y[5];

    const V w35 = p33 - p34;

    const V p36 = x[6] * y[1];
    const V p37 = x[1] * y[6];

    const V w38 = p36 - p37;

    const V p39 = x[1] * y[5];
    const V p40 = x[5] * y[1];

    const V w41 = p39 - p40;

    const V p42 = x[7] * y[2];
    const V p43 = x[2] * y[7];

    const V w44 = p42 - p43;

    const V p45 = x[2] * y[3];
    const V p46 = x[3] * y[2];

    const V w47 = p45 - p46;

    const V p48 = x[3] * y[7];
    const V p49 = x[7] * y[3];

    const V w50 = p48 - p49;
    out[0] = w14 - w32;
    out[1] = w11 - w44;
    out[3] = w8 + w35;
    out[4] = w23 - w14;
    out[5] = w20 - w47;
    out[7] = w17 + w38;
    out[8] = w32 - w23;
    out[6] = w29 - w50;
    out[2] = w26 + w41;
