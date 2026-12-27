/* Generated from circuit C001647, matrix-squaring-cyclic-16-n3.txt by
 * tools/circuit_body.py: 16 products and 23 linear gates, of which 0 are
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

    const V p16 = x[0] * x[0];

    out[0] = p16 + p0 + p2;

    const V p18 = x[1] * w9;

    out[1] = p18 + w13;

    const V p20 = x[3] * w3;
    const V p21 = x[6] * x[5];

    out[3] = p20 + p21;

    const V p23 = x[4] * x[4];

    out[4] = p23 + p1 + p0;

    const V p25 = x[5] * w10;

    out[5] = p25 + w15;

    const V p27 = x[7] * w10;

    out[7] = p27 + w13;

    const V p29 = x[8] * x[8];

    out[8] = p29 + p2 + p1;

    const V p31 = x[6] * w5;
    const V p32 = x[7] * x[3];

    out[6] = p31 + p32;

    const V p34 = x[2] * w11;

    out[2] = p34 + w15;
