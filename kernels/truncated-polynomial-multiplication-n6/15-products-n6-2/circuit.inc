/* Generated from circuit C011598,
 * truncated-polynomial-multiplication-15-products-n6-2.txt by
 * tools/circuit_body.py: 15 products and 41 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[4] * y[4];

    const V w2 = x[0] + x[4];
    const V w3 = y[0] + y[4];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[2] * y[2];

    const V w8 = x[0] + x[2];
    const V w9 = y[0] + y[2];

    const V w10 = w8 * w9;

    const V w11 = w10 - w0;
    const V w12 = w11 - w7;
    const V w13 = w6 + w7;

    const V w14 = x[1] * y[1];
    const V w15 = x[5] * y[5];

    const V w16 = x[1] + x[5];
    const V w17 = y[1] + y[5];

    const V w18 = w16 * w17;

    const V w19 = w18 - w14;
    const V w20 = w19 - w15;

    const V w21 = x[3] * y[3];

    const V w22 = x[1] + x[3];
    const V w23 = y[1] + y[3];

    const V w24 = w22 * w23;

    const V w25 = w24 - w14;
    const V w26 = w25 - w21;
    const V w27 = w20 + w21;
    const V w28 = x[0] + x[1];
    const V w29 = x[2] + x[3];
    const V w30 = x[4] + x[5];
    const V w31 = y[0] + y[1];
    const V w32 = y[2] + y[3];
    const V w33 = y[4] + y[5];

    const V w34 = w28 * w31;
    const V w35 = w30 * w33;

    const V w36 = w28 + w30;
    const V w37 = w31 + w33;

    const V w38 = w36 * w37;

    const V w39 = w38 - w34;
    const V w40 = w39 - w35;

    const V w41 = w29 * w32;

    const V w42 = w28 + w29;
    const V w43 = w31 + w32;

    const V w44 = w42 * w43;

    const V w45 = w44 - w34;
    const V w46 = w45 - w41;
    const V w47 = w40 + w41;
    const V w48 = w34 - w0;
    const V w49 = w46 - w12;
    const V w50 = w47 - w13;
    out[1] = w48 - w14;
    out[3] = w49 - w26;
    out[5] = w50 - w27;
    out[2] = w12 + w14;
    out[4] = w13 + w26;
    out[0] = w0;
