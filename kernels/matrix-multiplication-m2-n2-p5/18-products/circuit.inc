/* Generated from circuit C009814,
 * matrix-multiplication-18-products-m2-n2-p5.txt by tools/circuit_body.py:
 * 18 products and 41 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[5];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[6];

    const V w7 = y[1] + y[6];

    const V w8 = x[2] * w7;

    out[0] = w4 + w2;
    out[6] = w8 - w6;
    const V w11 = x[0] + x[2];
    const V w12 = x[1] + x[3];
    const V w13 = y[0] + y[1];
    const V w14 = y[5] + y[6];

    const V w15 = w12 * w14;
    const V w16 = w11 * w13;

    const V w17 = x[2] + x[1];
    const V w18 = y[0] - y[6];

    const V w19 = w17 * w18;

    out[1] = -w4 - w8 + w16 - w19;
    out[5] = w6 - w2 + w15 + w19;
    const V w22 = x[2] - x[0];
    const V w23 = x[3] - x[1];
    const V w24 = y[2] + y[7];

    const V w25 = x[1] * w24;

    const V w26 = x[0] - x[1];

    const V w27 = w26 * y[2];

    const V w28 = x[2] - x[3];

    const V w29 = w28 * y[8];

    const V w30 = y[3] + y[8];

    const V w31 = x[2] * w30;
    const V w32 = w23 * y[9];
    const V w33 = w22 * y[4];

    out[2] = w27 + w25;
    out[8] = w31 - w29;
    const V w36 = w33 + w32;
    const V w37 = x[0] + x[2];
    const V w38 = x[1] + x[3];
    const V w39 = y[2] + y[3];
    const V w40 = y[7] + y[8];

    const V w41 = w38 * w40;
    const V w42 = w37 * w39;

    const V w43 = x[2] + x[1];
    const V w44 = y[2] - y[8];

    const V w45 = w43 * w44;

    out[3] = -w27 - w31 + w42 - w45;
    out[7] = w29 - w25 + w41 + w45;

    const V w48 = x[0] * y[4];
    const V w49 = x[1] * y[9];

    const V w50 = w48 + w49;
    out[9] = w36 + w50;
    out[4] = w50;
