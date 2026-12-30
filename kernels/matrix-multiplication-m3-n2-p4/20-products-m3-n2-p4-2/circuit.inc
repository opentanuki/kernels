/* Generated from circuit C011961,
 * matrix-multiplication-20-products-m3-n2-p4-2.txt by tools/circuit_body.py:
 * 20 products and 84 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[4];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = y[1] + y[5];

    const V w6 = x[2] * w5;

    const V w7 = x[2] - x[3];

    const V w8 = w7 * y[5];

    const V w9 = y[2] + y[6];

    const V w10 = x[5] * w9;

    const V w11 = x[4] - x[5];

    const V w12 = w11 * y[2];

    const V w13 = x[0] + x[2] + x[4];
    const V w14 = y[3] + y[7];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5];

    const V w17 = w16 * y[7];

    const V w18 = x[1] - x[2];
    const V w19 = y[0] - y[5];

    const V w20 = w18 * w19;

    const V w21 = x[1] - x[3];
    const V w22 = y[4] + y[5];

    const V w23 = w21 * w22;

    const V w24 = x[0] - x[2];
    const V w25 = y[0] + y[1];

    const V w26 = w24 * w25;

    const V w27 = x[3] - x[5];
    const V w28 = y[5] - y[6];

    const V w29 = w27 * w28;

    const V w30 = x[2] - x[4];
    const V w31 = y[1] - y[2];

    const V w32 = w30 * w31;

    const V w33 = x[2] - x[5];
    const V w34 = y[2] + y[5];

    const V w35 = w33 * w34;

    const V w36 = -x[0] - x[2] - x[4] + x[5];
    const V w37 = y[2] - y[7];

    const V w38 = w36 * w37;

    const V w39 = -x[1] - x[3];
    const V w40 = y[6] + y[7];

    const V w41 = w39 * w40;

    const V w42 = -x[0] - x[2];
    const V w43 = y[2] + y[3];

    const V w44 = w42 * w43;

    const V w45 = x[3] + x[5];
    const V w46 = y[7] - y[4];

    const V w47 = w45 * w46;

    const V w48 = x[2] + x[4];
    const V w49 = y[3] - y[0];

    const V w50 = w48 * w49;

    const V w51 = x[0] - x[1] + x[2] + x[4];
    const V w52 = y[0] + y[7];

    const V w53 = w51 * w52;

    out[0] = w2 + w4;
    out[1] = w6 - w4 - w20 + w26;
    out[2] = w8 - w10 - w12 + w17 + w29 - w35 - w38 - w41;
    out[3] = w4 + w15 - w50 - w53;
    out[4] = w2 + w8 - w20 - w23;
    out[5] = w6 - w8;
    out[6] = w10 - w8 - w29 + w35;
    out[7] = w12 - w4 - w15 - w17 + w38 - w44 + w50 + w53;
    out[8] = -w2 - w4 - w8 - w17 + w20 + w23 - w47 + w53;
    out[9] = w6 + w12 - w32 - w35;
    out[10] = w10 + w12;
    out[11] = w15 - w12 - w38 + w44;
