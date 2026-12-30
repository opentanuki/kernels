/* Generated from circuit C011430,
 * finite-impulse-response-filtering-22-products-m2-r11.txt by
 * tools/circuit_body.py: 22 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[1];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[2];

    const V w4 = w2 + w3;

    const V w5 = x[3] * y[3];

    const V w6 = w4 + w5;

    const V w7 = x[4] * y[4];

    const V w8 = w6 + w7;

    const V w9 = x[5] * y[5];

    const V w10 = w8 + w9;

    const V w11 = x[6] * y[6];

    const V w12 = w10 + w11;

    const V w13 = x[7] * y[7];

    const V w14 = w12 + w13;

    const V w15 = x[8] * y[8];

    const V w16 = w14 + w15;

    const V w17 = x[9] * y[9];

    const V w18 = w16 + w17;

    const V w19 = x[10] * y[10];

    out[0] = w18 + w19;

    const V w21 = x[0] * y[1];
    const V w22 = x[1] * y[2];

    const V w23 = w21 + w22;

    const V w24 = x[2] * y[3];

    const V w25 = w23 + w24;

    const V w26 = x[3] * y[4];

    const V w27 = w25 + w26;

    const V w28 = x[4] * y[5];

    const V w29 = w27 + w28;

    const V w30 = x[5] * y[6];

    const V w31 = w29 + w30;

    const V w32 = x[6] * y[7];

    const V w33 = w31 + w32;

    const V w34 = x[7] * y[8];

    const V w35 = w33 + w34;

    const V w36 = x[8] * y[9];

    const V w37 = w35 + w36;

    const V w38 = x[9] * y[10];

    const V w39 = w37 + w38;

    const V w40 = x[10] * y[11];

    out[1] = w39 + w40;
