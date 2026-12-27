/* Generated from circuit C001697, matrix-adjugate-form-pairs-integral-n3.txt
 * by tools/circuit_body.py: 14 products and 35 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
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

    const V p22 = w6 * x[4];
    const V p23 = w8 * w2;
    const V p24 = w10 * w3;
    const V p25 = w12 * x[3];
    const V p26 = w14 * w15;
    const V p27 = w0 * w9;
    const V p28 = x[1] * w7;
    const V p29 = x[0] * w13;
    const V p30 = w1 * w11;
    const V p31 = w16 * w17;
    const V p32 = w18 * w19;
    const V p33 = w20 * w21;

    out[0] = p22 - p23;
    out[3] = p24 - p25;
    out[1] = p27 - p28;
    out[4] = p29 - p30;
    out[6] = p26 - p22 + p25;
    out[7] = p28 - p29 - p31;
    out[2] = p23 - p27 - p32;
    out[5] = p25 - p29 - p33;

    const V p42 = x[0] * x[4];
    const V p43 = x[1] * x[3];

    out[8] = p42 - p43;
