/* Generated from circuit C010054, matrix-permanent-28-products-n4-2.txt by
 * tools/circuit_body.py: 28 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[4] * x[1];
    const V w1 = x[5] * x[0];

    const V w2 = w0 + w1;

    const V w3 = x[4] * x[2];
    const V w4 = x[6] * x[0];

    const V w5 = w3 + w4;

    const V w6 = x[4] * x[3];
    const V w7 = x[7] * x[0];

    const V w8 = w6 + w7;

    const V w9 = x[5] * x[2];
    const V w10 = x[6] * x[1];

    const V w11 = w9 + w10;

    const V w12 = x[5] * x[3];
    const V w13 = x[7] * x[1];

    const V w14 = w12 + w13;

    const V w15 = x[6] * x[3];
    const V w16 = x[7] * x[2];

    const V w17 = w15 + w16;

    const V w18 = x[8] * w11;
    const V w19 = x[9] * w5;

    const V w20 = w18 + w19;

    const V w21 = x[10] * w2;

    const V w22 = w20 + w21;

    const V w23 = x[8] * w14;
    const V w24 = x[9] * w8;

    const V w25 = w23 + w24;

    const V w26 = x[11] * w2;

    const V w27 = w25 + w26;

    const V w28 = x[8] * w17;
    const V w29 = x[10] * w8;

    const V w30 = w28 + w29;

    const V w31 = x[11] * w5;

    const V w32 = w30 + w31;

    const V w33 = x[9] * w17;
    const V w34 = x[10] * w14;

    const V w35 = w33 + w34;

    const V w36 = x[11] * w11;

    const V w37 = w35 + w36;

    const V w38 = x[12] * w37;
    const V w39 = x[13] * w32;

    const V w40 = w38 + w39;

    const V w41 = x[14] * w27;

    const V w42 = w40 + w41;

    const V w43 = x[15] * w22;

    out[0] = w42 + w43;
