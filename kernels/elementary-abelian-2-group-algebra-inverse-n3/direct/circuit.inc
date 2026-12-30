/* Generated from circuit C012678,
 * elementary-abelian-2-group-algebra-inverse-direct-n3.txt by
 * tools/circuit_body.py: 69 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 4
 * negations. Inputs x and output out. */
    const V w0 = x[0] + x[4];
    const V w1 = x[0] - x[4];
    const V w2 = x[1] + x[5];
    const V w3 = x[1] - x[5];
    const V w4 = x[2] + x[6];
    const V w5 = x[2] - x[6];
    const V w6 = x[3] + x[7];
    const V w7 = x[3] - x[7];

    const V w8 = w0 * w1;
    const V w9 = w2 * w3;
    const V w10 = w4 * w5;
    const V w11 = w6 * w7;

    const V w12 = w8 + w9 + w10 + w11;

    const V w13 = w2 * w1;
    const V w14 = w0 * w3;
    const V w15 = w6 * w5;
    const V w16 = w4 * w7;

    const V w17 = w13 + w14 + w15 + w16;

    const V w18 = w4 * w1;
    const V w19 = w6 * w3;
    const V w20 = w0 * w5;
    const V w21 = w2 * w7;

    const V w22 = w18 + w19 + w20 + w21;

    const V w23 = w6 * w1;
    const V w24 = w4 * w3;
    const V w25 = w2 * w5;
    const V w26 = w0 * w7;

    const V w27 = w23 + w24 + w25 + w26;
    const V w28 = w12 + w22;
    const V w29 = w12 - w22;
    const V w30 = w17 + w27;
    const V w31 = w17 - w27;

    const V w32 = w28 * w29;
    const V w33 = w30 * w31;

    const V w34 = w32 + w33;

    const V w35 = w30 * w29;
    const V w36 = w28 * w31;

    const V w37 = w35 + w36;
    const V w38 = w34 + w37;
    const V w39 = w34 - w37;

    const V w40 = w38 * w39;
    const V w41 = w12 * w34;
    const V w42 = w17 * w37;

    const V w43 = w41 - w42;

    const V w44 = w17 * w34;
    const V w45 = w12 * w37;

    const V w46 = w44 - w45;

    const V w47 = w22 * w34;
    const V w48 = w27 * w37;

    const V w49 = w47 - w48;

    const V w50 = w27 * w34;
    const V w51 = w22 * w37;

    const V w52 = w50 - w51;

    const V w53 = x[0] * w43;
    const V w54 = x[1] * w46;
    const V w55 = x[2] * w49;
    const V w56 = x[3] * w52;

    const V w57 = w53 + w54 - w55 - w56;

    const V w58 = x[1] * w43;
    const V w59 = x[0] * w46;
    const V w60 = x[3] * w49;
    const V w61 = x[2] * w52;

    const V w62 = w58 + w59 - w60 - w61;

    const V w63 = x[2] * w43;
    const V w64 = x[3] * w46;
    const V w65 = x[0] * w49;
    const V w66 = x[1] * w52;

    const V w67 = w63 + w64 - w65 - w66;

    const V w68 = x[3] * w43;
    const V w69 = x[2] * w46;
    const V w70 = x[1] * w49;
    const V w71 = x[0] * w52;

    const V w72 = w68 + w69 - w70 - w71;

    const V w73 = x[4] * w43;
    const V w74 = x[5] * w46;
    const V w75 = x[6] * w49;
    const V w76 = x[7] * w52;

    const V w77 = w73 + w74 - w75 - w76;

    const V w78 = x[5] * w43;
    const V w79 = x[4] * w46;
    const V w80 = x[7] * w49;
    const V w81 = x[6] * w52;

    const V w82 = w78 + w79 - w80 - w81;

    const V w83 = x[6] * w43;
    const V w84 = x[7] * w46;
    const V w85 = x[4] * w49;
    const V w86 = x[5] * w52;

    const V w87 = w83 + w84 - w85 - w86;

    const V w88 = x[7] * w43;
    const V w89 = x[6] * w46;
    const V w90 = x[5] * w49;
    const V w91 = x[4] * w52;

    const V w92 = w88 + w89 - w90 - w91;
    const V w93 = 1 / w40;

    out[0] = w57 * w93;
    out[1] = w62 * w93;
    out[2] = w67 * w93;
    out[3] = w72 * w93;
    out[4] = -(w77 * w93);
    out[5] = -(w82 * w93);
    out[6] = -(w87 * w93);
    out[7] = -(w92 * w93);
