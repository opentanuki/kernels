/* Generated from circuit C009817,
 * matrix-multiplication-20-products-m2-n3-p4-2.txt by tools/circuit_body.py:
 * 20 products and 92 linear gates, of which 4 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 6 negations. Inputs x, y and output
 * out. */
    const V w1 = -3*y[8] - y[4] + y[0];

    const V w2 = x[3] * w1;

    const V w3 = x[0] - x[3];
    const V w4 = -y[3] - y[7] - y[1] + y[0] - y[8];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[4];
    const V w7 = y[6] + y[2] + y[4] + y[8] - y[5];

    const V w8 = w6 * w7;

    const V w9 = -y[9] - y[1] + y[5];

    const V w10 = x[1] * w9;

    const V w11 = -3*y[2] - y[6] + y[10];

    const V w12 = x[5] * w11;

    const V w13 = x[2] - x[5];
    const V w14 = -y[11] - y[7] - y[9] + y[10] - y[2];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w17 = y[8] + y[2] + y[7];

    const V w18 = w16 * w17;

    const V w19 = x[0] - x[1] + x[2];
    const V w20 = -y[3] - 3*y[7] - y[11];

    const V w21 = w19 * w20;

    const V w22 = x[3] + x[4];
    const V w23 = y[4] + y[8];

    const V w24 = w22 * w23;

    const V w25 = x[0] + x[1];

    const V w26 = w25 * y[1];

    const V w27 = x[1] + x[3];
    const V w28 = y[4] + y[8] - y[1];

    const V w29 = w27 * w28;

    const V w30 = x[5] + x[4];
    const V w31 = y[6] + y[2];

    const V w32 = w30 * w31;

    const V w33 = x[2] + x[1];

    const V w34 = w33 * y[9];

    const V w35 = x[1] + x[5];
    const V w36 = y[6] + y[2] - y[9];

    const V w37 = w35 * w36;

    const V w38 = OT_FMA(x[3], x[5], 2) - x[4];

    const V w39 = w38 * y[2];

    const V w40 = OT_FMA(x[0], x[2], 2) - x[1];
    const V w41 = y[11] + y[7];

    const V w42 = w40 * w41;

    const V w43 = x[0] - x[1] + x[2] + x[5];
    const V w44 = y[2] - y[11] - y[7];

    const V w45 = w43 * w44;

    const V w46 = OT_FMA(-x[4], x[3], 2) + x[5];

    const V w47 = w46 * y[8];

    const V w48 = OT_FMA(-x[1], x[0], 2) + x[2];
    const V w49 = y[3] + y[7];

    const V w50 = w48 * w49;

    const V w51 = x[0] - x[1] + x[2] + x[3];
    const V w52 = y[8] - y[3] - y[7];

    const V w53 = w51 * w52;

    out[0] = w2 + w5 + w26 + w29 + w50 + w53;
    out[1] = w10 + w26 + w34;
    out[2] = w12 + w15 + w34 + w37 + w42 + w45;
    out[3] = w21 + w42 + w50;
    out[4] = w2 + w24 + w47;
    out[5] = w8 + w10 + w24 - w29 + w32 - w37;
    out[6] = w12 + w32 + w39;
    out[7] = w18 + w21 + w39 - w45 + w47 - w53;
