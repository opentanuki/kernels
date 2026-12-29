/* Generated from circuit C009875,
 * matrix-multiplication-18-products-m2-n2-p5-4.txt by tools/circuit_body.py:
 * 18 products and 130 linear gates, of which 14 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 13 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] + x[1] + x[2];
    const V w2 = OT_FMA(OT_FMA(y[2], y[1], -2), y[3], -2) + y[4];

    const V w3 = w1 * w2;

    const V w4 = -x[0] - x[1];
    const V w5 = -y[0] - y[3] + y[4];

    const V w6 = w4 * w5;

    const V w7 = -x[1] - x[3];
    const V w8 = y[9] - y[8];

    const V w9 = w7 * w8;

    const V w10 = -x[1];
    const V w11 = OT_FMA(OT_FMA(-y[2], y[1], 2), y[3], 2) - y[4] + y[6] + y[7] + y[8] + y[9];

    const V w12 = w10 * w11;

    const V w13 = y[6] + y[7] + y[8] + y[9];

    const V w14 = x[3] * w13;

    const V w15 = y[0] - y[1] + y[3] - y[4] - y[5] + y[6] - y[8] + y[9];

    const V w16 = x[1] * w15;

    const V w17 = x[2] - x[1];
    const V w18 = y[1] - y[0] - y[3] + y[4] + y[5] + y[8];

    const V w19 = w17 * w18;

    const V w20 = -x[0] - x[1];

    const V w21 = w20 * y[1];

    const V w22 = x[1] - x[2];
    const V w23 = y[1] + y[6] + y[8] + y[9];

    const V w24 = w22 * w23;

    const V w25 = -x[0] - x[2];
    const V w26 = y[4] - y[3];

    const V w27 = w25 * w26;

    const V w28 = OT_FMA(OT_FMA(-y[0], y[1], 2) - y[2] + y[3] + y[5] + y[6] + y[7], y[8], 2);

    const V w29 = x[1] * w28;

    const V w30 = y[2] + y[6] + y[8] + y[9];

    const V w31 = x[2] * w30;

    const V w32 = -x[2];
    const V w33 = OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2), y[2], 2) - y[3] + y[4], y[5], 2) + y[6] + 3*y[8] + y[9];

    const V w34 = w32 * w33;

    const V w35 = x[2] + x[3];
    const V w36 = y[6] + y[8] + y[9];

    const V w37 = w35 * w36;

    const V w38 = -x[1] - x[3];
    const V w39 = y[6] + y[8];

    const V w40 = w38 * w39;

    const V w41 = y[1] - y[0] + y[2] + y[4] + y[5] + y[8];

    const V w42 = x[2] * w41;

    const V w43 = x[2] + x[3];
    const V w44 = y[5] + y[8];

    const V w45 = w43 * w44;

    const V w46 = x[0] + x[2];
    const V w47 = y[1] + y[4];

    const V w48 = w46 * w47;

    out[0] = OT_FMA(OT_FMA(w6 + w16, w19, -2) - w24 - w27, w31, -2) - w34;
    out[1] = w12 + w16 - w21 + w29;
    out[2] = OT_FMA(w3 - w12 - w21 - w24, w27, 2) - w31 + w48;
    out[3] = w19 - w16 + w21 + w24 + w27 + w31 - w42 + w48;
    out[4] = -w12 - w19 + w21 - w29 - w31 - w34 - w42 + w48;
    out[5] = OT_FMA(-w9 - w16 + w19, w31, 2) + w34 - w37 - w40 + w45;
    out[6] = OT_FMA(-w9 - w12 - w16 - w24 - w29 - w37, w40, -2);
    out[7] = w14 + w31 - w37;
    out[8] = w9 + w16 - w19 - w31 + w37 + w40 + w42;
    out[9] = w12 + w19 + w24 + w29 + w31 + w34 + w37 + w40 + w42;
