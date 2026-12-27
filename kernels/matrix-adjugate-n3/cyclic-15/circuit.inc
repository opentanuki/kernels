/* Generated from circuit C001597, matrix-adjugate-cyclic-15-n3.txt by
 * tools/circuit_body.py: 15 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[1] * x[3];
    const V p1 = x[5] * x[7];
    const V p2 = x[6] * x[2];

    const V w3 = x[1] + x[2];
    const V w4 = x[5] + x[3];
    const V w5 = x[6] + x[7];
    const V w6 = x[8] + w5;
    const V w7 = x[0] + w3;
    const V w8 = x[4] + w4;

    const V p9 = w3 * w5;

    const V w10 = p9 - p2;

    const V p11 = w4 * w3;

    const V w12 = p11 - p0;

    const V p13 = w5 * w4;

    const V w14 = p13 - p1;

    const V p15 = x[8] * x[4];

    out[0] = p15 - p1;

    const V p17 = x[1] * w6;

    out[1] = w10 - p17;

    const V p19 = x[3] * w6;

    out[3] = w14 - p19;

    const V p21 = x[0] * x[8];

    out[4] = p21 - p2;

    const V p23 = x[5] * w7;

    out[5] = w12 - p23;

    const V p25 = x[7] * w7;

    out[7] = w10 - p25;

    const V p27 = x[4] * x[0];

    out[8] = p27 - p0;

    const V p29 = x[6] * w8;

    out[6] = w14 - p29;

    const V p31 = x[2] * w8;

    out[2] = w12 - p31;
