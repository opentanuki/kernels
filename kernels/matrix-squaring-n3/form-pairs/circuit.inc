/* Generated from circuit C001720, matrix-squaring-form-pairs-n3.txt by
 * tools/circuit_body.py: 14 products and 49 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[8] + x[4];
    const V w1 = x[0] + x[8];
    const V w2 = x[4] + x[0];
    const V w3 = x[0] + w0;

    const V p4 = w3 * w3;

    const V w5 = x[2] - x[1];
    const V w6 = w0 + x[2];
    const V w7 = w1 + x[5];
    const V w8 = x[5] - x[3];
    const V w9 = x[7] + w2;
    const V w10 = x[6] + w2;
    const V w11 = w7 + w9;
    const V w12 = w5 + w9;
    const V w13 = w1 + x[7];
    const V w14 = x[1] - x[7];
    const V w15 = x[3] - x[6];
    const V w16 = w0 + x[6];
    const V w17 = w8 + w10;
    const V w18 = w6 + w10;
    const V w19 = w11 - w15;
    const V w20 = w1 + x[3];
    const V w21 = x[1] + w0;
    const V w22 = w16 + w12;
    const V w23 = w13 - x[1];
    const V w24 = w7 - w5;
    const V w25 = w6 + w17;
    const V w26 = x[3] + w0;
    const V w27 = w23 + w25;
    const V w28 = w20 + w21;

    const V p29 = w11 * w1;
    const V p30 = w13 * w7;
    const V p31 = w15 * w8;
    const V p32 = w17 * x[3];
    const V p33 = w19 * w20;
    const V p34 = w5 * w14;
    const V p35 = x[1] * w12;
    const V p36 = w0 * w18;
    const V p37 = w6 * w16;
    const V p38 = w21 * w22;
    const V p39 = w23 * w24;
    const V p40 = w25 * w26;
    const V p41 = w27 * w28;

    const V w42 = p30 - p29;
    out[3] = p32 - p31;
    out[1] = p35 - p34;
    const V w45 = p37 - p36;
    out[6] = p33 - p29 - p32;
    out[7] = p38 - p35 - p36;
    const V w48 = p30 + p34 - p39;
    const V w49 = p40 - p32 - p36;
    const V w50 = p33 + p38 + w48 - p41;
    const V w51 = OT_FMA(0.5f*w50, w49, 0.5f);
    const V w52 = p4 + w51;
    out[0] = w52 + w45;
    out[4] = w52 + w42;
    out[8] = p4 + w42 + w45;
    out[2] = w48;
    out[5] = w49;
