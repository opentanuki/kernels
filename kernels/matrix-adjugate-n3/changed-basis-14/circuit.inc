/* Generated from circuit C001537, matrix-adjugate-changed-basis-14-n3.txt by
 * tools/circuit_body.py: 14 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[2] - x[0];
    const V w1 = x[1] + w0;
    const V w2 = x[4] - x[3];
    const V w3 = x[5] - x[2];
    const V w4 = x[5] + w2;
    const V w5 = x[0] - x[6];
    const V w6 = w5 - x[3];
    const V w7 = x[7] - x[1];
    const V w8 = x[4] + w7;
    const V w9 = x[8] - x[6];
    const V w10 = x[8] + w3;
    const V w11 = x[7] + w9;
    const V w12 = w1 - w4;
    const V w13 = w6 + w8;
    const V w14 = w10 + w13;

    const V p15 = x[4] * x[8];
    const V p16 = x[5] * x[7];
    const V p17 = x[3] * w11;
    const V p18 = w4 * x[6];
    const V p19 = w2 * w9;
    const V p20 = x[1] * w10;
    const V p21 = x[2] * w8;
    const V p22 = x[0] * w14;
    const V p23 = w1 * w6;
    const V p24 = w0 * w13;
    const V p25 = w3 * w7;
    const V p26 = w12 * w5;
    const V p27 = x[0] * x[8];
    const V p28 = x[2] * x[6];

    const V w29 = p27 - p28;
    const V w30 = p22 - w29;
    const V w31 = p21 - p24 - w30;
    const V w32 = p18 - p26;
    const V w33 = p16 - p25;
    const V w34 = p19 - p15;
    out[0] = p15 - p16;
    out[1] = w33 - p20;
    out[2] = w33 - p21;
    out[3] = p18 + w34;
    out[6] = p17 + w34;
    out[7] = w32 - w30;
    out[8] = p23 + w31 + w32;
    out[4] = w29;
    out[5] = w31;
