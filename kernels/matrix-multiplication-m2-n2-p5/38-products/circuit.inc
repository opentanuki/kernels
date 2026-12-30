/* Generated from circuit C012138,
 * matrix-multiplication-38-products-m2-n2-p5.txt by tools/circuit_body.py:
 * 38 products and 46 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 19 negations. Inputs x, y and output
 * out. */
    const V w1 = x[0] * y[0];

    const V w2 = -y[2];

    const V w3 = x[0] * w2;
    const V w4 = x[1] * y[0];

    const V w5 = -y[2];

    const V w6 = x[1] * w5;
    const V w7 = x[2] * y[0];

    const V w8 = -y[2];

    const V w9 = x[2] * w8;

    const V w10 = -y[0];

    const V w11 = x[1] * w10;

    const V w12 = y[2] + y[5];

    const V w13 = x[1] * w12;

    const V w14 = -y[1];

    const V w15 = x[2] * w14;
    const V w16 = x[2] * y[0];

    const V w17 = y[0] + y[1];

    const V w18 = x[2] * w17;

    const V w19 = -x[3];
    const V w20 = -y[5];

    const V w21 = w19 * w20;

    const V w22 = -y[0];

    const V w23 = x[2] * w22;
    const V w24 = x[0] * y[0];
    const V w25 = x[0] * y[2];

    const V w26 = -x[0] - x[2];

    const V w27 = w26 * y[0];
    const V w28 = x[3] * y[6];

    const V w29 = x[0] + x[2];

    const V w30 = w29 * y[1];
    const V w31 = x[1] * y[6];
    const V w32 = x[1] * y[9];

    const V w33 = -y[7];

    const V w34 = x[1] * w33;
    const V w35 = x[0] * y[9];

    const V w36 = -y[7];

    const V w37 = x[0] * w36;
    const V w38 = x[3] * y[9];

    const V w39 = -y[7];

    const V w40 = x[3] * w39;

    const V w41 = -y[9];

    const V w42 = x[0] * w41;

    const V w43 = y[7] + y[4];

    const V w44 = x[0] * w43;

    const V w45 = -y[8];

    const V w46 = x[3] * w45;
    const V w47 = x[3] * y[9];

    const V w48 = y[9] + y[8];

    const V w49 = x[3] * w48;

    const V w50 = -x[2];
    const V w51 = -y[4];

    const V w52 = w50 * w51;

    const V w53 = -y[9];

    const V w54 = x[3] * w53;
    const V w55 = x[1] * y[9];
    const V w56 = x[1] * y[7];

    const V w57 = -x[1] - x[3];

    const V w58 = w57 * y[9];
    const V w59 = x[2] * y[3];

    const V w60 = x[1] + x[3];

    const V w61 = w60 * y[8];
    const V w62 = x[0] * y[3];

    out[0] = w1 - w3 + w6 - w7 + w13 - w23 - w25;
    out[1] = w4 + w11 + w15 + w30 + w31;
    out[2] = w25 + w56;
    out[3] = w35 + w42 + w46 + w61 + w62;
    out[4] = w32 - w34 + w37 - w38 + w44 - w54 - w56;
    out[5] = w3 + w7 + w16 + w21 + w23 + w25;
    out[6] = w18 + w24 + w27 + w28;
    out[7] = -w9 - w40;
    out[8] = w49 + w55 + w58 + w59;
    out[9] = w34 + w38 + w47 + w52 + w54 + w56;
