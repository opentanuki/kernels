/* Generated from circuit C011699, matrix-permanent-8-products-n3-2.txt by
 * tools/circuit_body.py: 8 products and 27 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V w1 = x[0] + x[1] + x[2];
    const V w2 = x[3] + x[4] + x[5];
    const V w3 = x[6] + x[7] + x[8];

    const V w4 = w1 * w2;
    const V w5 = w4 * w3;

    const V w6 = x[0] + x[1] - x[2];
    const V w7 = x[3] + x[4] - x[5];
    const V w8 = x[6] + x[7] - x[8];

    const V w9 = w6 * w7;
    const V w10 = w9 * w8;

    const V w11 = x[0] - x[1] + x[2];
    const V w12 = x[3] - x[4] + x[5];
    const V w13 = x[6] - x[7] + x[8];

    const V w14 = w11 * w12;
    const V w15 = w14 * w13;

    const V w16 = x[0] - x[1] - x[2];
    const V w17 = x[3] - x[4] - x[5];
    const V w18 = x[6] - x[7] - x[8];

    const V w19 = w16 * w17;
    const V w20 = w19 * w18;

    out[0] = OT_FMA(OT_FMA(OT_FMA(0.25f*w5, w10, -0.25f), w15, -0.25f), w20, 0.25f);
