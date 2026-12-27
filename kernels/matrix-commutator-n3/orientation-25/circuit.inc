/* Generated from circuit C001731, matrix-commutator-orientation-25-n3.txt by
 * tools/circuit_body.py: 25 products and 43 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w0 = x[0] - x[4];
    const V w1 = x[4] - x[8];
    const V w2 = x[8] - x[0];
    const V w3 = y[0] - y[4];
    const V w4 = y[4] - y[8];
    const V w5 = y[8] - y[0];
    const V w6 = x[5] - x[2];
    const V w7 = w0 - w6;
    const V w8 = y[6] - y[3];
    const V w9 = w4 - w8;
    const V w10 = y[5] - y[2];
    const V w11 = w3 - w10;
    const V w12 = x[6] - x[3];
    const V w13 = w1 - w12;
    const V w14 = y[1] - y[7];
    const V w15 = w5 - w14;
    const V w16 = x[1] - x[7];
    const V w17 = w2 - w16;

    const V p18 = x[3] * y[1];
    const V p19 = x[7] * y[5];
    const V p20 = x[2] * y[6];
    const V p21 = y[3] * x[1];
    const V p22 = y[7] * x[5];
    const V p23 = y[2] * x[6];

    const V w24 = p21 - p18;
    const V w25 = p22 - p19;
    const V w26 = p23 - p20;

    const V p27 = w6 * w8;
    const V p28 = w7 * y[3];
    const V p29 = x[5] * w9;
    const V p30 = w10 * w12;
    const V p31 = w11 * x[3];
    const V p32 = y[5] * w13;

    const V w33 = p27 - p30 - w26;

    const V p34 = w12 * w14;
    const V p35 = w13 * y[7];
    const V p36 = x[6] * w15;
    const V p37 = w8 * w16;
    const V p38 = w9 * x[7];
    const V p39 = y[6] * w17;

    const V w40 = p34 - p37 - w24;

    const V p41 = w16 * w10;

    const V w42 = p41 + p19;

    const V p43 = w17 * y[2];
    const V p44 = x[1] * w11;
    const V p45 = y[1] * x[5];
    const V p46 = y[7] * x[2];
    const V p47 = w5 * x[2];
    const V p48 = y[1] * w0;

    out[0] = w24 - w26;
    out[1] = -w42 - p44 + p46 + p48;
    out[3] = p31 - p28 + w33;
    out[4] = w25 - w24;
    out[5] = p32 - p29 - w33;
    out[7] = p38 - p35 + w40;
    out[8] = w26 - w25;
    out[6] = p39 - p36 - w40;
    out[2] = w42 - p43 - p45 + p47;
