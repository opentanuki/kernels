/* Generated from circuit C009881,
 * matrix-multiplication-26-products-m2-n4-p4-3.txt by tools/circuit_body.py:
 * 26 products and 319 linear gates, of which 59 are weighted gates OT_FMA(v,
 * u, w), with 53 separate scalings and 14 negations. Inputs x, y and output
 * out. */
    const V w1 = x[1] - x[0] - x[2] + x[3] - x[4] + x[5] - x[6] + x[7];
    const V w2 = y[4] + y[5];

    const V w3 = w1 * w2;

    const V w4 = OT_FMA(OT_FMA(x[1] - x[3] + x[4], x[5], 2), x[6], 2) - 3*x[7];
    const V w5 = OT_FMA(OT_FMA(-3*y[1] - y[2] + 3*y[3] - y[5] + y[7], y[9], 2) + y[10], y[11], -2);

    const V w6 = w4 * w5;

    const V w7 = 2*x[0] + 3*x[2] - 3*x[3] + x[4] - x[5] + x[6] - x[7];
    const V w8 = OT_FMA(OT_FMA(y[0] + 3*y[1], y[3], -2) - y[8], y[9], -2) + y[11];

    const V w9 = w7 * w8;

    const V w10 = OT_FMA(OT_FMA(-x[4], x[5], -2), x[6], -2) + 3*x[7];
    const V w11 = OT_FMA(OT_FMA(-3*y[1] + 3*y[3] - y[5] + y[7], y[9], 2), y[11], -2);

    const V w12 = w10 * w11;

    const V w13 = -x[4] - x[6] + x[7];
    const V w14 = OT_FMA(OT_FMA(OT_FMA(3*y[0] + 3*y[1] + y[2] - 3*y[3] + y[4] + y[5] + y[6] - y[7], y[8], -2), y[9], -2), y[11], 2) + y[14];

    const V w15 = w13 * w14;

    const V w16 = -x[0] - x[2];
    const V w17 = OT_FMA(OT_FMA(3*y[0] + 3*y[1] + y[4] + y[5], y[8], -2), y[9], -2);

    const V w18 = w16 * w17;

    const V w19 = x[0] - x[1] + x[2];
    const V w20 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-3*y[0] - 3*y[1], y[2], -2) + 3*y[3] - y[4] - y[5], y[8], 2), y[9], 2) + y[10], y[11], -2);

    const V w21 = w19 * w20;

    const V w22 = OT_FMA(x[4] + x[5], x[6], 2) - 3*x[7];
    const V w23 = OT_FMA(-3*y[1], y[3], 2) - y[5] + y[7] + y[9] - y[13] + y[15];

    const V w24 = w22 * w23;

    const V w25 = x[3] - x[1];
    const V w26 = OT_FMA(OT_FMA(3*y[0] + 3*y[2] + y[4] + y[6], y[8], -2), y[10], -2);

    const V w27 = w25 * w26;

    const V w28 = x[4] - x[3] + x[6] - x[7];
    const V w29 = OT_FMA(OT_FMA(3*y[0] + 3*y[1] + y[2] + y[4] + y[5] + y[6], y[8], -2), y[9], -2) + y[14];

    const V w30 = w28 * w29;

    const V w31 = x[1] - x[3] + x[4] + x[6] - x[7];
    const V w32 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-3*y[0] - 3*y[1], y[2], -2) + 3*y[3] - y[4] - y[5] + y[7], y[8], 2), y[9], 2) + y[10], y[11], -2);

    const V w33 = w31 * w32;

    const V w34 = OT_FMA(2*x[0] + 3*x[2] - 3*x[3] + x[4] + x[5], x[6], 2) - 3*x[7];
    const V w35 = y[11] - y[3];

    const V w36 = w34 * w35;

    const V w37 = OT_FMA(2*x[0] + 3*x[2] - 3*x[3], x[4], 2) + 3*x[6] - 3*x[7];
    const V w38 = -y[0] - y[1] + y[8] + y[9];

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(x[3] - x[4] - x[5], x[6], -2) + 3*x[7];
    const V w41 = -3*y[1] + 3*y[3] - y[5] + y[7] + y[9] - y[11] - y[13] + y[15];

    const V w42 = w40 * w41;

    const V w43 = OT_FMA(OT_FMA(-x[0] - x[1], x[2], -2), x[3], 2);
    const V w44 = OT_FMA(OT_FMA(3*y[1] - y[2] - 3*y[3], y[9], -2) + y[10], y[11], 2);

    const V w45 = w43 * w44;

    const V w46 = -x[0] - x[2] + x[3] - x[4] - x[6] + x[7];
    const V w47 = OT_FMA(OT_FMA(OT_FMA(-3*y[0] - 3*y[1], y[2], -2) - y[4] - y[5], y[8], 2), y[9], 2) + y[10];

    const V w48 = w46 * w47;

    const V w49 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 2) - 3*x[3] + x[4], x[5], 2), x[6], 2) - 3*x[7];
    const V w50 = y[10] - y[2];

    const V w51 = w49 * w50;

    const V w52 = x[4] - x[5] + x[6];
    const V w53 = OT_FMA(-y[2] - y[3] - y[6] - y[8] - y[9], y[11], 2) - y[12] - y[13] - y[14] + y[15];

    const V w54 = w52 * w53;

    const V w55 = x[4] - x[5] + x[6] - x[7];
    const V w56 = OT_FMA(-y[0] - 3*y[1] - y[2], y[3], 2) - y[4] - y[5] - y[6] + y[7] + y[9] - y[12] - y[13] - y[14] + y[15];

    const V w57 = w55 * w56;

    const V w58 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(3*y[0] + 6*y[1] + y[2] - 3*y[3] + y[4], y[5], 2) + y[6], y[7], -2), y[8], -2) - 3*y[9] + y[13] + y[14], y[15], -2);

    const V w59 = x[3] * w58;

    const V w60 = x[1] - x[3] + x[5] - x[7];
    const V w61 = OT_FMA(OT_FMA(y[6], y[2], 2), y[10], -2);

    const V w62 = w60 * w61;

    const V w63 = x[3] - x[4] + x[5] - x[6] + x[7];
    const V w64 = -y[2] - y[6] + y[7] - y[8] - y[9] + y[11] - y[12] - y[13] - y[14] + y[15];

    const V w65 = w63 * w64;

    const V w66 = OT_FMA(OT_FMA(-x[4] - x[5], x[6], -2), x[7], 2);
    const V w67 = OT_FMA(-y[0] - y[3] + y[8] - y[9], y[11], 2) - y[13] + y[15];

    const V w68 = w66 * w67;

    const V w69 = 2*x[0] + 3*x[2] - 3*x[3];
    const V w70 = OT_FMA(y[3], y[1], -2) + y[9];

    const V w71 = w69 * w70;

    const V w72 = x[4] + x[6];
    const V w73 = y[2] + y[6] + y[14];

    const V w74 = w72 * w73;

    const V w75 = x[3] + x[7];
    const V w76 = y[2] + y[6] + y[8] + y[9] + y[12] + y[13] + y[14];

    const V w77 = w75 * w76;

    out[0] = w3 + w6 - w9 + w12 + w15 - w18 - w21 + w24 + w30 - w33 - w36 + w42 - w45 - w48 - w51 - w57 - w65;
    out[1] = OT_FMA(OT_FMA(OT_FMA(-w6 - w12 - w15 + w21, w24, -2) - w30 + w33, w36, 2), w42, -2) + w45 + w48 + w51 - w59 - w71;
    out[2] = -w6 - w12 - w15 + w18 - w27 - w30 + w33 + w48 + w51;
    out[3] = w21 - w15 - w24 - w30 + w33 + w36 - w42 + w48 - w59;
    out[4] = -w12 - w15 - w24 - w54 + w57 - w68 - w74;
    out[5] = OT_FMA(w9 + w12 + w15, w24, 2) + w30 - w36 + w39 + w42 + w54 + w59 + w65 + w68 + w71 + w77;
    out[6] = w6 + w12 + w15 + w27 - w33 + w62 + w74;
    out[7] = w15 + w24 + w30 + w42 + w54 + w59 + w65 + w77;
