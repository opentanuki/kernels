/* Generated from circuit C001328, spacetime-algebra-squaring-doubled-68.txt
 * by tools/circuit_body.py: 68 products and 65 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 11 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = 2*x[0];
    const V w1 = 2*x[2];
    const V w2 = 2*x[4];
    const V w3 = 2*x[6];
    const V w4 = 2*x[7];
    const V w5 = 2*x[8];
    const V w6 = 2*x[10];
    const V w7 = 2*x[11];
    const V w8 = 2*x[12];
    const V w9 = 2*x[13];
    const V w10 = 2*x[15];

    const V w11 = w0 * x[1];
    const V w12 = w3 * x[7];
    const V w13 = w6 * x[11];
    const V w14 = w8 * x[13];

    const V w15 = w11 - w12 - w13 - w14;

    const V w16 = w0 * x[2];
    const V w17 = x[5] * w4;
    const V w18 = x[9] * w7;
    const V w19 = w8 * x[14];

    out[2] = w16 - w17 - w18 - w19;

    const V w21 = w0 * x[3];
    const V w22 = w2 * x[7];
    const V w23 = w5 * x[11];
    const V w24 = w8 * x[15];

    out[3] = w21 - w22 - w23 - w24;

    const V w26 = w0 * x[4];
    const V w27 = x[3] * w4;
    const V w28 = x[9] * w9;
    const V w29 = w6 * x[14];

    out[4] = w26 + w27 + w29 - w28;

    const V w31 = w0 * x[5];
    const V w32 = w1 * x[7];
    const V w33 = w5 * x[13];
    const V w34 = w6 * x[15];

    out[5] = w31 + w32 + w34 - w33;

    const V w36 = w0 * x[6];
    const V w37 = x[1] * w4;
    const V w38 = w5 * x[14];
    const V w39 = x[9] * w10;

    out[6] = w36 + w37 + w39 - w38;

    const V w41 = w0 * x[7];
    const V w42 = x[1] * w3;
    const V w43 = w1 * x[5];
    const V w44 = x[3] * w2;

    out[7] = w41 + w42 + w44 - w43;

    const V w46 = w0 * x[8];
    const V w47 = x[3] * w7;
    const V w48 = x[5] * w9;
    const V w49 = w3 * x[14];

    out[8] = w46 + w47 + w48 - w49;

    const V w51 = w0 * x[9];
    const V w52 = w1 * x[11];
    const V w53 = w2 * x[13];
    const V w54 = w3 * x[15];

    out[9] = w51 + w52 + w53 - w54;

    const V w56 = w0 * x[10];
    const V w57 = x[1] * w7;
    const V w58 = w2 * x[14];
    const V w59 = x[5] * w10;

    out[10] = w56 + w57 + w58 - w59;

    const V w61 = w0 * x[11];
    const V w62 = x[1] * w6;
    const V w63 = w1 * x[9];
    const V w64 = x[3] * w5;

    out[11] = w61 + w62 + w64 - w63;

    const V w66 = w0 * x[12];
    const V w67 = x[1] * w9;
    const V w68 = w1 * x[14];
    const V w69 = x[3] * w10;

    out[12] = w66 + w67 + w69 - w68;

    const V w71 = w0 * x[13];
    const V w72 = x[1] * w8;
    const V w73 = w2 * x[9];
    const V w74 = x[5] * w5;

    out[13] = w71 + w72 + w74 - w73;

    const V w76 = w0 * x[14];
    const V w77 = w1 * x[12];
    const V w78 = w2 * x[10];
    const V w79 = w3 * x[8];

    out[14] = w76 + w77 + w79 - w78;

    const V w81 = w0 * x[15];
    const V w82 = x[3] * w8;
    const V w83 = x[5] * w6;
    const V w84 = w3 * x[9];

    out[15] = w81 + w82 + w84 - w83;
    const V w86 = x[0] + x[1];

    const V w87 = w86 * w86;

    const V w88 = x[6] + x[7];

    const V w89 = w88 * w88;

    const V w90 = x[10] + x[11];

    const V w91 = w90 * w90;

    const V w92 = x[12] + x[13];

    const V w93 = w92 * w92;

    const V w94 = x[3] + x[2];
    const V w95 = x[3] - x[2];

    const V w96 = w94 * w95;

    const V w97 = x[5] + x[4];
    const V w98 = x[5] - x[4];

    const V w99 = w97 * w98;

    const V w100 = x[9] + x[8];
    const V w101 = x[9] - x[8];

    const V w102 = w100 * w101;

    const V w103 = x[14] + x[15];
    const V w104 = x[14] - x[15];

    const V w105 = w103 * w104;

    out[0] = w87 + w96 + w99 + w102 + w105 - w15 - w89 - w91 - w93;
    out[1] = w15;
