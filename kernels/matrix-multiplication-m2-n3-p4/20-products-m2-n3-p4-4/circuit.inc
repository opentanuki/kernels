/* Generated from circuit C009879,
 * matrix-multiplication-20-products-m2-n3-p4-4.txt by tools/circuit_body.py:
 * 20 products and 161 linear gates, of which 22 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 11 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] - x[2];
    const V w2 = y[2] - y[1];

    const V w3 = w1 * w2;

    const V w4 = x[0] - x[3];
    const V w5 = -y[0] - y[1] + y[2];

    const V w6 = w4 * w5;

    const V w7 = OT_FMA(-x[1], x[2], -2);
    const V w8 = y[6] - y[5];

    const V w9 = w7 * w8;

    const V w10 = -x[2] - x[4] - x[5];
    const V w11 = y[0] - y[4] + y[5] - y[6] + y[8];

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(y[2] + y[5], y[6], -2) + y[10];

    const V w14 = x[2] * w13;

    const V w15 = x[2] - x[0] - x[4] - x[5];
    const V w16 = y[0] - y[2] + y[5];

    const V w17 = w15 * w16;

    const V w18 = x[2] - x[0];
    const V w19 = y[5] - y[1];

    const V w20 = w18 * w19;

    const V w21 = x[0] - x[2] - x[3] + x[5];
    const V w22 = OT_FMA(y[2], y[0], -2) - y[3] + y[4] - y[5] + y[7];

    const V w23 = w21 * w22;

    const V w24 = x[5] - x[2];
    const V w25 = y[4] + y[5] - y[6] - y[8] - y[9] + y[10];

    const V w26 = w24 * w25;

    const V w27 = x[0] + x[1] + x[2] - x[3] - x[4] - x[5];
    const V w28 = y[4] - y[5] + y[7];

    const V w29 = w27 * w28;

    const V w30 = OT_FMA(y[1] + y[2], y[6], -2) + y[9] + y[10];

    const V w31 = x[2] * w30;

    const V w32 = x[2] - x[3] - x[4] - x[5];
    const V w33 = OT_FMA(OT_FMA(y[0] + y[3], y[4], -2) + y[5], y[7], -2) + y[8] + y[11];

    const V w34 = w32 * w33;

    const V w35 = OT_FMA(-x[4], x[5], -2);
    const V w36 = OT_FMA(OT_FMA(-y[2], y[0], 2) + y[3], y[4], -2) + y[5] - y[7] + y[8];

    const V w37 = w35 * w36;

    const V w38 = x[3] + x[4] + x[5];
    const V w39 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-y[2], y[0], 2), y[3], 2), y[4], -2) + y[5], y[7], -2) + y[8] + y[11];

    const V w40 = w38 * w39;

    const V w41 = x[1] + x[2] - x[4] - x[5];
    const V w42 = -y[4] - y[5] + y[6];

    const V w43 = w41 * w42;

    const V w44 = x[2] - x[5];
    const V w45 = OT_FMA(OT_FMA(OT_FMA(-y[2], y[0], 2) + y[3] - y[4] + 3*y[5] - y[6], y[7], -2), y[9], -2) + y[10] + y[11];

    const V w46 = w44 * w45;

    const V w47 = -x[3] - x[4];
    const V w48 = OT_FMA(OT_FMA(OT_FMA(-y[2], y[0], 2) + y[3], y[4], -2) + y[5], y[7], -2) + y[8] + y[11];

    const V w49 = w47 * w48;

    const V w50 = x[4] + x[5];
    const V w51 = OT_FMA(OT_FMA(-y[2], y[0], 2), y[4], -2) + y[5] + y[8];

    const V w52 = w50 * w51;

    const V w53 = x[2] - x[0] + x[3] + x[4] + x[5];
    const V w54 = y[2] - y[0] - y[3] + y[4] - y[5] + y[7];

    const V w55 = w53 * w54;

    const V w56 = x[0] + x[1];

    const V w57 = w56 * y[5];

    out[0] = w3 - w9 - w12 - w17 + w20 - w43 - w52;
    out[1] = w20 - w14 + w31 + w57;
    out[2] = w3 - w9 + w14 + w20 + w57;
    out[3] = w9 + w12 + w17 + w29 + w34 + w40 + w43 + w52 + w55 + w57;
    out[4] = w3 - w17 + w20 + w23 - w37 - w52 + w55;
    out[5] = w6 - w14 - w17 + w20 + w26 + w31 - w34 + w46 + w49;
    out[6] = OT_FMA(w3 + w12 + w14 - w17 + w20 + w23, w26, 2) - w34 - w37 + w46 + w49 + w55;
    out[7] = w37 + w40 + w49 + w52;
