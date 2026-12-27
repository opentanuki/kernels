/* Generated from circuit C001634,
 * matrix-commutator-determinants-4-rank-23-n3.txt by tools/circuit_body.py:
 * 23 products and 47 linear gates, of which 0 are weighted gates OT_FMA(v,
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

    const V p31 = x[7] * w16;
    const V p32 = w7 * y[7];

    const V w33 = p31 - p32;

    const V p34 = w7 * y[5];
    const V p35 = x[5] * w16;

    const V w36 = p34 - p35;

    const V p37 = x[5] * y[7];
    const V p38 = x[7] * y[5];

    const V w39 = p37 - p38;

    const V p40 = x[2] * w17;
    const V p41 = w8 * y[2];

    const V w42 = p40 - p41;

    const V p43 = w8 * y[6];
    const V p44 = x[6] * w17;

    const V w45 = p43 - p44;

    const V p46 = x[6] * y[2];
    const V p47 = x[2] * y[6];

    const V w48 = p46 - p47;

    const V p49 = w4 * w14;
    const V p50 = w5 * w13;

    const V w51 = p49 - p50;

    const V p52 = w5 * w12;
    const V p53 = w3 * w14;

    const V w54 = p52 - p53;

    const V p55 = w3 * w13;
    const V p56 = w4 * w12;

    const V w57 = p55 - p56;
    const V w58 = w51 - w48;
    const V w59 = w54 - w30;
    const V w60 = w57 - w39;
    out[0] = w30 - w48;
    out[1] = w29 - w60;
    out[3] = w28 + w58;
    out[4] = w39 - w30;
    out[5] = w36 - w58;
    out[7] = w33 + w59;
    out[8] = w48 - w39;
    out[6] = w45 - w59;
    out[2] = w42 + w60;
