/* Generated from circuit C010433,
 * matrix-multiplication-28-products-m2-n2-p8-2.txt by tools/circuit_body.py:
 * 28 products and 103 linear gates, of which 5 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V w1 = y[1] - y[9];

    const V w2 = x[0] * w1;

    const V w3 = x[0] + x[1];

    const V w4 = w3 * y[9];

    const V w5 = x[0] + x[1] + x[3];
    const V w6 = y[1] + y[3] - y[9];

    const V w7 = w5 * w6;
    const V w8 = x[2] * y[3];
    const V w9 = x[3] * y[11];

    const V w10 = y[0] - y[8];

    const V w11 = x[2] * w10;

    const V w12 = x[2] + x[3];

    const V w13 = w12 * y[8];

    const V w14 = x[1] - x[2] - x[3];
    const V w15 = y[0] - y[5] - y[8];

    const V w16 = w14 * w15;

    const V w17 = x[0] + x[1] - x[2] - x[3];
    const V w18 = y[0] - y[5];

    const V w19 = w17 * w18;
    const V w20 = x[0] * y[5];
    const V w21 = x[1] * y[13];

    const V w22 = y[6] - y[14];

    const V w23 = x[1] * w22;

    const V w24 = x[1] + x[3];
    const V w25 = y[1] + y[3] - y[9] - y[11];

    const V w26 = w24 * w25;

    const V w27 = x[0] + x[1];

    const V w28 = w27 * y[6];

    const V w29 = x[0] + x[1] + x[2];
    const V w30 = y[6] - y[14] - y[15];

    const V w31 = w29 * w30;

    const V w32 = x[0] + x[1] + x[2] + x[3];
    const V w33 = y[1] + y[3];

    const V w34 = w32 * w33;

    const V w35 = y[10] - y[15];

    const V w36 = x[3] * w35;

    const V w37 = x[0] + x[1] + x[2] + x[3];
    const V w38 = y[1] + y[3] - y[14] - y[15];

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(y[2] + y[4], y[5], -2) - y[10] - y[12];

    const V w41 = x[0] * w40;

    const V w42 = x[0] + x[1] - x[3];
    const V w43 = y[4] - y[10] - y[12];

    const V w44 = w42 * w43;
    const V w45 = x[2] * y[7];

    const V w46 = x[1] - x[3];
    const V w47 = y[4] - y[12];

    const V w48 = w46 * w47;

    const V w49 = x[0] + x[1];
    const V w50 = y[10] + y[12];

    const V w51 = w49 * w50;
    const V w52 = x[3] * y[10];

    const V w53 = x[0] + x[2];
    const V w54 = y[6] + y[7] - y[14] - y[15];

    const V w55 = w53 * w54;

    const V w56 = x[1] - x[3];
    const V w57 = OT_FMA(OT_FMA(y[0], y[4], 2) - y[5] - y[8], y[12], -2) + y[13];

    const V w58 = w56 * w57;

    const V w59 = x[0] + x[1] - x[2] - x[3];

    const V w60 = w59 * y[4];

    const V w61 = y[2] + y[3];

    const V w62 = x[2] * w61;

    out[0] = w13 - w16 + w19 + w20;
    out[1] = w2 + w4;
    out[2] = OT_FMA(w41, w20, 2) - w44 + w48 + w52;
    out[3] = w7 - w2 - w9 - w26;
    out[4] = w44 - w48 + w51 - w52;
    out[5] = w20 + w21;
    out[6] = w28 - w23;
    out[7] = w23 - w31 - w45 + w55;
    out[8] = w11 + w13;
    out[9] = -w4 - w7 - w8 + w34;
    out[10] = w52 - w8 + w62;
    out[11] = w8 + w9;
    out[12] = w44 + w51 - w52 - w60;
    out[13] = OT_FMA(w11 + w16 + w21, w48, 2) - w58;
    out[14] = w31 - w28 + w34 + w36 - w39 - w52;
    out[15] = w45 - w36 + w52;
