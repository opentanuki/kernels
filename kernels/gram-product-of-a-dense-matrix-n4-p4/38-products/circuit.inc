/* Generated from circuit C010983,
 * gram-product-of-a-dense-matrix-38-products-n4-p4.txt by
 * tools/circuit_body.py: 38 products and 58 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w1 = x[0] * x[0];
    const V w2 = x[1] * x[1];

    const V w3 = w1 + w2;

    const V w4 = x[4] * x[4];
    const V w5 = x[5] * x[5];

    const V w6 = w4 + w5;

    const V w7 = x[0] * x[4];
    const V w8 = x[1] * x[5];

    const V w9 = w7 + w8;

    const V w10 = x[2] * x[2];
    const V w11 = x[3] * x[3];

    const V w12 = w10 + w11;

    const V w13 = x[6] * x[6];
    const V w14 = x[7] * x[7];

    const V w15 = w13 + w14;

    const V w16 = x[2] * x[6];
    const V w17 = x[3] * x[7];

    const V w18 = w16 + w17;
    out[0] = w3 + w12;
    out[1] = w9 + w18;
    out[4] = w6 + w15;

    const V w23 = x[8] * x[8];
    const V w24 = x[9] * x[9];

    const V w25 = w23 + w24;

    const V w26 = x[12] * x[12];
    const V w27 = x[13] * x[13];

    const V w28 = w26 + w27;

    const V w29 = x[8] * x[12];
    const V w30 = x[9] * x[13];

    const V w31 = w29 + w30;

    const V w32 = x[10] * x[10];
    const V w33 = x[11] * x[11];

    const V w34 = w32 + w33;

    const V w35 = x[14] * x[14];
    const V w36 = x[15] * x[15];

    const V w37 = w35 + w36;

    const V w38 = x[10] * x[14];
    const V w39 = x[11] * x[15];

    const V w40 = w38 + w39;
    out[7] = w25 + w34;
    out[8] = w31 + w40;
    out[9] = w28 + w37;
    const V w45 = x[0] + x[5];
    const V w46 = x[8] + x[13];

    const V w47 = w45 * w46;

    const V w48 = x[4] + x[5];

    const V w49 = w48 * x[8];

    const V w50 = x[12] - x[13];

    const V w51 = x[0] * w50;

    const V w52 = x[9] - x[8];

    const V w53 = x[5] * w52;

    const V w54 = x[0] + x[1];

    const V w55 = w54 * x[13];

    const V w56 = x[4] - x[0];
    const V w57 = x[8] + x[12];

    const V w58 = w56 * w57;

    const V w59 = x[1] - x[5];
    const V w60 = x[9] + x[13];

    const V w61 = w59 * w60;

    const V w62 = w47 + w53;
    const V w63 = w62 - w55;
    const V w64 = w63 + w61;
    const V w65 = w51 + w55;
    const V w66 = w49 + w53;
    const V w67 = w47 + w51;
    const V w68 = w67 - w49;
    const V w69 = w68 + w58;
    const V w70 = x[2] + x[7];
    const V w71 = x[10] + x[15];

    const V w72 = w70 * w71;

    const V w73 = x[6] + x[7];

    const V w74 = w73 * x[10];

    const V w75 = x[14] - x[15];

    const V w76 = x[2] * w75;

    const V w77 = x[11] - x[10];

    const V w78 = x[7] * w77;

    const V w79 = x[2] + x[3];

    const V w80 = w79 * x[15];

    const V w81 = x[6] - x[2];
    const V w82 = x[10] + x[14];

    const V w83 = w81 * w82;

    const V w84 = x[3] - x[7];
    const V w85 = x[11] + x[15];

    const V w86 = w84 * w85;

    const V w87 = w72 + w78;
    const V w88 = w87 - w80;
    const V w89 = w88 + w86;
    const V w90 = w76 + w80;
    const V w91 = w74 + w78;
    const V w92 = w72 + w76;
    const V w93 = w92 - w74;
    const V w94 = w93 + w83;
    out[2] = w64 + w89;
    out[3] = w65 + w90;
    out[5] = w66 + w91;
    out[6] = w69 + w94;
