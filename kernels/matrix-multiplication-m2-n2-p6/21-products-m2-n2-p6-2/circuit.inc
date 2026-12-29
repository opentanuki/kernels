/* Generated from circuit C010430,
 * matrix-multiplication-21-products-m2-n2-p6-2.txt by tools/circuit_body.py:
 * 21 products and 54 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V w1 = y[1] + y[7];

    const V w2 = x[2] * w1;

    const V w3 = x[2] - x[3];

    const V w4 = w3 * y[7];

    const V w5 = x[1] + x[2];
    const V w6 = y[3] - y[7];

    const V w7 = w5 * w6;

    const V w8 = x[1] + x[3];
    const V w9 = y[7] + y[9];

    const V w10 = w8 * w9;

    const V w11 = x[0] + x[2];
    const V w12 = y[1] + y[3];

    const V w13 = w11 * w12;

    const V w14 = y[3] + y[9];

    const V w15 = x[1] * w14;

    const V w16 = y[0] + y[6];

    const V w17 = x[3] * w16;

    const V w18 = x[2] - x[3];

    const V w19 = w18 * y[0];

    const V w20 = x[0] + x[3];
    const V w21 = y[0] + y[11];

    const V w22 = w20 * w21;

    const V w23 = x[1] + x[3];
    const V w24 = y[6] - y[11];

    const V w25 = w23 * w24;

    const V w26 = y[5] + y[11];

    const V w27 = x[0] * w26;

    const V w28 = y[2] - y[8];

    const V w29 = x[3] * w28;

    const V w30 = x[0] + x[2];
    const V w31 = y[0] - y[5];

    const V w32 = w30 * w31;

    const V w33 = x[0] - x[1];

    const V w34 = w33 * y[3];

    const V w35 = x[2] + x[3];

    const V w36 = w35 * y[2];

    const V w37 = x[0] - x[1];

    const V w38 = w37 * y[11];

    const V w39 = x[0] + x[3];
    const V w40 = y[2] + y[10];

    const V w41 = w39 * w40;

    const V w42 = x[0] - x[2];
    const V w43 = y[2] + y[4];

    const V w44 = w42 * w43;

    const V w45 = y[4] - y[10];

    const V w46 = x[0] * w45;

    const V w47 = x[0] + x[1];

    const V w48 = w47 * y[10];

    const V w49 = x[1] - x[3];
    const V w50 = y[8] + y[10];

    const V w51 = w49 * w50;

    out[0] = w22 - w17 + w25 - w38;
    out[1] = -w2 - w7 + w13 - w34;
    out[2] = w41 - w29 - w48 + w51;
    out[3] = w15 + w34;
    out[4] = w46 + w48;
    out[5] = w27 - w38;
    out[6] = w17 + w19;
    out[7] = w2 - w4;
    out[8] = w36 - w29;
    out[9] = w4 + w7 + w10 - w15;
    out[10] = w41 - w36 - w44 + w46;
    out[11] = w19 + w22 - w27 - w32;
