/* Generated from circuit C011046,
 * truncated-polynomial-multiplication-27-products-n8-2.txt by
 * tools/circuit_body.py: 27 products and 82 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[4] * y[4];

    const V w2 = x[0] + x[4];
    const V w3 = y[0] + y[4];

    const V w4 = w2 * w3;

    const V w5 = w4 - w0;
    const V w6 = w5 - w1;

    const V w7 = x[2] * y[2];
    const V w8 = x[6] * y[6];

    const V w9 = x[2] + x[6];
    const V w10 = y[2] + y[6];

    const V w11 = w9 * w10;

    const V w12 = w11 - w7;
    const V w13 = w12 - w8;
    const V w14 = x[0] + x[2];
    const V w15 = x[4] + x[6];
    const V w16 = y[0] + y[2];
    const V w17 = y[4] + y[6];

    const V w18 = w14 * w16;
    const V w19 = w15 * w17;

    const V w20 = w14 + w15;
    const V w21 = w16 + w17;

    const V w22 = w20 * w21;

    const V w23 = w22 - w18;
    const V w24 = w23 - w19;
    const V w25 = w18 - w0;
    const V w26 = w24 - w6;
    const V w27 = w25 - w7;
    const V w28 = w26 - w13;
    const V w29 = w6 + w7;

    const V w30 = x[1] * y[1];
    const V w31 = x[5] * y[5];

    const V w32 = x[1] + x[5];
    const V w33 = y[1] + y[5];

    const V w34 = w32 * w33;

    const V w35 = w34 - w30;
    const V w36 = w35 - w31;

    const V w37 = x[3] * y[3];
    const V w38 = x[7] * y[7];

    const V w39 = x[3] + x[7];
    const V w40 = y[3] + y[7];

    const V w41 = w39 * w40;

    const V w42 = w41 - w37;
    const V w43 = w42 - w38;
    const V w44 = x[1] + x[3];
    const V w45 = x[5] + x[7];
    const V w46 = y[1] + y[3];
    const V w47 = y[5] + y[7];

    const V w48 = w44 * w46;
    const V w49 = w45 * w47;

    const V w50 = w44 + w45;
    const V w51 = w46 + w47;

    const V w52 = w50 * w51;

    const V w53 = w52 - w48;
    const V w54 = w53 - w49;
    const V w55 = w48 - w30;
    const V w56 = w54 - w36;
    const V w57 = w55 - w37;
    const V w58 = w56 - w43;
    const V w59 = w36 + w37;
    const V w60 = x[0] + x[1];
    const V w61 = x[2] + x[3];
    const V w62 = x[4] + x[5];
    const V w63 = x[6] + x[7];
    const V w64 = y[0] + y[1];
    const V w65 = y[2] + y[3];
    const V w66 = y[4] + y[5];
    const V w67 = y[6] + y[7];

    const V w68 = w60 * w64;
    const V w69 = w62 * w66;

    const V w70 = w60 + w62;
    const V w71 = w64 + w66;

    const V w72 = w70 * w71;

    const V w73 = w72 - w68;
    const V w74 = w73 - w69;

    const V w75 = w61 * w65;
    const V w76 = w63 * w67;

    const V w77 = w61 + w63;
    const V w78 = w65 + w67;

    const V w79 = w77 * w78;

    const V w80 = w79 - w75;
    const V w81 = w80 - w76;
    const V w82 = w60 + w61;
    const V w83 = w62 + w63;
    const V w84 = w64 + w65;
    const V w85 = w66 + w67;

    const V w86 = w82 * w84;
    const V w87 = w83 * w85;

    const V w88 = w82 + w83;
    const V w89 = w84 + w85;

    const V w90 = w88 * w89;

    const V w91 = w90 - w86;
    const V w92 = w91 - w87;
    const V w93 = w86 - w68;
    const V w94 = w92 - w74;
    const V w95 = w93 - w75;
    const V w96 = w94 - w81;
    const V w97 = w74 + w75;
    const V w98 = w68 - w0;
    const V w99 = w95 - w27;
    const V w100 = w97 - w29;
    const V w101 = w96 - w28;
    out[1] = w98 - w30;
    out[3] = w99 - w57;
    out[5] = w100 - w59;
    out[7] = w101 - w58;
    out[2] = w27 + w30;
    out[4] = w29 + w57;
    out[6] = w28 + w59;
    out[0] = w0;
