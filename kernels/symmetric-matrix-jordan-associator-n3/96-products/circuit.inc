/* Generated from circuit C012362,
 * symmetric-matrix-jordan-associator-96-products-n3.txt by
 * tools/circuit_body.py: 96 products and 90 linear gates, of which 60 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V w0 = x[0] * y[0];
    const V w1 = x[3] * y[3];
    const V w2 = x[4] * y[4];

    const V w3 = w0 + w1 + w2;

    const V w4 = x[1] * y[1];
    const V w5 = x[5] * y[5];

    const V w6 = w1 + w4 + w5;

    const V w7 = x[2] * y[2];

    const V w8 = w2 + w5 + w7;

    const V w9 = x[0] * y[3];
    const V w10 = x[3] * y[1];
    const V w11 = x[4] * y[5];
    const V w12 = x[3] * y[0];
    const V w13 = x[1] * y[3];
    const V w14 = x[5] * y[4];

    const V w15 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w9, w10, 0.5f), w11, 0.5f), w12, 0.5f), w13, 0.5f), w14, 0.5f);

    const V w16 = x[0] * y[4];
    const V w17 = x[3] * y[5];
    const V w18 = x[4] * y[2];
    const V w19 = x[4] * y[0];
    const V w20 = x[5] * y[3];
    const V w21 = x[2] * y[4];

    const V w22 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w16, w17, 0.5f), w18, 0.5f), w19, 0.5f), w20, 0.5f), w21, 0.5f);

    const V w23 = x[3] * y[4];
    const V w24 = x[1] * y[5];
    const V w25 = x[5] * y[2];
    const V w26 = x[4] * y[3];
    const V w27 = x[5] * y[1];
    const V w28 = x[2] * y[5];

    const V w29 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w23, w24, 0.5f), w25, 0.5f), w26, 0.5f), w27, 0.5f), w28, 0.5f);

    const V w30 = w3 * z[0];
    const V w31 = w15 * z[3];
    const V w32 = w22 * z[4];

    const V w33 = w30 + w31 + w32;

    const V w34 = w6 * z[1];
    const V w35 = w29 * z[5];

    const V w36 = w31 + w34 + w35;

    const V w37 = w8 * z[2];

    const V w38 = w32 + w35 + w37;

    const V w39 = w3 * z[3];
    const V w40 = w15 * z[1];
    const V w41 = w22 * z[5];
    const V w42 = w15 * z[0];
    const V w43 = w6 * z[3];
    const V w44 = w29 * z[4];

    const V w45 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w39, w40, 0.5f), w41, 0.5f), w42, 0.5f), w43, 0.5f), w44, 0.5f);

    const V w46 = w3 * z[4];
    const V w47 = w15 * z[5];
    const V w48 = w22 * z[2];
    const V w49 = w22 * z[0];
    const V w50 = w29 * z[3];
    const V w51 = w8 * z[4];

    const V w52 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w46, w47, 0.5f), w48, 0.5f), w49, 0.5f), w50, 0.5f), w51, 0.5f);

    const V w53 = w15 * z[4];
    const V w54 = w6 * z[5];
    const V w55 = w29 * z[2];
    const V w56 = w22 * z[3];
    const V w57 = w29 * z[1];
    const V w58 = w8 * z[5];

    const V w59 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w53, w54, 0.5f), w55, 0.5f), w56, 0.5f), w57, 0.5f), w58, 0.5f);

    const V w60 = y[0] * z[0];
    const V w61 = y[3] * z[3];
    const V w62 = y[4] * z[4];

    const V w63 = w60 + w61 + w62;

    const V w64 = y[1] * z[1];
    const V w65 = y[5] * z[5];

    const V w66 = w61 + w64 + w65;

    const V w67 = y[2] * z[2];

    const V w68 = w62 + w65 + w67;

    const V w69 = y[0] * z[3];
    const V w70 = y[3] * z[1];
    const V w71 = y[4] * z[5];
    const V w72 = y[3] * z[0];
    const V w73 = y[1] * z[3];
    const V w74 = y[5] * z[4];

    const V w75 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w69, w70, 0.5f), w71, 0.5f), w72, 0.5f), w73, 0.5f), w74, 0.5f);

    const V w76 = y[0] * z[4];
    const V w77 = y[3] * z[5];
    const V w78 = y[4] * z[2];
    const V w79 = y[4] * z[0];
    const V w80 = y[5] * z[3];
    const V w81 = y[2] * z[4];

    const V w82 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w76, w77, 0.5f), w78, 0.5f), w79, 0.5f), w80, 0.5f), w81, 0.5f);

    const V w83 = y[3] * z[4];
    const V w84 = y[1] * z[5];
    const V w85 = y[5] * z[2];
    const V w86 = y[4] * z[3];
    const V w87 = y[5] * z[1];
    const V w88 = y[2] * z[5];

    const V w89 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w83, w84, 0.5f), w85, 0.5f), w86, 0.5f), w87, 0.5f), w88, 0.5f);

    const V w90 = x[0] * w63;
    const V w91 = x[3] * w75;
    const V w92 = x[4] * w82;

    const V w93 = w90 + w91 + w92;

    const V w94 = x[1] * w66;
    const V w95 = x[5] * w89;

    const V w96 = w91 + w94 + w95;

    const V w97 = x[2] * w68;

    const V w98 = w92 + w95 + w97;

    const V w99 = x[0] * w75;
    const V w100 = x[3] * w66;
    const V w101 = x[4] * w89;
    const V w102 = x[3] * w63;
    const V w103 = x[1] * w75;
    const V w104 = x[5] * w82;

    const V w105 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w99, w100, 0.5f), w101, 0.5f), w102, 0.5f), w103, 0.5f), w104, 0.5f);

    const V w106 = x[0] * w82;
    const V w107 = x[3] * w89;
    const V w108 = x[4] * w68;
    const V w109 = x[4] * w63;
    const V w110 = x[5] * w75;
    const V w111 = x[2] * w82;

    const V w112 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w106, w107, 0.5f), w108, 0.5f), w109, 0.5f), w110, 0.5f), w111, 0.5f);

    const V w113 = x[3] * w82;
    const V w114 = x[1] * w89;
    const V w115 = x[5] * w68;
    const V w116 = x[4] * w75;
    const V w117 = x[5] * w66;
    const V w118 = x[2] * w89;

    const V w119 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*w113, w114, 0.5f), w115, 0.5f), w116, 0.5f), w117, 0.5f), w118, 0.5f);
    out[0] = w33 - w93;
    out[1] = w36 - w96;
    out[2] = w38 - w98;
    out[3] = w45 - w105;
    out[4] = w52 - w112;
    out[5] = w59 - w119;
