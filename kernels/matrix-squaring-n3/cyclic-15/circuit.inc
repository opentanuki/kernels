/* Generated from circuit C001566, matrix-squaring-cyclic-15-n3.txt by
 * tools/circuit_body.py: 15 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[1] * x[3];
    const V p1 = x[5] * x[7];
    const V p2 = x[6] * x[2];

    const V w3 = x[0] + x[4];
    const V w4 = x[4] + x[8];
    const V w5 = x[8] + x[0];
    const V w6 = x[1] + x[2];
    const V w7 = x[5] + x[3];
    const V w8 = x[6] + x[7];
    const V w9 = w3 - w8;
    const V w10 = w4 - w6;
    const V w11 = w5 - w7;

    const V p12 = w6 * w8;

    const V w13 = p12 - p2;

    const V p14 = w7 * w6;

    const V w15 = p14 - p0;

    const V p16 = w8 * w7;

    const V w17 = p16 - p1;

    const V p18 = x[0] * x[0];

    out[0] = p18 + p0 + p2;

    const V p20 = x[1] * w9;

    out[1] = p20 + w13;

    const V p22 = x[3] * w9;

    out[3] = p22 + w17;

    const V p24 = x[4] * x[4];

    out[4] = p24 + p1 + p0;

    const V p26 = x[5] * w10;

    out[5] = p26 + w15;

    const V p28 = x[7] * w10;

    out[7] = p28 + w13;

    const V p30 = x[8] * x[8];

    out[8] = p30 + p2 + p1;

    const V p32 = x[6] * w11;

    out[6] = p32 + w17;

    const V p34 = x[2] * w11;

    out[2] = p34 + w15;
