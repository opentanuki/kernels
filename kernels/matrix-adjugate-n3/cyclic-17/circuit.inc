/* Generated from circuit C001654, matrix-adjugate-cyclic-17-n3.txt by
 * tools/circuit_body.py: 17 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[1] * x[3];
    const V p1 = x[5] * x[7];
    const V p2 = x[6] * x[2];

    const V w3 = x[1] + x[2];
    const V w4 = x[6] + x[7];
    const V w5 = x[8] + w4;
    const V w6 = x[0] + w3;

    const V p7 = w3 * w4;

    const V w8 = p7 - p2;

    const V p9 = x[8] * x[4];

    out[0] = p9 - p1;

    const V p11 = x[1] * w5;

    out[1] = w8 - p11;

    const V p13 = x[6] * x[5];
    const V p14 = x[3] * x[8];

    out[3] = p13 - p14;

    const V p16 = x[0] * x[8];

    out[4] = p16 - p2;

    const V p18 = x[3] * x[2];
    const V p19 = x[5] * x[0];

    out[5] = p18 - p19;

    const V p21 = x[7] * w6;

    out[7] = w8 - p21;

    const V p23 = x[4] * x[0];

    out[8] = p23 - p0;

    const V p25 = x[7] * x[3];
    const V p26 = x[6] * x[4];

    out[6] = p25 - p26;

    const V p28 = x[5] * x[1];
    const V p29 = x[2] * x[4];

    out[2] = p28 - p29;
