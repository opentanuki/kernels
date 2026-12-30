/* Generated from circuit C010584,
 * matrix-multiplication-25-products-m5-n5-p1.txt by tools/circuit_body.py:
 * 25 products and 20 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[2];

    const V w4 = w2 + w3;

    const V w5 = x[3] * y[3];

    const V w6 = w4 + w5;

    const V w7 = x[4] * y[4];

    out[0] = w6 + w7;

    const V w9 = x[5] * y[0];
    const V w10 = x[6] * y[1];

    const V w11 = w9 + w10;

    const V w12 = x[7] * y[2];

    const V w13 = w11 + w12;

    const V w14 = x[8] * y[3];

    const V w15 = w13 + w14;

    const V w16 = x[9] * y[4];

    out[1] = w15 + w16;

    const V w18 = x[10] * y[0];
    const V w19 = x[11] * y[1];

    const V w20 = w18 + w19;

    const V w21 = x[12] * y[2];

    const V w22 = w20 + w21;

    const V w23 = x[13] * y[3];

    const V w24 = w22 + w23;

    const V w25 = x[14] * y[4];

    out[2] = w24 + w25;

    const V w27 = x[15] * y[0];
    const V w28 = x[16] * y[1];

    const V w29 = w27 + w28;

    const V w30 = x[17] * y[2];

    const V w31 = w29 + w30;

    const V w32 = x[18] * y[3];

    const V w33 = w31 + w32;

    const V w34 = x[19] * y[4];

    out[3] = w33 + w34;

    const V w36 = x[20] * y[0];
    const V w37 = x[21] * y[1];

    const V w38 = w36 + w37;

    const V w39 = x[22] * y[2];

    const V w40 = w38 + w39;

    const V w41 = x[23] * y[3];

    const V w42 = w40 + w41;

    const V w43 = x[24] * y[4];

    out[4] = w42 + w43;
