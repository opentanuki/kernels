/* Generated from circuit C009868,
 * matrix-multiplication-23-products-m3-n3-p3-15.txt by
 * tools/circuit_body.py: 23 products and 116 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V w1 = x[4] + x[8];
    const V w2 = y[4] + y[8];

    const V w3 = w1 * w2;
    const V w4 = x[0] * y[0];

    const V w5 = y[5] + y[8];

    const V w6 = x[4] * w5;

    const V w7 = x[7] - x[8] + x[6] + x[1] - x[2] + x[0];

    const V w8 = w7 * y[4];

    const V w9 = x[5] + x[8];
    const V w10 = y[7] - y[8] + y[6] + y[1] - y[2] + y[0];

    const V w11 = w9 * w10;

    const V w12 = x[4] - x[5];
    const V w13 = y[8] + y[2];

    const V w14 = w12 * w13;

    const V w15 = -x[4] - x[7];
    const V w16 = y[4] - y[5];

    const V w17 = w15 * w16;

    const V w18 = x[8] + x[2];
    const V w19 = -y[4] - y[7];

    const V w20 = w18 * w19;

    const V w21 = y[6] + y[0];

    const V w22 = x[3] * w21;

    const V w23 = x[1] - x[4];

    const V w24 = w23 * y[3];

    const V w25 = x[6] + x[0];
    const V w26 = y[1] - y[4];

    const V w27 = w25 * w26;

    const V w28 = x[4] + x[7];
    const V w29 = y[4] - y[5] + y[3] + y[1] - y[2] + y[0];

    const V w30 = w28 * w29;

    const V w31 = y[4] + y[7];

    const V w32 = x[2] * w31;

    const V w33 = x[4] - x[5] + x[3] + x[1] - x[2] + x[0];

    const V w34 = w33 * y[2];

    const V w35 = x[5] - x[3] + x[8];
    const V w36 = y[6] + y[1] - y[2] + y[0];

    const V w37 = w35 * w36;

    const V w38 = x[2] - x[4];
    const V w39 = y[5] - y[3] + y[8];

    const V w40 = w38 * w39;

    const V w41 = x[6] + x[1] - x[2] + x[0];
    const V w42 = y[2] - y[4];

    const V w43 = w41 * w42;

    const V w44 = y[1] - y[2];

    const V w45 = x[6] * w44;

    const V w46 = x[5] - x[3] - x[2];

    const V w47 = w46 * y[6];

    const V w48 = x[1] - x[2];
    const V w49 = y[5] - y[3] - y[2];

    const V w50 = w48 * w49;

    const V w51 = x[4] + x[5] - x[3] + x[7] + x[8] - x[6];
    const V w52 = y[1] - y[2] + y[0];

    const V w53 = w51 * w52;

    const V w54 = -x[2];
    const V w55 = y[4] + y[5] - y[3] + y[7] + y[8] - y[6];

    const V w56 = w54 * w55;

    const V w57 = x[1] - x[2] + x[0];
    const V w58 = -y[2];

    const V w59 = w57 * w58;

    out[0] = w4 + w6 + w24 + w32 + w40 + w56;
    out[1] = w27 + w32 - w43 - w45 - w59;
    out[2] = w6 + w24 + w40 + w50 - w59;
    out[3] = w6 + w22 + w32 + w40 + w47 + w56;
    out[4] = w3 + w11 - w14 + w20 - w22 + w32 + w34 - w37 + w59;
    out[5] = w6 - w14 + w34 + w59;
    out[6] = w17 - w6 + w30 - w32 + w37 - w40 - w45 - w47 - w53 - w56;
    out[7] = w8 - w20 - w32 + w43 + w45 + w59;
    out[8] = w3 - w6 + w8 + w17 + w43 + w59;
