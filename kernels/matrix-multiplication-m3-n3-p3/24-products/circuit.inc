/* Generated from circuit C011551,
 * matrix-multiplication-24-products-m3-n3-p3.txt by tools/circuit_body.py:
 * 24 products and 84 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[4];
    const V w2 = y[0] + y[4];

    const V w3 = w1 * w2;

    const V w4 = x[3] + x[4];

    const V w5 = w4 * y[0];

    const V w6 = y[1] - y[4];

    const V w7 = x[0] * w6;

    const V w8 = y[3] - y[0];

    const V w9 = x[4] * w8;

    const V w10 = x[0] + x[1];

    const V w11 = w10 * y[4];

    const V w12 = x[3] - x[0];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[1] - x[4];
    const V w16 = y[3] + y[4];

    const V w17 = w15 * w16;

    const V w18 = x[8] + x[2];
    const V w19 = y[8] + y[2];

    const V w20 = w18 * w19;

    const V w21 = x[8] + x[2] - x[6];
    const V w22 = y[8] + y[2] - y[6];

    const V w23 = w21 * w22;

    const V w24 = x[8] + x[5] - x[6];
    const V w25 = y[8] + y[5] - y[6];

    const V w26 = w24 * w25;

    const V w27 = x[8] + x[5] - x[6] - x[7];
    const V w28 = y[8] + y[5] - y[6] - y[7];

    const V w29 = w27 * w28;

    const V w30 = x[8] - x[6] - x[7];
    const V w31 = y[8] - y[6] - y[7];

    const V w32 = w30 * w31;

    const V w33 = x[0] - x[8] - x[2] + x[6];

    const V w34 = w33 * y[2];

    const V w35 = x[1] + x[7];

    const V w36 = w35 * y[5];
    const V w37 = x[3] * y[2];

    const V w38 = x[4] - x[8] - x[5] + x[6] + x[7];

    const V w39 = w38 * y[5];

    const V w40 = y[0] - y[8] - y[2] + y[6];

    const V w41 = x[6] * w40;

    const V w42 = y[1] + y[7];

    const V w43 = x[6] * w42;
    const V w44 = x[7] * y[3];

    const V w45 = y[4] - y[8] - y[5] + y[6] + y[7];

    const V w46 = x[7] * w45;
    const V w47 = x[2] * y[6];
    const V w48 = x[5] * y[6];
    const V w49 = x[2] * y[7];
    const V w50 = x[5] * y[7];

    out[0] = w3 + w9 - w11 + w17 + w47;
    out[1] = w7 + w11 + w49;
    out[2] = w23 - w26 + w29 - w32 + w34 + w36 + w47 + w50;
    out[3] = w5 + w9 + w48;
    out[4] = w3 - w5 + w7 + w14 + w50;
    out[5] = w29 - w32 + w37 + w39 + w48 + w50;
    out[6] = w20 - w23 + w41 + w44 - w47;
    out[7] = w26 - w29 + w43 + w46 - w50;
    out[8] = w20 - w23 + w26 - w29 + w32 - w47 - w50;
