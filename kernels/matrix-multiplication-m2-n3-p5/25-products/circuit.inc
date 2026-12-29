/* Generated from circuit C009819,
 * matrix-multiplication-25-products-m2-n3-p5.txt by tools/circuit_body.py:
 * 25 products and 124 linear gates, of which 18 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 9 negations. Inputs x, y and output
 * out. */
    const V w1 = y[14] - y[4] - y[5] + y[0] - y[10];

    const V w2 = x[3] * w1;

    const V w3 = x[0] - x[3];
    const V w4 = OT_FMA(-y[1], y[10], -2) + y[0];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[4];
    const V w7 = y[7] + y[2] + y[5] - y[6];

    const V w8 = w6 * w7;

    const V w9 = -y[11] - y[1] + y[6];

    const V w10 = x[1] * w9;

    const V w11 = -3*y[2] - y[7] + y[12];

    const V w12 = x[5] * w11;

    const V w13 = x[2] - x[5];
    const V w14 = y[3] - y[13] - y[11] + y[12] - y[2];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w17 = OT_FMA(y[3], y[8], 2) + y[2];

    const V w18 = w16 * w17;

    const V w19 = x[0] - x[1] + x[2];
    const V w20 = y[9] - y[13] + y[3] - y[8];

    const V w21 = w19 * w20;

    const V w22 = x[3] + x[5];
    const V w23 = OT_FMA(-y[10], y[9], 2) + y[14];

    const V w24 = w22 * w23;

    const V w25 = x[0] + x[2];
    const V w26 = OT_FMA(-y[4], y[14], 2) - y[8] - y[3] + y[9];

    const V w27 = w25 * w26;

    const V w28 = x[3] + x[4];

    const V w29 = w28 * y[5];

    const V w30 = x[0] + x[1];

    const V w31 = w30 * y[1];

    const V w32 = x[1] + x[3];
    const V w33 = y[5] - y[1];

    const V w34 = w32 * w33;

    const V w35 = x[5] + x[4];
    const V w36 = y[7] + y[2];

    const V w37 = w35 * w36;

    const V w38 = x[2] + x[1];

    const V w39 = w38 * y[11];

    const V w40 = x[1] + x[5];
    const V w41 = y[7] + y[2] - y[11];

    const V w42 = w40 * w41;

    const V w43 = OT_FMA(x[3], x[5], 2) - x[4];

    const V w44 = w43 * y[2];

    const V w45 = OT_FMA(x[0], x[2], 2) - x[1];
    const V w46 = y[13] - y[3];

    const V w47 = w45 * w46;

    const V w48 = x[0] - x[1] + x[2] + x[5];
    const V w49 = y[2] - y[13] + y[3];

    const V w50 = w48 * w49;

    const V w51 = OT_FMA(OT_FMA(-x[4], x[3], 2), x[5], 2);
    const V w52 = -y[9];

    const V w53 = w51 * w52;

    const V w54 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-x[1], x[0], 2), x[2], 2), x[3], -2) + x[4], x[5], -2);
    const V w55 = y[8] + y[3];

    const V w56 = w54 * w55;

    const V w57 = OT_FMA(OT_FMA(x[0] - x[1] + x[2], x[3], -2) + x[4], x[5], -2);
    const V w58 = y[8] + y[3] + y[9];

    const V w59 = w57 * w58;

    const V w60 = OT_FMA(OT_FMA(x[2], x[0], 2), x[3], -2) - x[5];
    const V w61 = -y[10];

    const V w62 = w60 * w61;

    const V w63 = OT_FMA(x[2], x[0], 2);
    const V w64 = y[4] - y[14];

    const V w65 = w63 * w64;

    const V w66 = OT_FMA(-x[2], x[0], -2) + x[3];
    const V w67 = y[4] - y[10] - y[14];

    const V w68 = w66 * w67;

    out[0] = w2 + w5 + w31 + w34 + w65 + w68;
    out[1] = w10 + w31 + w39;
    out[2] = w12 + w15 + w39 + w42 + w47 + w50;
    out[3] = w21 + w47 + w53 + w56 - w59;
    out[4] = w27 + w53 + w56 - w59 + w65;
    out[5] = w2 + w29 + w62 + w65 + w68;
    out[6] = w8 + w10 + w29 - w34 + w37 - w42;
    out[7] = w12 + w37 + w44;
    out[8] = w18 + w21 + w44 - w50 + w53 - w59;
    out[9] = w24 + w53 + w62 + w65 + w68;
