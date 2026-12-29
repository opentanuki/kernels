/* Generated from circuit C011076,
 * truncated-polynomial-multiplication-36-products-n10.txt by
 * tools/circuit_body.py: 36 products and 69 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[0] * y[4];
    const V w2 = x[4] * y[0];

    const V w3 = w1 + w2;

    const V w4 = x[0] * y[8];
    const V w5 = x[4] * y[4];

    const V w6 = w4 + w5;

    const V w7 = x[8] * y[0];

    const V w8 = w6 + w7;

    const V w9 = x[2] * y[2];
    const V w10 = x[2] * y[6];
    const V w11 = x[6] * y[2];

    const V w12 = w10 + w11;
    const V w13 = x[0] + x[2];
    const V w14 = x[4] + x[6];
    const V w15 = y[0] + y[2];
    const V w16 = y[4] + y[6];

    const V w17 = w13 * w15;
    const V w18 = w13 * w16;
    const V w19 = w14 * w15;

    const V w20 = w18 + w19;
    const V w21 = w17 - w0;
    const V w22 = w20 - w3;
    const V w23 = w21 - w9;
    const V w24 = w22 - w12;
    const V w25 = w3 + w9;
    const V w26 = w8 + w12;

    const V w27 = x[1] * y[1];
    const V w28 = x[1] * y[5];
    const V w29 = x[5] * y[1];

    const V w30 = w28 + w29;

    const V w31 = x[1] * y[9];
    const V w32 = x[5] * y[5];

    const V w33 = w31 + w32;

    const V w34 = x[9] * y[1];

    const V w35 = w33 + w34;

    const V w36 = x[3] * y[3];
    const V w37 = x[3] * y[7];
    const V w38 = x[7] * y[3];

    const V w39 = w37 + w38;
    const V w40 = x[1] + x[3];
    const V w41 = x[5] + x[7];
    const V w42 = y[1] + y[3];
    const V w43 = y[5] + y[7];

    const V w44 = w40 * w42;
    const V w45 = w40 * w43;
    const V w46 = w41 * w42;

    const V w47 = w45 + w46;
    const V w48 = w44 - w27;
    const V w49 = w47 - w30;
    const V w50 = w48 - w36;
    const V w51 = w49 - w39;
    const V w52 = w30 + w36;
    const V w53 = w35 + w39;
    const V w54 = x[0] + x[1];
    const V w55 = x[2] + x[3];
    const V w56 = x[4] + x[5];
    const V w57 = x[6] + x[7];
    const V w58 = x[8] + x[9];
    const V w59 = y[0] + y[1];
    const V w60 = y[2] + y[3];
    const V w61 = y[4] + y[5];
    const V w62 = y[6] + y[7];
    const V w63 = y[8] + y[9];

    const V w64 = w54 * w59;
    const V w65 = w54 * w61;
    const V w66 = w56 * w59;

    const V w67 = w65 + w66;

    const V w68 = w54 * w63;
    const V w69 = w56 * w61;

    const V w70 = w68 + w69;

    const V w71 = w58 * w59;

    const V w72 = w70 + w71;

    const V w73 = w55 * w60;
    const V w74 = w55 * w62;
    const V w75 = w57 * w60;

    const V w76 = w74 + w75;
    const V w77 = w54 + w55;
    const V w78 = w56 + w57;
    const V w79 = w59 + w60;
    const V w80 = w61 + w62;

    const V w81 = w77 * w79;
    const V w82 = w77 * w80;
    const V w83 = w78 * w79;

    const V w84 = w82 + w83;
    const V w85 = w81 - w64;
    const V w86 = w84 - w67;
    const V w87 = w85 - w73;
    const V w88 = w86 - w76;
    const V w89 = w67 + w73;
    const V w90 = w72 + w76;
    const V w91 = w64 - w0;
    const V w92 = w87 - w23;
    const V w93 = w89 - w25;
    const V w94 = w88 - w24;
    const V w95 = w90 - w26;
    out[1] = w91 - w27;
    out[3] = w92 - w50;
    out[5] = w93 - w52;
    out[7] = w94 - w51;
    out[9] = w95 - w53;
    out[2] = w23 + w27;
    out[4] = w25 + w50;
    out[6] = w24 + w52;
    out[8] = w26 + w51;
    out[0] = w0;
