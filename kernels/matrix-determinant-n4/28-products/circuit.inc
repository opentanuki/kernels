/* Generated from circuit C010019, matrix-determinant-28-products-n4.txt by
 * tools/circuit_body.py: 28 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w1 = x[10] * x[15];
    const V w2 = x[11] * x[14];

    const V w3 = w1 - w2;

    const V w4 = x[5] * w3;
    const V w5 = x[9] * x[15];
    const V w6 = x[11] * x[13];

    const V w7 = w5 - w6;

    const V w8 = x[6] * w7;
    const V w9 = x[9] * x[14];
    const V w10 = x[10] * x[13];

    const V w11 = w9 - w10;

    const V w12 = x[7] * w11;

    const V w13 = w4 - w8 + w12;

    const V w14 = x[0] * w13;
    const V w15 = x[4] * w3;
    const V w16 = x[8] * x[15];
    const V w17 = x[11] * x[12];

    const V w18 = w16 - w17;

    const V w19 = x[6] * w18;
    const V w20 = x[8] * x[14];
    const V w21 = x[10] * x[12];

    const V w22 = w20 - w21;

    const V w23 = x[7] * w22;

    const V w24 = w15 - w19 + w23;

    const V w25 = x[1] * w24;
    const V w26 = x[4] * w7;
    const V w27 = x[5] * w18;
    const V w28 = x[8] * x[13];
    const V w29 = x[9] * x[12];

    const V w30 = w28 - w29;

    const V w31 = x[7] * w30;

    const V w32 = w26 - w27 + w31;

    const V w33 = x[2] * w32;
    const V w34 = x[4] * w11;
    const V w35 = x[5] * w22;
    const V w36 = x[6] * w30;

    const V w37 = w34 - w35 + w36;

    const V w38 = x[3] * w37;

    out[0] = w14 - w25 + w33 - w38;
