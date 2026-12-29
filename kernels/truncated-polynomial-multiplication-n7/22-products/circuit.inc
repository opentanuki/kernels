/* Generated from circuit C011073,
 * truncated-polynomial-multiplication-22-products-n7.txt by
 * tools/circuit_body.py: 22 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[2];
    const V w2 = x[2] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[4];
    const V w5 = x[2] * y[2];

    const V w6 = w4 + w5;

    const V w7 = x[4] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[0] * y[6];
    const V w10 = x[2] * y[4];

    const V w11 = w9 + w10;

    const V w12 = x[4] * y[2];

    const V w13 = w11 + w12;

    const V w14 = x[6] * y[0];

    const V w15 = w13 + w14;

    const V w16 = x[1] * y[1];
    const V w17 = x[1] * y[3];
    const V w18 = x[3] * y[1];

    const V w19 = w17 + w18;

    const V w20 = x[1] * y[5];
    const V w21 = x[3] * y[3];

    const V w22 = w20 + w21;

    const V w23 = x[5] * y[1];

    const V w24 = w22 + w23;
    const V w25 = x[0] + x[1];
    const V w26 = x[2] + x[3];
    const V w27 = x[4] + x[5];
    const V w28 = y[0] + y[1];
    const V w29 = y[2] + y[3];
    const V w30 = y[4] + y[5];

    const V w31 = w25 * w28;
    const V w32 = w25 * w29;
    const V w33 = w26 * w28;

    const V w34 = w32 + w33;

    const V w35 = w25 * w30;
    const V w36 = w26 * w29;

    const V w37 = w35 + w36;

    const V w38 = w27 * w28;

    const V w39 = w37 + w38;
    const V w40 = w31 - w0;
    const V w41 = w34 - w3;
    const V w42 = w39 - w8;
    out[1] = w40 - w16;
    out[3] = w41 - w19;
    out[5] = w42 - w24;
    out[2] = w3 + w16;
    out[4] = w8 + w19;
    out[6] = w15 + w24;
    out[0] = w0;
