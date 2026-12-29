/* Generated from circuit C010223,
 * matrix-multiplication-26-products-m4-n2-p4.txt by tools/circuit_body.py:
 * 26 products and 96 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 7 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[4];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[5];

    const V w7 = y[1] + y[5];

    const V w8 = x[2] * w7;

    const V w9 = y[2] + y[6];

    const V w10 = x[5] * w9;

    const V w11 = x[4] - x[5];

    const V w12 = w11 * y[2];

    const V w13 = x[6] - x[7];

    const V w14 = w13 * y[7];

    const V w15 = y[3] + y[7];

    const V w16 = x[6] * w15;

    out[0] = w4 + w2;
    out[5] = w8 - w6;
    out[10] = w12 + w10;
    out[15] = w16 - w14;
    const V w21 = x[0] + x[2];
    const V w22 = x[1] + x[3];
    const V w23 = y[0] + y[1];
    const V w24 = y[4] + y[5];

    const V w25 = w22 * w24;
    const V w26 = w21 * w23;

    const V w27 = x[2] + x[1];
    const V w28 = y[0] - y[5];

    const V w29 = w27 * w28;

    out[1] = -w4 - w8 + w26 - w29;
    out[4] = w6 - w2 + w25 + w29;
    const V w32 = x[4] + x[2];
    const V w33 = x[5] + x[3];
    const V w34 = y[2] + y[1];
    const V w35 = y[6] + y[5];

    const V w36 = w33 * w35;
    const V w37 = w32 * w34;

    const V w38 = x[2] + x[5];
    const V w39 = y[2] - y[5];

    const V w40 = w38 * w39;

    const V w41 = -w12 - w8 + w37 - w40;
    const V w42 = w6 - w10 + w36 + w40;
    const V w43 = x[4] + x[6];
    const V w44 = x[5] + x[7];
    const V w45 = y[2] + y[3];
    const V w46 = y[6] + y[7];

    const V w47 = w44 * w46;
    const V w48 = w43 * w45;

    const V w49 = x[6] + x[5];
    const V w50 = y[2] - y[7];

    const V w51 = w49 * w50;

    const V w52 = -w12 - w16 + w48 - w51;
    const V w53 = w14 - w10 + w47 + w51;
    const V w54 = x[0] + x[6];
    const V w55 = x[1] + x[7];
    const V w56 = y[0] + y[3];
    const V w57 = y[4] + y[7];

    const V w58 = w55 * w57;
    const V w59 = w54 * w56;

    const V w60 = x[6] + x[1];
    const V w61 = y[0] - y[7];

    const V w62 = w60 * w61;

    out[3] = -w4 - w16 + w59 - w62;
    out[12] = w14 - w2 + w58 + w62;
    const V w65 = x[4] + w21;
    const V w66 = x[5] + w22;
    const V w67 = y[2] + w23;
    const V w68 = y[6] + w24;
    const V w69 = w65 - w66;

    const V w70 = w69 * w68;

    const V w71 = w67 + w68;

    const V w72 = w65 * w71;

    const V w73 = -x[4] - w21 + x[5];
    const V w74 = y[2] + y[6] + w24;

    const V w75 = w73 * w74;

    const V w76 = w72 - w10 - w26 + w75;
    const V w77 = -w12 - w70 - w25 - w75;
    out[2] = w77 - w42;
    out[8] = w76 - w41;
    const V w80 = x[6] + w32;
    const V w81 = x[7] + w33;
    const V w82 = y[3] + w34;
    const V w83 = y[7] + w35;
    const V w84 = w82 + w83;

    const V w85 = w81 * w84;

    const V w86 = w80 - w81;

    const V w87 = w86 * w82;

    const V w88 = x[6] - x[7] - w33;
    const V w89 = -y[3] - w34 - y[7];

    const V w90 = w88 * w89;

    const V w91 = w85 - w16 - w36 - w90;
    const V w92 = w87 + w14 - w37 + w90;
    out[7] = w92 - w52;
    out[13] = w91 - w53;
    out[6] = w42;
    out[9] = w41;
    out[11] = w52;
    out[14] = w53;
