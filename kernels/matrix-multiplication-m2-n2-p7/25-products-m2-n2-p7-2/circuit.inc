/* Generated from circuit C010428,
 * matrix-multiplication-25-products-m2-n2-p7-2.txt by tools/circuit_body.py:
 * 25 products and 75 linear gates, of which 10 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[7];

    const V w2 = x[0] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[7];

    const V w5 = x[0] - x[3];
    const V w6 = y[3] - y[7];

    const V w7 = w5 * w6;

    const V w8 = x[2] - x[3];

    const V w9 = w8 * y[3];

    const V w10 = x[1] - x[3];
    const V w11 = y[7] + y[10];

    const V w12 = w10 * w11;

    const V w13 = y[2] - y[9];

    const V w14 = x[3] * w13;

    const V w15 = x[2] + x[3];

    const V w16 = w15 * y[2];

    const V w17 = x[0] + x[3];
    const V w18 = y[2] - y[13];

    const V w19 = w17 * w18;

    const V w20 = x[0] - x[2];
    const V w21 = y[2] - y[6];

    const V w22 = w20 * w21;

    const V w23 = y[6] - y[13];

    const V w24 = x[0] * w23;

    const V w25 = y[5] - y[12];

    const V w26 = x[3] * w25;

    const V w27 = x[0] + x[3];
    const V w28 = y[5] - y[11];

    const V w29 = w27 * w28;

    const V w30 = x[2] + x[3];

    const V w31 = w30 * y[5];

    const V w32 = y[4] - y[11];

    const V w33 = x[0] * w32;

    const V w34 = x[0] + x[1];

    const V w35 = w34 * y[11];

    const V w36 = x[0] - x[1];

    const V w37 = w36 * y[8];

    const V w38 = x[1] - x[3];
    const V w39 = y[9] - y[13];

    const V w40 = w38 * w39;

    const V w41 = x[2] - x[3];
    const V w42 = y[5] + y[8];

    const V w43 = w41 * w42;

    const V w44 = x[0] - x[2];
    const V w45 = y[4] - y[5];

    const V w46 = w44 * w45;

    const V w47 = y[3] + y[10];

    const V w48 = x[3] * w47;

    const V w49 = x[1] - x[3];
    const V w50 = OT_FMA(OT_FMA(-y[11], y[9], 2) + y[12], y[13], -2);

    const V w51 = w49 * w50;

    const V w52 = x[0] + x[1];

    const V w53 = w52 * y[13];

    const V w54 = OT_FMA(OT_FMA(y[0] - y[1], y[6], -2) + y[7] - y[8], y[13], 2);

    const V w55 = x[0] * w54;

    const V w56 = OT_FMA(y[1], y[5], 2) + y[8];

    const V w57 = x[2] * w56;

    const V w58 = x[0] - x[2];
    const V w59 = OT_FMA(OT_FMA(y[0] + y[3], y[4], -2), y[5], 2);

    const V w60 = w58 * w59;

    out[0] = w2 - w4;
    out[1] = OT_FMA(w2, w24, -2) - w37 - w55;
    out[2] = w19 - w14 + w40 + w53;
    out[3] = w4 + w7 + w12 + w48;
    out[4] = w33 + w35;
    out[5] = OT_FMA(w29 - w26 + w35, w40, -2) + w51;
    out[6] = w24 + w53;
    out[7] = OT_FMA(w2 + w7 - w9, w46, -2) - w60;
    out[8] = -w31 - w43 + w57;
    out[9] = w16 - w14;
    out[10] = w9 + w48;
    out[11] = w31 - w29 + w33 - w46;
    out[12] = w31 - w26;
    out[13] = w16 - w19 + w22 + w24;
