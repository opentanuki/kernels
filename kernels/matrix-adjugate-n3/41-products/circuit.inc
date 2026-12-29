/* Generated from circuit C011732, matrix-adjugate-41-products-n3.txt by
 * tools/circuit_body.py: 41 products and 36 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 5 negations.
 * Inputs x and output out. */
    const V w7 = -x[0];

    const V w8 = x[1] * x[3];
    const V w9 = x[2] * x[6];

    const V w10 = w8 + w9;
    const V w11 = -w10;
    const V w17 = -x[4];

    const V w18 = x[5] * x[7];

    const V w19 = -w18;
    const V w22 = -x[8];
    const V w23 = w17 + w7;

    const V w24 = w7 * w17;

    const V w25 = w19 + w24;
    const V w26 = w25 + w11;
    const V w32 = w22 + w23;

    const V w33 = w23 * w22;

    const V w34 = w33 + w26;

    const V w37 = x[0] * x[0];
    const V w38 = x[1] * x[3];
    const V w39 = x[2] * x[6];

    const V w40 = w37 + w38;
    const V w41 = w40 + w39;

    const V w42 = x[0] * x[1];
    const V w43 = x[1] * x[4];
    const V w44 = x[2] * x[7];

    const V w45 = w42 + w43;
    const V w46 = w45 + w44;

    const V w47 = x[0] * x[2];
    const V w48 = x[1] * x[5];
    const V w49 = x[2] * x[8];

    const V w50 = w47 + w48;
    const V w51 = w50 + w49;

    const V w52 = x[3] * x[0];
    const V w53 = x[4] * x[3];
    const V w54 = x[5] * x[6];

    const V w55 = w52 + w53;
    const V w56 = w55 + w54;

    const V w57 = x[3] * x[1];
    const V w58 = x[4] * x[4];
    const V w59 = x[5] * x[7];

    const V w60 = w57 + w58;
    const V w61 = w60 + w59;

    const V w62 = x[3] * x[2];
    const V w63 = x[4] * x[5];
    const V w64 = x[5] * x[8];

    const V w65 = w62 + w63;
    const V w66 = w65 + w64;

    const V w67 = x[6] * x[0];
    const V w68 = x[7] * x[3];
    const V w69 = x[8] * x[6];

    const V w70 = w67 + w68;
    const V w71 = w70 + w69;

    const V w72 = x[6] * x[1];
    const V w73 = x[7] * x[4];
    const V w74 = x[8] * x[7];

    const V w75 = w72 + w73;
    const V w76 = w75 + w74;

    const V w77 = x[6] * x[2];
    const V w78 = x[7] * x[5];
    const V w79 = x[8] * x[8];

    const V w80 = w77 + w78;
    const V w81 = w80 + w79;

    const V w82 = w32 * x[0];

    const V w83 = w41 + w82;
    out[0] = w83 + w34;

    const V w85 = w32 * x[1];

    out[1] = w46 + w85;

    const V w87 = w32 * x[2];

    out[2] = w51 + w87;

    const V w89 = w32 * x[3];

    out[3] = w56 + w89;

    const V w91 = w32 * x[4];

    const V w92 = w61 + w91;
    out[4] = w92 + w34;

    const V w94 = w32 * x[5];

    out[5] = w66 + w94;

    const V w96 = w32 * x[6];

    out[6] = w71 + w96;

    const V w98 = w32 * x[7];

    out[7] = w76 + w98;

    const V w100 = w32 * x[8];

    const V w101 = w81 + w100;
    out[8] = w101 + w34;
