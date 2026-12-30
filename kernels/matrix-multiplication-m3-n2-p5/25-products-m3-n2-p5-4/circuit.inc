/* Generated from circuit C011934,
 * matrix-multiplication-25-products-m3-n2-p5-4.txt by tools/circuit_body.py:
 * 25 products and 201 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = x[2] + x[3];
    const V w2 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w3 = w1 * w2;

    const V w4 = y[0] + y[1] + y[2] + y[3] + y[4] - y[5] - y[6] - y[7] - y[8] - y[9];

    const V w5 = x[3] * w4;

    const V w6 = x[1] + x[3] + x[5];
    const V w7 = y[6] + y[9];

    const V w8 = w6 * w7;

    const V w9 = x[2] + x[4];
    const V w10 = y[2] - y[7];

    const V w11 = w9 * w10;

    const V w12 = x[0] + x[1] + x[4];
    const V w13 = y[1] + y[2] + y[4] + y[5];

    const V w14 = w12 * w13;

    const V w15 = y[1] + y[2] + y[4] - y[6] - y[7] - y[9];

    const V w16 = x[1] * w15;

    const V w17 = y[0] + y[4];

    const V w18 = x[2] * w17;

    const V w19 = x[0] + x[1];
    const V w20 = y[1] + y[2] + y[4];

    const V w21 = w19 * w20;

    const V w22 = y[0] + y[2] + y[4] - y[5] - y[7] - y[9];

    const V w23 = x[5] * w22;

    const V w24 = x[0] + x[2] + x[4];
    const V w25 = y[1] + y[2] + y[3] + y[4];

    const V w26 = w24 * w25;

    const V w27 = x[4] + x[5];
    const V w28 = y[0] + y[2] + y[4];

    const V w29 = w27 * w28;

    const V w30 = x[0] + x[4];
    const V w31 = y[0] - y[5];

    const V w32 = w30 * w31;

    const V w33 = y[5] + y[9];

    const V w34 = x[3] * w33;

    const V w35 = x[0] - x[3] + x[4];
    const V w36 = y[0] + y[1] + y[2] + y[3] + y[4] - y[5];

    const V w37 = w35 * w36;

    const V w38 = x[2] + x[3] + x[4] + x[5];

    const V w39 = w38 * y[7];

    const V w40 = x[1] - x[2] - x[4];
    const V w41 = y[1] + y[2] + y[4] - y[7];

    const V w42 = w40 * w41;

    const V w43 = x[0] + x[2];
    const V w44 = y[0] - y[1] - y[3] - y[5] + y[6] + y[8];

    const V w45 = w43 * w44;

    const V w46 = x[0] + x[1] + x[4] + x[5];

    const V w47 = w46 * y[5];

    const V w48 = x[0] + x[2] - x[5];
    const V w49 = y[0] + y[2] + y[4] - y[5] + y[6] + y[8];

    const V w50 = w48 * w49;

    const V w51 = y[5] + y[6] + y[7] + y[9];

    const V w52 = x[5] * w51;

    const V w53 = y[0] + y[1] + y[2] + y[4];

    const V w54 = x[4] * w53;

    const V w55 = x[1] + x[3] + x[5];
    const V w56 = y[6] + y[7] + y[8] + y[9];

    const V w57 = w55 * w56;

    const V w58 = x[0] + x[1] + x[2] + x[3];
    const V w59 = y[5] - y[6] - y[8];

    const V w60 = w58 * w59;

    const V w61 = x[0] + x[2] + x[4];
    const V w62 = y[1] + y[4];

    const V w63 = w61 * w62;

    const V w64 = x[2] + x[4] + x[5];
    const V w65 = y[0] + y[2] + y[4] - y[7];

    const V w66 = w64 * w65;

    out[0] = w14 - w21 + w32 - w54;
    out[1] = w14 - w16 - w23 - w29 + w32 + w34 + w39 - w50 - w54 - w57 - w60 + w66;
    out[2] = w21 - w11 - w42 - w63;
    out[3] = w5 + w16 - w21 + w23 - w26 - w32 + w37 - w45 + w50 + w57;
    out[4] = w11 - w14 + w23 + w29 - w32 - w34 - w39 + w42 + w50 + w54 + w57 + w60 + w63 - w66;
    out[5] = w3 - w26 - w32 + w37;
    out[6] = w3 + w8 - w14 + w16 + w21 - w26 + w29 - w32 - w34 + w37 - w42 + w47 - w52 - w66;
    out[7] = -w18 - w29 + w39 + w66;
    out[8] = -w5 - w8 + w14 - w16 - w21 + w26 + w32 - w37 - w39 + w42 - w47 + w52;
    out[9] = w18 - w3 + w26 + w32 + w34 - w37;
    out[10] = w21 - w14 + w47 + w54;
    out[11] = w23 - w29 + w52 + w54;
    out[12] = w11 + w18 + w29 - w66;
    out[13] = w21 - w14 - w23 + w26 + w45 + w47 - w50 - w52;
    out[14] = w14 - w11 - w18 - w21 - w23 - w47 - w54 + w66;
