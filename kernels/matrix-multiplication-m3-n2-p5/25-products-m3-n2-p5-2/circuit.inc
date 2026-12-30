/* Generated from circuit C011916,
 * matrix-multiplication-25-products-m3-n2-p5-2.txt by tools/circuit_body.py:
 * 25 products and 122 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 5 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[5];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[6];

    const V w7 = y[1] + y[6];

    const V w8 = x[2] * w7;

    const V w9 = y[2] + y[7];

    const V w10 = x[5] * w9;

    const V w11 = x[4] - x[5];

    const V w12 = w11 * y[2];

    const V w13 = x[0] - x[1] + x[2] - x[3];

    const V w14 = w13 * y[8];

    const V w15 = x[0] + x[2];
    const V w16 = y[3] + y[8];

    const V w17 = w15 * w16;

    const V w18 = x[3] + x[5];

    const V w19 = w18 * y[9];

    const V w20 = x[2] + x[4];

    const V w21 = w20 * y[4];

    const V w22 = x[1] - x[2];
    const V w23 = y[0] - y[6];

    const V w24 = w22 * w23;

    const V w25 = x[1] - x[3];
    const V w26 = y[5] + y[6];

    const V w27 = w25 * w26;

    const V w28 = x[0] - x[2];
    const V w29 = y[0] + y[1];

    const V w30 = w28 * w29;

    const V w31 = x[3] - x[5];
    const V w32 = y[6] - y[7];

    const V w33 = w31 * w32;

    const V w34 = x[2] - x[4];
    const V w35 = y[1] - y[2];

    const V w36 = w34 * w35;

    const V w37 = x[2] - x[5];
    const V w38 = y[2] + y[6];

    const V w39 = w37 * w38;

    const V w40 = -x[0] - x[2] + x[5];
    const V w41 = y[2] - y[8];

    const V w42 = w40 * w41;

    const V w43 = -x[1] - x[3] + x[5];
    const V w44 = y[7] + y[8];

    const V w45 = w43 * w44;

    const V w46 = -x[0] - x[2] + x[4];
    const V w47 = y[2] + y[3];

    const V w48 = w46 * w47;

    const V w49 = x[1] - x[5];
    const V w50 = y[3] - y[4] + y[8] - y[9];

    const V w51 = w49 * w50;

    const V w52 = x[0] - x[1] - x[4] + x[5];
    const V w53 = y[3] - y[4];

    const V w54 = w52 * w53;

    const V w55 = x[0] - x[1] + x[2] + x[5];
    const V w56 = y[3] - y[4] + y[8];

    const V w57 = w55 * w56;

    const V w58 = x[1] - x[0] + x[2] - x[3] + x[4] - x[5];
    const V w59 = y[9] - y[5];

    const V w60 = w58 * w59;

    const V w61 = x[2] - x[0] + x[4];
    const V w62 = y[4] - y[0] - y[5] + y[9];

    const V w63 = w61 * w62;

    const V w64 = x[1] - x[0] + x[2] + x[4];
    const V w65 = -y[0] - y[5] + y[9];

    const V w66 = w64 * w65;

    out[0] = w2 + w4;
    out[1] = w8 - w4 - w24 + w30;
    out[2] = w6 + w14 + w33 - w39 - w42 - w45;
    out[3] = OT_FMA(-w12, w17, 2) - w21 - w42 + w48 + w54 - w57;
    out[4] = w2 + w21 - w63 + w66;
    out[5] = w2 + w6 - w24 - w27;
    out[6] = w8 - w6;
    out[7] = w10 - w6 - w33 + w39;
    out[8] = w12 - w14 - w17 + w21 + w42 - w48 - w54 + w57;
    out[9] = w17 - w2 + w19 - w21 - w51 - w57 + w63 - w66;
    out[10] = w4 - w2 - w6 + w19 + w24 + w27 + w60 - w66;
    out[11] = w8 + w12 - w36 - w39;
    out[12] = w10 + w12;
    out[13] = w17 - w12 - w42 + w48;
    out[14] = OT_FMA(w2 - w17, w21, 2) + w51 + w57 - w63 + w66;
