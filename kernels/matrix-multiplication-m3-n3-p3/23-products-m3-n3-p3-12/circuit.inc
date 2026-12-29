/* Generated from circuit C009847,
 * matrix-multiplication-23-products-m3-n3-p3-12.txt by
 * tools/circuit_body.py: 23 products and 95 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 18 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] - x[1] + x[6] - x[7];

    const V w2 = w1 * y[2];

    const V w3 = x[4] + x[5];
    const V w4 = -y[6];

    const V w5 = w3 * w4;

    const V w6 = x[3] - x[6];
    const V w7 = -y[0] - y[1] - y[2];

    const V w8 = w6 * w7;

    const V w9 = x[3] - x[4];
    const V w10 = -y[0];

    const V w11 = w9 * w10;

    const V w12 = -x[0];

    const V w13 = w12 * y[0];

    const V w14 = -x[4] - x[8];
    const V w15 = y[3] + y[4] + y[5] - y[6];

    const V w16 = w14 * w15;

    const V w17 = -x[2];
    const V w18 = -y[7];

    const V w19 = w17 * w18;

    const V w20 = x[6] - x[4];
    const V w21 = y[4] - y[0] + y[5];

    const V w22 = w20 * w21;

    const V w23 = -x[1];

    const V w24 = w23 * y[4];
    const V w25 = x[0] * y[1];

    const V w26 = x[2] + x[3] + x[5];
    const V w27 = y[3] + y[4] - y[6] - y[7];

    const V w28 = w26 * w27;

    const V w29 = x[1] + x[2] + x[4] + x[5];
    const V w30 = y[3] + y[4];

    const V w31 = w29 * w30;

    const V w32 = -x[3] - x[8];
    const V w33 = y[2] - y[3] - y[4] + y[6] + y[7];

    const V w34 = w32 * w33;

    const V w35 = -x[7] - x[8];
    const V w36 = -y[3] - y[4] - y[5];

    const V w37 = w35 * w36;

    const V w38 = x[6] - x[7];
    const V w39 = -y[4] - y[5];

    const V w40 = w38 * w39;

    const V w41 = y[2] + y[5] - y[8];

    const V w42 = x[8] * w41;

    const V w43 = -y[8];

    const V w44 = x[2] * w43;

    const V w45 = y[0] + y[3] - y[6];

    const V w46 = x[4] * w45;

    const V w47 = -x[1] - x[7] - x[8];
    const V w48 = -y[2] - y[5];

    const V w49 = w47 * w48;

    const V w50 = x[2] + x[4] + x[5];
    const V w51 = y[3] + y[4] - y[6];

    const V w52 = w50 * w51;

    const V w53 = -x[3];
    const V w54 = y[0] + y[1] + y[3] + y[4] - y[6] - y[7];

    const V w55 = w53 * w54;

    const V w56 = x[5] - x[8];
    const V w57 = -y[7] - y[8];

    const V w58 = w56 * w57;

    const V w59 = x[1] - x[6] + x[7];
    const V w60 = y[2] + y[4] + y[5];

    const V w61 = w59 * w60;

    out[0] = w5 - w13 + w24 + w31 - w52;
    out[1] = w19 - w24 + w25;
    out[2] = w2 + w24 - w40 - w44 + w61;
    out[3] = -w5 - w11 + w46;
    out[4] = w11 - w19 - w28 - w46 + w52 - w55;
    out[5] = w19 - w16 + w28 - w34 - w42 - w52 - w58;
    out[6] = w16 - w22 + w37 - w40 + w46;
    out[7] = w8 - w16 + w22 + w24 - w34 - w46 - w49 - w55 + w61;
    out[8] = w40 - w24 - w42 + w49 - w61;
