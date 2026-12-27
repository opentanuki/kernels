/* Generated from circuit C001686, matrix-commutator-orientation-27-n3.txt by
 * tools/circuit_body.py: 27 products and 41 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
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
    const V w10 = x[1] - x[7];
    const V w11 = w2 - w10;
    const V w12 = y[5] - y[2];
    const V w13 = w3 - w12;

    const V p14 = x[3] * y[1];
    const V p15 = x[7] * y[5];
    const V p16 = x[2] * y[6];
    const V p17 = y[3] * x[1];
    const V p18 = y[7] * x[5];
    const V p19 = y[2] * x[6];

    const V w20 = p17 - p14;
    const V w21 = p18 - p15;
    const V w22 = p19 - p16;

    const V p23 = w6 * w8;

    const V w24 = p23 + p16;

    const V p25 = w7 * y[3];
    const V p26 = x[5] * w9;
    const V p27 = y[5] * x[6];
    const V p28 = y[2] * x[3];
    const V p29 = w3 * x[3];
    const V p30 = y[5] * w1;
    const V p31 = x[6] * y[1];
    const V p32 = x[3] * y[7];
    const V p33 = w1 * y[7];
    const V p34 = x[6] * w5;
    const V p35 = w8 * w10;

    const V w36 = p35 + p17;

    const V p37 = w9 * x[7];
    const V p38 = y[6] * w11;
    const V p39 = w10 * w12;

    const V w40 = p39 + p15;

    const V p41 = w11 * y[2];
    const V p42 = x[1] * w13;
    const V p43 = y[1] * x[5];
    const V p44 = y[7] * x[2];
    const V p45 = w5 * x[2];
    const V p46 = y[1] * w0;

    out[0] = w20 - w22;
    out[1] = -w40 - p42 + p44 + p46;
    out[3] = w24 - p25 - p27 + p29;
    out[4] = w21 - w20;
    out[5] = -w24 - p26 + p28 + p30;
    out[7] = p31 - p33 - w36 + p37;
    out[8] = w22 - w21;
    out[6] = -p32 - p34 + w36 + p38;
    out[2] = w40 - p41 - p43 + p45;
