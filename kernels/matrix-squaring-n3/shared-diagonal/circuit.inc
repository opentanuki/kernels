/* Generated from circuit C001692, matrix-squaring-shared-diagonal-n3.txt by
 * tools/circuit_body.py: 14 products and 42 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[2] + w0;
    const V w2 = x[5] - w1;
    const V w3 = x[6] + w0;
    const V w4 = x[7] - w3;
    const V w5 = x[0] + x[8];
    const V w6 = x[1] + w5;
    const V w7 = x[3] + w5;
    const V w8 = x[4] + x[8];
    const V w9 = x[0] + w8;
    const V w10 = x[1] + w8;
    const V w11 = x[2] + w10;
    const V w12 = x[6] + w8;
    const V w13 = x[3] + w12;
    const V w14 = w1 + w12;
    const V w15 = w7 + w10;
    const V w16 = x[7] - w6;
    const V w17 = x[5] - w7;
    const V w18 = w2 - w13;
    const V w19 = w16 + w18;
    const V w20 = w19 - w4;

    const V p21 = x[7] * x[5];
    const V p22 = x[6] * w17;
    const V p23 = w8 * w19;
    const V p24 = w12 * w20;
    const V p25 = x[3] * w4;
    const V p26 = w13 * w11;
    const V p27 = x[2] * w16;
    const V p28 = x[1] * w2;
    const V p29 = w10 * w18;
    const V p30 = w5 * w0;
    const V p31 = w9 * w9;
    const V p32 = w3 * w7;
    const V p33 = w1 * w6;
    const V p34 = w14 * w15;

    const V w35 = p30 - p33;
    const V w36 = p34 + w35 - p32;
    const V w37 = p24 - p22;
    const V w38 = p28 - p29;
    const V w39 = p26 - w36;
    const V s = w37 + w39;
    const V w40 = OT_FMA(0.5f*s, w38, -0.5f);
    const V w41 = p21 + p31 + w40 - p30;
    const V w42 = p30 - p32;
    out[0] = p31 + w39;
    out[1] = p27 - w35;
    out[2] = p28 - w35;
    out[3] = p22 - w42;
    out[4] = w38 + w41;
    out[5] = w36 + w40;
    out[6] = p25 - w42;
    out[7] = p23 - w40;
    out[8] = w41 - w37;
