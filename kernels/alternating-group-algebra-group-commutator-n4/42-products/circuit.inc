/* Generated from circuit C012283,
 * alternating-group-algebra-group-commutator-42-products-n4.txt by
 * tools/circuit_body.py: 42 products and 91 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = y[0] + y[1] + y[2] + y[3] + y[4] + y[5] + y[6] + y[7] + y[8] + y[9] + y[10] + y[11];

    const V w2 = x[0] * w1;

    const V w3 = y[0] + y[1] + y[2];

    const V w4 = x[1] * w3;

    const V w5 = y[3] + y[6] + y[9];

    const V w6 = x[1] * w5;

    const V w7 = y[4] + y[8] + y[10];

    const V w8 = x[1] * w7;

    const V w9 = y[5] + y[7] + y[11];

    const V w10 = x[1] * w9;
    const V w11 = x[2] * w3;
    const V w12 = x[2] * w5;
    const V w13 = x[2] * w7;
    const V w14 = x[2] * w9;

    const V w15 = y[0] + y[3] + y[8] + y[11];

    const V w16 = x[3] * w15;

    const V w17 = y[1] + y[5] + y[6] + y[10];

    const V w18 = x[3] * w17;

    const V w19 = y[2] + y[4] + y[7] + y[9];

    const V w20 = x[3] * w19;

    const V w21 = y[0] + y[4] + y[6];

    const V w22 = x[4] * w21;

    const V w23 = y[1] + y[3] + y[7];

    const V w24 = x[4] * w23;

    const V w25 = y[2] + y[5] + y[8];

    const V w26 = x[4] * w25;

    const V w27 = y[9] + y[10] + y[11];

    const V w28 = x[4] * w27;

    const V w29 = y[0] + y[5] + y[9];

    const V w30 = x[5] * w29;

    const V w31 = y[1] + y[4] + y[11];

    const V w32 = x[5] * w31;

    const V w33 = y[2] + y[3] + y[10];

    const V w34 = x[5] * w33;

    const V w35 = y[6] + y[7] + y[8];

    const V w36 = x[5] * w35;
    const V w37 = x[6] * w21;
    const V w38 = x[6] * w23;
    const V w39 = x[6] * w25;
    const V w40 = x[6] * w27;

    const V w41 = y[0] + y[7] + y[10];

    const V w42 = x[7] * w41;

    const V w43 = y[1] + y[8] + y[9];

    const V w44 = x[7] * w43;

    const V w45 = y[2] + y[6] + y[11];

    const V w46 = x[7] * w45;

    const V w47 = y[3] + y[4] + y[5];

    const V w48 = x[7] * w47;
    const V w49 = x[8] * w15;
    const V w50 = x[8] * w17;
    const V w51 = x[8] * w19;
    const V w52 = x[9] * w29;
    const V w53 = x[9] * w31;
    const V w54 = x[9] * w33;
    const V w55 = x[9] * w35;
    const V w56 = x[10] * w41;
    const V w57 = x[10] * w43;
    const V w58 = x[10] * w45;
    const V w59 = x[10] * w47;
    const V w60 = x[11] * w15;
    const V w61 = x[11] * w17;
    const V w62 = x[11] * w19;

    const V w63 = w2 + w4 + w11 + w16 + w22 + w30 + w37 + w42 + w49 + w52 + w56 + w60;
    out[3] = w10 + w13 + w26 + w32 + w40 + w44 + w51 + w55 + w58 + w61;
    out[8] = w6 + w14 + w18 + w28 + w34 + w38 + w46 + w53 + w59 + w62;
    out[11] = w8 + w12 + w20 + w24 + w36 + w39 + w48 + w50 + w54 + w57;
    const V w68 = w63 - w63;
    out[0] = w63;
    out[1] = w68;
    out[2] = w68;
    out[4] = w68;
    out[5] = w68;
    out[6] = w68;
    out[7] = w68;
    out[9] = w68;
    out[10] = w68;
