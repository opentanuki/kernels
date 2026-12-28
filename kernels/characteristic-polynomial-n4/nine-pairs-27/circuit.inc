/* Generated from circuit C003692,
 * characteristic-polynomial-nine-pairs-27-n4.txt by tools/circuit_body.py:
 * 27 products and 61 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = x[0] - x[1];
    const V w2 = x[0] + x[3];
    const V w3 = w0 + x[3];
    const V w4 = w2 + x[2];
    const V w5 = x[5] + x[7];
    const V w6 = x[4] + x[6];
    const V w7 = w5 + x[6];
    const V w8 = w6 + x[7];
    const V w9 = w6 + w5;

    const V w10 = x[0] * w8;
    const V w11 = w4 * x[4];
    const V w12 = x[1] * w7;
    const V w13 = w3 * x[5];
    const V w14 = x[2] * x[7];
    const V w15 = x[3] * x[6];
    const V w16 = w1 * w9;
    const V w17 = w2 * w6;
    const V w18 = w0 * w5;

    const V w19 = x[9] + x[11];
    const V w20 = x[8] + x[10];
    const V w21 = w19 + x[10];
    const V w22 = w20 + x[11];
    const V w23 = w20 + w19;
    const V w24 = x[13] + x[14];
    const V w25 = x[13] - x[12];
    const V w26 = x[12] + x[15];
    const V w27 = w24 + x[15];
    const V w28 = w26 + x[14];

    const V w29 = x[8] * w28;
    const V w30 = w22 * x[12];
    const V w31 = x[9] * w27;
    const V w32 = w21 * x[13];
    const V w33 = x[10] * x[15];
    const V w34 = x[11] * x[14];
    const V w35 = w23 * w25;
    const V w36 = w20 * w26;
    const V w37 = w19 * w24;

    const V w38 = w33 - w15;
    const V w39 = w14 - w34;
    const V w40 = w12 - w32;
    const V w41 = w10 - w30;
    const V l44 = w38 - w36;
    const V w42 = l44 + w17;
    const V l46 = w39 - w18;
    const V w43 = l46 + w37;
    const V l48 = w16 - w41;
    const V l49 = w40 + w35;
    const V w44 = l48 + l49;
    const V l51 = w42 - w11;
    const V w45 = l51 + w29;
    const V w46 = w41 - w42;
    const V w47 = w43 + w40;
    const V l55 = w43 + w13;
    const V w48 = w31 - l55;
    const V w49 = w39 + w38;

    const V w50 = w44 * w49;
    const V w51 = w45 * w48;
    const V w52 = w46 * w47;

    const V l61 = w52 - w51;
    const V w53 = l61 + w50;
    const V w54 = x[5] + x[0];
    const V w55 = x[6] - x[12];
    const V w56 = x[8] + x[7];
    const V w57 = x[13] + x[2];
    const V w58 = x[9] - x[3];
    const V w59 = x[15] + x[10];

    const V w60 = w54 * w59;
    const V w61 = w55 * w58;
    const V w62 = w56 * w57;

    const V l72 = w62 + w61;
    const V w63 = w60 - l72;
    const V w64 = w44 - w54;
    const V w65 = w45 - w55;
    const V w66 = w46 - w56;
    const V w67 = w57 + w47;
    const V w68 = w48 - w58;
    const V w69 = w49 - w59;

    const V w70 = w64 * w69;
    const V w71 = w65 * w68;
    const V w72 = w66 * w67;

    const V l83 = w63 + w71;
    const V l84 = w72 - w53;
    const V l85 = l84 - l83;
    out[1] = l85 + w70;
    const V l87 = w49 + w44;
    out[2] = l87 + w63;
    out[3] = -w59 - w54;
    out[0] = w53;
