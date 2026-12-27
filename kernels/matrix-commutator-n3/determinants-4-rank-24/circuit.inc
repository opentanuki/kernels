/* Generated from circuit C001604,
 * matrix-commutator-determinants-4-rank-24-n3.txt by tools/circuit_body.py:
 * 24 products and 42 linear gates, of which 0 are weighted gates OT_FMA(v,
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

    const V p18 = x[3] * w15;
    const V p19 = w6 * y[3];

    const V w20 = p18 - p19;

    const V p21 = w6 * y[1];
    const V p22 = x[1] * w15;

    const V w23 = p21 - p22;

    const V p24 = x[1] * y[3];
    const V p25 = x[3] * y[1];

    const V w26 = p24 - p25;

    const V p27 = x[7] * w16;
    const V p28 = w7 * y[7];

    const V w29 = p27 - p28;

    const V p30 = w7 * y[5];
    const V p31 = x[5] * w16;

    const V w32 = p30 - p31;

    const V p33 = x[5] * y[7];
    const V p34 = x[7] * y[5];

    const V w35 = p33 - p34;

    const V p36 = x[2] * w17;
    const V p37 = w8 * y[2];

    const V w38 = p36 - p37;

    const V p39 = w8 * y[6];
    const V p40 = x[6] * w17;

    const V w41 = p39 - p40;

    const V p42 = x[6] * y[2];
    const V p43 = x[2] * y[6];

    const V w44 = p42 - p43;

    const V p45 = w4 * w14;
    const V p46 = w5 * w13;

    const V w47 = p45 - p46;

    const V p48 = w5 * w12;
    const V p49 = w3 * w14;

    const V w50 = p48 - p49;

    const V p51 = w3 * w13;
    const V p52 = w4 * w12;

    const V w53 = p51 - p52;
    const V w54 = w47 - w44;
    const V w55 = w50 - w26;
    const V w56 = w53 - w35;
    out[0] = w26 - w44;
    out[1] = w23 - w56;
    out[3] = w20 + w54;
    out[4] = w35 - w26;
    out[5] = w32 - w54;
    out[7] = w29 + w55;
    out[8] = w44 - w35;
    out[6] = w41 - w55;
    out[2] = w38 + w56;
