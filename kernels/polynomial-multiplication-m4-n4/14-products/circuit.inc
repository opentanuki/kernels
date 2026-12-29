/* Generated from circuit C011513,
 * polynomial-multiplication-14-products-m4-n4.txt by tools/circuit_body.py:
 * 14 products and 36 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = y[3] + y[1];
    const V w1 = y[2] + y[0];
    const V w2 = w0 + w1;

    const V w3 = x[3] * w0;

    const V w4 = x[1] - x[3];
    const V w5 = y[3] + y[2];

    const V w6 = x[2] * w5;

    const V w7 = w4 - x[2];

    const V w8 = w7 * y[3];

    const V w9 = w6 + w8;
    const V w10 = x[3] - x[2];

    const V w11 = w10 * y[2];

    const V w12 = w6 + w11;
    const V w13 = w3 + w9;
    const V w14 = y[1] + y[0];

    const V w15 = x[3] * y[1];

    const V w16 = w3 - w15;

    const V w17 = x[0] * w2;

    const V w18 = x[3] + x[0];

    const V w19 = w18 * w0;

    const V w20 = w17 - w19;
    const V w21 = x[1] - x[0];

    const V w22 = w21 * w1;

    const V w23 = w17 + w22;
    const V w24 = x[3] - x[1];
    const V w25 = x[2] + x[0];
    const V w26 = x[3] + x[1];

    const V w27 = w25 * w5;

    const V w28 = w24 + w25;

    const V w29 = w28 * y[3];

    const V w30 = w29 - w27;
    const V w31 = w25 - w26;

    const V w32 = w31 * y[2];

    const V w33 = w32 - w27;
    const V w34 = w20 + w30;
    const V w35 = w23 + w33;
    const V w36 = x[1] + x[3];
    const V w37 = x[2] - x[0];

    const V w38 = w37 * w14;

    const V w39 = w36 - w37;

    const V w40 = w39 * y[1];

    const V w41 = w38 + w40;
    const V w42 = w24 - w37;

    const V w43 = w42 * y[0];

    const V w44 = w38 + w43;
    const V w45 = w20 + w41;
    out[3] = w23 + w44;
    out[0] = w13 + w34;
    out[1] = w12 + w35;
    out[2] = w16 + w45;
    out[4] = w13;
    out[5] = w12;
    out[6] = w16;
