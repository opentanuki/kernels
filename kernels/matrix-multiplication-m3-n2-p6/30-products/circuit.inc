/* Generated from circuit C010222,
 * matrix-multiplication-30-products-m3-n2-p6.txt by tools/circuit_body.py:
 * 30 products and 102 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 8 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[6];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[7];

    const V w7 = y[1] + y[7];

    const V w8 = x[2] * w7;
    const V w9 = x[5] * y[8];
    const V w10 = x[4] * y[2];

    out[0] = w4 + w2;
    out[7] = w8 - w6;
    out[14] = w10 + w9;
    const V w14 = x[0] + x[2];
    const V w15 = x[1] + x[3];
    const V w16 = y[0] + y[1];
    const V w17 = y[6] + y[7];

    const V w18 = w15 * w17;
    const V w19 = w14 * w16;

    const V w20 = x[2] + x[1];
    const V w21 = y[0] - y[7];

    const V w22 = w20 * w21;

    out[1] = -w4 - w8 + w19 - w22;
    out[6] = w6 - w2 + w18 + w22;
    const V w25 = x[2] + x[4];
    const V w26 = x[3] + x[5];
    const V w27 = y[1] + y[2];
    const V w28 = y[7] + y[8];
    const V w29 = w27 + w28;

    const V w30 = w26 * w29;

    const V w31 = w25 - w26;

    const V w32 = w31 * w27;

    const V w33 = x[2] - x[3] - x[5];
    const V w34 = -y[1] - y[2] - y[7];

    const V w35 = w33 * w34;

    out[8] = w30 - w8 - w9 - w35;
    out[13] = w32 + w6 - w10 + w35;
    const V w38 = x[0] + x[4];
    const V w39 = x[1] + x[5];
    const V w40 = y[0] + y[2];
    const V w41 = y[6] + y[8];
    const V w42 = w38 - w39;

    const V w43 = w42 * w41;

    const V w44 = w40 + w41;

    const V w45 = w38 * w44;

    const V w46 = -x[0] - x[4] + x[1];
    const V w47 = y[0] + y[6] + y[8];

    const V w48 = w46 * w47;

    out[2] = w45 - w2 - w10 + w48;
    out[12] = -w4 - w43 - w9 - w48;
    const V w51 = y[3] + y[9];

    const V w52 = x[1] * w51;

    const V w53 = x[0] - x[1];

    const V w54 = w53 * y[3];

    const V w55 = x[2] - x[3];

    const V w56 = w55 * y[10];

    const V w57 = y[4] + y[10];

    const V w58 = x[2] * w57;
    const V w59 = x[5] * y[11];
    const V w60 = x[4] * y[5];

    out[3] = w54 + w52;
    out[10] = w58 - w56;
    out[17] = w60 + w59;
    const V w64 = x[0] + x[2];
    const V w65 = x[1] + x[3];
    const V w66 = y[3] + y[4];
    const V w67 = y[9] + y[10];

    const V w68 = w65 * w67;
    const V w69 = w64 * w66;

    const V w70 = x[2] + x[1];
    const V w71 = y[3] - y[10];

    const V w72 = w70 * w71;

    out[4] = -w54 - w58 + w69 - w72;
    out[9] = w56 - w52 + w68 + w72;
    const V w75 = x[2] + x[4];
    const V w76 = x[3] + x[5];
    const V w77 = y[4] + y[5];
    const V w78 = y[10] + y[11];
    const V w79 = w77 + w78;

    const V w80 = w76 * w79;

    const V w81 = w75 - w76;

    const V w82 = w81 * w77;

    const V w83 = x[2] - x[3] - x[5];
    const V w84 = -y[4] - y[5] - y[10];

    const V w85 = w83 * w84;

    out[11] = w80 - w58 - w59 - w85;
    out[16] = w82 + w56 - w60 + w85;
    const V w88 = x[0] + x[4];
    const V w89 = x[1] + x[5];
    const V w90 = y[3] + y[5];
    const V w91 = y[9] + y[11];
    const V w92 = w88 - w89;

    const V w93 = w92 * w91;

    const V w94 = w90 + w91;

    const V w95 = w88 * w94;

    const V w96 = -x[0] - x[4] + x[1];
    const V w97 = y[3] + y[9] + y[11];

    const V w98 = w96 * w97;

    out[5] = w95 - w52 - w60 + w98;
    out[15] = -w54 - w93 - w59 - w98;
