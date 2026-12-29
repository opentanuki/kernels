/* Generated from circuit C009863,
 * matrix-multiplication-23-products-m3-n3-p3-13.txt by
 * tools/circuit_body.py: 23 products and 110 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w1 = y[1] - y[3] + y[4];

    const V w2 = x[7] * w1;

    const V w3 = x[0] - x[6] + x[7];
    const V w4 = OT_FMA(y[1], y[3], -2) + y[4] + y[5];

    const V w5 = w3 * w4;

    const V w6 = x[4] - x[5] - x[7];
    const V w7 = y[3] + y[7];

    const V w8 = w6 * w7;

    const V w9 = y[3] - y[5];

    const V w10 = x[1] * w9;

    const V w11 = x[1] + x[4] - x[5];
    const V w12 = y[3] + y[8];

    const V w13 = w11 * w12;

    const V w14 = x[4] - x[5] - x[7] + x[8];

    const V w15 = w14 * y[7];

    const V w16 = y[0] - y[6] + y[7];

    const V w17 = x[8] * w16;

    const V w18 = x[0] - x[6] - x[8];
    const V w19 = y[0] - y[6] + y[8];

    const V w20 = w18 * w19;

    const V w21 = x[1] - x[2] + x[4] - x[5];

    const V w22 = w21 * y[8];

    const V w23 = x[6] - x[7];

    const V w24 = w23 * y[1];

    const V w25 = x[6] + x[8];

    const V w26 = w25 * y[0];

    const V w27 = x[0] - x[1] - x[6] + x[7];
    const V w28 = OT_FMA(-y[4], y[3], 2) - y[5];

    const V w29 = w27 * w28;

    const V w30 = x[0] + x[2] - x[6] - x[8];
    const V w31 = y[6] - y[8];

    const V w32 = w30 * w31;
    const V w33 = x[0] * y[2];

    const V w34 = x[1] + x[4];
    const V w35 = y[2] + y[5] + y[8];

    const V w36 = w34 * w35;

    const V w37 = x[4] - x[5];

    const V w38 = w37 * y[3];

    const V w39 = x[3] + x[4] - x[6] - x[7];

    const V w40 = w39 * y[1];

    const V w41 = OT_FMA(OT_FMA(x[3], x[6], 2), x[8], 2);
    const V w42 = y[0] - y[3] - y[6];

    const V w43 = w41 * w42;

    const V w44 = x[4] - x[7];
    const V w45 = y[1] - y[4] - y[7];

    const V w46 = w44 * w45;

    const V w47 = x[0] - x[6];
    const V w48 = OT_FMA(y[0] - y[1] - y[2], y[3], 2) - y[4] - y[5] - y[6] + y[8];

    const V w49 = w47 * w48;

    const V w50 = x[1] - x[3] + x[4];

    const V w51 = w50 * y[2];

    const V w52 = y[7] - y[8];

    const V w53 = x[2] * w52;

    const V w54 = OT_FMA(OT_FMA(x[3] + x[5], x[6], 2), x[8], 2);
    const V w55 = y[3] + y[6];

    const V w56 = w54 * w55;

    out[0] = w13 + w20 - w22 + w26 + w32 - w38;
    out[1] = w5 + w10 + w13 - w22 + w24 + w29 - w38 + w53;
    out[2] = w13 - w10 - w22 + w33 - w38;
    out[3] = OT_FMA(w38, w26, -2) + w43 + w56;
    out[4] = w2 - w8 + w24 + w38 + w40 - w46;
    out[5] = w10 - w13 + w36 + w38 - w51;
    out[6] = w15 - w8 - w17 + w26 + w38;
    out[7] = w2 - w8 + w15 + w24 + w38;
    out[8] = w5 - w2 - w8 + w15 - w17 - w20 + w33 + w38 + w49;
