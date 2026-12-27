/* Generated from circuit C001715, matrix-adjugate-form-pairs-n3.txt by
 * tools/circuit_body.py: 13 products and 40 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[1] - x[2];
    const V w1 = x[0] - x[2];
    const V w2 = x[4] - x[5];
    const V w3 = x[3] - x[5];
    const V w4 = x[7] - x[8];
    const V w5 = x[6] - x[8];
    const V w6 = w2 - w4;
    const V w7 = w0 - w4;
    const V w8 = x[4] - x[7];
    const V w9 = x[1] - x[7];
    const V w10 = x[3] - x[6];
    const V w11 = x[0] - x[6];
    const V w12 = w3 - w5;
    const V w13 = w1 - w5;
    const V w14 = w10 + w6;
    const V w15 = x[4] - x[3];
    const V w16 = x[1] - x[0];
    const V w17 = w11 + w7;
    const V w18 = x[1] + w8;
    const V w19 = w2 - w0;
    const V w20 = w1 + w12;
    const V w21 = x[3] - x[0];
    const V w22 = w18 + w20;
    const V w23 = w15 - w16;

    const V p24 = w6 * x[4];
    const V p25 = w8 * w2;
    const V p26 = w10 * w3;
    const V p27 = w12 * x[3];
    const V p28 = w14 * w15;
    const V p29 = w0 * w9;
    const V p30 = x[1] * w7;
    const V p31 = x[0] * w13;
    const V p32 = w1 * w11;
    const V p33 = w16 * w17;
    const V p34 = w18 * w19;
    const V p35 = w20 * w21;
    const V p36 = w22 * w23;

    out[0] = p24 - p25;
    out[3] = p26 - p27;
    out[1] = p29 - p30;
    out[4] = p31 - p32;
    out[6] = p28 - p24 + p27;
    out[7] = p30 - p31 - p33;
    const V w43 = p25 - p29 - p34;
    const V w44 = p27 - p31 - p35;
    const V w45 = p36 - p28 + p33 - w43;
    out[8] = OT_FMA(0.5f*w45, w44, -0.5f);
    out[2] = w43;
    out[5] = w44;
