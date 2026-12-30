/* Generated from circuit C010981,
 * gram-product-of-a-dense-matrix-28-products-n4-p4.txt by
 * tools/circuit_body.py: 28 products and 98 linear gates, of which 24 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w1 = x[0] * x[0];
    const V w2 = x[1] * x[1];

    const V w3 = w1 + w2;
    const V w4 = w1 - w2;

    const V w5 = x[4] * x[4];
    const V w6 = x[5] * x[5];

    const V w7 = w5 + w6;
    const V w8 = w5 - w6;
    const V w9 = x[4] + x[0];
    const V w10 = x[5] - x[1];
    const V w11 = w9 + w10;
    const V w12 = w9 - w10;

    const V w13 = w11 * w12;

    const V w14 = OT_FMA(OT_FMA(0.5f*w13, w8, -0.5f), w4, -0.5f);

    const V w15 = x[8] * x[8];
    const V w16 = x[9] * x[9];

    const V w17 = w15 + w16;
    const V w18 = w15 - w16;
    const V w19 = x[8] + x[0];
    const V w20 = x[9] - x[1];
    const V w21 = w19 + w20;
    const V w22 = w19 - w20;

    const V w23 = w21 * w22;

    const V w24 = OT_FMA(OT_FMA(0.5f*w23, w18, -0.5f), w4, -0.5f);
    const V w25 = x[8] + x[4];
    const V w26 = x[9] - x[5];
    const V w27 = w25 + w26;
    const V w28 = w25 - w26;

    const V w29 = w27 * w28;

    const V w30 = OT_FMA(OT_FMA(0.5f*w29, w18, -0.5f), w8, -0.5f);

    const V w31 = x[12] * x[12];
    const V w32 = x[13] * x[13];

    const V w33 = w31 + w32;
    const V w34 = w31 - w32;
    const V w35 = x[12] + x[0];
    const V w36 = x[13] - x[1];
    const V w37 = w35 + w36;
    const V w38 = w35 - w36;

    const V w39 = w37 * w38;

    const V w40 = OT_FMA(OT_FMA(0.5f*w39, w34, -0.5f), w4, -0.5f);
    const V w41 = x[12] + x[4];
    const V w42 = x[13] - x[5];
    const V w43 = w41 + w42;
    const V w44 = w41 - w42;

    const V w45 = w43 * w44;

    const V w46 = OT_FMA(OT_FMA(0.5f*w45, w34, -0.5f), w8, -0.5f);
    const V w47 = x[12] + x[8];
    const V w48 = x[13] - x[9];
    const V w49 = w47 + w48;
    const V w50 = w47 - w48;

    const V w51 = w49 * w50;

    const V w52 = OT_FMA(OT_FMA(0.5f*w51, w34, -0.5f), w18, -0.5f);

    const V w53 = x[2] * x[2];
    const V w54 = x[3] * x[3];

    const V w55 = w53 + w54;
    out[0] = w3 + w55;
    const V w57 = w53 - w54;

    const V w58 = x[6] * x[6];
    const V w59 = x[7] * x[7];

    const V w60 = w58 + w59;
    out[4] = w7 + w60;
    const V w62 = w58 - w59;
    const V w63 = x[6] + x[2];
    const V w64 = x[7] - x[3];
    const V w65 = w63 + w64;
    const V w66 = w63 - w64;

    const V w67 = w65 * w66;

    const V w68 = OT_FMA(OT_FMA(0.5f*w67, w62, -0.5f), w57, -0.5f);
    out[1] = w14 + w68;

    const V w70 = x[10] * x[10];
    const V w71 = x[11] * x[11];

    const V w72 = w70 + w71;
    out[7] = w17 + w72;
    const V w74 = w70 - w71;
    const V w75 = x[10] + x[2];
    const V w76 = x[11] - x[3];
    const V w77 = w75 + w76;
    const V w78 = w75 - w76;

    const V w79 = w77 * w78;

    const V w80 = OT_FMA(OT_FMA(0.5f*w79, w74, -0.5f), w57, -0.5f);
    out[2] = w24 + w80;
    const V w82 = x[10] + x[6];
    const V w83 = x[11] - x[7];
    const V w84 = w82 + w83;
    const V w85 = w82 - w83;

    const V w86 = w84 * w85;

    const V w87 = OT_FMA(OT_FMA(0.5f*w86, w74, -0.5f), w62, -0.5f);
    out[5] = w30 + w87;

    const V w89 = x[14] * x[14];
    const V w90 = x[15] * x[15];

    const V w91 = w89 + w90;
    out[9] = w33 + w91;
    const V w93 = w89 - w90;
    const V w94 = x[14] + x[2];
    const V w95 = x[15] - x[3];
    const V w96 = w94 + w95;
    const V w97 = w94 - w95;

    const V w98 = w96 * w97;

    const V w99 = OT_FMA(OT_FMA(0.5f*w98, w93, -0.5f), w57, -0.5f);
    out[3] = w40 + w99;
    const V w101 = x[14] + x[6];
    const V w102 = x[15] - x[7];
    const V w103 = w101 + w102;
    const V w104 = w101 - w102;

    const V w105 = w103 * w104;

    const V w106 = OT_FMA(OT_FMA(0.5f*w105, w93, -0.5f), w62, -0.5f);
    out[6] = w46 + w106;
    const V w108 = x[14] + x[10];
    const V w109 = x[15] - x[11];
    const V w110 = w108 + w109;
    const V w111 = w108 - w109;

    const V w112 = w110 * w111;

    const V w113 = OT_FMA(OT_FMA(0.5f*w112, w93, -0.5f), w74, -0.5f);
    out[8] = w52 + w113;
