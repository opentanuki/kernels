/* Generated from circuit C010882,
 * polynomial-multiplication-64-products-m2-n32.txt by tools/circuit_body.py:
 * 64 products and 31 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w1 = x[0] * y[1];
    const V w2 = x[1] * y[0];

    out[1] = w1 + w2;

    const V w4 = x[0] * y[2];
    const V w5 = x[1] * y[1];

    out[2] = w4 + w5;

    const V w7 = x[0] * y[3];
    const V w8 = x[1] * y[2];

    out[3] = w7 + w8;

    const V w10 = x[0] * y[4];
    const V w11 = x[1] * y[3];

    out[4] = w10 + w11;

    const V w13 = x[0] * y[5];
    const V w14 = x[1] * y[4];

    out[5] = w13 + w14;

    const V w16 = x[0] * y[6];
    const V w17 = x[1] * y[5];

    out[6] = w16 + w17;

    const V w19 = x[0] * y[7];
    const V w20 = x[1] * y[6];

    out[7] = w19 + w20;

    const V w22 = x[0] * y[8];
    const V w23 = x[1] * y[7];

    out[8] = w22 + w23;

    const V w25 = x[0] * y[9];
    const V w26 = x[1] * y[8];

    out[9] = w25 + w26;

    const V w28 = x[0] * y[10];
    const V w29 = x[1] * y[9];

    out[10] = w28 + w29;

    const V w31 = x[0] * y[11];
    const V w32 = x[1] * y[10];

    out[11] = w31 + w32;

    const V w34 = x[0] * y[12];
    const V w35 = x[1] * y[11];

    out[12] = w34 + w35;

    const V w37 = x[0] * y[13];
    const V w38 = x[1] * y[12];

    out[13] = w37 + w38;

    const V w40 = x[0] * y[14];
    const V w41 = x[1] * y[13];

    out[14] = w40 + w41;

    const V w43 = x[0] * y[15];
    const V w44 = x[1] * y[14];

    out[15] = w43 + w44;

    const V w46 = x[0] * y[16];
    const V w47 = x[1] * y[15];

    out[16] = w46 + w47;

    const V w49 = x[0] * y[17];
    const V w50 = x[1] * y[16];

    out[17] = w49 + w50;

    const V w52 = x[0] * y[18];
    const V w53 = x[1] * y[17];

    out[18] = w52 + w53;

    const V w55 = x[0] * y[19];
    const V w56 = x[1] * y[18];

    out[19] = w55 + w56;

    const V w58 = x[0] * y[20];
    const V w59 = x[1] * y[19];

    out[20] = w58 + w59;

    const V w61 = x[0] * y[21];
    const V w62 = x[1] * y[20];

    out[21] = w61 + w62;

    const V w64 = x[0] * y[22];
    const V w65 = x[1] * y[21];

    out[22] = w64 + w65;

    const V w67 = x[0] * y[23];
    const V w68 = x[1] * y[22];

    out[23] = w67 + w68;

    const V w70 = x[0] * y[24];
    const V w71 = x[1] * y[23];

    out[24] = w70 + w71;

    const V w73 = x[0] * y[25];
    const V w74 = x[1] * y[24];

    out[25] = w73 + w74;

    const V w76 = x[0] * y[26];
    const V w77 = x[1] * y[25];

    out[26] = w76 + w77;

    const V w79 = x[0] * y[27];
    const V w80 = x[1] * y[26];

    out[27] = w79 + w80;

    const V w82 = x[0] * y[28];
    const V w83 = x[1] * y[27];

    out[28] = w82 + w83;

    const V w85 = x[0] * y[29];
    const V w86 = x[1] * y[28];

    out[29] = w85 + w86;

    const V w88 = x[0] * y[30];
    const V w89 = x[1] * y[29];

    out[30] = w88 + w89;

    const V w91 = x[0] * y[31];
    const V w92 = x[1] * y[30];

    out[31] = w91 + w92;

    out[32] = x[1] * y[31];
