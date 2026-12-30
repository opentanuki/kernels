/* Generated from circuit C011902,
 * matrix-multiplication-30-products-m2-n6-p2.txt by tools/circuit_body.py:
 * 30 products and 142 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 11 negations. Inputs x, y and output
 * out. */
    const V w1 = x[1] + x[8] + x[10];
    const V w2 = y[9] - y[4] + y[5];

    const V w3 = w1 * w2;

    const V w4 = x[0] + x[9] + x[10];
    const V w5 = y[6] - y[7];

    const V w6 = w4 * w5;

    const V w7 = x[1] + x[9] + x[10];
    const V w8 = y[7] - y[6];

    const V w9 = w7 * w8;

    const V w10 = x[7] + x[2] + x[10];
    const V w11 = y[3] - y[2];

    const V w12 = w10 * w11;

    const V w13 = x[1] + x[2] + x[10];
    const V w14 = y[5] - y[4] - y[2] + y[3];

    const V w15 = w13 * w14;

    const V w16 = x[6] + x[3] + x[10];
    const V w17 = y[8] + y[0] - y[1];

    const V w18 = w16 * w17;

    const V w19 = x[7] + x[3] + x[10];
    const V w20 = y[2] - y[3];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[3] + x[10];
    const V w23 = y[6] - y[7] + y[0] - y[1];

    const V w24 = w22 * w23;

    const V w25 = x[1] + x[3] + x[10];
    const V w26 = y[7] - y[6] + y[2] - y[3];

    const V w27 = w25 * w26;

    const V w28 = -x[3] - x[10];
    const V w29 = y[0] - y[1] + y[2] - y[3];

    const V w30 = w28 * w29;

    const V w31 = -x[1] - x[10];
    const V w32 = y[5] - y[4] - y[6] + y[7];

    const V w33 = w31 * w32;

    const V w34 = x[0] + x[8] + x[11];
    const V w35 = -y[11];

    const V w36 = w34 * w35;

    const V w37 = x[1] + x[8] + x[11];

    const V w38 = w37 * y[11];

    const V w39 = x[6] + x[2] + x[11];
    const V w40 = -y[10];

    const V w41 = w39 * w40;

    const V w42 = x[6] + x[3] + x[11];

    const V w43 = w42 * y[10];

    const V w44 = x[7] + x[8] + x[4];
    const V w45 = -y[3];

    const V w46 = w44 * w45;

    const V w47 = x[1] + x[8] + x[4];
    const V w48 = y[9] - y[3];

    const V w49 = w47 * w48;

    const V w50 = x[6] + x[9] + x[4];
    const V w51 = -y[6];

    const V w52 = w50 * w51;

    const V w53 = x[6] + x[3] + x[4];
    const V w54 = y[8] - y[6];

    const V w55 = w53 * w54;

    const V w56 = x[6] + x[8] + x[5];
    const V w57 = y[4] + y[1];

    const V w58 = w56 * w57;

    const V w59 = x[7] + x[8] + x[5];

    const V w60 = w59 * y[3];

    const V w61 = x[0] + x[8] + x[5];
    const V w62 = y[1] - y[11];

    const V w63 = w61 * w62;

    const V w64 = x[1] + x[8] + x[5];
    const V w65 = y[11] + y[3];

    const V w66 = w64 * w65;

    const V w67 = -x[8] - x[5];
    const V w68 = y[1] + y[3];

    const V w69 = w67 * w68;

    const V w70 = x[6] + x[9] + x[5];

    const V w71 = w70 * y[6];

    const V w72 = x[6] + x[2] + x[5];
    const V w73 = y[4] - y[10];

    const V w74 = w72 * w73;

    const V w75 = x[6] + x[3] + x[5];
    const V w76 = y[10] + y[6];

    const V w77 = w75 * w76;

    const V w78 = -x[6] - x[5];
    const V w79 = y[4] + y[6];

    const V w80 = w78 * w79;

    const V w81 = -x[1] - x[8];
    const V w82 = y[9] + y[11];

    const V w83 = w81 * w82;

    const V w84 = -x[6] - x[3];
    const V w85 = y[8] + y[10];

    const V w86 = w84 * w85;

    out[0] = OT_FMA(-w6 - w9 + w24 + w27 + w30 - w36 - w38 - w41 - w43 - w52 + w55 + w63 + w66 + w69 - w71 + w74, w77, 2) + w80 + w86;
    out[1] = OT_FMA(w15 - w12 - w21 + w27 + w33 - w36 - w38 - w41 - w43 - w46 + w49 - w60 + w63, w66, 2) + w69 + w74 + w77 + w80 + w83;
    out[2] = w18 + w21 + w30 + w43 + w58 + w60 + w69 + w71 + w80 + w86;
    out[3] = w3 + w9 + w33 + w38 + w58 + w60 + w69 + w71 + w80 + w83;
