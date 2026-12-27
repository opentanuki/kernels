/* Generated from circuit C001642, matrix-squaring-cyclic-17-n3.txt by
 * tools/circuit_body.py: 17 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[1] * x[3];
    const V p1 = x[5] * x[7];
    const V p2 = x[6] * x[2];

    const V w3 = x[0] + x[4];
    const V w4 = x[4] + x[8];
    const V w5 = x[8] + x[0];
    const V w6 = x[1] + x[2];
    const V w7 = x[6] + x[7];
    const V w8 = w3 - w7;
    const V w9 = w4 - w6;

    const V p10 = w6 * w7;

    const V w11 = p10 - p2;

    const V p12 = x[0] * x[0];

    out[0] = p12 + p0 + p2;

    const V p14 = x[1] * w8;

    out[1] = p14 + w11;

    const V p16 = x[3] * w3;
    const V p17 = x[6] * x[5];

    out[3] = p16 + p17;

    const V p19 = x[4] * x[4];

    out[4] = p19 + p1 + p0;

    const V p21 = x[5] * w4;
    const V p22 = x[3] * x[2];

    out[5] = p21 + p22;

    const V p24 = x[7] * w9;

    out[7] = p24 + w11;

    const V p26 = x[8] * x[8];

    out[8] = p26 + p2 + p1;

    const V p28 = x[6] * w5;
    const V p29 = x[7] * x[3];

    out[6] = p28 + p29;

    const V p31 = x[2] * w5;
    const V p32 = x[5] * x[1];

    out[2] = p31 + p32;
