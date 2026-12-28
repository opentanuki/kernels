/* Generated from circuit C003618, matrix-adjugate-paired-minors-72-n4.txt by
 * tools/circuit_body.py: 72 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] * x[5];
    const V w1 = x[1] * x[4];

    const V w2 = w0 - w1;

    const V w3 = x[0] * x[6];
    const V w4 = x[2] * x[4];

    const V w5 = w3 - w4;

    const V w6 = x[0] * x[7];
    const V w7 = x[3] * x[4];

    const V w8 = w6 - w7;

    const V w9 = x[1] * x[6];
    const V w10 = x[2] * x[5];

    const V w11 = w9 - w10;

    const V w12 = x[1] * x[7];
    const V w13 = x[3] * x[5];

    const V w14 = w12 - w13;

    const V w15 = x[2] * x[7];
    const V w16 = x[3] * x[6];

    const V w17 = w15 - w16;

    const V w18 = x[8] * x[13];
    const V w19 = x[9] * x[12];

    const V w20 = w18 - w19;

    const V w21 = x[8] * x[14];
    const V w22 = x[10] * x[12];

    const V w23 = w21 - w22;

    const V w24 = x[8] * x[15];
    const V w25 = x[11] * x[12];

    const V w26 = w24 - w25;

    const V w27 = x[9] * x[14];
    const V w28 = x[10] * x[13];

    const V w29 = w27 - w28;

    const V w30 = x[9] * x[15];
    const V w31 = x[11] * x[13];

    const V w32 = w30 - w31;

    const V w33 = x[10] * x[15];
    const V w34 = x[11] * x[14];

    const V w35 = w33 - w34;

    const V w36 = x[5] * w35;
    const V w37 = x[6] * w32;
    const V w38 = x[7] * w29;

    out[0] = w36 + w38 - w37;

    const V w40 = x[1] * w35;
    const V w41 = x[2] * w32;
    const V w42 = x[3] * w29;

    out[1] = w41 - w40 - w42;

    const V w44 = x[13] * w17;
    const V w45 = x[14] * w14;
    const V w46 = x[15] * w11;

    out[2] = w44 + w46 - w45;

    const V w48 = x[9] * w17;
    const V w49 = x[10] * w14;
    const V w50 = x[11] * w11;

    out[3] = w49 - w48 - w50;

    const V w52 = x[4] * w35;
    const V w53 = x[6] * w26;
    const V w54 = x[7] * w23;

    out[4] = w53 - w52 - w54;

    const V w56 = x[0] * w35;
    const V w57 = x[2] * w26;
    const V w58 = x[3] * w23;

    out[5] = w56 + w58 - w57;

    const V w60 = x[12] * w17;
    const V w61 = x[14] * w8;
    const V w62 = x[15] * w5;

    out[6] = w61 - w60 - w62;

    const V w64 = x[8] * w17;
    const V w65 = x[10] * w8;
    const V w66 = x[11] * w5;

    out[7] = w64 + w66 - w65;

    const V w68 = x[4] * w32;
    const V w69 = x[5] * w26;
    const V w70 = x[7] * w20;

    out[8] = w68 + w70 - w69;

    const V w72 = x[0] * w32;
    const V w73 = x[1] * w26;
    const V w74 = x[3] * w20;

    out[9] = w73 - w72 - w74;

    const V w76 = x[12] * w14;
    const V w77 = x[13] * w8;
    const V w78 = x[15] * w2;

    out[10] = w76 + w78 - w77;

    const V w80 = x[8] * w14;
    const V w81 = x[9] * w8;
    const V w82 = x[11] * w2;

    out[11] = w81 - w80 - w82;

    const V w84 = x[4] * w29;
    const V w85 = x[5] * w23;
    const V w86 = x[6] * w20;

    out[12] = w85 - w84 - w86;

    const V w88 = x[0] * w29;
    const V w89 = x[1] * w23;
    const V w90 = x[2] * w20;

    out[13] = w88 + w90 - w89;

    const V w92 = x[12] * w11;
    const V w93 = x[13] * w5;
    const V w94 = x[14] * w2;

    out[14] = w93 - w92 - w94;

    const V w96 = x[8] * w11;
    const V w97 = x[9] * w5;
    const V w98 = x[10] * w2;

    out[15] = w96 + w98 - w97;
