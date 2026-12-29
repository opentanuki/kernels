/* Generated from circuit C010257,
 * matrix-multiplication-33-products-m2-n4-p5.txt by tools/circuit_body.py:
 * 33 products and 207 linear gates, of which 9 are weighted gates OT_FMA(v,
 * u, w), with 1 separate scaling and 13 negations. Inputs x, y and output
 * out. */
    const V w1 = OT_FMA(y[14] - y[4] - y[5], y[15], 2) + y[0];

    const V w2 = x[4] * w1;

    const V w3 = x[0] - x[4];
    const V w4 = y[0] - y[1];

    const V w5 = w3 * w4;

    const V w6 = x[1] - x[5];
    const V w7 = y[7] - y[2] + y[5] - y[15] - y[6];

    const V w8 = w6 * w7;

    const V w9 = y[10] - y[11] + y[15] - y[1] + y[6];

    const V w10 = x[1] * w9;

    const V w11 = -y[10] - y[15] - y[17] + y[16] - y[7] + y[2] + y[12];

    const V w12 = x[6] * w11;

    const V w13 = x[2] - x[6];
    const V w14 = OT_FMA(-y[2] - y[13], y[3], 2) + y[8] - y[11] + y[10] + y[15] + y[12];

    const V w15 = w13 * w14;

    const V w16 = x[3] - x[7];
    const V w17 = y[8] - y[3] + y[17] - y[16] - y[18];

    const V w18 = w16 * w17;

    const V w19 = -y[16] - y[19] - y[14] - y[13] + 3*y[3] + y[8] + y[18];

    const V w20 = x[3] * w19;

    const V w21 = x[5] - x[4] - x[6] + x[7];
    const V w22 = OT_FMA(-y[15] - y[19], y[14], -2);

    const V w23 = w21 * w22;

    const V w24 = x[1] - x[0] - x[2] + x[3];
    const V w25 = y[3] - y[4];

    const V w26 = w24 * w25;

    const V w27 = x[4] + x[5];
    const V w28 = y[5] - y[2] - y[15];

    const V w29 = w27 * w28;

    const V w30 = x[0] + x[1];
    const V w31 = -y[10] - y[15] + y[1];

    const V w32 = w30 * w31;

    const V w33 = x[1] + x[4];
    const V w34 = y[5] - y[15] - y[1];

    const V w35 = w33 * w34;

    const V w36 = x[6] + x[5];
    const V w37 = y[7] - y[16] - y[2];

    const V w38 = w36 * w37;

    const V w39 = x[2] + x[1];
    const V w40 = -y[8] - y[3] + y[11] - y[10] - y[15];

    const V w41 = w39 * w40;

    const V w42 = x[1] + x[6];
    const V w43 = y[7] - y[2] - y[11] + y[10] + y[15];

    const V w44 = w42 * w43;

    const V w45 = x[6] + x[7];
    const V w46 = y[17] - y[16];

    const V w47 = w45 * w46;

    const V w48 = x[2] + x[3];
    const V w49 = OT_FMA(y[13], y[3], -2) - y[8];

    const V w50 = w48 * w49;

    const V w51 = x[3] + x[6];
    const V w52 = OT_FMA(y[17] - y[16] - y[13], y[3], 2) + y[8];

    const V w53 = w51 * w52;

    const V w54 = OT_FMA(-x[4], x[7], 2) + x[5] - x[6];
    const V w55 = y[19] + y[14];

    const V w56 = w54 * w55;

    const V w57 = OT_FMA(OT_FMA(-x[0], x[3], 2) + x[1] - x[2], x[7], -2) + x[4] - x[5] + x[6];
    const V w58 = -y[3];

    const V w59 = w57 * w58;

    const V w60 = OT_FMA(x[3], x[7], -2) + x[4] - x[5] + x[6];
    const V w61 = -y[3] - y[19] - y[14];

    const V w62 = w60 * w61;

    const V w63 = x[1] - x[2] + x[3] - x[5] + x[6] - x[7];
    const V w64 = -y[15];

    const V w65 = w63 * w64;

    const V w66 = x[1] - x[2] + x[3];
    const V w67 = y[4] - y[14];

    const V w68 = w66 * w67;

    const V w69 = x[2] - x[1] - x[3] + x[4];
    const V w70 = y[4] - y[15] - y[14];

    const V w71 = w69 * w70;

    const V w72 = x[2] + x[0] + x[1] - x[6] - x[4] - x[5];
    const V w73 = -y[2];

    const V w74 = w72 * w73;

    const V w75 = x[2] + x[0] + x[1];
    const V w76 = y[10] + y[15];

    const V w77 = w75 * w76;

    const V w78 = -x[2] - x[0] - x[1] + x[6];
    const V w79 = y[10] - y[2] + y[15];

    const V w80 = w78 * w79;

    const V w81 = x[7] + x[6] + x[5];

    const V w82 = w81 * y[16];

    const V w83 = x[3] + x[2] + x[1] - x[7] - x[6] - x[5];
    const V w84 = y[8] + y[3];

    const V w85 = w83 * w84;

    const V w86 = x[3] - x[7] - x[6] - x[5];
    const V w87 = y[8] + y[3] - y[16];

    const V w88 = w86 * w87;

    const V w89 = y[9] + y[14];

    const V w90 = x[1] * w89;

    const V w91 = y[9] + y[14];

    const V w92 = x[5] * w91;

    out[0] = w2 + w5 + w32 + w35 + w68 + w71 + w77;
    out[1] = w10 + w32 + w41 + w77 + w82 + w85 - w88;
    out[2] = w12 + w15 + w41 + w44 + w50 + w53 + w77 + w80 + w82 + w85 - w88;
    out[3] = w20 + w50 + w56 + w59 - w62 + w82 + w85 - w88;
    out[4] = w26 + w56 + w59 - w62 + w68 + w90;
    out[5] = w2 + w29 + w65 + w68 + w71 + w74 + w77 + w80;
    out[6] = w8 + w10 + w29 - w35 + w38 - w44 + w74 + w77 + w80 + w82;
    out[7] = w12 + w38 + w47 + w74 + w77 + w80 + w82;
    out[8] = w18 + w20 + w47 - w53 + w56 - w62 + w82 - w88;
    out[9] = w23 + w56 + w65 + w68 + w71 + w92;
