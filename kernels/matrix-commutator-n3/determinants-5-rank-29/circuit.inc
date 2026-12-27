/* Generated from circuit C001666,
 * matrix-commutator-determinants-5-rank-29-n3.txt by tools/circuit_body.py:
 * 29 products and 35 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] - x[4];
    const V w1 = x[4] - x[8];
    const V w2 = x[8] - x[0];
    const V w3 = y[0] - y[4];
    const V w4 = y[4] - y[8];
    const V w5 = y[8] - y[0];
    const V w6 = x[1] - x[3];
    const V w7 = w6 + w0;
    const V w8 = y[3] - w3;
    const V w9 = w8 - y[1];

    const V p10 = x[1] * w3;
    const V p11 = w0 * y[1];
    const V p12 = x[3] * w9;
    const V p13 = w7 * y[3];
    const V p14 = w6 * w8;

    const V w15 = p10 + p14;
    const V w16 = w15 - p13;
    const V w17 = p11 - p10;
    const V w18 = w15 + p12;

    const V p19 = x[7] * w4;
    const V p20 = w1 * y[7];

    const V w21 = p19 - p20;

    const V p22 = w1 * y[5];
    const V p23 = x[5] * w4;

    const V w24 = p22 - p23;

    const V p25 = x[5] * y[7];
    const V p26 = x[7] * y[5];

    const V w27 = p25 - p26;

    const V p28 = x[2] * w5;
    const V p29 = w2 * y[2];

    const V w30 = p28 - p29;

    const V p31 = w2 * y[6];
    const V p32 = x[6] * w5;

    const V w33 = p31 - p32;

    const V p34 = x[6] * y[2];
    const V p35 = x[2] * y[6];

    const V w36 = p34 - p35;

    const V p37 = x[5] * y[6];
    const V p38 = x[6] * y[5];

    const V w39 = p37 - p38;

    const V p40 = x[6] * y[1];
    const V p41 = x[1] * y[6];

    const V w42 = p40 - p41;

    const V p43 = x[1] * y[5];
    const V p44 = x[5] * y[1];

    const V w45 = p43 - p44;

    const V p46 = x[7] * y[2];
    const V p47 = x[2] * y[7];

    const V w48 = p46 - p47;

    const V p49 = x[2] * y[3];
    const V p50 = x[3] * y[2];

    const V w51 = p49 - p50;

    const V p52 = x[3] * y[7];
    const V p53 = x[7] * y[3];

    const V w54 = p52 - p53;
    out[0] = w18 - w36;
    out[1] = w17 - w48;
    out[3] = w16 + w39;
    out[4] = w27 - w18;
    out[5] = w24 - w51;
    out[7] = w21 + w42;
    out[8] = w36 - w27;
    out[6] = w33 - w54;
    out[2] = w30 + w45;
