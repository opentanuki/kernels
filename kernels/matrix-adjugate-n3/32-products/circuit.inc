/* Generated from circuit C011725, matrix-adjugate-32-products-n3.txt by
 * tools/circuit_body.py: 32 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 5 negations.
 * Inputs x and output out. */
    const V w1 = -x[8];
    const V w2 = -x[4];

    const V w3 = x[5] * x[7];

    const V w4 = -w3;
    const V w5 = w1 + w2;

    const V w6 = w2 * w1;

    const V w7 = w6 + w4;
    const V w8 = -x[0];

    const V w9 = x[1] * x[3];
    const V w10 = x[2] * x[6];

    const V w11 = w9 + w10;
    const V w12 = -w11;
    const V w23 = w5 + w8;

    const V w24 = w8 * w5;

    const V w25 = w7 + w24;
    const V w26 = w25 + w12;
    const V w31 = x[0] + w23;
    const V w32 = x[4] + w23;
    const V w33 = x[8] + w23;

    const V w34 = x[0] * w31;
    const V w35 = x[1] * x[3];
    const V w36 = x[2] * x[6];

    const V w37 = w34 + w35;
    const V w38 = w37 + w36;

    const V w39 = x[0] * x[1];
    const V w40 = x[1] * w32;
    const V w41 = x[2] * x[7];

    const V w42 = w39 + w40;
    out[1] = w42 + w41;

    const V w44 = x[0] * x[2];
    const V w45 = x[1] * x[5];
    const V w46 = x[2] * w33;

    const V w47 = w44 + w45;
    out[2] = w47 + w46;

    const V w49 = x[3] * w31;
    const V w50 = x[4] * x[3];
    const V w51 = x[5] * x[6];

    const V w52 = w49 + w50;
    out[3] = w52 + w51;

    const V w54 = x[3] * x[1];
    const V w55 = x[4] * w32;
    const V w56 = x[5] * x[7];

    const V w57 = w54 + w55;
    const V w58 = w57 + w56;

    const V w59 = x[3] * x[2];
    const V w60 = x[4] * x[5];
    const V w61 = x[5] * w33;

    const V w62 = w59 + w60;
    out[5] = w62 + w61;

    const V w64 = x[6] * w31;
    const V w65 = x[7] * x[3];
    const V w66 = x[8] * x[6];

    const V w67 = w64 + w65;
    out[6] = w67 + w66;

    const V w69 = x[6] * x[1];
    const V w70 = x[7] * w32;
    const V w71 = x[8] * x[7];

    const V w72 = w69 + w70;
    out[7] = w72 + w71;

    const V w74 = x[6] * x[2];
    const V w75 = x[7] * x[5];
    const V w76 = x[8] * w33;

    const V w77 = w74 + w75;
    const V w78 = w77 + w76;
    out[0] = w38 + w26;
    out[4] = w58 + w26;
    out[8] = w78 + w26;
