/* Generated from circuit C009859,
 * matrix-multiplication-20-products-m2-n3-p4-3.txt by tools/circuit_body.py:
 * 20 products and 88 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = y[1] - y[5] - y[9];

    const V w2 = x[1] * w1;

    const V w3 = x[1] - x[2];
    const V w4 = y[1] - y[9];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[2] + x[5];
    const V w7 = y[1] - y[5] - y[7] - y[9];

    const V w8 = w6 * w7;

    const V w9 = x[1] - x[2] - x[4] + x[5];
    const V w10 = y[1] - y[5] - y[7] + y[8];

    const V w11 = w9 * w10;
    const V w12 = x[4] * y[7];

    const V w13 = x[1] - x[2] - x[3] - x[4];
    const V w14 = y[1] + y[8];

    const V w15 = w13 * w14;

    const V w16 = x[2] - x[5];
    const V w17 = y[1] - y[5] - y[7] - y[9] - y[10] - y[11];

    const V w18 = w16 * w17;

    const V w19 = x[0] + x[5];
    const V w20 = y[3] + y[10];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[2];
    const V w23 = y[1] - y[10];

    const V w24 = w22 * w23;

    const V w25 = x[3] + x[4];
    const V w26 = y[0] - y[8];

    const V w27 = w25 * w26;

    const V w28 = x[3] + x[5];
    const V w29 = y[3] + y[8];

    const V w30 = w28 * w29;

    const V w31 = y[3] - y[11];

    const V w32 = x[5] * w31;

    const V w33 = x[0] - x[3] - x[4];
    const V w34 = y[0] - y[4] - y[6] - y[8];

    const V w35 = w33 * w34;

    const V w36 = x[0] + x[1] - x[3] - x[4];
    const V w37 = y[1] + y[4] + y[6] + y[8];

    const V w38 = w36 * w37;
    const V w39 = x[1] * y[6];

    const V w40 = y[0] - y[4] - y[8];

    const V w41 = x[4] * w40;

    const V w42 = y[2] - y[10];

    const V w43 = x[0] * w42;

    const V w44 = x[0] + x[2];

    const V w45 = w44 * y[1];

    const V w46 = x[3] + x[5];

    const V w47 = w46 * y[8];

    const V w48 = x[0] - x[3];
    const V w49 = y[0] + y[2] + y[3] - y[4] - y[6] - y[8];

    const V w50 = w48 * w49;

    out[0] = w27 - w15 + w35 + w38 - w39 - w45;
    out[1] = w5 - w2 + w45;
    out[2] = w39 - w24 + w43 + w45;
    out[3] = w2 - w8 - w18 + w21 + w24 - w32 - w45;
    out[4] = w27 - w41 + w47;
    out[5] = w5 - w8 + w11 - w12 - w15 - w47;
    out[6] = w21 - w30 + w35 + w41 + w43 + w47 - w50;
    out[7] = w12 + w30 - w32 - w47;
