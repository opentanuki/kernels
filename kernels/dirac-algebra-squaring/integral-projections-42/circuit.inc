/* Generated from circuit C002322,
 * dirac-algebra-squaring-integral-projections-42.txt by
 * tools/circuit_body.py: 42 products and 116 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 5 negations.
 * Inputs x and output out. */
    const V w0 = x[3] + x[2];
    const V w1 = x[4] + x[5];
    const V w2 = x[8] + x[9];
    const V w3 = x[15] + x[14];
    const V w4 = x[2] - x[3];
    const V w5 = x[5] - x[4];
    const V w6 = x[9] - x[8];
    const V w7 = x[14] - x[15];
    const V w8 = x[0] + x[1];
    const V w9 = x[7] + x[6];
    const V w10 = x[11] + x[10];
    const V w11 = x[12] + x[13];
    const V w12 = x[0] - x[1];
    const V w13 = x[7] - x[6];
    const V w14 = x[11] - x[10];
    const V w15 = x[12] - x[13];

    const V w22 = w8 * w9;
    const V w23 = w8 * w10;
    const V w24 = w8 * w11;
    const V w31 = w12 * w13;
    const V w32 = w12 * w14;
    const V w33 = w12 * w15;

    const V g1a = w13 + x[0];
    const V g1b = w13 - x[1];

    const V g1 = g1a * g1b;

    const V g2a = w14 + w8;
    const V g2b = w14 - w8;

    const V g2 = g2a * g2b;

    const V g3a = w11 - x[0];
    const V g3b = w11 - x[1];

    const V g3 = g3a * g3b;
    const V h1 = x[6] * x[7];
    const V h2 = x[10] * x[11];

    const V h3a = g3a + x[12];
    const V h3b = g3b + x[13];

    const V h3 = h3a * h3b;

    const V ht = OT_FMA(-h3, g3, 2);
    const V comb0 = w24 + w33;
    const V time = OT_FMA(comb0, ht, 2);
    const V cross = OT_FMA(2*h1, h2, 2);
    out[1] = time - cross;
    const V comb1 = g3 + w24;
    const V comb2 = comb1 + time;
    const V comb3 = w31 - g1;
    const V comb4 = comb3 - cross;
    const V comb5 = comb4 - comb2;
    const V w34 = comb5 - g2;

    const V w35 = w0 * w4;
    const V w36 = w1 * w5;
    const V w37 = w2 * w6;
    const V w38 = w3 * w7;

    const V w39 = w0 + w1;
    const V w40 = w4 + w5;

    const V w41 = x[7] * w39;
    const V w42 = x[7] * w40;
    const V w43 = w39 * w40;

    const V w44 = w0 + w2;
    const V w45 = w4 + w6;

    const V w46 = x[11] * w44;
    const V w47 = x[11] * w45;
    const V w48 = w44 * w45;

    const V w49 = w0 + w3;
    const V w50 = w4 + w7;

    const V w51 = x[12] * w49;
    const V w52 = x[12] * w50;
    const V w53 = w49 * w50;

    const V w54 = w1 + w2;
    const V w55 = w5 - w6;

    const V w56 = x[13] * w54;
    const V w57 = x[13] * w55;
    const V w58 = w54 * w55;

    const V w59 = w1 + w3;
    const V w60 = w5 - w7;

    const V w61 = x[10] * w59;
    const V w62 = x[10] * w60;
    const V w63 = w59 * w60;

    const V w64 = w2 + w3;
    const V w65 = w6 - w7;

    const V w66 = x[6] * w64;
    const V w67 = x[6] * w65;
    const V w68 = w64 * w65;

    const V comb6 = x[7] + x[11];
    const V sum = comb6 + x[12];
    const V w69 = x[0] + sum;
    const V base = x[0] - sum;

    const V w70 = w0 * w69;

    const V comb7 = w46 + w51;
    const V comb8 = w41 - w70;
    const V w71 = comb7 + comb8;

    const V w72 = w4 * w69;

    const V comb9 = w72 - w42;
    const V comb10 = comb9 - w47;
    const V w73 = comb10 - w52;
    const V comb11 = base + w14;
    const V w74 = comb11 + w11;

    const V w75 = w1 * w74;

    const V comb12 = w41 + w61;
    const V comb13 = w56 - w75;
    const V w76 = comb13 - comb12;

    const V w77 = w5 * w74;

    const V comb14 = w42 + w62;
    const V comb15 = comb14 + w77;
    const V w78 = comb15 - w57;
    const V comb16 = base + w9;
    const V w79 = comb16 + w15;

    const V w80 = w2 * w79;

    const V comb17 = w46 + w56;
    const V comb18 = w66 - w80;
    const V w81 = comb18 - comb17;

    const V w82 = w6 * w79;

    const V comb19 = w47 + w82;
    const V comb20 = comb19 - w57;
    const V w83 = comb20 - w67;
    const V comb21 = base + w13;
    const V w84 = comb21 + w10;

    const V w85 = w3 * w84;

    const V comb22 = w51 + w66;
    const V comb23 = w61 - w85;
    const V w86 = comb23 - comb22;

    const V w87 = w7 * w84;

    const V comb24 = w52 + w62;
    const V comb25 = comb24 + w87;
    const V w88 = comb25 - w67;
    const V comb26 = w37 + w38;
    const V comb27 = w36 - w35;
    const V comb28 = comb26 + comb27;
    out[0] = w34 + comb28;
    out[2] = w73 - w71;
    const V w92 = w73 + w71;
    out[3] = -w92;
    const V w94 = w78 + w76;
    out[4] = -w94;
    out[5] = w78 - w76;
    const V comb29 = w22 - w31;
    const V comb30 = w38 - w37;
    const V comb31 = w68 + comb30;
    out[6] = comb29 + comb31;
    const V comb32 = w22 + w31;
    const V comb33 = w35 + w36;
    const V comb34 = comb33 - w43;
    out[7] = comb32 + comb34;
    const V w99 = w83 + w81;
    out[8] = -w99;
    out[9] = w83 - w81;
    const V comb35 = w23 - w32;
    const V comb36 = w36 - w38;
    const V comb37 = comb36 - w63;
    out[10] = comb35 + comb37;
    const V comb38 = w23 + w32;
    const V comb39 = w35 + w37;
    const V comb40 = comb39 - w48;
    out[11] = comb38 + comb40;
    const V comb41 = w35 + w38;
    const V comb42 = comb41 - w53;
    out[12] = comb0 + comb42;
    const V comb43 = w24 - w33;
    const V comb44 = w37 - w36;
    const V comb45 = w58 + comb44;
    out[13] = comb43 + comb45;
    out[14] = w88 - w86;
    const V w107 = w88 + w86;
    out[15] = -w107;
