/* Generated from circuit C012146,
 * matrix-multiplication-28-products-m2-n2-p4.txt by tools/circuit_body.py:
 * 28 products and 52 linear gates, of which 4 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 16 negations. Inputs x, y and output
 * out. */
    const V w1 = x[3] - x[0];
    const V w2 = -y[1] - y[6];

    const V w3 = w1 * w2;

    const V w4 = -x[1];
    const V w5 = y[5] + y[7];

    const V w6 = w4 * w5;

    const V w7 = -x[1];
    const V w8 = -y[1] - y[6];

    const V w9 = w7 * w8;

    const V w10 = -x[1];

    const V w11 = w10 * y[1];

    const V w12 = -y[5];

    const V w13 = x[3] * w12;
    const V w14 = x[0] * y[0];
    const V w15 = x[0] * y[6];

    const V w16 = -y[5] - y[7];

    const V w17 = x[1] * w16;
    const V w18 = x[1] * y[6];

    const V w19 = -x[0];

    const V w20 = w19 * y[2];

    const V w21 = -y[6];

    const V w22 = x[3] * w21;

    const V w23 = OT_FMA(-x[0], x[1], 2) + x[3];

    const V w24 = w23 * y[1];

    const V w25 = -x[1];

    const V w26 = w25 * y[1];
    const V w27 = x[2] * y[1];
    const V w28 = x[3] * y[7];
    const V w29 = x[2] * y[3];

    const V w30 = x[0] + x[3] + x[1];

    const V w31 = w30 * y[3];

    const V w32 = -x[2];
    const V w33 = -y[2];

    const V w34 = w32 * w33;

    const V w35 = -x[1];

    const V w36 = w35 * y[5];

    const V w37 = OT_FMA(x[1], x[3], 2);
    const V w38 = y[4] - y[1];

    const V w39 = w37 * w38;
    const V w40 = x[2] * y[0];

    const V w41 = OT_FMA(x[3], x[1], 2);
    const V w42 = y[1] + y[5];

    const V w43 = w41 * w42;

    const V w44 = OT_FMA(x[3], x[1], 2);
    const V w45 = y[4] - y[1];

    const V w46 = w44 * w45;

    const V w47 = y[4] - y[1];

    const V w48 = x[2] * w47;

    const V w49 = x[3] + x[1];
    const V w50 = y[7] - y[3];

    const V w51 = w49 * w50;

    const V w52 = y[4] - y[1];

    const V w53 = x[2] * w52;

    const V w54 = x[3] + x[1];

    const V w55 = w54 * y[5];

    const V w56 = x[3] + x[1];
    const V w57 = y[4] - y[1];

    const V w58 = w56 * w57;

    out[0] = -w9 - w11 + w14 + w18 - w26 + w46 - w58;
    out[1] = w43 - w24 + w48 - w53 - w55;
    out[2] = w9 + w11 - w20;
    out[3] = w31 - w28 + w51;
    out[4] = -w3 - w6 + w15 + w17 + w22 - w24 + w36 + w39 + w40 + w43 + w48 - w53 - w55 - w58;
    out[5] = w27 - w13;
    out[6] = w34 - w22;
    out[7] = w28 + w29;
