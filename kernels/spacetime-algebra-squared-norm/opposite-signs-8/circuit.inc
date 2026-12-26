/* Generated from circuit C001280,
 * spacetime-algebra-squared-norm-opposite-signs-8.txt by
 * tools/circuit_body.py: 8 products and 23 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[0] - x[2];

    const V w2 = w0 * w1;

    const V w3 = x[1] + x[3];
    const V w4 = x[1] - x[3];

    const V w5 = w3 * w4;

    const V w6 = x[6] + x[4];
    const V w7 = x[6] - x[4];

    const V w8 = w6 * w7;

    const V w9 = x[7] + x[5];
    const V w10 = x[7] - x[5];

    const V w11 = w9 * w10;

    const V w12 = x[10] + x[8];
    const V w13 = x[10] - x[8];

    const V w14 = w12 * w13;

    const V w15 = x[11] + x[9];
    const V w16 = x[11] - x[9];

    const V w17 = w15 * w16;

    const V w18 = x[12] + x[14];
    const V w19 = x[12] - x[14];

    const V w20 = w18 * w19;

    const V w21 = x[13] + x[15];
    const V w22 = x[13] - x[15];

    const V w23 = w21 * w22;

    out[0] = w2 + w5 + w8 + w11 + w14 + w17 + w20 + w23;
