/* Generated from circuit C010715,
 * matrix-multiplication-54-products-m6-n3-p3.txt by tools/circuit_body.py:
 * 54 products and 36 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[1] * y[3];

    const V w2 = w0 + w1;

    const V w3 = x[2] * y[6];

    out[0] = w2 + w3;

    const V w5 = x[0] * y[1];
    const V w6 = x[1] * y[4];

    const V w7 = w5 + w6;

    const V w8 = x[2] * y[7];

    out[1] = w7 + w8;

    const V w10 = x[0] * y[2];
    const V w11 = x[1] * y[5];

    const V w12 = w10 + w11;

    const V w13 = x[2] * y[8];

    out[2] = w12 + w13;

    const V w15 = x[3] * y[0];
    const V w16 = x[4] * y[3];

    const V w17 = w15 + w16;

    const V w18 = x[5] * y[6];

    out[3] = w17 + w18;

    const V w20 = x[3] * y[1];
    const V w21 = x[4] * y[4];

    const V w22 = w20 + w21;

    const V w23 = x[5] * y[7];

    out[4] = w22 + w23;

    const V w25 = x[3] * y[2];
    const V w26 = x[4] * y[5];

    const V w27 = w25 + w26;

    const V w28 = x[5] * y[8];

    out[5] = w27 + w28;

    const V w30 = x[6] * y[0];
    const V w31 = x[7] * y[3];

    const V w32 = w30 + w31;

    const V w33 = x[8] * y[6];

    out[6] = w32 + w33;

    const V w35 = x[6] * y[1];
    const V w36 = x[7] * y[4];

    const V w37 = w35 + w36;

    const V w38 = x[8] * y[7];

    out[7] = w37 + w38;

    const V w40 = x[6] * y[2];
    const V w41 = x[7] * y[5];

    const V w42 = w40 + w41;

    const V w43 = x[8] * y[8];

    out[8] = w42 + w43;

    const V w45 = x[9] * y[0];
    const V w46 = x[10] * y[3];

    const V w47 = w45 + w46;

    const V w48 = x[11] * y[6];

    out[9] = w47 + w48;

    const V w50 = x[9] * y[1];
    const V w51 = x[10] * y[4];

    const V w52 = w50 + w51;

    const V w53 = x[11] * y[7];

    out[10] = w52 + w53;

    const V w55 = x[9] * y[2];
    const V w56 = x[10] * y[5];

    const V w57 = w55 + w56;

    const V w58 = x[11] * y[8];

    out[11] = w57 + w58;

    const V w60 = x[12] * y[0];
    const V w61 = x[13] * y[3];

    const V w62 = w60 + w61;

    const V w63 = x[14] * y[6];

    out[12] = w62 + w63;

    const V w65 = x[12] * y[1];
    const V w66 = x[13] * y[4];

    const V w67 = w65 + w66;

    const V w68 = x[14] * y[7];

    out[13] = w67 + w68;

    const V w70 = x[12] * y[2];
    const V w71 = x[13] * y[5];

    const V w72 = w70 + w71;

    const V w73 = x[14] * y[8];

    out[14] = w72 + w73;

    const V w75 = x[15] * y[0];
    const V w76 = x[16] * y[3];

    const V w77 = w75 + w76;

    const V w78 = x[17] * y[6];

    out[15] = w77 + w78;

    const V w80 = x[15] * y[1];
    const V w81 = x[16] * y[4];

    const V w82 = w80 + w81;

    const V w83 = x[17] * y[7];

    out[16] = w82 + w83;

    const V w85 = x[15] * y[2];
    const V w86 = x[16] * y[5];

    const V w87 = w85 + w86;

    const V w88 = x[17] * y[8];

    out[17] = w87 + w88;
